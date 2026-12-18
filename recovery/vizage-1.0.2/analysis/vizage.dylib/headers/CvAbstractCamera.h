// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface CvAbstractCamera : NSObject
// encoding: @16@0:8; implementation: 0x26a0c8
- (id)init;
// encoding: @24@0:8@16; implementation: 0x26a25c
- (id)initWithParentView:(id)arg0;
// encoding: v16@0:8; implementation: 0x26a3f4
- (void)dealloc;
// encoding: v16@0:8; implementation: 0x26a478
- (void)start;
// encoding: v16@0:8; implementation: 0x26a520
- (void)pause;
// encoding: v16@0:8; implementation: 0x26a548
- (void)stop;
// encoding: v16@0:8; implementation: 0x26a79c
- (void)switchCameras;
// encoding: v24@0:8@16; implementation: 0x26a844
- (void)deviceOrientationDidChange:(id)arg0;
// encoding: v16@0:8; implementation: 0x26a8b4
- (void)createCaptureSession;
// encoding: v16@0:8; implementation: 0x26a9d4
- (void)createCaptureDevice;
// encoding: v16@0:8; implementation: 0x26aab0
- (void)createVideoPreviewLayer;
// encoding: v24@0:8q16; implementation: 0x26acc8
- (void)setDesiredCameraPosition:(long long)arg0;
// encoding: v16@0:8; implementation: 0x26b000
- (void)startCaptureSession;
// encoding: v16@0:8; implementation: 0x26b0c4
- (void)createCaptureOutput;
// encoding: v16@0:8; implementation: 0x26b110
- (void)createCustomVideoPreview;
// encoding: v16@0:8; implementation: 0x26b15c
- (void)updateOrientation;
// encoding: v16@0:8; implementation: 0x26b160
- (void)updateSize;
// encoding: v16@0:8; implementation: 0x26b2e8
- (void)lockFocus;
// encoding: v16@0:8; implementation: 0x26b3b0
- (void)unlockFocus;
// encoding: v16@0:8; implementation: 0x26b478
- (void)lockExposure;
// encoding: v16@0:8; implementation: 0x26b540
- (void)unlockExposure;
// encoding: v16@0:8; implementation: 0x26b608
- (void)lockBalance;
// encoding: v16@0:8; implementation: 0x26b6d0
- (void)unlockBalance;
// encoding: i16@0:8; implementation: 0x26b798
- (int)imageWidth;
// encoding: v20@0:8i16; implementation: 0x26b7a0
- (void)setImageWidth:(int)arg0;
// encoding: i16@0:8; implementation: 0x26b7a8
- (int)imageHeight;
// encoding: v20@0:8i16; implementation: 0x26b7b0
- (void)setImageHeight:(int)arg0;
// encoding: i16@0:8; implementation: 0x26b7b8
- (int)defaultFPS;
// encoding: v20@0:8i16; implementation: 0x26b7c0
- (void)setDefaultFPS:(int)arg0;
// encoding: q16@0:8; implementation: 0x26b7c8
- (long long)defaultAVCaptureDevicePosition;
// encoding: v24@0:8q16; implementation: 0x26b7d0
- (void)setDefaultAVCaptureDevicePosition:(long long)arg0;
// encoding: q16@0:8; implementation: 0x26b7d8
- (long long)defaultAVCaptureVideoOrientation;
// encoding: v24@0:8q16; implementation: 0x26b7e0
- (void)setDefaultAVCaptureVideoOrientation:(long long)arg0;
// encoding: @16@0:8; implementation: 0x26b7e8
- (id)defaultAVCaptureSessionPreset;
// encoding: v24@0:8@16; implementation: 0x26b7f0
- (void)setDefaultAVCaptureSessionPreset:(id)arg0;
// encoding: @16@0:8; implementation: 0x26b7f8
- (id)captureSession;
// encoding: v24@0:8@16; implementation: 0x26b800
- (void)setCaptureSession:(id)arg0;
// encoding: @16@0:8; implementation: 0x26b808
- (id)captureVideoPreviewLayer;
// encoding: v24@0:8@16; implementation: 0x26b810
- (void)setCaptureVideoPreviewLayer:(id)arg0;
// encoding: @16@0:8; implementation: 0x26b818
- (id)videoCaptureConnection;
// encoding: v24@0:8@16; implementation: 0x26b820
- (void)setVideoCaptureConnection:(id)arg0;
// encoding: B16@0:8; implementation: 0x26b828
- (BOOL)running;
// encoding: B16@0:8; implementation: 0x26b830
- (BOOL)captureSessionLoaded;
// encoding: B16@0:8; implementation: 0x26b838
- (BOOL)useAVCaptureVideoPreviewLayer;
// encoding: v20@0:8B16; implementation: 0x26b840
- (void)setUseAVCaptureVideoPreviewLayer:(BOOL)arg0;
// encoding: @16@0:8; implementation: 0x26b848
- (id)parentView;
// encoding: v24@0:8@16; implementation: 0x26b850
- (void)setParentView:(id)arg0;
@end
