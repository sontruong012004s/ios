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
// - init | @16@0:8 | 0x2675e8
// - dealloc | v16@0:8 | 0x267640
// - captureOutput:didOutputSampleBuffer:fromConnection: | v40@0:8@16^{opaqueCMSampleBuffer=}24@32 | 0x2676b0
// - getOutput | ^{_IplImage=iiiii[4c][4c]iiiii^{_IplROI}^{_IplImage}^v^{_IplTileInfo}i*i[4i][4i]*}16@0:8 | 0x267708
// - updateImage | i16@0:8 | 0x267710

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
// - init | @16@0:8 | 0x269e38
// - initWithParentView: | @24@0:8@16 | 0x269fcc
// - dealloc | v16@0:8 | 0x26a164
// - start | v16@0:8 | 0x26a1e8
// - pause | v16@0:8 | 0x26a290
// - stop | v16@0:8 | 0x26a2b8
// - switchCameras | v16@0:8 | 0x26a50c
// - deviceOrientationDidChange: | v24@0:8@16 | 0x26a5b4
// - createCaptureSession | v16@0:8 | 0x26a624
// - createCaptureDevice | v16@0:8 | 0x26a744
// - createVideoPreviewLayer | v16@0:8 | 0x26a820
// - setDesiredCameraPosition: | v24@0:8q16 | 0x26aa38
// - startCaptureSession | v16@0:8 | 0x26ad70
// - createCaptureOutput | v16@0:8 | 0x26ae34
// - createCustomVideoPreview | v16@0:8 | 0x26ae80
// - updateOrientation | v16@0:8 | 0x26aecc
// - updateSize | v16@0:8 | 0x26aed0
// - lockFocus | v16@0:8 | 0x26b058
// - unlockFocus | v16@0:8 | 0x26b120
// - lockExposure | v16@0:8 | 0x26b1e8
// - unlockExposure | v16@0:8 | 0x26b2b0
// - lockBalance | v16@0:8 | 0x26b378
// - unlockBalance | v16@0:8 | 0x26b440
// - imageWidth | i16@0:8 | 0x26b508
// - setImageWidth: | v20@0:8i16 | 0x26b510
// - imageHeight | i16@0:8 | 0x26b518
// - setImageHeight: | v20@0:8i16 | 0x26b520
// - defaultFPS | i16@0:8 | 0x26b528
// - setDefaultFPS: | v20@0:8i16 | 0x26b530
// - defaultAVCaptureDevicePosition | q16@0:8 | 0x26b538
// - setDefaultAVCaptureDevicePosition: | v24@0:8q16 | 0x26b540
// - defaultAVCaptureVideoOrientation | q16@0:8 | 0x26b548
// - setDefaultAVCaptureVideoOrientation: | v24@0:8q16 | 0x26b550
// - defaultAVCaptureSessionPreset | @16@0:8 | 0x26b558
// - setDefaultAVCaptureSessionPreset: | v24@0:8@16 | 0x26b560
// - captureSession | @16@0:8 | 0x26b568
// - setCaptureSession: | v24@0:8@16 | 0x26b570
// - captureVideoPreviewLayer | @16@0:8 | 0x26b578
// - setCaptureVideoPreviewLayer: | v24@0:8@16 | 0x26b580
// - videoCaptureConnection | @16@0:8 | 0x26b588
// - setVideoCaptureConnection: | v24@0:8@16 | 0x26b590
// - running | B16@0:8 | 0x26b598
// - captureSessionLoaded | B16@0:8 | 0x26b5a0
// - useAVCaptureVideoPreviewLayer | B16@0:8 | 0x26b5a8
// - setUseAVCaptureVideoPreviewLayer: | v20@0:8B16 | 0x26b5b0
// - parentView | @16@0:8 | 0x26b5b8
// - setParentView: | v24@0:8@16 | 0x26b5c0

