// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: CvAbstractCamera; import its header before using this declaration.
@interface CvPhotoCamera : CvAbstractCamera
// encoding: v24@0:8@16; implementation: 0x26b5c8
- (void)setDelegate:(id)arg0;
// encoding: @16@0:8; implementation: 0x26b5d8
- (id)delegate;
// encoding: v16@0:8; implementation: 0x26b5e8
- (void)takePicture;
// encoding: v16@0:8; implementation: 0x26b85c
- (void)stop;
// encoding: v16@0:8; implementation: 0x26b8b0
- (void)createStillImageOutput;
// encoding: v16@0:8; implementation: 0x26bb94
- (void)createCaptureOutput;
// encoding: v16@0:8; implementation: 0x26bba0
- (void)createCustomVideoPreview;
// encoding: @16@0:8; implementation: 0x26bba4
- (id)stillImageOutput;
// encoding: v24@0:8@16; implementation: 0x26bbb4
- (void)setStillImageOutput:(id)arg0;
@end
