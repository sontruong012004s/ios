// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZFace : NSObject
// encoding: @32@0:8@16@24; implementation: 0x61c79c
- (id)initWithFeatureVector:(id)arg0 fullSizeImage:(id)arg1;
// encoding: @16@0:8; implementation: 0x61c880
- (id)dictionaryRepresentation;
// encoding: @16@0:8; implementation: 0x61caa8
- (id)fullImage;
// encoding: v24@0:8@16; implementation: 0x61cab0
- (void)setFullImage:(id)arg0;
// encoding: @16@0:8; implementation: 0x61cabc
- (id)identifier;
// encoding: v24@0:8@16; implementation: 0x61cac4
- (void)setIdentifier:(id)arg0;
// encoding: @16@0:8; implementation: 0x61cad0
- (id)featureVector;
// encoding: v24@0:8@16; implementation: 0x61cad8
- (void)setFeatureVector:(id)arg0;
// encoding: v16@0:8; implementation: 0x61cae4
// Compiler-generated runtime method: .cxx_destruct; do not declare as an Objective-C selector.
// encoding: @24@0:8@16; implementation: 0x61c9a4
+ (id)faceFromDictionary:(id)arg0;
@end
