// Metadata identity: -[CvAbstractCamera initWithParentView:]
/* Address: 0026a25c | initWithParentView: */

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
  
  puStack_38 = PTR_PTR_00717350;
  IStack_40 = param_1;
  IVar3 = _objc_msgSendSuper2(&IStack_40,PTR_s_init_00716528);
  if (IVar3 != 0) {
    uVar4 = _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00717130,
                          PTR_s_defaultCenter_007160a0);
    _objc_msgSend(uVar4,PTR_s_addObserver_selector_name_object_00715cf0,IVar3,
                  PTR_s_deviceOrientationDidChange__00716100,
                  *(undefined8 *)PTR__UIDeviceOrientationDidChangeNotification_006dc370,0);
    puVar1 = PTR_s_currentDevice_00715fd8;
    uVar4 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00717138,PTR_s_currentDevice_00715fd8);
    _objc_msgSend(uVar4,PTR_s_beginGeneratingDeviceOrientation_00715e08);
    uVar4 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00717138,puVar1);
    uVar4 = _objc_msgSend(uVar4,PTR_s_orientation_007168d0);
    *(undefined8 *)(IVar3 + 8) = uVar4;
    uVar2 = _objc_msgSend(PTR__OBJC_CLASS___UIImagePickerController_00717140,
                          PTR_s_isSourceTypeAvailable__007166d8,1);
    *(undefined *)(IVar3 + 0x10) = uVar2;
    _NSLog(&cf_cameraavailable___);
    *(undefined *)(IVar3 + 0x11) = 0;
    _objc_msgSend(IVar3,PTR_s_setDefaultAVCaptureDevicePositio_00716bb0,2);
    _objc_msgSend(IVar3,PTR_s_setDefaultAVCaptureVideoOrientat_00716bc0,4);
    _objc_msgSend(IVar3,PTR_s_setDefaultFPS__00716bc8,0xf);
    _objc_msgSend(IVar3,PTR_s_setDefaultAVCaptureSessionPreset_00716bb8,
                  *(undefined8 *)PTR__AVCaptureSessionPreset640x480_006dc020);
    _objc_msgSend(IVar3,PTR_s_setParentView__00716cc0,param_3);
    _objc_msgSend(IVar3,PTR_s_setUseAVCaptureVideoPreviewLayer_00716da8,1);
  }
  return IVar3;
}


