// Metadata identity: -[CvAbstractCamera initWithParentView:]
/* Address: 00269fcc | initWithParentView: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID CvAbstractCamera::initWithParentView_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined uVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IStack_40;
  undefined *puStack_38;
  
  puStack_38 = PTR_PTR_006b0198;
  IStack_40 = param_1;
  IVar3 = _objc_msgSendSuper2(&IStack_40,PTR_s_init_006af598);
  if (IVar3 != 0) {
    uVar4 = _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_006b0008,
                          PTR_s_defaultCenter_006af320);
    _objc_msgSend(uVar4,PTR_s_addObserver_selector_name_object_006af060,IVar3,
                  PTR_s_deviceOrientationDidChange__006af388,
                  *(undefined8 *)PTR__UIDeviceOrientationDidChangeNotification_00688260,0);
    puVar1 = PTR_s_currentDevice_006af2a0;
    uVar4 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_006b0010,PTR_s_currentDevice_006af2a0);
    _objc_msgSend(uVar4,PTR_s_beginGeneratingDeviceOrientation_006af100);
    uVar4 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_006b0010,puVar1);
    uVar4 = _objc_msgSend(uVar4,PTR_s_orientation_006af840);
    *(undefined8 *)(IVar3 + 8) = uVar4;
    uVar2 = _objc_msgSend(PTR__OBJC_CLASS___UIImagePickerController_006b0018,
                          PTR_s_isSourceTypeAvailable__006af6c0,1);
    *(undefined *)(IVar3 + 0x10) = uVar2;
    _NSLog(&cf_cameraavailable___);
    *(undefined *)(IVar3 + 0x11) = 0;
    _objc_msgSend(IVar3,PTR_s_setDefaultAVCaptureDevicePositio_006afaa8,2);
    _objc_msgSend(IVar3,PTR_s_setDefaultAVCaptureVideoOrientat_006afab8,4);
    _objc_msgSend(IVar3,PTR_s_setDefaultFPS__006afac0,0xf);
    _objc_msgSend(IVar3,PTR_s_setDefaultAVCaptureSessionPreset_006afab0,
                  *(undefined8 *)PTR__AVCaptureSessionPreset640x480_00688020);
    _objc_msgSend(IVar3,PTR_s_setParentView__006afc08,param_3);
    _objc_msgSend(IVar3,PTR_s_setUseAVCaptureVideoPreviewLayer_006afd10,1);
  }
  return IVar3;
}


