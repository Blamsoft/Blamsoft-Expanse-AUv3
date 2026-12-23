#include "ExpanseEngine.h"

#include <math.h>
#include <stdlib.h>
#include "ExpanseHost.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "simd.h"
#include "dsp.h"
#include "lfos.h"
#include "routing.h"
#include "ExpanseApply.h"
#include "ExpanseDerived.h"
#include "WavetableBank.h"
#include "PresetBank.h"

#include <math.h>
#include <cmath>
#include <stdlib.h>
#include <string.h>
#include <utility>
#include <vector>

static const int kBatch = 64;

struct PendingNote {
    int64_t sample;
    int note;
    int velocity;
};

struct PendingParam {
    int64_t sample;
    std::string identifier;
    float value;
    bool isString;
    std::string text;
};

struct ExpanseEngine::Impl {
    data_t data;
    outputs_t outputs;
    dsp_t *dsp;
    WavetableBank wavetables;
    PresetBank presets;
    double sampleRate;
    int maxFrames;
    int64_t sampleClock;
    int fifoPhase;
    float fifoL[kBatch];
    float fifoR[kBatch];
    int fifoCount;
    int fifoRead;
    std::vector<PendingNote> notes;
    std::vector<PendingParam> params;
    double tempo;
    double beat;
    bool playing;
    int presetNumber;
    float *oscNative[4];
    float *lfoNative;
    int oscSampleId[4];
    int lfoSampleId;
    std::vector<float> oscConverted[4];
    std::vector<float> lfoConverted;

    Impl() : dsp(NULL), sampleRate(44100.0), maxFrames(1024), sampleClock(0),
             fifoPhase(0), fifoCount(0), fifoRead(0), tempo(120.0), beat(0.0),
             playing(false), presetNumber(-1), lfoNative(NULL), lfoSampleId(-1) {
        for (int i = 0; i < 4; i++) {
            oscNative[i] = NULL;
            oscSampleId[i] = -1;
        }
    }
};

static float *convert_wavetable(const WavetablePcm *pcm, int select, bool lfo) {
    if (!pcm || pcm->samples.empty()) {
        return NULL;
    }
    int sampleId = ExpanseRegisterSample(pcm->samples.data(), (int64_t)pcm->samples.size(), 1, pcm->sampleRate);
    TJBox_Value params[2];
    params[0] = ExpanseMakeSample(sampleId);
    params[1] = ExpanseMakeNumber((double)select);
    const char *op = lfo ? "l" : "1";
    void *native = dsp_t::create_native_object(op, params, lfo ? 1 : 2);
    ExpanseUnregisterSample(sampleId);
    return (float *)native;
}

static void bind_wavetables(ExpanseEngine::Impl *impl) {
    for (int osc = 0; osc < 4; osc++) {
        int select = 0;
        switch (osc) {
            case 0: select = impl->data.osc1_wavetable_select; break;
            case 1: select = impl->data.osc2_wavetable_select; break;
            case 2: select = impl->data.osc3_wavetable_select; break;
            default: select = impl->data.osc4_wavetable_select; break;
        }
        const WavetablePcm *pcm = impl->wavetables.tableForSelect(select);
        float *native = convert_wavetable(pcm, select, false);
        if (impl->oscNative[osc]) {
            delete[] impl->oscNative[osc];
        }
        impl->oscNative[osc] = native;
    }
    float *lfo = convert_wavetable(impl->wavetables.lfoShapes(), 0, true);
    if (impl->lfoNative) {
        delete[] impl->lfoNative;
    }
    impl->lfoNative = lfo;
    impl->data.osc1_native_object = impl->oscNative[0];
    impl->data.osc2_native_object = impl->oscNative[1];
    impl->data.osc3_native_object = impl->oscNative[2];
    impl->data.osc4_native_object = impl->oscNative[3];
    impl->data.lfo_native_object = impl->lfoNative;
    impl->dsp->wavetable_select_change();
    impl->dsp->lfo_native_object_change();
}

