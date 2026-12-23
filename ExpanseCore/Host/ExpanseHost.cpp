#include "ExpanseHost.h"

#include <string.h>
#include <vector>

struct ExpanseSampleSlot {
    const float *frames;
    int64_t frameCount;
    int channels;
    int sampleRate;
    bool used;
};

static std::vector<ExpanseSampleSlot> gSamples;

TJBox_Float64 JBox_GetNumber(TJBox_Value value) {
    return value.number;
}

int JBox_GetBoolean(TJBox_Value value) {
    return value.boolean;
}

TJBox_UInt32 JBox_GetStringLength(TJBox_Value value) {
    if (!value.string) {
        return 0;
    }
    return (TJBox_UInt32)strlen(value.string);
}

void JBox_GetSubstring(TJBox_Value value, TJBox_UInt32 start, TJBox_UInt32 length, char *out) {
    if (!out) {
        return;
    }
    if (!value.string) {
        out[0] = 0;
        return;
    }
    TJBox_UInt32 n = JBox_GetStringLength(value);
    if (start > n) {
        start = n;
    }
    if (start + length > n) {
        length = n - start;
    }
    memcpy(out, value.string + start, length);
    out[length] = 0;
}

int ExpanseRegisterSample(const float *frames, int64_t frameCount, int channels, int sampleRate) {
    for (size_t i = 0; i < gSamples.size(); i++) {
        if (!gSamples[i].used) {
            gSamples[i].frames = frames;
            gSamples[i].frameCount = frameCount;
            gSamples[i].channels = channels;
            gSamples[i].sampleRate = sampleRate;
            gSamples[i].used = true;
            return (int)i;
        }
    }
    ExpanseSampleSlot slot;
    slot.frames = frames;
    slot.frameCount = frameCount;
    slot.channels = channels;
    slot.sampleRate = sampleRate;
    slot.used = true;
    gSamples.push_back(slot);
    return (int)gSamples.size() - 1;
}

void ExpanseUnregisterSample(int sampleId) {
    if (sampleId >= 0 && sampleId < (int)gSamples.size()) {
        gSamples[sampleId].used = false;
        gSamples[sampleId].frames = NULL;
    }
}

TJBox_Value ExpanseMakeNumber(double value) {
    TJBox_Value v;
    v.type = kExpanseValueNumber;
    v.number = value;
    return v;
}

TJBox_Value ExpanseMakeString(const char *text) {
    TJBox_Value v;
    v.type = kExpanseValueString;
    v.string = text ? text : "";
    return v;
}

TJBox_Value ExpanseMakeSample(int sampleId) {
    TJBox_Value v;
    v.type = kExpanseValueSample;
    v.sampleId = sampleId;
    return v;
}

TJBox_SampleInfo JBox_GetSampleInfo(TJBox_Value sample) {
    TJBox_SampleInfo info;
    info.fChannels = 0;
    info.fFrameCount = 0;
    info.fResidentFrameCount = 0;
    info.fSampleRate = 44100;
    if (sample.sampleId >= 0 && sample.sampleId < (int)gSamples.size() && gSamples[sample.sampleId].used) {
        const ExpanseSampleSlot &slot = gSamples[sample.sampleId];
        info.fChannels = slot.channels;
        info.fFrameCount = slot.frameCount;
        info.fResidentFrameCount = slot.frameCount;
        info.fSampleRate = slot.sampleRate;
    }
    return info;
}

void JBox_GetSampleData(TJBox_Value sample, TJBox_AudioFramePos start, TJBox_AudioFramePos end, TJBox_AudioSample *out) {
    if (!out) {
        return;
    }
    TJBox_SampleInfo info = JBox_GetSampleInfo(sample);
    if (info.fFrameCount <= 0 || sample.sampleId < 0) {
        return;
    }
    const float *frames = gSamples[sample.sampleId].frames;
    int channels = info.fChannels > 0 ? info.fChannels : 1;
    if (start < 0) {
        start = 0;
    }
    if (end > info.fFrameCount) {
        end = info.fFrameCount;
    }
    int64_t n = end - start;
    for (int64_t i = 0; i < n; i++) {
        if (channels == 1) {
            out[i] = frames[start + i];
        } else {
            float sum = 0.0f;
            for (int c = 0; c < channels; c++) {
                sum += frames[(start + i) * channels + c];
            }
            out[i] = sum / (float)channels;
        }
    }
}
