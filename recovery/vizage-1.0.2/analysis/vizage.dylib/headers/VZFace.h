// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZFace : NSObject
// encoding: @32@0:8@16@24; implementation: 0x657244
- (id)initWithFeatureVector:(id)arg0 fullSizeImage:(id)arg1;
// encoding: @16@0:8; implementation: 0x657328
- (id)dictionaryRepresentation;
// encoding: @16@0:8; implementation: 0x657550
- (id)fullImage;
// encoding: v24@0:8@16; implementation: 0x657558
- (void)setFullImage:(id)arg0;
// encoding: @16@0:8; implementation: 0x657564
- (id)identifier;
// encoding: v24@0:8@16; implementation: 0x65756c
- (void)setIdentifier:(id)arg0;
// encoding: @16@0:8; implementation: 0x657578
- (id)featureVector;
// encoding: v24@0:8@16; implementation: 0x657580
- (void)setFeatureVector:(id)arg0;
// encoding: v16@0:8; implementation: 0x65758c
// Compiler-generated runtime method: .cxx_destruct; do not declare as an Objective-C selector.
// encoding: @24@0:8@16; implementation: 0x65744c
+ (id)faceFromDictionary:(id)arg0;
@end
