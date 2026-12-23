#import "ExpanseAudioUnit.h"

#include "ExpanseEngine.h"
#include "ExpanseParams.h"

#include <atomic>
#include <vector>

static const AudioUnitParameterID kParamBase = 1000;

@interface ExpanseAudioUnit ()
@property (nonatomic, readwrite) AUParameterTree *parameterTree;
@end

@implementation ExpanseAudioUnit {
    ExpanseEngine *_engine;
    AUAudioUnitBus *_outputBus;
    AUAudioUnitBusArray *_outputBusArray;
    std::atomic<bool> _restoring;
    NSArray<AUAudioUnitPreset *> *_factoryPresets;
    AUAudioUnitPreset *_currentPreset;
}

- (instancetype)initWithComponentDescription:(AudioComponentDescription)componentDescription
                                     options:(AudioComponentInstantiationOptions)options
                                       error:(NSError **)outError {
    self = [super initWithComponentDescription:componentDescription options:options error:outError];
    if (!self) {
        return nil;
    }
    _engine = new ExpanseEngine();
    _restoring.store(false);
    [self loadBundledResources];
    _engine->prepare(44100.0, 4096);

    AVAudioFormat *format = [[AVAudioFormat alloc] initStandardFormatWithSampleRate:44100.0 channels:2];
    _outputBus = [[AUAudioUnitBus alloc] initWithFormat:format error:nil];
    _outputBus.maximumChannelCount = 2;
    _outputBusArray = [[AUAudioUnitBusArray alloc] initWithAudioUnit:self busType:AUAudioUnitBusTypeOutput busses:@[_outputBus]];

    [self buildParameterTree];
    self.maximumFramesToRender = 4096;
    return self;
}

- (void)dealloc {
    delete _engine;
}

- (AUAudioUnitBusArray *)outputBusses {
    return _outputBusArray;
}

- (AUAudioUnitBusArray *)inputBusses {
    return [[AUAudioUnitBusArray alloc] initWithAudioUnit:self busType:AUAudioUnitBusTypeInput busses:@[]];
}

- (BOOL)allocateRenderResourcesAndReturnError:(NSError **)outError {
    if (![super allocateRenderResourcesAndReturnError:outError]) {
        return NO;
    }
    double rate = self.outputBusses[0].format.sampleRate;
    _engine->prepare(rate, (int)self.maximumFramesToRender);
    return YES;
}

- (void)deallocateRenderResources {
    [super deallocateRenderResources];
}

- (NSTimeInterval)latency {
    return _engine->latencySeconds();
}

- (void)buildParameterTree {
    NSMutableArray<AUParameter *> *params = [NSMutableArray array];
    for (int i = 0; i < kExpanseDocumentPropertyCount; i++) {
        const ExpanseParamInfo &info = kExpanseDocumentProperties[i];
        if (info.kind == kExpanseParamString) {
            continue;
        }
        AudioUnitParameterUnit unit = kAudioUnitParameterUnit_Generic;
        float minV = 0.0f;
        float maxV = 1.0f;
        if (info.kind == kExpanseParamBoolean) {
            unit = kAudioUnitParameterUnit_Boolean;
            maxV = 1.0f;
        } else if (info.steps > 1) {
            unit = kAudioUnitParameterUnit_Indexed;
            maxV = (float)(info.steps - 1);
        }
        AUParameter *parameter = [AUParameterTree createParameterWithIdentifier:[NSString stringWithUTF8String:info.identifier]
                                                                         name:[NSString stringWithUTF8String:info.uiName]
                                                                      address:kParamBase + (AUParameterAddress)i
                                                                          min:minV
                                                                          max:maxV
                                                                         unit:unit
                                                                     unitName:nil
                                                                        flags:kAudioUnitParameterFlag_IsReadable | kAudioUnitParameterFlag_IsWritable
                                                                 valueStrings:nil
                                                          dependentParameters:nil];
        parameter.value = info.defaultValue;
        [params addObject:parameter];
    }
    self.parameterTree = [AUParameterTree createTreeWithChildren:params];
    ExpanseEngine *engine = _engine;
    std::atomic<bool> *restoring = &_restoring;
    self.parameterTree.implementorValueObserver = ^(AUParameter *param, AUValue value) {
        if (restoring->load()) {
            return;
        }
        engine->setParameter(param.identifier.UTF8String, value);
    };
    self.parameterTree.implementorValueProvider = ^AUValue(AUParameter *param) {
        return engine->parameter(param.identifier.UTF8String);
    };
}

- (NSDictionary<NSString *, id> *)fullState {
    return [self documentState];
}

- (void)setFullState:(NSDictionary<NSString *, id> *)fullState {
    [self restoreDocumentState:fullState];
}

