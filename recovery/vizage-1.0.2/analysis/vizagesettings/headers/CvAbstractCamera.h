// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface CvAbstractCamera : NSObject
// encoding: @16@0:8; implementation: 0x269e38
- (id)init;
// encoding: @24@0:8@16; implementation: 0x269fcc
- (id)initWithParentView:(id)arg0;
// encoding: v16@0:8; implementation: 0x26a164
- (void)dealloc;
// encoding: v16@0:8; implementation: 0x26a1e8
- (void)start;
// encoding: v16@0:8; implementation: 0x26a290
- (void)pause;
// encoding: v16@0:8; implementation: 0x26a2b8
- (void)stop;
// encoding: v16@0:8; implementation: 0x26a50c
- (void)switchCameras;
// encoding: v24@0:8@16; implementation: 0x26a5b4
- (void)deviceOrientationDidChange:(id)arg0;
// encoding: v16@0:8; implementation: 0x26a624
- (void)createCaptureSession;
// encoding: v16@0:8; implementation: 0x26a744
- (void)createCaptureDevice;
// encoding: v16@0:8; implementation: 0x26a820
- (void)createVideoPreviewLayer;
// encoding: v24@0:8q16; implementation: 0x26aa38
- (void)setDesiredCameraPosition:(long long)arg0;
// encoding: v16@0:8; implementation: 0x26ad70
- (void)startCaptureSession;
// encoding: v16@0:8; implementation: 0x26ae34
- (void)createCaptureOutput;
// encoding: v16@0:8; implementation: 0x26ae80
- (void)createCustomVideoPreview;
// encoding: v16@0:8; implementation: 0x26aecc
- (void)updateOrientation;
// encoding: v16@0:8; implementation: 0x26aed0
- (void)updateSize;
// encoding: v16@0:8; implementation: 0x26b058
- (void)lockFocus;
// encoding: v16@0:8; implementation: 0x26b120
- (void)unlockFocus;
// encoding: v16@0:8; implementation: 0x26b1e8
- (void)lockExposure;
// encoding: v16@0:8; implementation: 0x26b2b0
- (void)unlockExposure;
// encoding: v16@0:8; implementation: 0x26b378
- (void)lockBalance;
// encoding: v16@0:8; implementation: 0x26b440
- (void)unlockBalance;
// encoding: i16@0:8; implementation: 0x26b508
- (int)imageWidth;
// encoding: v20@0:8i16; implementation: 0x26b510
- (void)setImageWidth:(int)arg0;
// encoding: i16@0:8; implementation: 0x26b518
- (int)imageHeight;
// encoding: v20@0:8i16; implementation: 0x26b520
- (void)setImageHeight:(int)arg0;
// encoding: i16@0:8; implementation: 0x26b528
- (int)defaultFPS;
// encoding: v20@0:8i16; implementation: 0x26b530
- (void)setDefaultFPS:(int)arg0;
// encoding: q16@0:8; implementation: 0x26b538
- (long long)defaultAVCaptureDevicePosition;
// encoding: v24@0:8q16; implementation: 0x26b540
- (void)setDefaultAVCaptureDevicePosition:(long long)arg0;
// encoding: q16@0:8; implementation: 0x26b548
- (long long)defaultAVCaptureVideoOrientation;
// encoding: v24@0:8q16; implementation: 0x26b550
- (void)setDefaultAVCaptureVideoOrientation:(long long)arg0;
// encoding: @16@0:8; implementation: 0x26b558
- (id)defaultAVCaptureSessionPreset;
// encoding: v24@0:8@16; implementation: 0x26b560
- (void)setDefaultAVCaptureSessionPreset:(id)arg0;
// encoding: @16@0:8; implementation: 0x26b568
- (id)captureSession;
// encoding: v24@0:8@16; implementation: 0x26b570
- (void)setCaptureSession:(id)arg0;
// encoding: @16@0:8; implementation: 0x26b578
- (id)captureVideoPreviewLayer;
// encoding: v24@0:8@16; implementation: 0x26b580
- (void)setCaptureVideoPreviewLayer:(id)arg0;
// encoding: @16@0:8; implementation: 0x26b588
- (id)videoCaptureConnection;
// encoding: v24@0:8@16; implementation: 0x26b590
- (void)setVideoCaptureConnection:(id)arg0;
// encoding: B16@0:8; implementation: 0x26b598
- (BOOL)running;
// encoding: B16@0:8; implementation: 0x26b5a0
- (BOOL)captureSessionLoaded;
// encoding: B16@0:8; implementation: 0x26b5a8
- (BOOL)useAVCaptureVideoPreviewLayer;
// encoding: v20@0:8B16; implementation: 0x26b5b0
- (void)setUseAVCaptureVideoPreviewLayer:(BOOL)arg0;
// encoding: @16@0:8; implementation: 0x26b5b8
- (id)parentView;
// encoding: v24@0:8@16; implementation: 0x26b5c0
- (void)setParentView:(id)arg0;
@end
