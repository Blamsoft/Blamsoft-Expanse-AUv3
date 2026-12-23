#import <CoreAudioKit/CoreAudioKit.h>
#import "ExpanseAudioUnit.h"

// Principal class for the macOS AUv3. auval instantiates the unit through this
// factory; a Swift class name without the module prefix fails with -50.
@interface ExpanseMacExtensionPrincipal : AUViewController <AUAudioUnitFactory>
@end

@implementation ExpanseMacExtensionPrincipal

- (AUAudioUnit *)createAudioUnitWithComponentDescription:(AudioComponentDescription)desc error:(NSError **)error {
    return [[ExpanseAudioUnit alloc] initWithComponentDescription:desc options:0 error:error];
}

@end
