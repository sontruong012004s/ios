// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: CvAbstractCamera; import its header before using this declaration.
@interface CvVideoCamera : CvAbstractCamera
// encoding: v24@0:8@16; implementation: 0x26bbc0
- (void)setDelegate:(id)arg0;
// encoding: @16@0:8; implementation: 0x26bbd0
- (id)delegate;
// encoding: @24@0:8@16; implementation: 0x26bbe0
- (id)initWithParentView:(id)arg0;
// encoding: v16@0:8; implementation: 0x26bc64
- (void)start;
// encoding: v16@0:8; implementation: 0x26bd8c
- (void)stop;
// encoding: v24@0:8q16; implementation: 0x26bef0
- (void)adjustLayoutToInterfaceOrientation:(long long)arg0;
// encoding: v16@0:8; implementation: 0x26c1ac
- (void)layoutPreviewLayer;
// encoding: v16@0:8; implementation: 0x26c40c
- (void)createVideoDataOutput;
// encoding: v16@0:8; implementation: 0x26c950
- (void)createVideoFileOutput;
// encoding: v16@0:8; implementation: 0x26cc48
- (void)createCaptureOutput;
// encoding: v16@0:8; implementation: 0x26cc9c
- (void)createCustomVideoPreview;
// encoding: ^{__CVBuffer=}24@0:8^{CGImage=}16; implementation: 0x26ccf4
- (struct __CVBuffer *)pixelBufferFromCGImage:(struct CGImage *)arg0;
// encoding: v40@0:8@16^{opaqueCMSampleBuffer=}24@32; implementation: 0x26cefc
- (void)captureOutput:(id)arg0 didOutputSampleBuffer:(struct opaqueCMSampleBuffer *)arg1 fromConnection:(id)arg2;
// encoding: v16@0:8; implementation: 0x26d66c
- (void)updateOrientation;
// encoding: v16@0:8; implementation: 0x26d740
- (void)saveVideo;
// encoding: @16@0:8; implementation: 0x26d794
- (id)videoFileURL;
// encoding: @16@0:8; implementation: 0x26d844
- (id)videoFileString;
// encoding: B16@0:8; implementation: 0x26d89c
- (BOOL)grayscaleMode;
// encoding: v20@0:8B16; implementation: 0x26d8ac
- (void)setGrayscaleMode:(BOOL)arg0;
// encoding: @16@0:8; implementation: 0x26d8bc
- (id)customPreviewLayer;
// encoding: v24@0:8@16; implementation: 0x26d8cc
- (void)setCustomPreviewLayer:(id)arg0;
// encoding: @16@0:8; implementation: 0x26d8d8
- (id)videoDataOutput;
// encoding: v24@0:8@16; implementation: 0x26d8e8
- (void)setVideoDataOutput:(id)arg0;
// encoding: B16@0:8; implementation: 0x26d8f4
- (BOOL)recordVideo;
// encoding: v20@0:8B16; implementation: 0x26d904
- (void)setRecordVideo:(BOOL)arg0;
// encoding: B16@0:8; implementation: 0x26d914
- (BOOL)rotateVideo;
// encoding: v20@0:8B16; implementation: 0x26d924
- (void)setRotateVideo:(BOOL)arg0;
// encoding: @16@0:8; implementation: 0x26d934
- (id)recordAssetWriterInput;
// encoding: v24@0:8@16; implementation: 0x26d944
- (void)setRecordAssetWriterInput:(id)arg0;
// encoding: @16@0:8; implementation: 0x26d950
- (id)recordPixelBufferAdaptor;
// encoding: v24@0:8@16; implementation: 0x26d960
- (void)setRecordPixelBufferAdaptor:(id)arg0;
// encoding: @16@0:8; implementation: 0x26d96c
- (id)recordAssetWriter;
// encoding: v24@0:8@16; implementation: 0x26d97c
- (void)setRecordAssetWriter:(id)arg0;
@end
