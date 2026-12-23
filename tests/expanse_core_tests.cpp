#include "ExpanseEngine.h"
#include "ExpanseHost.h"
#include "ExpanseParams.h"
#include "PresetBank.h"
#include "WavetableBank.h"

#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sys/stat.h>
#include <unistd.h>
#include <vector>

static int gFails = 0;

static void expect(bool cond, const char *msg) {
    if (!cond) {
        std::fprintf(stderr, "FAIL: %s\n", msg);
        gFails++;
    } else {
        std::printf("ok: %s\n", msg);
    }
}

static bool finite_buffer(const std::vector<float> &buf) {
    for (float s : buf) {
        if (!std::isfinite(s)) return false;
        if (std::fabs(s) > 8.0f) return false;
    }
    return true;
}

static float rms(const std::vector<float> &buf) {
    double acc = 0.0;
    for (float s : buf) acc += (double)s * (double)s;
    return (float)std::sqrt(acc / (double)buf.size());
}

static float max_jump(const std::vector<float> &buf) {
    float m = 0.0f;
    for (size_t i = 1; i < buf.size(); i++) {
        float d = std::fabs(buf[i] - buf[i - 1]);
        if (d > m) m = d;
    }
    return m;
}

static void test_fft() {
    const int order = 11;
    const int n = 1 << order;
    std::vector<float> original(n), data(n);
    for (int i = 0; i < n; i++) {
        original[i] = std::sin(2.0f * 3.14159265f * 3.0f * (float)i / (float)n) + 0.25f;
        data[i] = original[i];
    }
    JBox_FFTRealForward(order, data.data());
    // Packing: DC at [0], Nyquist at [1], bin 3 near [6]/[7].
    expect(std::fabs(data[0] - 0.25f * n) < 1.0f, "FFT DC packing/scale");
    float bin3 = std::sqrt(data[6] * data[6] + data[7] * data[7]);
    expect(bin3 > 0.4f * n, "FFT sine bin magnitude");
    JBox_FFTRealInverse(order, data.data());
    float err = 0.0f;
    for (int i = 0; i < n; i++) {
        float d = std::fabs(data[i] - original[i]);
        if (d > err) err = d;
    }
    expect(err < 1.0e-4f, "FFT round-trip scaling");

    // Smaller table sizes used by wavetable processing: orders 9, 10, 11.
    for (int o = 9; o <= 11; o++) {
        int m = 1 << o;
        std::vector<float> a(m), b(m);
        for (int i = 0; i < m; i++) {
            a[i] = (i & 1) ? -0.3f : 0.7f;
            b[i] = a[i];
        }
        JBox_FFTRealForward(o, b.data());
        JBox_FFTRealInverse(o, b.data());
        float e = 0.0f;
        for (int i = 0; i < m; i++) e = std::max(e, std::fabs(a[i] - b[i]));
        char msg[64];
        std::snprintf(msg, sizeof(msg), "FFT round-trip order %d", o);
        expect(e < 1.0e-4f, msg);
    }
}

static std::vector<float> render_sequence(ExpanseEngine &engine, const std::vector<int> &blocks, int total) {
    std::vector<float> out(total, 0.0f);
    std::vector<float> right(total, 0.0f);
    int pos = 0;
    size_t bi = 0;
    engine.noteOn(0, 60, 100);
    while (pos < total) {
        int n = blocks[bi % blocks.size()];
        if (n > total - pos) n = total - pos;
        engine.render(out.data() + pos, right.data() + pos, n);
        pos += n;
        bi++;
    }
    engine.noteOff(0, 60, 0);
    return out;
}

