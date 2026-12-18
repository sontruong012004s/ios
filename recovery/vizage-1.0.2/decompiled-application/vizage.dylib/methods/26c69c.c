// Metadata identity: -[CvVideoCamera createVideoDataOutput]
/* Address: 0026c69c | createVideoDataOutput */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::createVideoDataOutput(ID param_1,SEL param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  double dVar11;
  double in_d2;
  double in_d3;
  undefined auStack_98 [24];
  undefined auStack_80 [24];
  long lStack_68;
  
  uVar7 = _objc_opt_new(PTR__OBJC_CLASS___AVCaptureVideoDataOutput_007170d0);
  _objc_msgSend(param_1,PTR_s_setVideoDataOutput__00716dd8,uVar7);
  iVar6 = _objc_msgSend(param_1,PTR_s_grayscaleMode_00716478);
  puVar2 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  uVar1 = 0x34323066;
  if (iVar6 == 0) {
    uVar1 = 0x42475241;
  }
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_007170e0,PTR_s_numberWithUnsignedInt__00716898,
                        uVar1);
  uVar7 = _objc_msgSend(puVar2,PTR_s_dictionaryWithObject_forKey__00716130,uVar7,
                        *(undefined8 *)PTR__kCVPixelBufferPixelFormatTypeKey_006dca80);
  puVar5 = PTR_s_videoDataOutput_00717040;
  uVar8 = _objc_msgSend(param_1,PTR_s_videoDataOutput_00717040);
  _objc_msgSend(uVar8,PTR_s_setVideoSettings__00716df8,uVar7);
  uVar7 = _objc_msgSend(param_1,puVar5);
  _objc_msgSend(uVar7,PTR_s_setAlwaysDiscardsLateVideoFrames_00716b10,1);
  puVar2 = PTR_s_captureSession_00715ea8;
  uVar7 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
  uVar8 = _objc_msgSend(param_1,puVar5);
  iVar6 = _objc_msgSend(uVar7,PTR_s_canAddOutput__00715e78,uVar8);
  if (iVar6 != 0) {
    uVar7 = _objc_msgSend(param_1,puVar2);
    uVar8 = _objc_msgSend(param_1,puVar5);
    _objc_msgSend(uVar7,PTR_s_addOutput__00715d00,uVar8);
  }
  uVar7 = _objc_msgSend(param_1,puVar5);
  puVar3 = PTR_s_connectionWithMediaType__00715f18;
  uVar10 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
  uVar7 = _objc_msgSend(uVar7,PTR_s_connectionWithMediaType__00715f18,uVar10);
  _objc_msgSend(uVar7,PTR_s_setEnabled__00716bf0,1);
  uVar7 = _objc_msgSend(param_1,puVar2);
  uVar7 = _objc_msgSend(uVar7,PTR_s_inputs_007165e0);
  puVar2 = PTR_s_objectAtIndex__007168a0;
  uVar7 = _objc_msgSend(uVar7,PTR_s_objectAtIndex__007168a0,0);
  uVar7 = _objc_msgSend(uVar7,PTR_s_device_007160e8);
  lStack_68 = 0;
  _objc_msgSend(uVar7,PTR_s_lockForConfiguration__007167a8,&lStack_68);
  uVar8 = _objc_msgSend(uVar7,PTR_s_activeFormat_00715cc0);
  uVar8 = _objc_msgSend(uVar8,PTR_s_videoSupportedFrameRateRanges_00717058);
  uVar8 = _objc_msgSend(uVar8,puVar2,0);
  dVar11 = (double)_objc_msgSend(uVar8,PTR_s_maxFrameRate_007167f8);
  puVar2 = PTR_s_defaultFPS_007160b8;
  iVar6 = _objc_msgSend(param_1,PTR_s_defaultFPS_007160b8);
  lVar9 = lStack_68;
  _objc_msgSend(param_1,puVar2);
  if ((lVar9 != 0) || ((float)dVar11 <= (float)(iVar6 + -1))) {
    _NSLog(&cf__Camera_unabletosetdefaultFPSat_dFPS_maxis_fFPS);
  }
  else {
    _CMTimeMake(1);
    _objc_msgSend(uVar7,PTR_s_setActiveVideoMinFrameDuration__00716af8,auStack_80);
    uVar8 = _objc_msgSend(param_1,puVar2);
    _CMTimeMake(1,uVar8);
    _objc_msgSend(uVar7,PTR_s_setActiveVideoMaxFrameDuration__00716af0,auStack_98);
    _objc_msgSend(param_1,puVar2);
    _NSLog(&cf__Camera_FPSsetto_d);
  }
  if (lStack_68 != 0) {
    _NSLog(&cf__Camera_unabletosetdefaultFPS___);
  }
  _objc_msgSend(uVar7,PTR_s_unlockForConfiguration_00716fb0);
  uVar7 = _objc_msgSend(param_1,puVar5);
  uVar7 = _objc_msgSend(uVar7,puVar3,uVar10);
  iVar6 = _objc_msgSend(uVar7,PTR_s_isVideoMirroringSupported_007166f8);
  if (iVar6 != 0) {
    lVar9 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_00716080);
    uVar7 = _objc_msgSend(param_1,puVar5);
    uVar7 = _objc_msgSend(uVar7,puVar3,uVar10);
    _objc_msgSend(uVar7,PTR_s_setVideoMirrored__00716de8,lVar9 == 2);
  }
  uVar7 = _objc_msgSend(param_1,puVar5);
  uVar7 = _objc_msgSend(uVar7,puVar3,uVar10);
  iVar6 = _objc_msgSend(uVar7,PTR_s_isVideoOrientationSupported_00716700);
  if (iVar6 != 0) {
    uVar7 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
    uVar8 = _objc_msgSend(param_1,puVar5);
    uVar8 = _objc_msgSend(uVar8,puVar3,uVar10);
    _objc_msgSend(uVar8,PTR_s_setVideoOrientation__00716df0,uVar7);
  }
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___CALayer_00717178,PTR_s_layer_00716740);
  _objc_msgSend(param_1,PTR_s_setCustomPreviewLayer__00716b98,uVar7);
  puVar4 = PTR_s_parentView_007168e8;
  uVar7 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
  puVar3 = PTR_s_frame_00716400;
  _objc_msgSend(uVar7,PTR_s_frame_00716400);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,puVar3);
  puVar2 = PTR_s_customPreviewLayer_00715ff8;
  uVar7 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
  _objc_msgSend(0,0,in_d2,in_d3,uVar7,PTR_s_setBounds__00716b40);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,puVar3);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,puVar3);
  uVar7 = _objc_msgSend(param_1,puVar2);
  _objc_msgSend(in_d2 * 0.5,in_d3 * 0.5,uVar7,PTR_s_setPosition__00716cd8);
  _objc_msgSend(param_1,PTR_s_updateOrientation_00716fe0);
  uVar7 = _dispatch_queue_create("VideoDataOutputQueue",0);
  lVar9 = (long)_videoDataOutputQueue;
  *(undefined8 *)(param_1 + lVar9) = uVar7;
  uVar7 = _objc_msgSend(param_1,puVar5);
  _objc_msgSend(uVar7,PTR_s_setSampleBufferDelegate_queue__00716d20,param_1,
                *(undefined8 *)(param_1 + lVar9));
  _NSLog(&cf__Camera_createdAVCaptureVideoDataOutput);
  return;
}


