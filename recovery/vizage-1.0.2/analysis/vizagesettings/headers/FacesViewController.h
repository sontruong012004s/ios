// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: PSViewController; import its header before using this declaration.
@interface FacesViewController : PSViewController
// encoding: v16@0:8; implementation: 0x60ed98
- (void)viewDidLoad;
// encoding: v20@0:8B16; implementation: 0x60f2f0
- (void)viewWillAppear:(BOOL)arg0;
// encoding: v16@0:8; implementation: 0x60f338
- (void)loadFaces;
// encoding: v16@0:8; implementation: 0x60f4b4
- (void)didEnrollFace;
// encoding: v24@0:8@16; implementation: 0x60f4b8
- (void)showAddFaceScreen:(id)arg0;
// encoding: q32@0:8@16q24; implementation: 0x60f5b8
- (long long)collectionView:(id)arg0 numberOfItemsInSection:(long long)arg1;
// encoding: @32@0:8@16@24; implementation: 0x60f5c8
- (id)collectionView:(id)arg0 cellForItemAtIndexPath:(id)arg1;
// encoding: v24@0:8@16; implementation: 0x60f680
- (void)deleteFace:(id)arg0;
// encoding: v24@0:8@16; implementation: 0x60f864
- (void)showRecogniseFace:(id)arg0;
// encoding: @16@0:8; implementation: 0x60f868
- (id)facesCollectionView;
// encoding: v24@0:8@16; implementation: 0x60f878
- (void)setFacesCollectionView:(id)arg0;
// encoding: v16@0:8; implementation: 0x60f88c
// Compiler-generated runtime method: .cxx_destruct; do not declare as an Objective-C selector.
@end