static void test_staging() {
    const int total = 2048;
    ExpanseEngine ref;
    ref.prepare(44100.0, 1024);
    std::vector<int> refBlocks;
    refBlocks.push_back(64);
    std::vector<float> reference = render_sequence(ref, refBlocks, total);
    expect(finite_buffer(reference), "reference render finite");
    expect(rms(reference) > 1.0e-4f, "reference render has audio");

    const int sizes[] = {1, 13, 32, 64, 65, 128, 256, 512, 1024, 7, 37, 100, 127, 511};
    for (int size : sizes) {
        ExpanseEngine engine;
        engine.prepare(44100.0, 1024);
        std::vector<int> blocks;
        blocks.push_back(size);
        std::vector<float> got = render_sequence(engine, blocks, total);
        float maxDiff = 0.0f;
        for (int i = 0; i < total; i++) {
            float d = std::fabs(got[i] - reference[i]);
            if (d > maxDiff) maxDiff = d;
        }
        char msg[96];
        std::snprintf(msg, sizeof(msg), "staging block size %d matches 64-sample grid", size);
        expect(maxDiff < 1.0e-5f, msg);
        expect(finite_buffer(got), "staging output finite");
    }

    ExpanseEngine mixed;
    mixed.prepare(48000.0, 1024);
    std::vector<int> mixedBlocks;
    mixedBlocks.push_back(1);
    mixedBlocks.push_back(13);
    mixedBlocks.push_back(65);
    mixedBlocks.push_back(7);
    mixedBlocks.push_back(128);
    std::vector<float> mixedOut = render_sequence(mixed, mixedBlocks, total);
    expect(finite_buffer(mixedOut), "mixed odd buffer sizes finite");
    expect(max_jump(mixedOut) < 1.5f, "mixed buffer sizes have no discontinuity spike");
}

static void test_automation_splits() {
    ExpanseEngine engine;
    engine.prepare(44100.0, 512);
    engine.noteOn(0, 64, 110);
    std::vector<float> out(512), right(512);
    engine.setParameterAt(0, "volume", 0.4f);
    engine.render(out.data(), right.data(), 65);
    engine.setParameterAt(1, "osc1_wavetable_position", 0.2f);
    engine.setParameterAt(63, "filter1_frequency", 0.4f);
    engine.render(out.data() + 65, right.data() + 65, 64);
    engine.setParameterAt(64, "osc1_mix", 0.8f);
    engine.render(out.data() + 129, right.data() + 129, 383);
    engine.noteOff(0, 64, 0);
    std::vector<float> all(out.begin(), out.end());
    expect(finite_buffer(all), "automation splits finite");
    expect(max_jump(all) < 1.5f, "automation splits no crackle spike");
}

static void test_sample_rates() {
    const double rates[] = {44100.0, 48000.0, 88200.0, 96000.0};
    for (double rate : rates) {
        ExpanseEngine engine;
        engine.prepare(rate, 512);
        engine.noteOn(0, 57, 100);
        std::vector<float> l(1024), r(1024);
        engine.render(l.data(), r.data(), 333);
        engine.render(l.data() + 333, r.data() + 333, 691);
        engine.reset();
        engine.noteOn(0, 57, 100);
        engine.render(l.data(), r.data(), 1024);
        char msg[80];
        std::snprintf(msg, sizeof(msg), "sample rate %.0f finite after reset", rate);
        expect(finite_buffer(l) && finite_buffer(r), msg);
        expect(rms(l) > 1.0e-5f, "sample rate render has audio");
    }
}

