#pragma once

#include "ExpanseParams.h"

#include <string>
#include <vector>

enum ExpanseMidiControl {
    kExpanseMidiPitchBend = 0,
    kExpanseMidiModWheel = 1,
    kExpanseMidiExpression = 2,
    kExpanseMidiAftertouch = 3,
    kExpanseMidiBreath = 4,
    kExpanseMidiSustain = 5,
    kExpanseMidiCC = 6
};

struct ExpanseStateBlob {
    int stateVersion;
    int presetNumber;
    std::vector<std::pair<std::string, float> > numbers;
    std::vector<std::pair<std::string, std::string> > strings;
};

class ExpanseEngine {
public:
    ExpanseEngine();
    ~ExpanseEngine();

    void prepare(double hostSampleRate, int maxFrames);
    void reset();
    void setParameter(const char *identifier, float value);
    void setParameterAt(int offset, const char *identifier, float value);
    void setStringProperty(const char *identifier, const char *hex);
    void noteOn(int offset, int note, int velocity);
    void noteOff(int offset, int note, int velocity);
    void midiControl(int offset, ExpanseMidiControl control, float value);
    void midiCC(int offset, int cc, float value01);
    void setTransport(double tempo, double beatPosition, bool playing);
    void render(float *outL, float *outR, int frames);
    bool saveState(ExpanseStateBlob &out) const;
    bool loadState(const ExpanseStateBlob &in);
    bool loadPreset(int factoryIndex);
    bool loadRepatch(const char *xml);
    bool loadResources(const char *wavetableDirectory, const char *presetDirectory);
    int factoryPresetCount() const;
    const char *factoryPresetName(int index) const;
    const char *factoryPresetCategory(int index) const;
    int loadedPresetPayloadCount() const;
    int currentPreset() const;
    bool factoryWavetablesLoaded() const;
    const char *oscillatorWavetableName(int oscillator) const;
    int copyOscillatorFrame(int oscillator, float *samples, int count) const;
    double latencySeconds() const;
    float parameter(const char *identifier) const;
    const char *stringProperty(const char *identifier) const;

    struct Impl;
    Impl *impl_;
    void flushPending() const;
};