// Class: CvPhotoCamera
// ivar stillImageOutput: @"AVCaptureStillImageOutput" offset=24 size=8
// ivar _delegate: @"<CvPhotoCameraDelegate>" offset=32 size=8
// property stillImageOutput: T@"AVCaptureStillImageOutput",&,N,VstillImageOutput
// property delegate: T@"<CvPhotoCameraDelegate>",W,N
// - setDelegate: | v24@0:8@16 | 0x26b5c8
// - delegate | @16@0:8 | 0x26b5d8
// - takePicture | v16@0:8 | 0x26b5e8
// - stop | v16@0:8 | 0x26b85c
// - createStillImageOutput | v16@0:8 | 0x26b8b0
// - createCaptureOutput | v16@0:8 | 0x26bb94
// - createCustomVideoPreview | v16@0:8 | 0x26bba0
// - stillImageOutput | @16@0:8 | 0x26bba4
// - setStillImageOutput: | v24@0:8@16 | 0x26bbb4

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
// - setDelegate: | v24@0:8@16 | 0x26bbc0
// - delegate | @16@0:8 | 0x26bbd0
// - initWithParentView: | @24@0:8@16 | 0x26bbe0
// - start | v16@0:8 | 0x26bc64
// - stop | v16@0:8 | 0x26bd8c
// - adjustLayoutToInterfaceOrientation: | v24@0:8q16 | 0x26bef0
// - layoutPreviewLayer | v16@0:8 | 0x26c1ac
// - createVideoDataOutput | v16@0:8 | 0x26c40c
// - createVideoFileOutput | v16@0:8 | 0x26c950
// - createCaptureOutput | v16@0:8 | 0x26cc48
// - createCustomVideoPreview | v16@0:8 | 0x26cc9c
// - pixelBufferFromCGImage: | ^{__CVBuffer=}24@0:8^{CGImage=}16 | 0x26ccf4
// - captureOutput:didOutputSampleBuffer:fromConnection: | v40@0:8@16^{opaqueCMSampleBuffer=}24@32 | 0x26cefc
// - updateOrientation | v16@0:8 | 0x26d66c
// - saveVideo | v16@0:8 | 0x26d740
// - videoFileURL | @16@0:8 | 0x26d794
// - videoFileString | @16@0:8 | 0x26d844
// - grayscaleMode | B16@0:8 | 0x26d89c
// - setGrayscaleMode: | v20@0:8B16 | 0x26d8ac
// - customPreviewLayer | @16@0:8 | 0x26d8bc
// - setCustomPreviewLayer: | v24@0:8@16 | 0x26d8cc
// - videoDataOutput | @16@0:8 | 0x26d8d8
// - setVideoDataOutput: | v24@0:8@16 | 0x26d8e8
// - recordVideo | B16@0:8 | 0x26d8f4
// - setRecordVideo: | v20@0:8B16 | 0x26d904
// - rotateVideo | B16@0:8 | 0x26d914
// - setRotateVideo: | v20@0:8B16 | 0x26d924
// - recordAssetWriterInput | @16@0:8 | 0x26d934
// - setRecordAssetWriterInput: | v24@0:8@16 | 0x26d944
// - recordPixelBufferAdaptor | @16@0:8 | 0x26d950
// - setRecordPixelBufferAdaptor: | v24@0:8@16 | 0x26d960
// - recordAssetWriter | @16@0:8 | 0x26d96c
// - setRecordAssetWriter: | v24@0:8@16 | 0x26d97c

// Class: VZERootListController
// - viewDidLoad | v16@0:8 | 0x60ec70
// - performUserSpaceReboot | v16@0:8 | 0x60ecd0

// Class: VZETweaksController