static void test_polyphony_and_matrix_fx() {
    ExpanseEngine engine;
    engine.prepare(44100.0, 4096);
    engine.setParameter("polyphony", 11); // 12 voices
    engine.setParameter("osc1_mix", 1.0f);
    engine.setParameter("osc2_mix", 0.7f);
    engine.setParameter("osc3_mix", 0.5f);
    engine.setParameter("osc4_mix", 0.4f);
    engine.setParameter("osc2_wavetable_select", 1);
    engine.setParameter("osc3_wavetable_select", 2);
    engine.setParameter("osc4_wavetable_select", 3);
    engine.setParameter("row1_source_select", 1);
    engine.setParameter("row1_destination1_select", 1);
    engine.setParameter("row1_destination1_amount", 0.6f);
    engine.setParameter("fx_comp_enable", 1);
    engine.setParameter("fx_eq_enable", 1);
    engine.setParameter("fx_dist_enable", 1);
    engine.setParameter("fx_phaser_enable", 1);
    engine.setParameter("fx_delay_enable", 1);
    engine.setParameter("fx_reverb_enable", 1);
    engine.setParameter("fx_comp_slot", 0);
    engine.setParameter("fx_eq_slot", 1);
    engine.setParameter("fx_dist_slot", 2);
    engine.setParameter("fx_phaser_slot", 3);
    engine.setParameter("fx_delay_slot", 4);
    engine.setParameter("fx_reverb_slot", 5);
    engine.setParameter("fx_delay_mix", 0.2f);
    engine.setParameter("fx_reverb_mix", 0.2f);
    for (int i = 0; i < 12; i++) {
        engine.noteOn(i, 48 + i, 90);
    }
    std::vector<float> l(4096), r(4096);
    engine.render(l.data(), r.data(), 4096);
    expect(finite_buffer(l) && finite_buffer(r), "12-voice + 4 osc + matrix + 6 FX finite");
    expect(rms(l) > 1.0e-5f, "polyphony render has audio");
    for (int i = 0; i < 12; i++) engine.noteOff(0, 48 + i, 0);
}

static void test_state() {
    expect(kExpanseDocumentPropertyCount == 499, "499 document properties");
    ExpanseEngine engine;
    engine.prepare(44100.0, 128);
    engine.setParameter("volume", 0.33f);
    engine.setParameter("polyphony", 5);
    engine.setParameter("osc1_wavetable_select", 4);
    engine.setStringProperty("osc1_magnitudes", "7f000000");
    ExpanseStateBlob saved;
    expect(engine.saveState(saved), "save state");
    expect(saved.numbers.size() + saved.strings.size() >= 490, "state holds document properties");
    engine.setParameter("volume", 0.9f);
    engine.setParameter("polyphony", 0);
    ExpanseStateBlob changed;
    engine.saveState(changed);
    expect(engine.loadState(saved), "restore state");
    expect(std::fabs(engine.parameter("volume") - 0.33f) < 1.0e-6f, "volume restored by identifier");
    expect(std::fabs(engine.parameter("polyphony") - 5.0f) < 1.0e-6f, "polyphony restored by identifier");
    expect(std::strcmp(engine.stringProperty("osc1_magnitudes"), "7f000000") == 0, "string property restored");
    engine.noteOn(0, 60, 100);
    std::vector<float> l(512), r(512);
    engine.render(l.data(), r.data(), 512);
    expect(finite_buffer(l), "post-restore render finite");
}

static void test_wavetables_and_presets() {
    WavetableBank bank;
    expect(bank.factoryFileCount() == 67, "67 oscillator factory names");
    expect(bank.tableForSelect(0) != NULL, "procedural table available");
    expect(bank.lfoShapes() != NULL && bank.lfoShapes()->samples.size() == 128 * 2048, "LFO shapes table");
    PresetBank presets;
    expect(presets.count() == 815, "815 factory preset catalog entries");
    ExpanseEngine engine;
    expect(engine.factoryPresetCount() == 815, "engine exposes 815 presets");
    expect(engine.loadPreset(0), "load catalog preset 0");
    const char *xml =
        "<JukeboxPatch version=\"1.0\">\r\n"
        "<DeviceNameInEnglish>Expanse</DeviceNameInEnglish>\r\n"
        "<Properties>\r\n"
        "<Object name=\"custom_properties\">\r\n"
        "<Value property=\"volume\" type=\"number\">0.42</Value>\r\n"
        "<Value property=\"polyphony\" type=\"number\">3</Value>\r\n"
        "</Object>\r\n"
        "</Properties>\r\n"
        "</JukeboxPatch>\r\n";
    expect(engine.loadRepatch(xml), "parse CRLF repatch");
    expect(std::fabs(engine.parameter("volume") - 0.42f) < 1.0e-5f, "repatch volume applied");
    expect(std::strcmp(presets.preset(0).name.c_str(), "Acid Bass -EX") == 0, "preset 0 stays Acid Bass -EX");
    expect(std::strcmp(presets.preset(814).category.c_str(), "Sfx") == 0, "preset 814 stays in Sfx");
}