static void fire_changes(ExpanseEngine::Impl *impl) {
    impl->dsp->note_seq_string_change();
    impl->dsp->cc_seq_string_change();
    impl->dsp->osc1_waveform_change();
    impl->dsp->osc2_waveform_change();
    impl->dsp->osc3_waveform_change();
    impl->dsp->osc4_waveform_change();
    impl->dsp->osc1_mod_select_change();
    impl->dsp->osc2_mod_select_change();
    impl->dsp->osc3_mod_select_change();
    impl->dsp->osc4_mod_select_change();
    impl->dsp->osc1_harmonics_change();
    impl->dsp->osc2_harmonics_change();
    impl->dsp->osc3_harmonics_change();
    impl->dsp->osc4_harmonics_change();
    impl->dsp->osc1_eq_draw_points_change();
    impl->dsp->osc2_eq_draw_points_change();
    impl->dsp->osc3_eq_draw_points_change();
    impl->dsp->osc4_eq_draw_points_change();
    impl->dsp->lfo_waveform_change();
    impl->dsp->env_morph_select_change();
}

ExpanseEngine::ExpanseEngine() {
    impl_ = new Impl();
    ExpanseApplyDefaults(impl_->data);
    impl_->data.system_sample_rate = 44100;
    impl_->data.tempo = 120.0f;
    impl_->dsp = new dsp_t(&impl_->data, &impl_->outputs);
    bind_wavetables(impl_);
    fire_changes(impl_);
    ExpanseUpdateDerived(&impl_->data, impl_->dsp);
}

ExpanseEngine::~ExpanseEngine() {
    delete impl_->dsp;
    for (int i = 0; i < 4; i++) {
        delete[] impl_->oscNative[i];
    }
    delete[] impl_->lfoNative;
    delete impl_;
}

void ExpanseEngine::prepare(double hostSampleRate, int maxFrames) {
    impl_->sampleRate = hostSampleRate > 0.0 ? hostSampleRate : 44100.0;
    impl_->maxFrames = maxFrames > 0 ? maxFrames : 1024;
    impl_->data.system_sample_rate = (int)(impl_->sampleRate + 0.5);
    reset();
}

void ExpanseEngine::reset() {
    impl_->dsp->reset();
    impl_->sampleClock = 0;
    impl_->fifoCount = 0;
    impl_->fifoRead = 0;
    impl_->fifoPhase = 0;
    impl_->notes.clear();
    impl_->params.clear();
}

void ExpanseEngine::setParameter(const char *identifier, float value) {
    setParameterAt(0, identifier, value);
}

void ExpanseEngine::setParameterAt(int offset, const char *identifier, float value) {
    PendingParam p;
    p.sample = impl_->sampleClock + (offset < 0 ? 0 : offset);
    p.identifier = identifier ? identifier : "";
    p.value = value;
    p.isString = false;
    impl_->params.push_back(p);
}

void ExpanseEngine::setStringProperty(const char *identifier, const char *hex) {
    PendingParam p;
    p.sample = impl_->sampleClock;
    p.identifier = identifier ? identifier : "";
    p.isString = true;
    p.text = hex ? hex : "";
    p.value = 0.0f;
    impl_->params.push_back(p);
}

void ExpanseEngine::noteOn(int offset, int note, int velocity) {
    PendingNote n;
    n.sample = impl_->sampleClock + (offset < 0 ? 0 : offset);
    n.note = note;
    n.velocity = velocity <= 0 ? 1 : velocity;
    impl_->notes.push_back(n);
}

void ExpanseEngine::noteOff(int offset, int note, int velocity) {
    PendingNote n;
    n.sample = impl_->sampleClock + (offset < 0 ? 0 : offset);
    n.note = note;
    n.velocity = 0;
    impl_->notes.push_back(n);
    (void)velocity;
}

void ExpanseEngine::midiControl(int offset, ExpanseMidiControl control, float value) {
    switch (control) {
        case kExpanseMidiPitchBend: setParameterAt(offset, "pitch_bend", value); break;
        case kExpanseMidiModWheel: setParameterAt(offset, "mod_wheel", value); break;
        case kExpanseMidiExpression: setParameterAt(offset, "expression", value); break;
        case kExpanseMidiAftertouch: setParameterAt(offset, "aftertouch", value); break;
        case kExpanseMidiBreath: setParameterAt(offset, "breath_control", value); break;
        case kExpanseMidiSustain: setParameterAt(offset, "sustain_pedal", value); break;
        default: break;
    }
}

