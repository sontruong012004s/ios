// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: UIViewController; import its header before using this declaration.
@interface AddFaceViewController : UIViewController
// encoding: @24@0:8@16; implementation: 0x610304
- (id)initWithDelegate:(id)arg0;
// encoding: v16@0:8; implementation: 0x610384
- (void)viewDidLoad;
// encoding: v20@0:8B16; implementation: 0x6112ec
- (void)viewWillAppear:(BOOL)arg0;
// encoding: v20@0:8B16; implementation: 0x6113e4
- (void)viewDidDisappear:(BOOL)arg0;
// encoding: v16@0:8; implementation: 0x611474
- (void)configureSession;
// encoding: v40@0:8@16^{opaqueCMSampleBuffer=}24@32; implementation: 0x611970
- (void)captureOutput:(id)arg0 didOutputSampleBuffer:(struct opaqueCMSampleBuffer *)arg1 fromConnection:(id)arg2;
// encoding: v48@0:8@16@24@32@?40; implementation: 0x611dd4
// Callback forwarded unchanged to UIAlertAction actionWithTitle:style:handler:.
- (void)showAlertWithTitle:(id)title message:(id)message cancelText:(id)cancelText cb:(void (^)(UIAlertAction *))callback;
// encoding: v24@0:8@16; implementation: 0x612028
- (void)dismiss:(id)arg0;
// encoding: v24@0:8@16; implementation: 0x612034
- (void)saveFace:(id)arg0;
// encoding: @16@0:8; implementation: 0x612148
- (id)session;
// encoding: v24@0:8@16; implementation: 0x612158
- (void)setSession:(id)arg0;
// encoding: @16@0:8; implementation: 0x61216c
- (id)sessionQueue;
// encoding: v24@0:8@16; implementation: 0x61217c
- (void)setSessionQueue:(id)arg0;
// encoding: @16@0:8; implementation: 0x612190
- (id)previewView;
// encoding: v24@0:8@16; implementation: 0x6121a0
- (void)setPreviewView:(id)arg0;
// encoding: @16@0:8; implementation: 0x6121b4
- (id)captionLabel;
// encoding: v24@0:8@16; implementation: 0x6121c4
- (void)setCaptionLabel:(id)arg0;
// encoding: @16@0:8; implementation: 0x6121d8
- (id)saveButton;
// encoding: v24@0:8@16; implementation: 0x6121e8
- (void)setSaveButton:(id)arg0;
// encoding: v16@0:8; implementation: 0x6121fc
// Compiler-generated runtime method: .cxx_destruct; do not declare as an Objective-C selector.
@end