static void write_u16(std::ofstream &out, uint16_t value) {
    unsigned char bytes[2] = {(unsigned char)(value & 0xff), (unsigned char)((value >> 8) & 0xff)};
    out.write((char *)bytes, 2);
}

static void write_u32(std::ofstream &out, uint32_t value) {
    unsigned char bytes[4] = {
        (unsigned char)(value & 0xff),
        (unsigned char)((value >> 8) & 0xff),
        (unsigned char)((value >> 16) & 0xff),
        (unsigned char)((value >> 24) & 0xff)
    };
    out.write((char *)bytes, 4);
}

static void write_wav(const char *path, int format, int bits, const std::vector<float> &samples, const char *clm) {
    std::ofstream out(path, std::ios::binary);
    int bytesPer = bits / 8;
    uint32_t dataSize = (uint32_t)samples.size() * (uint32_t)bytesPer;
    uint32_t clmSize = clm ? (uint32_t)std::strlen(clm) : 0;
    uint32_t riffSize = 36 + dataSize + (clm ? (8 + clmSize + (clmSize & 1)) : 0);
    out.write("RIFF", 4);
    write_u32(out, riffSize);
    out.write("WAVE", 4);
    out.write("fmt ", 4);
    write_u32(out, 16);
    write_u16(out, (uint16_t)format);
    write_u16(out, 1);
    write_u32(out, 44100);
    write_u32(out, 44100 * (uint32_t)bytesPer);
    write_u16(out, (uint16_t)bytesPer);
    write_u16(out, (uint16_t)bits);
    if (clm) {
        out.write("clm ", 4);
        write_u32(out, clmSize);
        out.write(clm, clmSize);
        if (clmSize & 1) out.put('\0');
    }
    out.write("data", 4);
    write_u32(out, dataSize);
    for (float sample : samples) {
        if (format == 3 && bits == 32) {
            uint32_t bitsValue = 0;
            std::memcpy(&bitsValue, &sample, 4);
            write_u32(out, bitsValue);
        } else {
            int iv = (int)std::lrintf(sample * 32767.0f);
            if (iv > 32767) iv = 32767;
            if (iv < -32768) iv = -32768;
            write_u16(out, (uint16_t)(int16_t)iv);
        }
    }
}

