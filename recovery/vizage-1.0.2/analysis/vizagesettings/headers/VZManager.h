// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZManager : NSObject
// encoding: v16@0:8; implementation: 0x612404
- (void)loadModelsIfNeeded;
// encoding: @24@0:8@16; implementation: 0x612534
- (id)extractFaceFromImage:(id)arg0;
// encoding: B32@0:8@16@24; implementation: 0x6125e0
- (BOOL)enrollFaceImage:(id)arg0 fullSizeImage:(id)arg1;
// encoding: B24@0:8@16; implementation: 0x6127ac
- (BOOL)enrollFace:(id)arg0;
// encoding: B16@0:8; implementation: 0x612990
- (BOOL)hasEnrolledFaces;
// encoding: @16@0:8; implementation: 0x6129e4
- (id)getEnrolledFaces;
// encoding: v24@0:8@16; implementation: 0x612bf8
- (void)deleteEnrolledFace:(id)arg0;
// encoding: B24@0:8@16; implementation: 0x612ef8
- (BOOL)isFaceRecognised:(id)arg0;
// encoding: @32@0:8@16^@24; implementation: 0x612f3c
- (id)getBestMatchForFace:(id)arg0 croppedFace:(id *)arg1;
// encoding: v16@0:8; implementation: 0x6131b8
- (void)activateRetinaFlash;
// encoding: v16@0:8; implementation: 0x613474
- (void)disableRetinaFlash;
// encoding: @28@0:8@16f24; implementation: 0x613688
- (id)resizeCIImage:(id)arg0 scale:(float)arg1;
// encoding: v24@0:8@?16; implementation: 0x613824
// Unresolved: authenticateFace: (block type requires a recovered signature)
// encoding: v24@0:8@?16; implementation: 0x6138f4
// Unresolved: authenticateFaceReturningImage: (block type requires a recovered signature)
// encoding: v16@0:8; implementation: 0x6139f4
- (void)startCamera;
// encoding: v16@0:8; implementation: 0x613a3c
- (void)stopCamera;
// encoding: v16@0:8; implementation: 0x613ae8
- (void)prepareCameraSession;
// encoding: v16@0:8; implementation: 0x613eb0
- (void)switchCamera;
// encoding: v40@0:8@16^{opaqueCMSampleBuffer=}24@32; implementation: 0x614210
- (void)captureOutput:(id)arg0 didOutputSampleBuffer:(struct opaqueCMSampleBuffer *)arg1 fromConnection:(id)arg2;
// encoding: B24@0:8@16; implementation: 0x614404
- (BOOL)isFaceReal:(id)arg0;
// encoding: v24@0:8^{opaqueCMSampleBuffer=}16; implementation: 0x6144c0
- (void)boostExposurePreviewIfRequired:(struct opaqueCMSampleBuffer *)arg0;
// encoding: B16@0:8; implementation: 0x614954
- (BOOL)hasLoadedModels;
// encoding: v20@0:8B16; implementation: 0x61495c
- (void)setHasLoadedModels:(BOOL)arg0;
// encoding: B16@0:8; implementation: 0x614964
- (BOOL)useAntiSpoofing;
// encoding: v20@0:8B16; implementation: 0x61496c
- (void)setUseAntiSpoofing:(BOOL)arg0;
// encoding: B16@0:8; implementation: 0x614974
- (BOOL)isAuthenticating;
// encoding: v20@0:8B16; implementation: 0x61497c
- (void)setIsAuthenticating:(BOOL)arg0;
// encoding: B16@0:8; implementation: 0x614984
- (BOOL)useFlash;
// encoding: v20@0:8B16; implementation: 0x61498c
- (void)setUseFlash:(BOOL)arg0;
// encoding: @16@0:8; implementation: 0x614994
- (id)session;
// encoding: v24@0:8@16; implementation: 0x61499c
- (void)setSession:(id)arg0;
// encoding: @16@0:8; implementation: 0x6149a8
- (id)flashView;
// encoding: v24@0:8@16; implementation: 0x6149b0
- (void)setFlashView:(id)arg0;
// encoding: @16@0:8; implementation: 0x6149bc
- (id)dataOutputQueue;
// encoding: v24@0:8@16; implementation: 0x6149c4
- (void)setDataOutputQueue:(id)arg0;
// encoding: @16@0:8; implementation: 0x6149d0
- (id)currentDevice;
// encoding: v24@0:8@16; implementation: 0x6149d8
- (void)setCurrentDevice:(id)arg0;
// encoding: @?16@0:8; implementation: 0x6149e4
// Unresolved: didProcessFrame (block type requires a recovered signature)
// encoding: v24@0:8@?16; implementation: 0x6149ec
// Unresolved: setDidProcessFrame: (block type requires a recovered signature)
// encoding: v16@0:8; implementation: 0x6149f4
// Compiler-generated runtime method: .cxx_destruct; do not declare as an Objective-C selector.
// encoding: @16@0:8; implementation: 0x612368
+ (id)sharedInstance;
@end