// Class: FacesViewController
// ivar faces: @"NSArray" offset=8 size=8
// ivar _facesCollectionView: @"UICollectionView" offset=16 size=8
// property facesCollectionView: T@"UICollectionView",&,N,V_facesCollectionView
// property hash: TQ,R
// property superclass: T#,R
// property description: T@"NSString",R,C
// property debugDescription: T@"NSString",R,C
// - viewDidLoad | v16@0:8 | 0x60ed98
// - viewWillAppear: | v20@0:8B16 | 0x60f2f0
// - loadFaces | v16@0:8 | 0x60f338
// - didEnrollFace | v16@0:8 | 0x60f4b4
// - showAddFaceScreen: | v24@0:8@16 | 0x60f4b8
// - collectionView:numberOfItemsInSection: | q32@0:8@16q24 | 0x60f5b8
// - collectionView:cellForItemAtIndexPath: | @32@0:8@16@24 | 0x60f5c8
// - deleteFace: | v24@0:8@16 | 0x60f680
// - showRecogniseFace: | v24@0:8@16 | 0x60f864
// - facesCollectionView | @16@0:8 | 0x60f868
// - setFacesCollectionView: | v24@0:8@16 | 0x60f878
// - .cxx_destruct | v16@0:8 | 0x60f88c

// Class: FaceCollectionViewCell
// ivar currentFace: @"VZFace" offset=8 size=8
// ivar _delegate: @"<FaceCollectionViewCellDelegate>" offset=16 size=8
// ivar _imageView: @"UIImageView" offset=24 size=8
// ivar _deleteButton: @"UIButton" offset=32 size=8
// property delegate: T@"<FaceCollectionViewCellDelegate>",&,N,V_delegate
// property imageView: T@"UIImageView",&,N,V_imageView
// property deleteButton: T@"UIButton",&,N,V_deleteButton
// - setFace: | v24@0:8@16 | 0x60f8cc
// - initWithFrame: | @48@0:8{CGRect={CGPoint=dd}{CGSize=dd}}16 | 0x60f948
// - deleteFace: | v24@0:8@16 | 0x6101f0
// - delegate | @16@0:8 | 0x610230
// - setDelegate: | v24@0:8@16 | 0x610240
// - imageView | @16@0:8 | 0x610254
// - setImageView: | v24@0:8@16 | 0x610264
// - deleteButton | @16@0:8 | 0x610278
// - setDeleteButton: | v24@0:8@16 | 0x610288
// - .cxx_destruct | v16@0:8 | 0x61029c

// Class: AddFaceViewController
// ivar croppedFaceImage: @"CIImage" offset=8 size=8
// ivar lastFaceFullImage: @"CIImage" offset=16 size=8
// ivar delegate: @"<AddFaceViewControllerDelegate>" offset=24 size=8
// ivar _session: @"AVCaptureSession" offset=32 size=8
// ivar _sessionQueue: @"NSObject<OS_dispatch_queue>" offset=40 size=8
// ivar _previewView: @"CameraPreviewView" offset=48 size=8
// ivar _captionLabel: @"UILabel" offset=56 size=8
// ivar _saveButton: @"UIButton" offset=64 size=8
// property session: T@"AVCaptureSession",&,N,V_session
// property sessionQueue: T@"NSObject<OS_dispatch_queue>",&,N,V_sessionQueue
// property previewView: T@"CameraPreviewView",&,N,V_previewView
// property captionLabel: T@"UILabel",&,N,V_captionLabel
// property saveButton: T@"UIButton",&,N,V_saveButton
// property hash: TQ,R
// property superclass: T#,R
// property description: T@"NSString",R,C
// property debugDescription: T@"NSString",R,C
// - initWithDelegate: | @24@0:8@16 | 0x610304
// - viewDidLoad | v16@0:8 | 0x610384
// - viewWillAppear: | v20@0:8B16 | 0x6112ec
// - viewDidDisappear: | v20@0:8B16 | 0x6113e4
// - configureSession | v16@0:8 | 0x611474
// - captureOutput:didOutputSampleBuffer:fromConnection: | v40@0:8@16^{opaqueCMSampleBuffer=}24@32 | 0x611970
// - showAlertWithTitle:message:cancelText:cb: | v48@0:8@16@24@32@?40 | 0x611dd4
// - dismiss: | v24@0:8@16 | 0x612028
// - saveFace: | v24@0:8@16 | 0x612034
// - session | @16@0:8 | 0x612148
// - setSession: | v24@0:8@16 | 0x612158
// - sessionQueue | @16@0:8 | 0x61216c
// - setSessionQueue: | v24@0:8@16 | 0x61217c
// - previewView | @16@0:8 | 0x612190
// - setPreviewView: | v24@0:8@16 | 0x6121a0
// - captionLabel | @16@0:8 | 0x6121b4
// - setCaptionLabel: | v24@0:8@16 | 0x6121c4
// - saveButton | @16@0:8 | 0x6121d8
// - setSaveButton: | v24@0:8@16 | 0x6121e8
// - .cxx_destruct | v16@0:8 | 0x6121fc