- (NSDictionary<NSString *, id> *)fullStateForDocument {
    return [self documentState];
}

- (void)setFullStateForDocument:(NSDictionary<NSString *, id> *)fullStateForDocument {
    [self restoreDocumentState:fullStateForDocument];
}

- (NSDictionary<NSString *, id> *)documentState {
    ExpanseStateBlob blob;
    _engine->saveState(blob);
    NSMutableDictionary *parameters = [NSMutableDictionary dictionary];
    for (const auto &item : blob.numbers) {
        parameters[[NSString stringWithUTF8String:item.first.c_str()]] = @(item.second);
    }
    NSMutableDictionary *strings = [NSMutableDictionary dictionary];
    for (const auto &item : blob.strings) {
        strings[[NSString stringWithUTF8String:item.first.c_str()]] = [NSString stringWithUTF8String:item.second.c_str()];
    }
    NSMutableDictionary *state = [[super fullState] mutableCopy] ?: [NSMutableDictionary dictionary];
    state[@"expanse.parameters"] = parameters;
    state[@"expanse.strings"] = strings;
    state[@"expanse.preset"] = @(blob.presetNumber);
    state[@"expanse.stateVersion"] = @(blob.stateVersion);
    return state;
}

- (void)restoreDocumentState:(NSDictionary<NSString *, id> *)state {
    if (!state) {
        return;
    }
    _restoring.store(true);
    ExpanseStateBlob blob;
    blob.stateVersion = [state[@"expanse.stateVersion"] intValue] ?: 1;
    blob.presetNumber = [state[@"expanse.preset"] intValue];
    NSDictionary *parameters = state[@"expanse.parameters"];
    NSDictionary *strings = state[@"expanse.strings"];
    if ([parameters isKindOfClass:[NSDictionary class]]) {
        for (NSString *key in parameters) {
            blob.numbers.push_back({std::string(key.UTF8String), [parameters[key] floatValue]});
        }
    }
    if ([strings isKindOfClass:[NSDictionary class]]) {
        for (NSString *key in strings) {
            NSString *value = strings[key];
            blob.strings.push_back({std::string(key.UTF8String), std::string(value.UTF8String ?: "")});
        }
    }
    _engine->loadState(blob);
    // Restore AUParameter values by identifier. Do not write param.value back into the kernel.
    for (AUParameter *parameter in self.parameterTree.allParameters) {
        NSNumber *number = parameters[parameter.identifier];
        if (number) {
            parameter.value = number.floatValue;
        }
    }
    _restoring.store(false);
}

- (NSArray<AUAudioUnitPreset *> *)factoryPresets {
    if (_factoryPresets) {
        return _factoryPresets;
    }
    NSMutableArray *presets = [NSMutableArray array];
    int count = _engine->factoryPresetCount();
    for (int i = 0; i < count; i++) {
        AUAudioUnitPreset *preset = [[AUAudioUnitPreset alloc] init];
        preset.number = i;
        preset.name = [NSString stringWithUTF8String:_engine->factoryPresetName(i)];
        [presets addObject:preset];
    }
    _factoryPresets = [presets copy];
    return _factoryPresets;
}

- (AUAudioUnitPreset *)currentPreset {
    return _currentPreset;
}

- (void)setCurrentPreset:(AUAudioUnitPreset *)currentPreset {
    if (_restoring.load()) {
        _currentPreset = currentPreset;
        return;
    }
    if (currentPreset && _currentPreset && currentPreset.number == _currentPreset.number) {
        return;
    }
    _currentPreset = currentPreset;
    if (currentPreset && currentPreset.number >= 0) {
        _engine->loadPreset((int)currentPreset.number);
        for (AUParameter *parameter in self.parameterTree.allParameters) {
            parameter.value = _engine->parameter(parameter.identifier.UTF8String);
        }
    }
}