void ExpanseEngine::midiCC(int offset, int cc, float value01) {
    // Subset of motherboard_def.lua midi_cc_chart used by hosts in v1.
    switch (cc) {
        case 1: midiControl(offset, kExpanseMidiModWheel, value01); break;
        case 2: midiControl(offset, kExpanseMidiBreath, value01); break;
        case 5: setParameterAt(offset, "volume", value01); break;
        case 7: setParameterAt(offset, "volume", value01); break;
        case 11: midiControl(offset, kExpanseMidiExpression, value01); break;
        case 64: midiControl(offset, kExpanseMidiSustain, value01); break;
        default: break;
    }
}

void ExpanseEngine::setTransport(double tempo, double beatPosition, bool playing) {
    impl_->tempo = tempo > 0.0 ? tempo : 120.0;
    impl_->beat = beatPosition;
    impl_->playing = playing;
    impl_->data.tempo = (float)impl_->tempo;
}

static void apply_due_params(ExpanseEngine::Impl *impl, int64_t blockEnd) {
    bool wavetableDirty = false;
    std::vector<PendingParam> remain;
    for (size_t i = 0; i < impl->params.size(); i++) {
        PendingParam &p = impl->params[i];
        if (p.sample < blockEnd) {
            if (p.isString) {
                ExpanseApplyString(impl->data, p.identifier.c_str(), p.text.c_str());
            } else {
                ExpanseApplyNumber(impl->data, p.identifier.c_str(), p.value);
            }
            if (p.identifier.find("wavetable_select") != std::string::npos) {
                wavetableDirty = true;
            }
        } else {
            remain.push_back(p);
        }
    }
    impl->params.swap(remain);
    if (wavetableDirty) {
        bind_wavetables(impl);
    }
    fire_changes(impl);
    ExpanseUpdateDerived(&impl->data, impl->dsp);
}

static void render_batch(ExpanseEngine::Impl *impl) {
    int64_t blockStart = impl->sampleClock;
    int64_t blockEnd = blockStart + kBatch;
    apply_due_params(impl, blockEnd);

    std::vector<PendingNote> remain;
    for (size_t i = 0; i < impl->notes.size(); i++) {
        PendingNote &n = impl->notes[i];
        if (n.sample < blockEnd) {
            int index = (int)(n.sample - blockStart);
            if (index < 0) index = 0;
            if (index > 63) index = 63;
            impl->dsp->note(index, n.note, n.velocity);
        } else {
            remain.push_back(n);
        }
    }
    impl->notes.swap(remain);

    // Reason play position units: 16*240*4 ticks per beat? main.cpp uses
    // play_pos/4/240/16 as beats. Advance by one host batch.
    double ticksPerSample = 16.0 * 240.0 * 4.0 * impl->tempo / 60.0 / impl->sampleRate;
    impl->data.play_pos = (float)(impl->beat * 16.0 * 240.0 * 4.0);
    impl->dsp->transport(impl->data.play_pos);
    if (impl->playing) {
        impl->beat += (double)kBatch * impl->tempo / 60.0 / impl->sampleRate;
    }
    impl->data.play_pos += (float)(kBatch * ticksPerSample);

    float inL[kBatch];
    float inR[kBatch];
    float scL[kBatch];
    float scR[kBatch];
    float outL[kBatch];
    float outR[kBatch];
    memset(inL, 0, sizeof(inL));
    memset(inR, 0, sizeof(inR));
    memset(scL, 0, sizeof(scL));
    memset(scR, 0, sizeof(scR));
    TJBox_AudioSample *inputs[] = {inL, inR, scL, scR};
    TJBox_AudioSample *outputs[] = {outL, outR};
    impl->data.osc1_native_object = impl->oscNative[0];
    impl->data.osc2_native_object = impl->oscNative[1];
    impl->data.osc3_native_object = impl->oscNative[2];
    impl->data.osc4_native_object = impl->oscNative[3];
    impl->data.lfo_native_object = impl->lfoNative;
    impl->dsp->process(inputs, outputs, kBatch);
    memcpy(impl->fifoL, outL, sizeof(outL));
    memcpy(impl->fifoR, outR, sizeof(outR));
    impl->fifoCount = kBatch;
    impl->fifoRead = 0;
}