// Class: CameraPreviewView
// property session: T@"AVCaptureSession",&,N
// - session | @16@0:8 | 0x6122c0
// - setSession: | v24@0:8@16 | 0x612304
// + layerClass | #16@0:8 | 0x6122b4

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
// - loadModelsIfNeeded | v16@0:8 | 0x612404
// - extractFaceFromImage: | @24@0:8@16 | 0x612534
// - enrollFaceImage:fullSizeImage: | B32@0:8@16@24 | 0x6125e0
// - enrollFace: | B24@0:8@16 | 0x6127ac
// - hasEnrolledFaces | B16@0:8 | 0x612990
// - getEnrolledFaces | @16@0:8 | 0x6129e4
// - deleteEnrolledFace: | v24@0:8@16 | 0x612bf8
// - isFaceRecognised: | B24@0:8@16 | 0x612ef8
// - getBestMatchForFace:croppedFace: | @32@0:8@16^@24 | 0x612f3c
// - activateRetinaFlash | v16@0:8 | 0x6131b8
// - disableRetinaFlash | v16@0:8 | 0x613474
// - resizeCIImage:scale: | @28@0:8@16f24 | 0x613688
// - authenticateFace: | v24@0:8@?16 | 0x613824
// - authenticateFaceReturningImage: | v24@0:8@?16 | 0x6138f4
// - startCamera | v16@0:8 | 0x6139f4
// - stopCamera | v16@0:8 | 0x613a3c
// - prepareCameraSession | v16@0:8 | 0x613ae8
// - switchCamera | v16@0:8 | 0x613eb0
// - captureOutput:didOutputSampleBuffer:fromConnection: | v40@0:8@16^{opaqueCMSampleBuffer=}24@32 | 0x614210
// - isFaceReal: | B24@0:8@16 | 0x614404
// - boostExposurePreviewIfRequired: | v24@0:8^{opaqueCMSampleBuffer=}16 | 0x6144c0
// - hasLoadedModels | B16@0:8 | 0x614954
// - setHasLoadedModels: | v20@0:8B16 | 0x61495c
// - useAntiSpoofing | B16@0:8 | 0x614964
// - setUseAntiSpoofing: | v20@0:8B16 | 0x61496c
// - isAuthenticating | B16@0:8 | 0x614974
// - setIsAuthenticating: | v20@0:8B16 | 0x61497c
// - useFlash | B16@0:8 | 0x614984
// - setUseFlash: | v20@0:8B16 | 0x61498c
// - session | @16@0:8 | 0x614994
// - setSession: | v24@0:8@16 | 0x61499c
// - flashView | @16@0:8 | 0x6149a8
// - setFlashView: | v24@0:8@16 | 0x6149b0
// - dataOutputQueue | @16@0:8 | 0x6149bc
// - setDataOutputQueue: | v24@0:8@16 | 0x6149c4
// - currentDevice | @16@0:8 | 0x6149d0
// - setCurrentDevice: | v24@0:8@16 | 0x6149d8
// - didProcessFrame | @?16@0:8 | 0x6149e4
// - setDidProcessFrame: | v24@0:8@?16 | 0x6149ec
// - .cxx_destruct | v16@0:8 | 0x6149f4
// + sharedInstance | @16@0:8 | 0x612368

