// Reconstructed from ARM64 class metadata and method bodies in vizage.dylib.
#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface VZFace : NSObject
@property (nonatomic, strong) UIImage *fullImage;
@property (nonatomic, strong) NSString *identifier;
@property (nonatomic, strong) NSArray *featureVector;
- (instancetype)initWithFeatureVector:(NSArray *)vector fullSizeImage:(UIImage *)image;
- (NSDictionary *)dictionaryRepresentation;
+ (instancetype)faceFromDictionary:(NSDictionary *)dictionary;
@end