static void test_wav_and_json_bank() {
    const char *root = "/tmp/expanse_m2_bank";
    mkdir(root, 0755);
    std::string wavDir = std::string(root) + "/Wavetables";
    std::string presetDir = std::string(root) + "/Presets";
    mkdir(wavDir.c_str(), 0755);
    mkdir(presetDir.c_str(), 0755);
    mkdir((presetDir + "/Bass").c_str(), 0755);

    std::vector<float> pcm16(4096);
    std::vector<float> pcm32(2048 * 4);
    for (size_t i = 0; i < pcm16.size(); i++) pcm16[i] = (i % 2048) < 1024 ? 0.5f : -0.5f;
    for (size_t i = 0; i < pcm32.size(); i++) pcm32[i] = std::sin((float)i * 0.01f) * 0.25f;
    std::string wav16 = wavDir + "/Basic Waves.wav";
    std::string wav32 = wavDir + "/LFO Shapes.wav";
    write_wav(wav16.c_str(), 1, 16, pcm16, NULL);
    write_wav(wav32.c_str(), 3, 32, pcm32, "<!>2048 01000000 wavetable (www.xferrecords.com)");

    WavetableBank bank;
    WavetablePcm loaded16;
    expect(bank.loadWavFile(wav16.c_str(), loaded16), "load 16-bit PCM wavetable");
    expect(loaded16.frameSize == 2048 && loaded16.frameCount == 2, "16-bit wavetable uses 2048-sample frames");
    expect(std::fabs(loaded16.samples[0] - 0.5f) < 0.001f, "16-bit sample decoded");
    WavetablePcm loaded32;
    expect(bank.loadWavFile(wav32.c_str(), loaded32), "load 32-bit float wavetable");
    expect(loaded32.hasSerumChunk && loaded32.frameSize == 2048, "Serum clm chunk reports 2048");
    expect(loaded32.serumInterpolation == 0 && loaded32.serumFactory, "Serum interpolation and factory flags parsed");
    expect(loaded32.frameCount == 4, "float wavetable frame count");
    expect(std::fabs(loaded32.samples[10] - pcm32[10]) < 1.0e-6f, "32-bit float sample decoded");

    expect(bank.loadDirectory(wavDir.c_str()), "load wavetable directory");
    expect(bank.usingFactoryTables(), "factory wavetable slot loaded");
    expect(bank.tableForSelect(0) && bank.tableForSelect(0)->frameCount == 2, "select 0 uses Basic Waves.wav");
    expect(bank.lfoShapes() && bank.lfoShapes()->hasSerumChunk, "LFO Shapes keeps Serum metadata");
    WavetableBank missing;
    expect(!missing.loadDirectory("/tmp/expanse_m2_missing_wavetables"), "missing wavetable folder falls back");
    expect(missing.tableForSelect(0) && missing.tableForSelect(0)->name == "Sine", "procedural fallback remains");

    PresetBank presets;
    std::string json = "{\n  \"name\": \"Acid Bass -EX\",\n  \"category\": \"Bass\",\n  \"number\": 0,\n  \"parameters\": {\n";
    for (int i = 0; i < kExpanseDocumentPropertyCount; i++) {
        const ExpanseParamInfo &info = kExpanseDocumentProperties[i];
        if (i) json += ",\n";
        json += "    \"";
        json += info.identifier;
        json += "\": ";
        if (info.kind == kExpanseParamString) {
            json += "\"";
            const char *text = info.defaultString ? info.defaultString : "";
            for (const char *p = text; *p; p++) {
                if (*p == '"' || *p == '\\') json += '\\';
                json += *p;
            }
            json += "\"";
        } else if (info.kind == kExpanseParamBoolean) {
            json += info.defaultValue >= 0.5f ? "true" : "false";
        } else {
            char buf[64];
            std::snprintf(buf, sizeof(buf), "%.9g", info.defaultValue);
            json += buf;
        }
    }
    json += "\n  },\n  \"strings\": {}\n}\n";
    // Override volume after the generated defaults by rewriting the file payload.
    std::string marker = "\"volume\": ";
    size_t at = json.find(marker);
    expect(at != std::string::npos, "generated preset JSON includes volume");
    size_t end = json.find(',', at);
    json.replace(at, end - at, "\"volume\": 0.42");

    PresetPayload payload;
    std::string name, category;
    expect(presets.loadPresetJson(json.c_str(), payload, name, category), "parse preset JSON");
    expect(name == "Acid Bass -EX" && category == "Bass", "preset JSON name and category");
    expect(payload.values.size() >= 499, "preset JSON covers the 499-parameter inventory");

    std::ofstream presetFile(presetDir + "/Bass/Acid Bass -EX.json");
    presetFile << json;
    presetFile.close();
    expect(presets.loadDirectory(presetDir.c_str()), "load preset JSON directory");
    expect(presets.loadedPayloadCount() == 1, "one preset payload loaded");
    expect(presets.payload(0) != NULL, "preset 0 payload cached");

    ExpanseEngine engine;
    engine.prepare(44100.0, 128);
    expect(engine.loadResources(wavDir.c_str(), presetDir.c_str()), "engine loads resource folders");
    expect(engine.factoryWavetablesLoaded(), "engine reports factory wavetables");
    expect(engine.loadPreset(0), "load JSON preset 0");
    expect(std::fabs(engine.parameter("volume") - 0.42f) < 1.0e-5f, "JSON preset volume applied");
    ExpanseStateBlob saved;
    expect(engine.saveState(saved), "save state after JSON preset");
    engine.setParameter("volume", 0.1f);
    engine.setParameter("polyphony", 2);
    expect(engine.loadState(saved), "restore state after JSON preset");
    expect(std::fabs(engine.parameter("volume") - 0.42f) < 1.0e-5f, "JSON preset volume survives state round-trip");
    float frame[2048];
    expect(engine.copyOscillatorFrame(0, frame, 2048) == 2048, "oscillator frame available for display");
}

