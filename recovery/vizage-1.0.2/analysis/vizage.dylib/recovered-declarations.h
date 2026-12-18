// Recovered metadata declarations; method bodies and exact C types are not recovered.
// Raw Objective-C type encodings accompany each selector. These declarations are for analysis.

// Class: CaptureDelegate
// ivar newFrame: i offset=8 size=4
// ivar mCurrentImageBuffer: ^{__CVBuffer=} offset=16 size=8
// ivar imagedata: * offset=24 size=8
// ivar image: ^{_IplImage=iiiii[4c][4c]iiiii^{_IplROI}^{_IplImage}^v^{_IplTileInfo}i*i[4i][4i]*} offset=32 size=8
// ivar bgr_imagedata: * offset=40 size=8
// ivar bgr_image: ^{_IplImage=iiiii[4c][4c]iiiii^{_IplROI}^{_IplImage}^v^{_IplTileInfo}i*i[4i][4i]*} offset=48 size=8
// ivar bgr_image_r90: ^{_IplImage=iiiii[4c][4c]iiiii^{_IplROI}^{_IplImage}^v^{_IplTileInfo}i*i[4i][4i]*} offset=56 size=8
// ivar currSize: Q offset=64 size=8
// property hash: TQ,R
// property superclass: T#,R
// property description: T@"NSString",R,C
// property debugDescription: T@"NSString",R,C
// - init | @16@0:8 | 0x267878
// - dealloc | v16@0:8 | 0x2678d0
// - captureOutput:didOutputSampleBuffer:fromConnection: | v40@0:8@16^{opaqueCMSampleBuffer=}24@32 | 0x267940
// - getOutput | ^{_IplImage=iiiii[4c][4c]iiiii^{_IplROI}^{_IplImage}^v^{_IplTileInfo}i*i[4i][4i]*}16@0:8 | 0x267998
// - updateImage | i16@0:8 | 0x2679a0

