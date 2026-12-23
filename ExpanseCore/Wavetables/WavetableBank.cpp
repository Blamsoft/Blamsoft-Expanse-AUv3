#include "WavetableBank.h"

#include <math.h>
#include <stdio.h>
#include <string.h>
#include <fstream>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

static const int kFrameSize = 2048;
static const int kOscFrames = 256;
static const int kLfoFrames = 128;

// RTC order from realtime_controller.lua. Files themselves are not in this repo.
static const char *kFactoryNames[] = {
    "Basic Waves.wav", "Basic PWM.wav", "Digital 1.wav", "Digital 2.wav", "Digital 3.wav",
    "Digital 4.wav", "Digital 5.wav", "Digital 6.wav", "Exode PWM 1.wav", "Exode PWM 2.wav",
    "Exode PWM 3.wav", "Exode PWM 4.wav", "Exode Table 1.wav", "Exode Table 2.wav",
    "Exode Table 3.wav", "Exode Table 4.wav", "Exode Table 5.wav", "Exode Table 6.wav",
    "Exode Table 7.wav", "FM Ratio 1-2.wav", "FM Ratio 2-1.wav", "Modern Babel.wav",
    "Modern Chatter.wav", "Modern Plasma.wav", "Modern Rotor.wav", "Modern Vosim.wav",
    "Modern Wubbly.wav", "Modern Yai.wav", "Modern Zero.wav", "PD Double-Sine.wav",
    "PD Pulse.wav", "PD Res 1.wav", "PD Res 2.wav", "PD Res 3.wav", "PD Saw-Pulse.wav",
    "PD Saw.wav", "PD Square.wav", "Sinc Saw.wav", "Sinc Sine.wav", "Sinc Square.wav",
    "Sine Harmonics 1.wav", "Sine Harmonics 2.wav", "Sine Harmonics 3.wav",
    "Sine Table 1.wav", "Sine Table 2.wav", "Sine Table 3.wav", "Sine Table 4.wav",
    "Sine Table 5.wav", "Video Game.wav", "Viking.wav", "VS Waves 1.wav", "VS Waves 2.wav",
    "VS Waves 3.wav", "XTable Actinium.wav", "XTable Bohrium.wav", "XTable Chip.wav",
    "XTable Digger.wav", "XTable Formant.wav", "XTable Gnat.wav", "XTable Growler.wav",
    "XTable Metazoa.wav", "XTable Overwatch.wav", "XTable PWM 1.wav", "XTable PWM 2.wav",
    "XTable PWM 3.wav", "XTable Spectral.wav", "XTable Squarer.wav"
};

WavetableBank::WavetableBank() : loadedFactoryFiles_(0) {
    for (const char *name : kFactoryNames) {
        factoryNames_.push_back(name);
    }
    loadProceduralTables();
}

int WavetableBank::factoryFileCount() const {
    return (int)factoryNames_.size();
}

const char *WavetableBank::factoryFileName(int index) const {
    if (index < 0 || index >= (int)factoryNames_.size()) {
        return "";
    }
    return factoryNames_[index].c_str();
}

int WavetableBank::loadedFactoryFileCount() const {
    return loadedFactoryFiles_;
}

bool WavetableBank::usingFactoryTables() const {
    return loadedFactoryFiles_ > 0;
}

static float wave_sample(int kind, int frame, int i) {
    float x = (float)i / (float)kFrameSize;
    float morph = (float)frame / (float)(kOscFrames - 1);
    switch (kind) {
        case 0:
            return sinf(2.0f * (float)M_PI * x);
        case 1:
            return 2.0f * x - 1.0f;
        case 2:
            return x < 0.5f ? 1.0f : -1.0f;
        case 3:
            return x < 0.5f ? (4.0f * x - 1.0f) : (3.0f - 4.0f * x);
        default: {
            float y = 0.0f;
            int harmonics = 1 + (int)(morph * 15.0f);
            for (int h = 1; h <= harmonics; h++) {
                y += sinf(2.0f * (float)M_PI * x * (float)h) / (float)h;
            }
            return y * 0.6f;
        }
    }
}

void WavetableBank::generateOscTable(WavetablePcm &table, int kind) const {
    table.sampleRate = 44100;
    table.frameSize = kFrameSize;
    table.frameCount = kOscFrames;
    table.hasSerumChunk = false;
    table.serumInterpolation = 0;
    table.serumFactory = false;
    table.serumComment.clear();
    table.samples.assign((size_t)kOscFrames * kFrameSize, 0.0f);
    for (int frame = 0; frame < kOscFrames; frame++) {
        for (int i = 0; i < kFrameSize; i++) {
            float sample;
            if (kind == 4) {
                sample = wave_sample(4, frame, i);
            } else {
                float base = wave_sample(kind, frame, i);
                float next = wave_sample((kind + 1) % 4, frame, i);
                float t = (float)frame / (float)(kOscFrames - 1);
                sample = (1.0f - 0.35f * t) * base + (0.35f * t) * next;
            }
            table.samples[(size_t)frame * kFrameSize + i] = sample;
        }
    }
}