void ExpanseEngine::render(float *outL, float *outR, int frames) {
    if (frames <= 0) {
        return;
    }
    if (frames > impl_->maxFrames) {
        frames = impl_->maxFrames;
    }
    int written = 0;
    while (written < frames) {
        if (impl_->fifoRead >= impl_->fifoCount) {
            render_batch(impl_);
        }
        int avail = impl_->fifoCount - impl_->fifoRead;
        int take = frames - written;
        if (take > avail) take = avail;
        for (int i = 0; i < take; i++) {
            float l = impl_->fifoL[impl_->fifoRead];
            float r = impl_->fifoR[impl_->fifoRead];
            if (!std::isfinite(l)) l = 0.0f;
            if (!std::isfinite(r)) r = 0.0f;
            if (outL) outL[written] = l;
            if (outR) outR[written] = r;
            impl_->fifoRead++;
            written++;
            impl_->sampleClock++;
        }
    }
}

void ExpanseEngine::flushPending() const {
    apply_due_params(impl_, impl_->sampleClock + 1);
}

bool ExpanseEngine::saveState(ExpanseStateBlob &out) const {
    flushPending();
    out.stateVersion = 1;
    out.presetNumber = impl_->presetNumber;
    out.numbers.clear();
    out.strings.clear();
    for (int i = 0; i < kExpanseDocumentPropertyCount; i++) {
        const ExpanseParamInfo &info = kExpanseDocumentProperties[i];
        if (!info.persistent) {
            continue;
        }
        if (info.kind == kExpanseParamString) {
            out.strings.push_back(std::make_pair(std::string(info.identifier), std::string(ExpanseReadString(impl_->data, info.identifier))));
        } else {
            out.numbers.push_back(std::make_pair(std::string(info.identifier), ExpanseReadNumber(impl_->data, info.identifier)));
        }
    }
    return true;
}

bool ExpanseEngine::loadState(const ExpanseStateBlob &in) {
    // A restore replaces the document. Drop parameter edits that were queued
    // before the restore so they cannot overwrite the restored values.
    impl_->params.clear();
    ExpanseApplyDefaults(impl_->data);
    for (size_t i = 0; i < in.numbers.size(); i++) {
        ExpanseApplyNumber(impl_->data, in.numbers[i].first.c_str(), in.numbers[i].second);
    }
    for (size_t i = 0; i < in.strings.size(); i++) {
        ExpanseApplyString(impl_->data, in.strings[i].first.c_str(), in.strings[i].second.c_str());
    }
    impl_->presetNumber = in.presetNumber;
    bind_wavetables(impl_);
    fire_changes(impl_);
    ExpanseUpdateDerived(&impl_->data, impl_->dsp);
    return true;
}

static void apply_preset_values(ExpanseEngine::Impl *impl, const std::vector<std::pair<std::string, std::string> > &values) {
    for (size_t i = 0; i < values.size(); i++) {
        const ExpanseParamInfo *info = ExpanseFindParam(values[i].first.c_str());
        if (!info) continue;
        if (info->kind == kExpanseParamString) {
            ExpanseApplyString(impl->data, info->identifier, values[i].second.c_str());
        } else if (info->kind == kExpanseParamBoolean) {
            const std::string &text = values[i].second;
            bool on = text == "true" || text == "1" || text == "1.0";
            ExpanseApplyNumber(impl->data, info->identifier, on ? 1.0f : 0.0f);
        } else {
            ExpanseApplyNumber(impl->data, info->identifier, (float)atof(values[i].second.c_str()));
        }
    }
}

bool ExpanseEngine::loadPreset(int factoryIndex) {
    if (factoryIndex < 0 || factoryIndex >= impl_->presets.count()) {
        return false;
    }
    // Missing properties take motherboard defaults. Factory JSON payloads are
    // applied when Resources/Presets contains a matching file. Until those
    // files are cleared for this repo, the catalog still loads defaults.
    impl_->params.clear();
    ExpanseApplyDefaults(impl_->data);
    const PresetPayload *payload = impl_->presets.payload(factoryIndex);
    if (payload) {
        apply_preset_values(impl_, payload->values);
    }
    impl_->presetNumber = factoryIndex;
    bind_wavetables(impl_);
    fire_changes(impl_);
    ExpanseUpdateDerived(&impl_->data, impl_->dsp);
    return true;
}

