// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Objective-C++ required. Mat encoding and cv::Mat symbols identify OpenCV.
// Embedded binary build string: OpenCV 4.5.0-pre; exact source revision is unknown.
#include <opencv2/core/mat.hpp>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface FaceNet : NSObject
// encoding: @24@0:8@16; implementation: 0x6155dc
+ (id)fixNilCGimage:(id)arg0;
// encoding: {Mat=iiii****^{MatAllocator}^{UMatData}{MatSize=^i}{MatStep=^Q[2Q]}}24@0:8@16; implementation: 0x615704
+ (cv::Mat)convertImageToBGRMat:(id)arg0;
// encoding: B32@0:8@16@24; implementation: 0x6158dc
+ (BOOL)doesFaceMatch:(id)arg0 withFace:(id)arg1;
// encoding: B32@0:8@16@24; implementation: 0x615b40
+ (BOOL)doesFaceMatch:(id)arg0 withVector:(id)arg1;
// encoding: @24@0:8@16; implementation: 0x615ec0
+ (id)extractFaceFeatureVector:(id)arg0;
// encoding: v24@0:8@16; implementation: 0x61609c
+ (void)loadNeuralNetwork:(id)arg0;
// encoding: @24@0:8@16; implementation: 0x616164
+ (id)convertImageToGray:(id)arg0;
// encoding: i24@0:8@16; implementation: 0x6162ec
+ (int)laplacian:(id)arg0;
@end
