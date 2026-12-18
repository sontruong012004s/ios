// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface CaptureDelegate : NSObject
// encoding: @16@0:8; implementation: 0x2675e8
- (id)init;
// encoding: v16@0:8; implementation: 0x267640
- (void)dealloc;
// encoding: v40@0:8@16^{opaqueCMSampleBuffer=}24@32; implementation: 0x2676b0
- (void)captureOutput:(id)arg0 didOutputSampleBuffer:(struct opaqueCMSampleBuffer *)arg1 fromConnection:(id)arg2;
// encoding: ^{_IplImage=iiiii[4c][4c]iiiii^{_IplROI}^{_IplImage}^v^{_IplTileInfo}i*i[4i][4i]*}16@0:8; implementation: 0x267708
- (struct _IplImage *)getOutput;
// encoding: i16@0:8; implementation: 0x267710
- (int)updateImage;
@end
