// Behavioral reconstruction, intended for ARC. Not compiled or device validated.
#import "VZFace.h"

@implementation VZFace

- (instancetype)initWithFeatureVector:(NSArray *)vector fullSizeImage:(UIImage *)image {
    self = [super init];
    if (self != nil) {
        self.featureVector = vector;
        self.fullImage = image;
        self.identifier = [[NSUUID UUID] UUIDString];
    }
    return self;
}

- (NSDictionary *)dictionaryRepresentation {
    return @{
        @"identifier": self.identifier,
        @"featureVector": self.featureVector,
        @"fullImage": UIImageJPEGRepresentation(self.fullImage, 0.75)
    };
}

+ (instancetype)faceFromDictionary:(NSDictionary *)dictionary {
    VZFace *face = [VZFace new];
    face.identifier = [dictionary objectForKeyedSubscript:@"identifier"];
    face.featureVector = [dictionary objectForKeyedSubscript:@"featureVector"];
    face.fullImage = [UIImage imageWithData:[dictionary objectForKeyedSubscript:@"fullImage"]];
    return face;
}

// ARC synthesizes the six strong property accessors and .cxx_destruct.
@end
