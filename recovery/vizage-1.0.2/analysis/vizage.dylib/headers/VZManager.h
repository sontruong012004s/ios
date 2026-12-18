// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZManager : NSObject
// encoding: v16@0:8; implementation: 0x64cecc
- (void)loadModelsIfNeeded;
// encoding: @24@0:8@16; implementation: 0x64cffc
- (id)extractFaceFromImage:(id)arg0;
// encoding: B32@0:8@16@24; implementation: 0x64d0a8
- (BOOL)enrollFaceImage:(id)arg0 fullSizeImage:(id)arg1;
// encoding: B24@0:8@16; implementation: 0x64d274
- (BOOL)enrollFace:(id)arg0;
// encoding: B16@0:8; implementation: 0x64d458
- (BOOL)hasEnrolledFaces;
// encoding: @16@0:8; implementation: 0x64d4ac
- (id)getEnrolledFaces;
// encoding: v24@0:8@16; implementation: 0x64d6c0
- (void)deleteEnrolledFace:(id)arg0;
// encoding: B24@0:8@16; implementation: 0x64d9b0
- (BOOL)isFaceRecognised:(id)arg0;
// encoding: @32@0:8@16^@24; implementation: 0x64d9f4
- (id)getBestMatchForFace:(id)arg0 croppedFace:(id *)arg1;
// encoding: v16@0:8; implementation: 0x64dc70
- (void)activateRetinaFlash;
// encoding: v16@0:8; implementation: 0x64df2c
- (void)disableRetinaFlash;
// encoding: @28@0:8@16f24; implementation: 0x64e140
- (id)resizeCIImage:(id)arg0 scale:(float)arg1;
// encoding: v24@0:8@?16; implementation: 0x64e2dc
// Unresolved: authenticateFace: (block type requires a recovered signature)
// encoding: v24@0:8@?16; implementation: 0x64e39c
// Unresolved: authenticateFaceReturningImage: (block type requires a recovered signature)
// encoding: v16@0:8; implementation: 0x64e49c
- (void)startCamera;
// encoding: v16@0:8; implementation: 0x64e4e4
- (void)stopCamera;
// encoding: v16@0:8; implementation: 0x64e590
- (void)prepareCameraSession;
// encoding: v16@0:8; implementation: 0x64e958
- (void)switchCamera;
// encoding: v40@0:8@16^{opaqueCMSampleBuffer=}24@32; implementation: 0x64ecb8
- (void)captureOutput:(id)arg0 didOutputSampleBuffer:(struct opaqueCMSampleBuffer *)arg1 fromConnection:(id)arg2;
// encoding: B24@0:8@16; implementation: 0x64eeac
- (BOOL)isFaceReal:(id)arg0;
// encoding: v24@0:8^{opaqueCMSampleBuffer=}16; implementation: 0x64ef68
- (void)boostExposurePreviewIfRequired:(struct opaqueCMSampleBuffer *)arg0;
// encoding: B16@0:8; implementation: 0x64f3fc
- (BOOL)hasLoadedModels;
// encoding: v20@0:8B16; implementation: 0x64f404
- (void)setHasLoadedModels:(BOOL)arg0;
// encoding: B16@0:8; implementation: 0x64f40c
- (BOOL)useAntiSpoofing;
// encoding: v20@0:8B16; implementation: 0x64f414
- (void)setUseAntiSpoofing:(BOOL)arg0;
// encoding: B16@0:8; implementation: 0x64f41c
- (BOOL)isAuthenticating;
// encoding: v20@0:8B16; implementation: 0x64f424
- (void)setIsAuthenticating:(BOOL)arg0;
// encoding: B16@0:8; implementation: 0x64f42c
- (BOOL)useFlash;
// encoding: v20@0:8B16; implementation: 0x64f434
- (void)setUseFlash:(BOOL)arg0;
// encoding: @16@0:8; implementation: 0x64f43c
- (id)session;
// encoding: v24@0:8@16; implementation: 0x64f444
- (void)setSession:(id)arg0;
// encoding: @16@0:8; implementation: 0x64f450
- (id)flashView;
// encoding: v24@0:8@16; implementation: 0x64f458
- (void)setFlashView:(id)arg0;
// encoding: @16@0:8; implementation: 0x64f464
- (id)dataOutputQueue;
// encoding: v24@0:8@16; implementation: 0x64f46c
- (void)setDataOutputQueue:(id)arg0;
// encoding: @16@0:8; implementation: 0x64f478
- (id)currentDevice;
// encoding: v24@0:8@16; implementation: 0x64f480
- (void)setCurrentDevice:(id)arg0;
// encoding: @?16@0:8; implementation: 0x64f48c
// Unresolved: didProcessFrame (block type requires a recovered signature)
// encoding: v24@0:8@?16; implementation: 0x64f494
// Unresolved: setDidProcessFrame: (block type requires a recovered signature)
// encoding: v16@0:8; implementation: 0x64f49c
// Compiler-generated runtime method: .cxx_destruct; do not declare as an Objective-C selector.
// encoding: @16@0:8; implementation: 0x64ce30
+ (id)sharedInstance;
@end
