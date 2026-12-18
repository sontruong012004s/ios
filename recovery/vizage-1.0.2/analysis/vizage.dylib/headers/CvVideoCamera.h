// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: CvAbstractCamera; import its header before using this declaration.
@interface CvVideoCamera : CvAbstractCamera
// encoding: v24@0:8@16; implementation: 0x26be50
- (void)setDelegate:(id)arg0;
// encoding: @16@0:8; implementation: 0x26be60
- (id)delegate;
// encoding: @24@0:8@16; implementation: 0x26be70
- (id)initWithParentView:(id)arg0;
// encoding: v16@0:8; implementation: 0x26bef4
- (void)start;
// encoding: v16@0:8; implementation: 0x26c01c
- (void)stop;
// encoding: v24@0:8q16; implementation: 0x26c180
- (void)adjustLayoutToInterfaceOrientation:(long long)arg0;
// encoding: v16@0:8; implementation: 0x26c43c
- (void)layoutPreviewLayer;
// encoding: v16@0:8; implementation: 0x26c69c
- (void)createVideoDataOutput;
// encoding: v16@0:8; implementation: 0x26cbe0
- (void)createVideoFileOutput;
// encoding: v16@0:8; implementation: 0x26ced8
- (void)createCaptureOutput;
// encoding: v16@0:8; implementation: 0x26cf2c
- (void)createCustomVideoPreview;
// encoding: ^{__CVBuffer=}24@0:8^{CGImage=}16; implementation: 0x26cf84
- (struct __CVBuffer *)pixelBufferFromCGImage:(struct CGImage *)arg0;
// encoding: v40@0:8@16^{opaqueCMSampleBuffer=}24@32; implementation: 0x26d18c
- (void)captureOutput:(id)arg0 didOutputSampleBuffer:(struct opaqueCMSampleBuffer *)arg1 fromConnection:(id)arg2;
// encoding: v16@0:8; implementation: 0x26d8fc
- (void)updateOrientation;
// encoding: v16@0:8; implementation: 0x26d9d0
- (void)saveVideo;
// encoding: @16@0:8; implementation: 0x26da24
- (id)videoFileURL;
// encoding: @16@0:8; implementation: 0x26dad4
- (id)videoFileString;
// encoding: B16@0:8; implementation: 0x26db2c
- (BOOL)grayscaleMode;
// encoding: v20@0:8B16; implementation: 0x26db3c
- (void)setGrayscaleMode:(BOOL)arg0;
// encoding: @16@0:8; implementation: 0x26db4c
- (id)customPreviewLayer;
// encoding: v24@0:8@16; implementation: 0x26db5c
- (void)setCustomPreviewLayer:(id)arg0;
// encoding: @16@0:8; implementation: 0x26db68
- (id)videoDataOutput;
// encoding: v24@0:8@16; implementation: 0x26db78
- (void)setVideoDataOutput:(id)arg0;
// encoding: B16@0:8; implementation: 0x26db84
- (BOOL)recordVideo;
// encoding: v20@0:8B16; implementation: 0x26db94
- (void)setRecordVideo:(BOOL)arg0;
// encoding: B16@0:8; implementation: 0x26dba4
- (BOOL)rotateVideo;
// encoding: v20@0:8B16; implementation: 0x26dbb4
- (void)setRotateVideo:(BOOL)arg0;
// encoding: @16@0:8; implementation: 0x26dbc4
- (id)recordAssetWriterInput;
// encoding: v24@0:8@16; implementation: 0x26dbd4
- (void)setRecordAssetWriterInput:(id)arg0;
// encoding: @16@0:8; implementation: 0x26dbe0
- (id)recordPixelBufferAdaptor;
// encoding: v24@0:8@16; implementation: 0x26dbf0
- (void)setRecordPixelBufferAdaptor:(id)arg0;
// encoding: @16@0:8; implementation: 0x26dbfc
- (id)recordAssetWriter;
// encoding: v24@0:8@16; implementation: 0x26dc0c
- (void)setRecordAssetWriter:(id)arg0;
@end