// Class: CvAbstractCamera
// ivar currentDeviceOrientation: q offset=8 size=8
// ivar cameraAvailable: B offset=16 size=1
// ivar running: B offset=17 size=1
// ivar captureSessionLoaded: B offset=18 size=1
// ivar useAVCaptureVideoPreviewLayer: B offset=19 size=1
// ivar imageWidth: i offset=20 size=4
// ivar imageHeight: i offset=24 size=4
// ivar defaultFPS: i offset=28 size=4
// ivar defaultAVCaptureDevicePosition: q offset=32 size=8
// ivar defaultAVCaptureVideoOrientation: q offset=40 size=8
// ivar defaultAVCaptureSessionPreset: @"NSString" offset=48 size=8
// ivar captureSession: @"AVCaptureSession" offset=56 size=8
// ivar captureVideoPreviewLayer: @"AVCaptureVideoPreviewLayer" offset=64 size=8
// ivar videoCaptureConnection: @"AVCaptureConnection" offset=72 size=8
// ivar parentView: @"UIView" offset=80 size=8
// property captureVideoPreviewLayer: T@"AVCaptureVideoPreviewLayer",&,N,VcaptureVideoPreviewLayer
// property captureSession: T@"AVCaptureSession",&,N,VcaptureSession
// property videoCaptureConnection: T@"AVCaptureConnection",&,N,VvideoCaptureConnection
// property running: TB,R,N,Vrunning
// property captureSessionLoaded: TB,R,N,VcaptureSessionLoaded
// property defaultFPS: Ti,N,VdefaultFPS
// property defaultAVCaptureDevicePosition: Tq,N,VdefaultAVCaptureDevicePosition
// property defaultAVCaptureVideoOrientation: Tq,N,VdefaultAVCaptureVideoOrientation
// property useAVCaptureVideoPreviewLayer: TB,N,VuseAVCaptureVideoPreviewLayer
// property defaultAVCaptureSessionPreset: T@"NSString",&,N,VdefaultAVCaptureSessionPreset
// property imageWidth: Ti,N,VimageWidth
// property imageHeight: Ti,N,VimageHeight
// property parentView: T@"UIView",&,N,VparentView
// - init | @16@0:8 | 0x26a0c8
// - initWithParentView: | @24@0:8@16 | 0x26a25c
// - dealloc | v16@0:8 | 0x26a3f4
// - start | v16@0:8 | 0x26a478
// - pause | v16@0:8 | 0x26a520
// - stop | v16@0:8 | 0x26a548
// - switchCameras | v16@0:8 | 0x26a79c
// - deviceOrientationDidChange: | v24@0:8@16 | 0x26a844
// - createCaptureSession | v16@0:8 | 0x26a8b4
// - createCaptureDevice | v16@0:8 | 0x26a9d4
// - createVideoPreviewLayer | v16@0:8 | 0x26aab0
// - setDesiredCameraPosition: | v24@0:8q16 | 0x26acc8
// - startCaptureSession | v16@0:8 | 0x26b000
// - createCaptureOutput | v16@0:8 | 0x26b0c4
// - createCustomVideoPreview | v16@0:8 | 0x26b110
// - updateOrientation | v16@0:8 | 0x26b15c
// - updateSize | v16@0:8 | 0x26b160
// - lockFocus | v16@0:8 | 0x26b2e8
// - unlockFocus | v16@0:8 | 0x26b3b0
// - lockExposure | v16@0:8 | 0x26b478
// - unlockExposure | v16@0:8 | 0x26b540
// - lockBalance | v16@0:8 | 0x26b608
// - unlockBalance | v16@0:8 | 0x26b6d0
// - imageWidth | i16@0:8 | 0x26b798
// - setImageWidth: | v20@0:8i16 | 0x26b7a0
// - imageHeight | i16@0:8 | 0x26b7a8
// - setImageHeight: | v20@0:8i16 | 0x26b7b0
// - defaultFPS | i16@0:8 | 0x26b7b8
// - setDefaultFPS: | v20@0:8i16 | 0x26b7c0
// - defaultAVCaptureDevicePosition | q16@0:8 | 0x26b7c8
// - setDefaultAVCaptureDevicePosition: | v24@0:8q16 | 0x26b7d0
// - defaultAVCaptureVideoOrientation | q16@0:8 | 0x26b7d8
// - setDefaultAVCaptureVideoOrientation: | v24@0:8q16 | 0x26b7e0
// - defaultAVCaptureSessionPreset | @16@0:8 | 0x26b7e8
// - setDefaultAVCaptureSessionPreset: | v24@0:8@16 | 0x26b7f0
// - captureSession | @16@0:8 | 0x26b7f8
// - setCaptureSession: | v24@0:8@16 | 0x26b800
// - captureVideoPreviewLayer | @16@0:8 | 0x26b808
// - setCaptureVideoPreviewLayer: | v24@0:8@16 | 0x26b810
// - videoCaptureConnection | @16@0:8 | 0x26b818
// - setVideoCaptureConnection: | v24@0:8@16 | 0x26b820
// - running | B16@0:8 | 0x26b828
// - captureSessionLoaded | B16@0:8 | 0x26b830
// - useAVCaptureVideoPreviewLayer | B16@0:8 | 0x26b838
// - setUseAVCaptureVideoPreviewLayer: | v20@0:8B16 | 0x26b840
// - parentView | @16@0:8 | 0x26b848
// - setParentView: | v24@0:8@16 | 0x26b850

// Class: CvPhotoCamera
// ivar stillImageOutput: @"AVCaptureStillImageOutput" offset=24 size=8
// ivar _delegate: @"<CvPhotoCameraDelegate>" offset=32 size=8
// property stillImageOutput: T@"AVCaptureStillImageOutput",&,N,VstillImageOutput
// property delegate: T@"<CvPhotoCameraDelegate>",W,N
// - setDelegate: | v24@0:8@16 | 0x26b858
// - delegate | @16@0:8 | 0x26b868
// - takePicture | v16@0:8 | 0x26b878
// - stop | v16@0:8 | 0x26baec
// - createStillImageOutput | v16@0:8 | 0x26bb40
// - createCaptureOutput | v16@0:8 | 0x26be24
// - createCustomVideoPreview | v16@0:8 | 0x26be30
// - stillImageOutput | @16@0:8 | 0x26be34
// - setStillImageOutput: | v24@0:8@16 | 0x26be44