bool ExpanseEngine::loadResources(const char *wavetableDirectory, const char *presetDirectory) {
    bool wavetables = impl_->wavetables.loadDirectory(wavetableDirectory);
    bool presets = impl_->presets.loadDirectory(presetDirectory);
    bind_wavetables(impl_);
    fire_changes(impl_);
    ExpanseUpdateDerived(&impl_->data, impl_->dsp);
    return wavetables || presets;
}

bool ExpanseEngine::loadRepatch(const char *xml) {
    std::vector<std::pair<std::string, std::string> > values;
    if (!impl_->presets.loadRepatchXml(xml, values)) {
        return false;
    }
    ExpanseApplyDefaults(impl_->data);
    apply_preset_values(impl_, values);
    bind_wavetables(impl_);
    fire_changes(impl_);
    ExpanseUpdateDerived(&impl_->data, impl_->dsp);
    return true;
}

int ExpanseEngine::factoryPresetCount() const {
    return impl_->presets.count();
}

const char *ExpanseEngine::factoryPresetName(int index) const {
    return impl_->presets.preset(index).displayName.c_str();
}

const char *ExpanseEngine::factoryPresetCategory(int index) const {
    return impl_->presets.preset(index).category.c_str();
}

int ExpanseEngine::loadedPresetPayloadCount() const {
    return impl_->presets.loadedPayloadCount();
}

bool ExpanseEngine::factoryWavetablesLoaded() const {
    return impl_->wavetables.usingFactoryTables();
}

const char *ExpanseEngine::oscillatorWavetableName(int oscillator) const {
    if (oscillator < 0 || oscillator > 3) {
        return "";
    }
    int select = 0;
    switch (oscillator) {
        case 0: select = impl_->data.osc1_wavetable_select; break;
        case 1: select = impl_->data.osc2_wavetable_select; break;
        case 2: select = impl_->data.osc3_wavetable_select; break;
        default: select = impl_->data.osc4_wavetable_select; break;
    }
    const WavetablePcm *pcm = impl_->wavetables.tableForSelect(select);
    return pcm ? pcm->name.c_str() : "";
}

int ExpanseEngine::copyOscillatorFrame(int oscillator, float *samples, int count) const {
    if (!samples || count <= 0 || oscillator < 0 || oscillator > 3) {
        return 0;
    }
    flushPending();
    int select = 0;
    float position = 0.0f;
    switch (oscillator) {
        case 0:
            select = impl_->data.osc1_wavetable_select;
            position = impl_->data.osc1_wavetable_position;
            break;
        case 1:
            select = impl_->data.osc2_wavetable_select;
            position = impl_->data.osc2_wavetable_position;
            break;
        case 2:
            select = impl_->data.osc3_wavetable_select;
            position = impl_->data.osc3_wavetable_position;
            break;
        default:
            select = impl_->data.osc4_wavetable_select;
            position = impl_->data.osc4_wavetable_position;
            break;
    }
    const WavetablePcm *pcm = impl_->wavetables.tableForSelect(select);
    if (!pcm || pcm->frameSize <= 0 || pcm->frameCount <= 0) {
        return 0;
    }
    if (position < 0.0f) position = 0.0f;
    if (position > 1.0f) position = 1.0f;
    int frame = (int)(position * (float)(pcm->frameCount - 1) + 0.5f);
    if (frame < 0) frame = 0;
    if (frame >= pcm->frameCount) frame = pcm->frameCount - 1;
    int n = count < pcm->frameSize ? count : pcm->frameSize;
    const float *src = pcm->samples.data() + (size_t)frame * (size_t)pcm->frameSize;
    for (int i = 0; i < n; i++) {
        samples[i] = src[i];
    }
    return n;
}

int ExpanseEngine::currentPreset() const {
    return impl_->presetNumber;
}

double ExpanseEngine::latencySeconds() const {
    // Staging always runs full 64-sample DSP blocks. Host output is pulled from
    // that block immediately, so staging adds no extra reported latency.
    return 0.0;
}

float ExpanseEngine::parameter(const char *identifier) const {
    flushPending();
    return ExpanseReadNumber(impl_->data, identifier);
}

const char *ExpanseEngine::stringProperty(const char *identifier) const {
    flushPending();
    return ExpanseReadString(impl_->data, identifier);
}
