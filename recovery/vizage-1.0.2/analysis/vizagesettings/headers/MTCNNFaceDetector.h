// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Objective-C++ required. Mat encoding and cv::Mat symbols identify OpenCV.
// Embedded binary build string: OpenCV 4.5.0-pre; exact source revision is unknown.
#include <opencv2/core/mat.hpp>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface MTCNNFaceDetector : NSObject
// encoding: v24@0:8@16; implementation: 0x61996c
+ (void)loadNeuralNetwork:(id)arg0;
// encoding: @24@0:8@16; implementation: 0x619a34
+ (id)fixNilCGimage:(id)arg0;
// encoding: {Mat=iiii****^{MatAllocator}^{UMatData}{MatSize=^i}{MatStep=^Q[2Q]}}24@0:8@16; implementation: 0x619b5c
+ (cv::Mat)convertImageToBGRMat:(id)arg0;
// encoding: @24@0:8@16; implementation: 0x619d34
+ (id)getCroppedFace:(id)arg0;
@end