// Class: CvVideoCamera
// ivar videoDataOutput: @"AVCaptureVideoDataOutput" offset=24 size=8
// ivar videoDataOutputQueue: @"NSObject<OS_dispatch_queue>" offset=32 size=8
// ivar customPreviewLayer: @"CALayer" offset=40 size=8
// ivar lastSampleTime: {?="value"q"timescale"i"flags"I"epoch"q} offset=48 size=24
// ivar recordingCountDown: i offset=72 size=4
// ivar _delegate: @"<CvVideoCameraDelegate>" offset=80 size=8
// ivar grayscaleMode: B offset=88 size=1
// ivar recordVideo: B offset=89 size=1
// ivar rotateVideo: B offset=90 size=1
// ivar recordAssetWriterInput: @"AVAssetWriterInput" offset=96 size=8
// ivar recordPixelBufferAdaptor: @"AVAssetWriterInputPixelBufferAdaptor" offset=104 size=8
// ivar recordAssetWriter: @"AVAssetWriter" offset=112 size=8
// property customPreviewLayer: T@"CALayer",&,N,VcustomPreviewLayer
// property videoDataOutput: T@"AVCaptureVideoDataOutput",&,N,VvideoDataOutput
// property delegate: T@"<CvVideoCameraDelegate>",W,N
// property grayscaleMode: TB,N,VgrayscaleMode
// property recordVideo: TB,N,VrecordVideo
// property rotateVideo: TB,N,VrotateVideo
// property recordAssetWriterInput: T@"AVAssetWriterInput",&,N,VrecordAssetWriterInput
// property recordPixelBufferAdaptor: T@"AVAssetWriterInputPixelBufferAdaptor",&,N,VrecordPixelBufferAdaptor
// property recordAssetWriter: T@"AVAssetWriter",&,N,VrecordAssetWriter
// property hash: TQ,R
// property superclass: T#,R
// property description: T@"NSString",R,C
// property debugDescription: T@"NSString",R,C
// - setDelegate: | v24@0:8@16 | 0x26be50
// - delegate | @16@0:8 | 0x26be60
// - initWithParentView: | @24@0:8@16 | 0x26be70
// - start | v16@0:8 | 0x26bef4
// - stop | v16@0:8 | 0x26c01c
// - adjustLayoutToInterfaceOrientation: | v24@0:8q16 | 0x26c180
// - layoutPreviewLayer | v16@0:8 | 0x26c43c
// - createVideoDataOutput | v16@0:8 | 0x26c69c
// - createVideoFileOutput | v16@0:8 | 0x26cbe0
// - createCaptureOutput | v16@0:8 | 0x26ced8
// - createCustomVideoPreview | v16@0:8 | 0x26cf2c
// - pixelBufferFromCGImage: | ^{__CVBuffer=}24@0:8^{CGImage=}16 | 0x26cf84
// - captureOutput:didOutputSampleBuffer:fromConnection: | v40@0:8@16^{opaqueCMSampleBuffer=}24@32 | 0x26d18c
// - updateOrientation | v16@0:8 | 0x26d8fc
// - saveVideo | v16@0:8 | 0x26d9d0
// - videoFileURL | @16@0:8 | 0x26da24
// - videoFileString | @16@0:8 | 0x26dad4
// - grayscaleMode | B16@0:8 | 0x26db2c
// - setGrayscaleMode: | v20@0:8B16 | 0x26db3c
// - customPreviewLayer | @16@0:8 | 0x26db4c
// - setCustomPreviewLayer: | v24@0:8@16 | 0x26db5c
// - videoDataOutput | @16@0:8 | 0x26db68
// - setVideoDataOutput: | v24@0:8@16 | 0x26db78
// - recordVideo | B16@0:8 | 0x26db84
// - setRecordVideo: | v20@0:8B16 | 0x26db94
// - rotateVideo | B16@0:8 | 0x26dba4
// - setRotateVideo: | v20@0:8B16 | 0x26dbb4
// - recordAssetWriterInput | @16@0:8 | 0x26dbc4
// - setRecordAssetWriterInput: | v24@0:8@16 | 0x26dbd4
// - recordPixelBufferAdaptor | @16@0:8 | 0x26dbe0
// - setRecordPixelBufferAdaptor: | v24@0:8@16 | 0x26dbf0
// - recordAssetWriter | @16@0:8 | 0x26dbfc
// - setRecordAssetWriter: | v24@0:8@16 | 0x26dc0c

