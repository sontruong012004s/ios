// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: CvAbstractCamera; import its header before using this declaration.
@interface CvPhotoCamera : CvAbstractCamera
// encoding: v24@0:8@16; implementation: 0x26b858
- (void)setDelegate:(id)arg0;
// encoding: @16@0:8; implementation: 0x26b868
- (id)delegate;
// encoding: v16@0:8; implementation: 0x26b878
- (void)takePicture;
// encoding: v16@0:8; implementation: 0x26baec
- (void)stop;
// encoding: v16@0:8; implementation: 0x26bb40
- (void)createStillImageOutput;
// encoding: v16@0:8; implementation: 0x26be24
- (void)createCaptureOutput;
// encoding: v16@0:8; implementation: 0x26be30
- (void)createCustomVideoPreview;
// encoding: @16@0:8; implementation: 0x26be34
- (id)stillImageOutput;
// encoding: v24@0:8@16; implementation: 0x26be44
- (void)setStillImageOutput:(id)arg0;
@end