- (AUInternalRenderBlock)internalRenderBlock {
    ExpanseEngine *engine = _engine;
    AUHostMusicalContextBlock musicalContext = self.musicalContextBlock;
    return ^AUAudioUnitStatus(AudioUnitRenderActionFlags *actionFlags,
                              const AudioTimeStamp *timestamp,
                              AVAudioFrameCount frameCount,
                              NSInteger outputBusNumber,
                              AudioBufferList *outputData,
                              const AURenderEvent *realtimeEventListHead,
                              AURenderPullInputBlock pullInputBlock) {
        (void)actionFlags;
        (void)timestamp;
        (void)outputBusNumber;
        (void)pullInputBlock;
        if (musicalContext) {
            double tempo = 120.0;
            double beat = 0.0;
            musicalContext(&tempo, NULL, NULL, &beat, NULL, NULL);
            engine->setTransport(tempo, beat, true);
        }
        if (frameCount > engineMaxFrames(engine)) {
            return kAudioUnitErr_TooManyFramesToProcess;
        }
        const AURenderEvent *event = realtimeEventListHead;
        while (event) {
            int offset = (int)event->head.eventSampleTime;
            if (offset < 0) offset = 0;
            switch (event->head.eventType) {
                case AURenderEventParameter:
                case AURenderEventParameterRamp: {
                    AUParameter *parameter = nil;
                    // Parameter events carry address; map back through the tree on the audio thread is not ideal,
                    // so identifiers are recovered from address = base + document index.
                    NSInteger index = (NSInteger)event->parameter.parameterAddress - (NSInteger)kParamBase;
                    if (index >= 0 && index < kExpanseDocumentPropertyCount) {
                        engine->setParameterAt(offset, kExpanseDocumentProperties[index].identifier, event->parameter.value);
                    }
                    (void)parameter;
                    break;
                }
                case AURenderEventMIDI: {
                    const uint8_t *midi = event->MIDI.data;
                    uint8_t status = midi[0] & 0xF0;
                    if (status == 0x90 && midi[2] > 0) {
                        engine->noteOn(offset, midi[1], midi[2]);
                    } else if (status == 0x80 || (status == 0x90 && midi[2] == 0)) {
                        engine->noteOff(offset, midi[1], midi[2]);
                    } else if (status == 0xB0) {
                        engine->midiCC(offset, midi[1], midi[2] / 127.0f);
                    } else if (status == 0xD0) {
                        engine->midiControl(offset, kExpanseMidiAftertouch, midi[1] / 127.0f);
                    } else if (status == 0xE0) {
                        int bend = ((int)midi[2] << 7) | midi[1];
                        engine->midiControl(offset, kExpanseMidiPitchBend, bend / 16383.0f);
                    }
                    break;
                }
                default:
                    break;
            }
            event = event->head.next;
        }

        float *left = (float *)outputData->mBuffers[0].mData;
        float *right = outputData->mNumberBuffers > 1 ? (float *)outputData->mBuffers[1].mData : left;
        if (!left) {
            return noErr;
        }
        engine->render(left, right, (int)frameCount);
        return noErr;
    };
}

static int engineMaxFrames(ExpanseEngine *engine) {
    (void)engine;
    return 4096;
}

- (BOOL)canProcessInPlace {
    return YES;
}

static NSString *resourceDirectory(NSString *leaf) {
    NSBundle *bundle = [NSBundle bundleForClass:[ExpanseAudioUnit class]];
    NSString *nested = [bundle pathForResource:leaf ofType:nil inDirectory:@"Resources"];
    if (nested.length) {
        return nested;
    }
    NSString *flat = [bundle pathForResource:leaf ofType:nil];
    if (flat.length) {
        return flat;
    }
    NSString *beside = [[bundle bundlePath] stringByAppendingPathComponent:[@"Resources" stringByAppendingPathComponent:leaf]];
    if ([[NSFileManager defaultManager] fileExistsAtPath:beside]) {
        return beside;
    }
    return nil;
}

- (BOOL)loadBundledResources {
    NSString *wavetables = resourceDirectory(@"Wavetables");
    NSString *presets = resourceDirectory(@"Presets");
    return _engine->loadResources(wavetables.fileSystemRepresentation, presets.fileSystemRepresentation);
}

- (NSInteger)factoryPresetCount {
    return _engine->factoryPresetCount();
}

- (NSString *)factoryPresetNameAtIndex:(NSInteger)index {
    return [NSString stringWithUTF8String:_engine->factoryPresetName((int)index)];
}

- (NSString *)factoryPresetCategoryAtIndex:(NSInteger)index {
    return [NSString stringWithUTF8String:_engine->factoryPresetCategory((int)index)];
}

- (NSInteger)currentFactoryPresetIndex {
    return _engine->currentPreset();
}

- (void)selectFactoryPresetAtIndex:(NSInteger)index {
    AUAudioUnitPreset *preset = nil;
    for (AUAudioUnitPreset *candidate in self.factoryPresets) {
        if (candidate.number == index) {
            preset = candidate;
            break;
        }
    }
    if (preset) {
        self.currentPreset = preset;
    }
}

- (NSString *)wavetableNameForOscillator:(NSInteger)oscillator {
    return [NSString stringWithUTF8String:_engine->oscillatorWavetableName((int)oscillator)];
}

- (NSInteger)copyOscillatorFrame:(NSInteger)oscillator samples:(float *)samples count:(NSInteger)count {
    return _engine->copyOscillatorFrame((int)oscillator, samples, (int)count);
}

- (BOOL)factoryWavetablesLoaded {
    return _engine->factoryWavetablesLoaded();
}

@end