// Class: VZManager
// ivar lastScreenBrightness: d offset=8 size=8
// ivar currentCameraFrameNumber: i offset=16 size=4
// ivar videoDataOutput: @"AVCaptureVideoDataOutput" offset=24 size=8
// ivar dataOutputSynchronizer: @"AVCaptureDataOutputSynchronizer" offset=32 size=8
// ivar faceSpoofer: @"MN3AntiSpoofer" offset=40 size=8
// ivar currentAuthenticationBlock: @? offset=48 size=8
// ivar authenticationStartTime: d offset=56 size=8
// ivar _hasLoadedModels: B offset=64 size=1
// ivar _useAntiSpoofing: B offset=65 size=1
// ivar _isAuthenticating: B offset=66 size=1
// ivar _useFlash: B offset=67 size=1
// ivar _session: @"AVCaptureSession" offset=72 size=8
// ivar _flashView: @"UIView" offset=80 size=8
// ivar _dataOutputQueue: @"NSObject<OS_dispatch_queue>" offset=88 size=8
// ivar _currentDevice: @"AVCaptureDevice" offset=96 size=8
// ivar _didProcessFrame: @? offset=104 size=8
// property hasLoadedModels: TB,N,V_hasLoadedModels
// property useAntiSpoofing: TB,N,V_useAntiSpoofing
// property isAuthenticating: TB,N,V_isAuthenticating
// property useFlash: TB,N,V_useFlash
// property session: T@"AVCaptureSession",&,N,V_session
// property flashView: T@"UIView",&,N,V_flashView
// property dataOutputQueue: T@"NSObject<OS_dispatch_queue>",&,N,V_dataOutputQueue
// property currentDevice: T@"AVCaptureDevice",&,N,V_currentDevice
// property didProcessFrame: T@?,C,N,V_didProcessFrame
// property hash: TQ,R
// property superclass: T#,R
// property description: T@"NSString",R,C
// property debugDescription: T@"NSString",R,C
// - loadModelsIfNeeded | v16@0:8 | 0x64cecc
// - extractFaceFromImage: | @24@0:8@16 | 0x64cffc
// - enrollFaceImage:fullSizeImage: | B32@0:8@16@24 | 0x64d0a8
// - enrollFace: | B24@0:8@16 | 0x64d274
// - hasEnrolledFaces | B16@0:8 | 0x64d458
// - getEnrolledFaces | @16@0:8 | 0x64d4ac
// - deleteEnrolledFace: | v24@0:8@16 | 0x64d6c0
// - isFaceRecognised: | B24@0:8@16 | 0x64d9b0
// - getBestMatchForFace:croppedFace: | @32@0:8@16^@24 | 0x64d9f4
// - activateRetinaFlash | v16@0:8 | 0x64dc70
// - disableRetinaFlash | v16@0:8 | 0x64df2c
// - resizeCIImage:scale: | @28@0:8@16f24 | 0x64e140
// - authenticateFace: | v24@0:8@?16 | 0x64e2dc
// - authenticateFaceReturningImage: | v24@0:8@?16 | 0x64e39c
// - startCamera | v16@0:8 | 0x64e49c
// - stopCamera | v16@0:8 | 0x64e4e4
// - prepareCameraSession | v16@0:8 | 0x64e590
// - switchCamera | v16@0:8 | 0x64e958
// - captureOutput:didOutputSampleBuffer:fromConnection: | v40@0:8@16^{opaqueCMSampleBuffer=}24@32 | 0x64ecb8
// - isFaceReal: | B24@0:8@16 | 0x64eeac
// - boostExposurePreviewIfRequired: | v24@0:8^{opaqueCMSampleBuffer=}16 | 0x64ef68
// - hasLoadedModels | B16@0:8 | 0x64f3fc
// - setHasLoadedModels: | v20@0:8B16 | 0x64f404
// - useAntiSpoofing | B16@0:8 | 0x64f40c
// - setUseAntiSpoofing: | v20@0:8B16 | 0x64f414
// - isAuthenticating | B16@0:8 | 0x64f41c
// - setIsAuthenticating: | v20@0:8B16 | 0x64f424
// - useFlash | B16@0:8 | 0x64f42c
// - setUseFlash: | v20@0:8B16 | 0x64f434
// - session | @16@0:8 | 0x64f43c
// - setSession: | v24@0:8@16 | 0x64f444
// - flashView | @16@0:8 | 0x64f450
// - setFlashView: | v24@0:8@16 | 0x64f458
// - dataOutputQueue | @16@0:8 | 0x64f464
// - setDataOutputQueue: | v24@0:8@16 | 0x64f46c
// - currentDevice | @16@0:8 | 0x64f478
// - setCurrentDevice: | v24@0:8@16 | 0x64f480
// - didProcessFrame | @?16@0:8 | 0x64f48c
// - setDidProcessFrame: | v24@0:8@?16 | 0x64f494
// - .cxx_destruct | v16@0:8 | 0x64f49c
// + sharedInstance | @16@0:8 | 0x64ce30