void WavetableBank::generateLfoTable(WavetablePcm &table) const {
    table.name = "LFO Shapes";
    table.sampleRate = 44100;
    table.frameSize = kFrameSize;
    table.frameCount = kLfoFrames;
    table.hasSerumChunk = false;
    table.serumInterpolation = 0;
    table.serumFactory = false;
    table.serumComment.clear();
    table.samples.assign((size_t)kLfoFrames * kFrameSize, 0.0f);
    for (int frame = 0; frame < kLfoFrames; frame++) {
        int shape = frame % 6;
        for (int i = 0; i < kFrameSize; i++) {
            float x = (float)i / (float)kFrameSize;
            float y = 0.0f;
            switch (shape) {
                case 0: y = sinf(2.0f * (float)M_PI * x); break;
                case 1: y = 2.0f * x - 1.0f; break;
                case 2: y = x < 0.5f ? 1.0f : -1.0f; break;
                case 3: y = x < 0.5f ? (4.0f * x - 1.0f) : (3.0f - 4.0f * x); break;
                case 4: y = x < 0.25f ? 1.0f : -1.0f; break;
                default: y = (x < 0.5f ? (2.0f * x) : (2.0f - 2.0f * x)) * 2.0f - 1.0f; break;
            }
            table.samples[(size_t)frame * kFrameSize + i] = y;
        }
    }
}

void WavetableBank::loadProceduralTables() {
    procedural_.clear();
    const char *names[] = {"Sine", "Saw", "Square", "Triangle", "Harmonic Morph"};
    for (int i = 0; i < 5; i++) {
        WavetablePcm table;
        table.name = names[i];
        generateOscTable(table, i);
        procedural_.push_back(table);
    }
    generateLfoTable(proceduralLfo_);
    tables_ = procedural_;
    lfo_ = proceduralLfo_;
    loadedFactoryFiles_ = 0;
}

