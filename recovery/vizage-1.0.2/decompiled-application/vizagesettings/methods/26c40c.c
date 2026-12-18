// Metadata identity: -[CvVideoCamera createVideoDataOutput]
/* Address: 0026c40c | createVideoDataOutput */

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
  
  uVar7 = _objc_opt_new(PTR__OBJC_CLASS___AVCaptureVideoDataOutput_006affa8);
  _objc_msgSend(param_1,PTR_s_setVideoDataOutput__006afd38,uVar7);
  iVar6 = _objc_msgSend(param_1,PTR_s_grayscaleMode_006af530);
  puVar2 = PTR__OBJC_CLASS___NSDictionary_006affb0;
  uVar1 = 0x34323066;
  if (iVar6 == 0) {
    uVar1 = 0x42475241;
  }
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_006affb8,PTR_s_numberWithUnsignedInt__006af818,
                        uVar1);
  uVar7 = _objc_msgSend(puVar2,PTR_s_dictionaryWithObject_forKey__006af3b0,uVar7,
                        *(undefined8 *)PTR__kCVPixelBufferPixelFormatTypeKey_00688880);
  puVar5 = PTR_s_videoDataOutput_006aff00;
  uVar8 = _objc_msgSend(param_1,PTR_s_videoDataOutput_006aff00);
  _objc_msgSend(uVar8,PTR_s_setVideoSettings__006afd58,uVar7);
  uVar7 = _objc_msgSend(param_1,puVar5);
  _objc_msgSend(uVar7,PTR_s_setAlwaysDiscardsLateVideoFrames_006afa18,1);
  puVar2 = PTR_s_captureSession_006af180;
  uVar7 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
  uVar8 = _objc_msgSend(param_1,puVar5);
  iVar6 = _objc_msgSend(uVar7,PTR_s_canAddOutput__006af158,uVar8);
  if (iVar6 != 0) {
    uVar7 = _objc_msgSend(param_1,puVar2);
    uVar8 = _objc_msgSend(param_1,puVar5);
    _objc_msgSend(uVar7,PTR_s_addOutput__006af068,uVar8);
  }
  uVar7 = _objc_msgSend(param_1,puVar5);
  puVar3 = PTR_s_connectionWithMediaType__006af1f0;
  uVar10 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
  uVar7 = _objc_msgSend(uVar7,PTR_s_connectionWithMediaType__006af1f0,uVar10);
  _objc_msgSend(uVar7,PTR_s_setEnabled__006afaf8,1);
  uVar7 = _objc_msgSend(param_1,puVar2);
  uVar7 = _objc_msgSend(uVar7,PTR_s_inputs_006af620);
  puVar2 = PTR_s_objectAtIndex__006af820;
  uVar7 = _objc_msgSend(uVar7,PTR_s_objectAtIndex__006af820,0);
  uVar7 = _objc_msgSend(uVar7,PTR_s_device_006af378);
  lStack_68 = 0;
  _objc_msgSend(uVar7,PTR_s_lockForConfiguration__006af770,&lStack_68);
  uVar8 = _objc_msgSend(uVar7,PTR_s_activeFormat_006af038);
  uVar8 = _objc_msgSend(uVar8,PTR_s_videoSupportedFrameRateRanges_006aff18);
  uVar8 = _objc_msgSend(uVar8,puVar2,0);
  dVar11 = (double)_objc_msgSend(uVar8,PTR_s_maxFrameRate_006af798);
  puVar2 = PTR_s_defaultFPS_006af338;
  iVar6 = _objc_msgSend(param_1,PTR_s_defaultFPS_006af338);
  lVar9 = lStack_68;
  _objc_msgSend(param_1,puVar2);
  if ((lVar9 != 0) || ((float)dVar11 <= (float)(iVar6 + -1))) {
    _NSLog(&cf__Camera_unabletosetdefaultFPSat_dFPS_maxis_fFPS);
  }
  else {
    _CMTimeMake(1);
    _objc_msgSend(uVar7,PTR_s_setActiveVideoMinFrameDuration__006af9f8,auStack_80);
    uVar8 = _objc_msgSend(param_1,puVar2);
    _CMTimeMake(1,uVar8);
    _objc_msgSend(uVar7,PTR_s_setActiveVideoMaxFrameDuration__006af9f0,auStack_98);
    _objc_msgSend(param_1,puVar2);
    _NSLog(&cf__Camera_FPSsetto_d);
  }
  if (lStack_68 != 0) {
    _NSLog(&cf__Camera_unabletosetdefaultFPS___);
  }
  _objc_msgSend(uVar7,PTR_s_unlockForConfiguration_006afeb8);
  uVar7 = _objc_msgSend(param_1,puVar5);
  uVar7 = _objc_msgSend(uVar7,puVar3,uVar10);
  iVar6 = _objc_msgSend(uVar7,PTR_s_isVideoMirroringSupported_006af6d8);
  if (iVar6 != 0) {
    lVar9 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_006af308);
    uVar7 = _objc_msgSend(param_1,puVar5);
    uVar7 = _objc_msgSend(uVar7,puVar3,uVar10);
    _objc_msgSend(uVar7,PTR_s_setVideoMirrored__006afd48,lVar9 == 2);
  }
  uVar7 = _objc_msgSend(param_1,puVar5);
  uVar7 = _objc_msgSend(uVar7,puVar3,uVar10);
  iVar6 = _objc_msgSend(uVar7,PTR_s_isVideoOrientationSupported_006af6e0);
  if (iVar6 != 0) {
    uVar7 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_006af318);
    uVar8 = _objc_msgSend(param_1,puVar5);
    uVar8 = _objc_msgSend(uVar8,puVar3,uVar10);
    _objc_msgSend(uVar8,PTR_s_setVideoOrientation__006afd50,uVar7);
  }
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___CALayer_006b0050,PTR_s_layer_006af718);
  _objc_msgSend(param_1,PTR_s_setCustomPreviewLayer__006afa90,uVar7);
  puVar4 = PTR_s_parentView_006af858;
  uVar7 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
  puVar3 = PTR_s_frame_006af4e8;
  _objc_msgSend(uVar7,PTR_s_frame_006af4e8);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,puVar3);
  puVar2 = PTR_s_customPreviewLayer_006af2b8;
  uVar7 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_006af2b8);
  _objc_msgSend(0,0,in_d2,in_d3,uVar7,PTR_s_setBounds__006afa48);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,puVar3);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,puVar3);
  uVar7 = _objc_msgSend(param_1,puVar2);
  _objc_msgSend(in_d2 * 0.5,in_d3 * 0.5,uVar7,PTR_s_setPosition__006afc20);
  _objc_msgSend(param_1,PTR_s_updateOrientation_006afec8);
  uVar7 = _dispatch_queue_create("VideoDataOutputQueue",0);
  lVar9 = (long)_videoDataOutputQueue;
  *(undefined8 *)(param_1 + lVar9) = uVar7;
  uVar7 = _objc_msgSend(param_1,puVar5);
  _objc_msgSend(uVar7,PTR_s_setSampleBufferDelegate_queue__006afc68,param_1,
                *(undefined8 *)(param_1 + lVar9));
  _NSLog(&cf__Camera_createdAVCaptureVideoDataOutput);
  return;
}


