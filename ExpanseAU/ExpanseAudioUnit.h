#pragma once

#import <AudioToolbox/AudioToolbox.h>
#import <AVFoundation/AVFoundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface ExpanseAudioUnit : AUAudioUnit
- (BOOL)loadBundledResources;
- (NSInteger)factoryPresetCount;
- (NSString *)factoryPresetNameAtIndex:(NSInteger)index;
- (NSString *)factoryPresetCategoryAtIndex:(NSInteger)index;
- (NSInteger)currentFactoryPresetIndex;
- (void)selectFactoryPresetAtIndex:(NSInteger)index;
- (NSString *)wavetableNameForOscillator:(NSInteger)oscillator;
- (NSInteger)copyOscillatorFrame:(NSInteger)oscillator samples:(float *)samples count:(NSInteger)count;
- (BOOL)factoryWavetablesLoaded;
@end

NS_ASSUME_NONNULL_END