static void test_factory_resources() {
    WavetableBank bank;
    int wavErrors = 0;
    for (int i = 0; i < bank.factoryFileCount(); i++) {
        std::string path = std::string("Resources/Wavetables/") + bank.factoryFileName(i);
        WavetablePcm pcm;
        pcm.name = bank.factoryFileName(i);
        if (!bank.loadWavFile(path.c_str(), pcm) || pcm.frameSize != 2048 || pcm.frameCount <= 0) {
            wavErrors++;
            std::fprintf(stderr, "wavetable failed: %s\n", path.c_str());
        }
    }
    WavetablePcm lfo;
    if (!bank.loadWavFile("Resources/Wavetables/LFO Shapes.wav", lfo) || !lfo.hasSerumChunk || lfo.frameSize != 2048) {
        wavErrors++;
        std::fprintf(stderr, "wavetable failed: Resources/Wavetables/LFO Shapes.wav\n");
    }
    expect(wavErrors == 0, "all 68 factory wavetables load");
    expect(bank.loadDirectory("Resources/Wavetables"), "factory wavetable directory loads");
    expect(bank.loadedFactoryFileCount() == 68, "68 factory wavetable files loaded");
    expect(bank.usingFactoryTables(), "factory wavetables replace procedural fallback");

    PresetBank presets;
    expect(presets.loadDirectory("Resources/Presets"), "factory preset directory loads");
    expect(presets.loadedPayloadCount() == 815, "all 815 factory JSON presets load");
    int presetErrors = 0;
    for (int i = 0; i < presets.count(); i++) {
        if (!presets.payload(i)) {
            presetErrors++;
            std::fprintf(stderr, "preset payload missing: %d %s\n", i, presets.preset(i).displayName.c_str());
        }
    }
    expect(presetErrors == 0, "every catalog preset has a loaded JSON payload");

    ExpanseEngine engine;
    engine.prepare(44100.0, 4096);
    expect(engine.loadResources("Resources/Wavetables", "Resources/Presets"), "engine loads bundled factory resources");
    expect(engine.loadedPresetPayloadCount() == 815, "engine loaded 815 preset payloads");
    expect(engine.factoryWavetablesLoaded(), "engine loaded factory wavetables");
    // Acid Bass stores filter cutoff at 0, so it is a poor loudness check.
    // Amped -AZ is a factory bass preset whose converted volume is 0.672.
    expect(engine.loadPreset(3), "load Amped -AZ");
    expect(std::strcmp(engine.factoryPresetName(3), "Bass: Amped -AZ") == 0, "preset 3 is Amped -AZ");
    expect(std::fabs(engine.parameter("volume") - 0.6719f) < 1.0e-4f, "Amped volume applied");
    expect(std::fabs(engine.parameter("osc1_wavetable_select") - 0.0f) < 1.0e-4f, "Amped wavetable select applied");
    engine.noteOn(0, 48, 110);
    std::vector<float> left(8192), right(8192);
    engine.render(left.data(), right.data(), 4096);
    engine.render(left.data() + 4096, right.data() + 4096, 4096);
    expect(finite_buffer(left) && finite_buffer(right), "factory preset render finite");
    expect(rms(left) > 1.0e-3f, "factory preset render is not silent");
}

int main() {
    test_fft();
    test_staging();
    test_automation_splits();
    test_sample_rates();
    test_polyphony_and_matrix_fx();
    test_state();
    test_wavetables_and_presets();
    test_wav_and_json_bank();
    test_factory_resources();
    if (gFails) {
        std::fprintf(stderr, "%d checks failed\n", gFails);
        return 1;
    }
    std::printf("all checks passed\n");
    return 0;
}