// Class: MN3AntiSpoofer
// ivar spoofScores: @"NSMutableArray" offset=8 size=8
// ivar vnModel: @"VNCoreMLModel" offset=16 size=8
// - init | @16@0:8 | 0x64f520
// - isFaceReal: | B24@0:8@16 | 0x64f6c4
// - .cxx_destruct | v16@0:8 | 0x64f964

// Class: FaceNet
// + fixNilCGimage: | @24@0:8@16 | 0x6504f8
// + convertImageToBGRMat: | {Mat=iiii****^{MatAllocator}^{UMatData}{MatSize=^i}{MatStep=^Q[2Q]}}24@0:8@16 | 0x650620
// + doesFaceMatch:withFace: | B32@0:8@16@24 | 0x6507f8
// + doesFaceMatch:withVector: | B32@0:8@16@24 | 0x650a5c
// + extractFaceFeatureVector: | @24@0:8@16 | 0x650ddc
// + loadNeuralNetwork: | v24@0:8@16 | 0x650fb8
// + convertImageToGray: | @24@0:8@16 | 0x651080
// + laplacian: | i24@0:8@16 | 0x651208

// Class: MTCNNFaceDetector
// + loadNeuralNetwork: | v24@0:8@16 | 0x654888
// + fixNilCGimage: | @24@0:8@16 | 0x654950
// + convertImageToBGRMat: | {Mat=iiii****^{MatAllocator}^{UMatData}{MatSize=^i}{MatStep=^Q[2Q]}}24@0:8@16 | 0x654a78
// + getCroppedFace: | @24@0:8@16 | 0x654c50

// Class: VZFace
// ivar _fullImage: @"UIImage" offset=8 size=8
// ivar _identifier: @"NSString" offset=16 size=8
// ivar _featureVector: @"NSArray" offset=24 size=8
// property fullImage: T@"UIImage",&,N,V_fullImage
// property identifier: T@"NSString",&,N,V_identifier
// property featureVector: T@"NSArray",&,N,V_featureVector
// - initWithFeatureVector:fullSizeImage: | @32@0:8@16@24 | 0x657244
// - dictionaryRepresentation | @16@0:8 | 0x657328
// - fullImage | @16@0:8 | 0x657550
// - setFullImage: | v24@0:8@16 | 0x657558
// - identifier | @16@0:8 | 0x657564
// - setIdentifier: | v24@0:8@16 | 0x65756c
// - featureVector | @16@0:8 | 0x657578
// - setFeatureVector: | v24@0:8@16 | 0x657580
// - .cxx_destruct | v16@0:8 | 0x65758c
// + faceFromDictionary: | @24@0:8@16 | 0x65744c

// Class: VizageHud
// ivar mainView_: @"UIView" offset=8 size=8
// ivar contentView_: @"UIView" offset=16 size=8
// ivar backgroundView_: @"UIView" offset=24 size=8
// ivar dismiss: B offset=32 size=1
// - init | @16@0:8 | 0x6575c8
// - getKeyWindow | @16@0:8 | 0x657b88
// - show | v16@0:8 | 0x657c40
// - dismiss | v16@0:8 | 0x657cd4
// - execTransform | v16@0:8 | 0x657ce8
// - .cxx_destruct | v16@0:8 | 0x657ef4

// Class: VZPrefsManager
// - isTweak | B16@0:8 | 0x657fb8
// - prefsPath | @16@0:8 | 0x658024
// - getPrefs | @16@0:8 | 0x6580b0
// - setPrefsObject:forKey: | v32@0:8@16@24 | 0x658124
// - removePrefsObjectForKey: | v24@0:8@16 | 0x6581e0
// - prefsObjectForKey: | @24@0:8@16 | 0x658274
// - savePrefs: | B24@0:8@16 | 0x6582ec
// + sharedInstance | @16@0:8 | 0x657f48

// Class: VZPasscodeManager
// - isNativePasscodeSet | B16@0:8 | 0x658404
// - isPasscodeSet | B16@0:8 | 0x65844c
// - getPasscode | @16@0:8 | 0x658498
// - isPasscodeNumeric: | B24@0:8@16 | 0x658558
// - setPasscode: | v24@0:8@16 | 0x6585f4
// - changePasscodeFrom:to:outError: | B40@0:8@16@24^@32 | 0x6586bc
// - doesPasscodeMatch: | B24@0:8@16 | 0x6586d8
// - encryptData:key:iv: | @40@0:8@16@24@32 | 0x658740
// - decryptData:key:iv: | @40@0:8@16@24@32 | 0x6588e8
// + sharedInstance | @16@0:8 | 0x658394