// Class: FaceNet
// + fixNilCGimage: | @24@0:8@16 | 0x6155dc
// + convertImageToBGRMat: | {Mat=iiii****^{MatAllocator}^{UMatData}{MatSize=^i}{MatStep=^Q[2Q]}}24@0:8@16 | 0x615704
// + doesFaceMatch:withFace: | B32@0:8@16@24 | 0x6158dc
// + doesFaceMatch:withVector: | B32@0:8@16@24 | 0x615b40
// + extractFaceFeatureVector: | @24@0:8@16 | 0x615ec0
// + loadNeuralNetwork: | v24@0:8@16 | 0x61609c
// + convertImageToGray: | @24@0:8@16 | 0x616164
// + laplacian: | i24@0:8@16 | 0x6162ec

// Class: MTCNNFaceDetector
// + loadNeuralNetwork: | v24@0:8@16 | 0x61996c
// + fixNilCGimage: | @24@0:8@16 | 0x619a34
// + convertImageToBGRMat: | {Mat=iiii****^{MatAllocator}^{UMatData}{MatSize=^i}{MatStep=^Q[2Q]}}24@0:8@16 | 0x619b5c
// + getCroppedFace: | @24@0:8@16 | 0x619d34

// Class: MN3AntiSpoofer
// ivar spoofScores: @"NSMutableArray" offset=8 size=8
// ivar vnModel: @"VNCoreMLModel" offset=16 size=8
// - init | @16@0:8 | 0x61c328
// - isFaceReal: | B24@0:8@16 | 0x61c4cc
// - .cxx_destruct | v16@0:8 | 0x61c76c

// Class: VZFace
// ivar _fullImage: @"UIImage" offset=8 size=8
// ivar _identifier: @"NSString" offset=16 size=8
// ivar _featureVector: @"NSArray" offset=24 size=8
// property fullImage: T@"UIImage",&,N,V_fullImage
// property identifier: T@"NSString",&,N,V_identifier
// property featureVector: T@"NSArray",&,N,V_featureVector
// - initWithFeatureVector:fullSizeImage: | @32@0:8@16@24 | 0x61c79c
// - dictionaryRepresentation | @16@0:8 | 0x61c880
// - fullImage | @16@0:8 | 0x61caa8
// - setFullImage: | v24@0:8@16 | 0x61cab0
// - identifier | @16@0:8 | 0x61cabc
// - setIdentifier: | v24@0:8@16 | 0x61cac4
// - featureVector | @16@0:8 | 0x61cad0
// - setFeatureVector: | v24@0:8@16 | 0x61cad8
// - .cxx_destruct | v16@0:8 | 0x61cae4
// + faceFromDictionary: | @24@0:8@16 | 0x61c9a4

// Class: VZPrefsManager
// - isTweak | B16@0:8 | 0x61cb90
// - prefsPath | @16@0:8 | 0x61cbfc
// - getPrefs | @16@0:8 | 0x61cc88
// - setPrefsObject:forKey: | v32@0:8@16@24 | 0x61ccfc
// - removePrefsObjectForKey: | v24@0:8@16 | 0x61cdb8
// - prefsObjectForKey: | @24@0:8@16 | 0x61ce4c
// - savePrefs: | B24@0:8@16 | 0x61cec4
// + sharedInstance | @16@0:8 | 0x61cb20

// Class: VZPasscodeManager
// - isNativePasscodeSet | B16@0:8 | 0x61cfdc
// - isPasscodeSet | B16@0:8 | 0x61d024
// - getPasscode | @16@0:8 | 0x61d070
// - isPasscodeNumeric: | B24@0:8@16 | 0x61d130
// - setPasscode: | v24@0:8@16 | 0x61d1cc
// - changePasscodeFrom:to:outError: | B40@0:8@16@24^@32 | 0x61d294
// - doesPasscodeMatch: | B24@0:8@16 | 0x61d2b0
// - encryptData:key:iv: | @40@0:8@16@24@32 | 0x61d318
// - decryptData:key:iv: | @40@0:8@16@24@32 | 0x61d4c0
// + sharedInstance | @16@0:8 | 0x61cf6c
