// Host-agnostic replacements for the Reason Jukebox types and calls used by
// the Expanse DSP. This is Blamsoft code. It is not a Reason SDK file.
#pragma once

#include <stdint.h>
#include <stddef.h>

typedef float TJBox_Float32;
typedef double TJBox_Float64;
typedef float TJBox_AudioSample;
typedef int32_t TJBox_Int32;
typedef uint32_t TJBox_UInt32;
typedef uint8_t TJBox_UInt8;
typedef int32_t TJBox_Tag;
typedef int64_t TJBox_AudioFramePos;

enum {
    kExpanseValueNil = 0,
    kExpanseValueNumber = 1,
    kExpanseValueBoolean = 2,
    kExpanseValueString = 3,
    kExpanseValueSample = 4
};

struct TJBox_Value {
    int type;
    double number;
    int boolean;
    const char *string;
    int sampleId;

    TJBox_Value() : type(kExpanseValueNil), number(0.0), boolean(0), string(""), sampleId(-1) {}
};

struct TJBox_SampleInfo {
    TJBox_Int32 fChannels;
    TJBox_AudioFramePos fFrameCount;
    TJBox_AudioFramePos fResidentFrameCount;
    TJBox_Int32 fSampleRate;
};

#ifdef __cplusplus
extern "C" {
#endif

TJBox_Float64 JBox_GetNumber(TJBox_Value value);
int JBox_GetBoolean(TJBox_Value value);
TJBox_UInt32 JBox_GetStringLength(TJBox_Value value);
void JBox_GetSubstring(TJBox_Value value, TJBox_UInt32 start, TJBox_UInt32 length, char *out);
void JBox_FFTRealForward(TJBox_UInt32 order, TJBox_Float32 *data);
void JBox_FFTRealInverse(TJBox_UInt32 order, TJBox_Float32 *data);
TJBox_SampleInfo JBox_GetSampleInfo(TJBox_Value sample);
void JBox_GetSampleData(TJBox_Value sample, TJBox_AudioFramePos start, TJBox_AudioFramePos end, TJBox_AudioSample *out);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
// Sample registry used by the wavetable loader. sampleId is stored in TJBox_Value.
int ExpanseRegisterSample(const float *frames, int64_t frameCount, int channels, int sampleRate);
void ExpanseUnregisterSample(int sampleId);
TJBox_Value ExpanseMakeNumber(double value);
TJBox_Value ExpanseMakeString(const char *text);
TJBox_Value ExpanseMakeSample(int sampleId);
#endif