static uint32_t read_u32(const unsigned char *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
static uint16_t read_u16(const unsigned char *p) {
    return (uint16_t)p[0] | ((uint16_t)p[1] << 8);
}

static bool parse_serum_clm(const unsigned char *data, uint32_t size, WavetablePcm &out) {
    if (!data || size < 7) {
        return false;
    }
    if (data[0] != '<' || data[1] != '!' || data[2] != '>') {
        return false;
    }
    std::string text((const char *)data, (size_t)size);
    size_t pos = 3;
    while (pos < text.size() && (text[pos] == ' ' || text[pos] == '\t')) {
        pos++;
    }
    int frame = 0;
    bool any = false;
    while (pos < text.size() && text[pos] >= '0' && text[pos] <= '9') {
        frame = frame * 10 + (text[pos] - '0');
        pos++;
        any = true;
    }
    if (!any || frame <= 0) {
        return false;
    }
    out.frameSize = frame;
    out.hasSerumChunk = true;
    while (pos < text.size() && (text[pos] == ' ' || text[pos] == '\t')) {
        pos++;
    }
    // Flags are eight ASCII digits: interpolation, factory, then six reserved.
    if (pos + 8 <= text.size()) {
        bool digits = true;
        for (int i = 0; i < 8; i++) {
            if (text[pos + i] < '0' || text[pos + i] > '9') {
                digits = false;
                break;
            }
        }
        if (digits) {
            out.serumInterpolation = text[pos] - '0';
            out.serumFactory = text[pos + 1] == '1';
            pos += 8;
        }
    }
    while (pos < text.size() && (text[pos] == ' ' || text[pos] == '\t' || text[pos] == '\0')) {
        pos++;
    }
    out.serumComment = text.substr(pos);
    while (!out.serumComment.empty() && (out.serumComment.back() == '\0' || out.serumComment.back() == ' ')) {
        out.serumComment.pop_back();
    }
    return true;
}

bool WavetableBank::loadWavFile(const char *path, WavetablePcm &out) const {
    out.samples.clear();
    out.sampleRate = 0;
    out.frameSize = kFrameSize;
    out.frameCount = 0;
    out.hasSerumChunk = false;
    out.serumInterpolation = 0;
    out.serumFactory = false;
    out.serumComment.clear();
    if (!path) {
        return false;
    }
    std::ifstream in(path, std::ios::binary);
    if (!in) {
        return false;
    }
    std::vector<unsigned char> bytes((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
    if (bytes.size() < 44 || memcmp(bytes.data(), "RIFF", 4) != 0 || memcmp(bytes.data() + 8, "WAVE", 4) != 0) {
        return false;
    }
    size_t pos = 12;
    int audioFormat = 0, channels = 0, sampleRate = 0, bits = 0;
    const unsigned char *data = NULL;
    uint32_t dataSize = 0;
    bool sawClm = false;
    while (pos + 8 <= bytes.size()) {
        const unsigned char *chunk = bytes.data() + pos;
        uint32_t size = read_u32(chunk + 4);
        if (pos + 8 + (size_t)size > bytes.size()) {
            return false;
        }
        if (memcmp(chunk, "fmt ", 4) == 0 && size >= 16) {
            audioFormat = read_u16(chunk + 8);
            channels = read_u16(chunk + 10);
            sampleRate = (int)read_u32(chunk + 12);
            bits = read_u16(chunk + 22);
            // WAVE_FORMAT_EXTENSIBLE stores the real format in the extension GUID.
            if (audioFormat == 0xFFFE && size >= 40) {
                audioFormat = read_u16(chunk + 8 + 24);
            }
        } else if (memcmp(chunk, "clm ", 4) == 0) {
            sawClm = parse_serum_clm(chunk + 8, size, out);
            if (!sawClm) {
                return false;
            }
        } else if (memcmp(chunk, "data", 4) == 0) {
            data = chunk + 8;
            dataSize = size;
        }
        size_t advance = 8 + (size_t)size + (size & 1);
        if (advance < 8) {
            return false;
        }
        pos += advance;
    }
    if (!data || channels < 1 || sampleRate <= 0) {
        return false;
    }
    bool pcm16 = audioFormat == 1 && bits == 16;
    bool float32 = audioFormat == 3 && bits == 32;
    bool pcm24 = audioFormat == 1 && bits == 24;
    bool pcm32 = audioFormat == 1 && bits == 32;
    if (!pcm16 && !float32 && !pcm24 && !pcm32) {
        return false;
    }
    int bytesPer = bits / 8;
    uint32_t frameBytes = (uint32_t)(bytesPer * channels);
    if (frameBytes == 0 || dataSize < frameBytes) {
        return false;
    }
    int sampleCount = (int)(dataSize / frameBytes);
    int frameSize = out.frameSize > 0 ? out.frameSize : kFrameSize;
    if (frameSize != kFrameSize || sampleCount < frameSize || (sampleCount % frameSize) != 0) {
        return false;
    }
    out.samples.assign((size_t)sampleCount, 0.0f);
    out.sampleRate = sampleRate;
    out.frameSize = frameSize;
    out.frameCount = sampleCount / frameSize;
    for (int i = 0; i < sampleCount; i++) {
        float sum = 0.0f;
        for (int c = 0; c < channels; c++) {
            const unsigned char *s = data + ((size_t)i * channels + (size_t)c) * (size_t)bytesPer;
            float v = 0.0f;
            if (float32) {
                uint32_t u = read_u32(s);
                memcpy(&v, &u, 4);
            } else if (pcm16) {
                int16_t iv = (int16_t)read_u16(s);
                v = iv / 32768.0f;
            } else if (pcm24) {
                int32_t iv = (int32_t)s[0] | ((int32_t)s[1] << 8) | ((int32_t)s[2] << 16);
                if (iv & 0x800000) iv |= ~0xFFFFFF;
                v = iv / 8388608.0f;
            } else if (pcm32) {
                int32_t iv = (int32_t)read_u32(s);
                v = iv / 2147483648.0f;
            }
            sum += v;
        }
        out.samples[i] = sum / (float)channels;
    }
    return !out.samples.empty();
}

bool WavetableBank::loadDirectory(const char *directory) {
    loadProceduralTables();
    if (!directory || !directory[0]) {
        return false;
    }
    int loaded = 0;
    std::vector<WavetablePcm> slots;
    slots.reserve(factoryNames_.size());
    for (size_t i = 0; i < factoryNames_.size(); i++) {
        std::string path = std::string(directory) + "/" + factoryNames_[i];
        WavetablePcm pcm;
        pcm.name = factoryNames_[i];
        if (loadWavFile(path.c_str(), pcm)) {
            slots.push_back(pcm);
            loaded++;
        } else {
            // Keep the Reason select index stable when a factory file is absent.
            WavetablePcm fallback = procedural_[i % procedural_.size()];
            fallback.name = factoryNames_[i];
            slots.push_back(fallback);
        }
    }
    if (loaded > 0) {
        tables_ = slots;
        loadedFactoryFiles_ = loaded;
    }
    std::string lfoPath = std::string(directory) + "/LFO Shapes.wav";
    WavetablePcm lfo;
    lfo.name = "LFO Shapes.wav";
    if (loadWavFile(lfoPath.c_str(), lfo)) {
        lfo_ = lfo;
        loadedFactoryFiles_++;
    }
    return loadedFactoryFiles_ > 0;
}

const WavetablePcm *WavetableBank::tableForSelect(int select) const {
    if (tables_.empty()) {
        return NULL;
    }
    // Reason default 1000 is the user-sample slot. Until a user sample is loaded,
    // fall back to the first table so the default patch sounds.
    if (select < 0 || select >= (int)tables_.size()) {
        int index = select % (int)tables_.size();
        if (index < 0) index += (int)tables_.size();
        return &tables_[index];
    }
    return &tables_[select];
}

const WavetablePcm *WavetableBank::lfoShapes() const {
    return &lfo_;
}
