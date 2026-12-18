// Selector aliases resolved from original stubs; still pseudocode.
/* Ghidra pseudocode; partial analysis, not original or directly buildable source. */

/* Address: 002675e8 | init */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CaptureDelegate::init(ID param_1,SEL param_2)

{
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_006b0190;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_init_006af598);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return param_1;
}


/* Address: 00267640 | dealloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CaptureDelegate::dealloc(ID param_1,SEL param_2)

{
  SEL extraout_x1;
  ID IStack_30;
  undefined *puStack_28;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    _free();
    param_2 = extraout_x1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    _free(*(long *)(param_1 + 0x28),param_2);
  }
  _cvReleaseImage(param_1 + 0x20);
  _cvReleaseImage(param_1 + 0x30);
  _cvReleaseImage(param_1 + 0x38);
  puStack_28 = PTR_PTR_006b0190;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_dealloc_006af2f0);
  return;
}


/* Address: 002676b0 | captureOutput:didOutputSampleBuffer:fromConnection: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

void CaptureDelegate::captureOutput_didOutputSampleBuffer_fromConnection_
               (ID param_1,SEL param_2,ID param_3,opaqueCMSampleBuffer *param_4,ID param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _CMSampleBufferGetImageBuffer(param_4);
  _CVBufferRetain();
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  _objc_sync_enter(param_1);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 8) = 1;
  _objc_sync_exit(param_1);
  _CVBufferRelease(uVar2);
  return;
}


/* Address: 00267708 | getOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

_IplImage * CaptureDelegate::getOutput(ID param_1,SEL param_2)

{
  return *(_IplImage **)(param_1 + 0x38);
}


/* Address: 00267710 | updateImage */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

int CaptureDelegate::updateImage(ID param_1,SEL param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = 0;
  }
  else {
    _objc_sync_enter();
    uVar3 = _CVBufferRetain(*(undefined8 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 8) = 0;
    _objc_sync_exit(param_1);
    _CVPixelBufferLockBaseAddress(uVar3,0);
    uVar4 = _CVPixelBufferGetBaseAddress(uVar3);
    uVar1 = _CVPixelBufferGetWidth(uVar3);
    uVar5 = _CVPixelBufferGetHeight(uVar3);
    lVar6 = _CVPixelBufferGetBytesPerRow(uVar3);
    if (lVar6 != 0) {
      lVar9 = *(long *)(param_1 + 0x40);
      if (lVar9 == lVar6 * uVar5) {
        uVar10 = *(undefined8 *)(param_1 + 0x18);
      }
      else {
        *(ulong *)(param_1 + 0x40) = lVar6 * uVar5;
        if (*(long *)(param_1 + 0x18) != 0) {
          _free();
        }
        if (*(long *)(param_1 + 0x28) != 0) {
          _free();
        }
        lVar9 = *(long *)(param_1 + 0x40);
        uVar10 = _malloc(lVar9);
        *(undefined8 *)(param_1 + 0x18) = uVar10;
        uVar7 = _malloc(lVar9);
        *(undefined8 *)(param_1 + 0x28) = uVar7;
      }
      _memcpy(uVar10,uVar4,lVar9);
      lVar9 = *(long *)(param_1 + 0x20);
      if (lVar9 == 0) {
        lVar9 = _cvCreateImageHeader((ulong)uVar1 | uVar5 << 0x20,8,4);
        *(long *)(param_1 + 0x20) = lVar9;
      }
      *(uint *)(lVar9 + 0x28) = uVar1;
      *(int *)(lVar9 + 0x2c) = (int)uVar5;
      *(undefined4 *)(lVar9 + 8) = 4;
      *(undefined4 *)(lVar9 + 0x10) = 8;
      *(int *)(lVar9 + 0x60) = (int)lVar6;
      *(undefined8 *)(lVar9 + 0x58) = *(undefined8 *)(param_1 + 0x18);
      uVar8 = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x50) = uVar8;
      lVar9 = *(long *)(param_1 + 0x30);
      if (lVar9 == 0) {
        lVar9 = _cvCreateImageHeader((ulong)uVar1 | uVar5 << 0x20,8,3);
        *(long *)(param_1 + 0x30) = lVar9;
        uVar8 = *(undefined4 *)(param_1 + 0x40);
      }
      *(uint *)(lVar9 + 0x28) = uVar1;
      *(int *)(lVar9 + 0x2c) = (int)uVar5;
      *(undefined4 *)(lVar9 + 8) = 3;
      *(undefined4 *)(lVar9 + 0x10) = 8;
      *(int *)(lVar9 + 0x60) = (int)lVar6;
      *(undefined8 *)(lVar9 + 0x58) = *(undefined8 *)(param_1 + 0x28);
      lVar6 = *(long *)(param_1 + 0x30);
      *(undefined4 *)(lVar6 + 0x50) = uVar8;
      _cvCvtColor(*(undefined8 *)(param_1 + 0x20),lVar6,1);
      lVar6 = *(long *)(param_1 + 0x38);
      if (lVar6 == 0) {
        lVar6 = _cvCreateImage(uVar5 & 0xffffffff | (ulong)uVar1 << 0x20,8,3);
        *(long *)(param_1 + 0x38) = lVar6;
      }
      _cvTranspose(*(undefined8 *)(param_1 + 0x30),lVar6);
      _cvFlip(*(undefined8 *)(param_1 + 0x38),0,1);
    }
    _CVPixelBufferUnlockBaseAddress(uVar3,0);
    _CVBufferRelease(uVar3);
    iVar2 = 1;
  }
  return iVar2;
}


/* Address: 00269e38 | init */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::init(ID param_1,SEL param_2)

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
                  *(undefined8 *)PTR__AVCaptureSessionPreset352x288_00688018);
    _objc_msgSend(IVar3,PTR_s_setParentView__006afc08,0);
    _objc_msgSend(IVar3,PTR_s_setUseAVCaptureVideoPreviewLayer_006afd10,0);
  }
  return IVar3;
}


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


/* Address: 0026a164 | dealloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::dealloc(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IStack_30;
  undefined *puStack_28;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_006b0008,PTR_s_defaultCenter_006af320
                       );
  _objc_msgSend(uVar1,PTR_s_removeObserver__006af960,param_1);
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_006b0010,PTR_s_currentDevice_006af2a0);
  _objc_msgSend(uVar1,PTR_s_endGeneratingDeviceOrientationNo_006af420);
  puStack_28 = PTR_PTR_006b0198;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_dealloc_006af2f0);
  return;
}


/* Address: 0026a1e8 | start */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::start(ID param_1,SEL param_2)

{
  ulong uVar1;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___NSThread_006b0020,PTR_s_isMainThread_006af688);
  if ((uVar1 & 1) == 0) {
    _NSLog(&cf__Camera_Warning_Callstartonlyfrommainthread);
    _objc_msgSend(param_1,PTR_s_performSelectorOnMainThread_with_006af880,PTR_s_start_006afda8,0,0);
    return;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    *(undefined *)(param_1 + 0x11) = 1;
    _objc_msgSend(param_1,PTR_s_updateSize_006afed0);
    if (*(char *)(param_1 + 0x10) != '\0') {
      _objc_msgSend(param_1,PTR_s_startCaptureSession_006afdb8);
      return;
    }
  }
  return;
}


/* Address: 0026a290 | pause */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::pause(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  *(undefined *)(param_1 + 0x11) = 0;
  uVar1 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
  _objc_msgSend(uVar1,PTR_s_stopRunning_006afe00);
  return;
}


/* Address: 0026a2b8 | stop */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::stop(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uStack_1f0;
  long lStack_1e8;
  long *plStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  long lStack_1a8;
  long *plStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long lStack_70;
  
  lStack_70 = *(long *)PTR____stack_chk_guard_00688648;
  *(undefined *)(param_1 + 0x11) = 0;
  puVar1 = PTR_s_captureSession_006af180;
  lVar4 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
  if (lVar4 != 0) {
    uStack_188 = 0;
    uStack_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    uStack_1b0 = 0;
    uStack_198 = 0;
    plStack_1a0 = (long *)0x0;
    uVar5 = _objc_msgSend(param_1,puVar1);
    uVar5 = _objc_msgSend(uVar5,PTR_s_inputs_006af620);
    puVar2 = PTR_s_countByEnumeratingWithState_obje_006af250;
    uVar6 = _objc_msgSend(uVar5,PTR_s_countByEnumeratingWithState_obje_006af250,&uStack_1b0,
                          auStack_f0,0x10);
    if (uVar6 != 0) {
      lVar4 = *plStack_1a0;
      do {
        puVar3 = PTR_s_removeInput__006af940;
        uVar9 = 0;
        do {
          if (*plStack_1a0 != lVar4) {
            _objc_enumerationMutation(uVar5);
          }
          uVar8 = *(undefined8 *)(lStack_1a8 + uVar9 * 8);
          uVar7 = _objc_msgSend(param_1,puVar1);
          _objc_msgSend(uVar7,puVar3,uVar8);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar6);
        uVar6 = _objc_msgSend(uVar5,puVar2,&uStack_1b0,auStack_f0,0x10);
      } while (uVar6 != 0);
    }
    uStack_1c8 = 0;
    uStack_1d0 = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    lStack_1e8 = 0;
    uStack_1f0 = 0;
    uStack_1d8 = 0;
    plStack_1e0 = (long *)0x0;
    uVar5 = _objc_msgSend(param_1,puVar1);
    uVar5 = _objc_msgSend(uVar5,PTR_s_outputs_006af850);
    uVar6 = _objc_msgSend(uVar5,puVar2,&uStack_1f0,auStack_170,0x10);
    if (uVar6 != 0) {
      lVar4 = *plStack_1e0;
      do {
        puVar3 = PTR_s_removeOutput__006af968;
        uVar9 = 0;
        do {
          if (*plStack_1e0 != lVar4) {
            _objc_enumerationMutation(uVar5);
          }
          uVar8 = *(undefined8 *)(lStack_1e8 + uVar9 * 8);
          uVar7 = _objc_msgSend(param_1,puVar1);
          _objc_msgSend(uVar7,puVar3,uVar8);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar6);
        uVar6 = _objc_msgSend(uVar5,puVar2,&uStack_1f0,auStack_170,0x10);
      } while (uVar6 != 0);
    }
    uVar5 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar5,PTR_s_stopRunning_006afe00);
    _objc_release(*(undefined8 *)(param_1 + 0x38));
  }
  _objc_release(*(undefined8 *)(param_1 + 0x40));
  _objc_release(*(undefined8 *)(param_1 + 0x48));
  *(undefined *)(param_1 + 0x12) = 0;
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0026a50c | switchCameras */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::switchCameras(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = _objc_msgSend(param_1,PTR_s_running_006af9b0);
  if (iVar2 != 0) {
    _objc_msgSend(param_1,PTR_s_stop_006afdf0);
    lVar3 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_006af308);
    uVar1 = 1;
    if (lVar3 != 2) {
      uVar1 = 2;
    }
    _objc_msgSend(param_1,PTR_s_setDefaultAVCaptureDevicePositio_006afaa8,uVar1);
    _objc_msgSend(param_1,PTR_s_start_006afda8);
    return;
  }
  lVar3 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_006af308);
  uVar1 = 1;
  if (lVar3 != 2) {
    uVar1 = 2;
  }
  _objc_msgSend(param_1,PTR_s_setDefaultAVCaptureDevicePositio_006afaa8,uVar1);
  return;
}


/* Address: 0026a5b4 | deviceOrientationDidChange: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::deviceOrientationDidChange_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_006b0010,PTR_s_currentDevice_006af2a0);
  lVar2 = _objc_msgSend(uVar1,PTR_s_orientation_006af840);
  if (lVar2 - 1U < 4) {
    *(long *)(param_1 + 8) = lVar2;
  }
  _NSLog(&cf_deviceOrientationDidChange__d);
  _objc_msgSend(param_1,PTR_s_updateOrientation_006afec8);
  return;
}


/* Address: 0026a624 | createCaptureSession */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCaptureSession(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureSession_006affa0);
  _objc_msgSend(param_1,PTR_s_setCaptureSession__006afa60,uVar5);
  puVar2 = PTR_s_captureSession_006af180;
  uVar5 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
  puVar3 = PTR_s_defaultAVCaptureSessionPreset_006af310;
  uVar6 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureSessionPreset_006af310);
  puVar1 = PTR_s_canSetSessionPreset__006af160;
  iVar4 = _objc_msgSend(uVar5,PTR_s_canSetSessionPreset__006af160,uVar6);
  uVar5 = _objc_msgSend(param_1,puVar2);
  if (iVar4 == 0) {
    uVar6 = *(undefined8 *)PTR__AVCaptureSessionPresetLow_00688030;
    iVar4 = _objc_msgSend(uVar5,puVar1,uVar6);
    if (iVar4 == 0) {
      _NSLog(&cf__Camera_Error_couldnotsetsessionpreset);
      return;
    }
    uVar5 = _objc_msgSend(param_1,puVar2);
  }
  else {
    uVar6 = _objc_msgSend(param_1,puVar3);
  }
  _objc_msgSend(uVar5,PTR_s_setSessionPreset__006afc90,uVar6);
  return;
}


/* Address: 0026a744 | createCaptureDevice */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCaptureDevice(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  uVar2 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_006af308);
  _objc_msgSend(param_1,PTR_s_setDesiredCameraPosition__006afad8,uVar2);
  _objc_msgSend(uVar1,PTR_s_isConnected_006af640);
  _NSLog(&cf__Camera_deviceconnected___);
  _objc_msgSend(uVar1,PTR_s_position_006af8a8);
  _NSLog(&cf__Camera_deviceposition__);
  return;
}


/* Address: 0026a820 | createVideoPreviewLayer */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createVideoPreviewLayer(ID param_1,SEL param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  
  uVar3 = _objc_alloc(PTR__OBJC_CLASS___AVCaptureVideoPreviewLayer_006b0028);
  uVar4 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
  uVar3 = _objc_msgSend(uVar3,PTR_s_initWithSession__006af608,uVar4);
  _objc_msgSend(param_1,PTR_s_setCaptureVideoPreviewLayer__006afa68,uVar3);
  puVar1 = PTR_s_captureVideoPreviewLayer_006af198;
  uVar3 = _objc_msgSend(param_1,PTR_s_captureVideoPreviewLayer_006af198);
  puVar6 = PTR_s_connection_006af1e8;
  uVar5 = _objc_opt_respondsToSelector(uVar3,PTR_s_connection_006af1e8);
  uVar3 = _objc_msgSend(param_1,puVar1);
  if ((uVar5 & 1) == 0) {
    iVar2 = _objc_msgSend(uVar3,PTR_s_isOrientationSupported_006af698);
    if (iVar2 == 0) goto LAB_0026a950;
    uVar3 = _objc_msgSend(param_1,puVar1);
    uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_006af318);
    puVar6 = PTR_s_setOrientation__006afbf8;
  }
  else {
    uVar3 = _objc_msgSend(uVar3,puVar6);
    iVar2 = _objc_msgSend(uVar3,PTR_s_isVideoOrientationSupported_006af6e0);
    if (iVar2 == 0) goto LAB_0026a950;
    uVar3 = _objc_msgSend(param_1,puVar1);
    uVar3 = _objc_msgSend(uVar3,puVar6);
    uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_006af318);
    puVar6 = PTR_s_setVideoOrientation__006afd50;
  }
  _objc_msgSend(uVar3,puVar6,uVar4);
LAB_0026a950:
  puVar6 = PTR_s_parentView_006af858;
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar3 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
    uVar4 = _objc_msgSend(uVar3,PTR_s_bounds_006af120);
    uVar3 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar4,in_d1,in_d2,in_d3,uVar3,PTR_s_setFrame__006afb50);
    uVar4 = *(undefined8 *)PTR__AVLayerVideoGravityResizeAspectFill_00688068;
    uVar3 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar3,PTR_s_setVideoGravity__006afd40,uVar4);
    uVar3 = _objc_msgSend(param_1,puVar6);
    uVar3 = _objc_msgSend(uVar3,PTR_s_layer_006af718);
    uVar4 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar3,PTR_s_addSublayer__006af070,uVar4);
  }
  _NSLog(&cf__Camera_createdAVCaptureVideoPreviewLayer);
  return;
}


/* Address: 0026aa38 | setDesiredCameraPosition: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setDesiredCameraPosition_(ID param_1,SEL param_2,long_long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long_long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uStack_200;
  long lStack_1f8;
  long *plStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  long lStack_1a8;
  long *plStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long lStack_70;
  
  lStack_70 = *(long *)PTR____stack_chk_guard_00688648;
  lStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  plStack_1a0 = (long *)0x0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uVar6 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_devicesWithMediaType__006af390,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  puVar3 = PTR_s_countByEnumeratingWithState_obje_006af250;
  uVar7 = _objc_msgSend(uVar6,PTR_s_countByEnumeratingWithState_obje_006af250,&uStack_1b0,auStack_f0
                        ,0x10);
  if (uVar7 != 0) {
    lVar10 = *plStack_1a0;
    do {
      puVar1 = PTR_s_position_006af8a8;
      uVar11 = 0;
      if (uVar7 < 2) {
        uVar7 = 1;
      }
      do {
        if (*plStack_1a0 != lVar10) {
          _objc_enumerationMutation(uVar6);
        }
        uVar9 = *(undefined8 *)(lStack_1a8 + uVar11 * 8);
        lVar8 = _objc_msgSend(uVar9,puVar1);
        puVar2 = PTR_s_captureSession_006af180;
        if (lVar8 == param_3) {
          uVar6 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
          _objc_msgSend(uVar6,PTR_s_beginConfiguration_006af0f8);
          uStack_1b8 = 0;
          lVar10 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDeviceInput_006aff98,
                                 PTR_s_deviceInputWithDevice_error__006af380,uVar9,&uStack_1b8);
          if (lVar10 == 0) {
            _objc_msgSend(uStack_1b8,PTR_s_description_006af370);
            _NSLog(&cf_errorcreatinginput__);
          }
          iVar5 = _objc_msgSend(uVar9,PTR_s_isFocusModeSupported__006af678,2);
          if (iVar5 != 0) {
            uStack_1b8 = 0;
            iVar5 = _objc_msgSend(uVar9,PTR_s_lockForConfiguration__006af770,&uStack_1b8);
            if (iVar5 == 0) {
              _objc_msgSend(uStack_1b8,PTR_s_description_006af370);
              _NSLog(&cf_unabletolockdeviceforautofocusconfiguration__);
            }
            else {
              _objc_msgSend(uVar9,PTR_s_setFocusMode__006afb40,2);
              _objc_msgSend(uVar9,PTR_s_unlockForConfiguration_006afeb8);
            }
          }
          uVar6 = _objc_msgSend(param_1,puVar2);
          puVar1 = PTR_s_addInput__006af050;
          _objc_msgSend(uVar6,PTR_s_addInput__006af050,lVar10);
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          uStack_1c8 = 0;
          uStack_1d0 = 0;
          lStack_1f8 = 0;
          uStack_200 = 0;
          uStack_1e8 = 0;
          plStack_1f0 = (long *)0x0;
          uVar6 = _objc_msgSend(param_1,puVar2);
          uVar6 = _objc_msgSend(uVar6,PTR_s_inputs_006af620);
          uVar7 = _objc_msgSend(uVar6,puVar3,&uStack_200,auStack_170,0x10);
          if (uVar7 != 0) {
            lVar13 = *plStack_1f0;
            do {
              puVar4 = PTR_s_removeInput__006af940;
              uVar11 = 0;
              do {
                if (*plStack_1f0 != lVar13) {
                  _objc_enumerationMutation(uVar6);
                }
                uVar12 = *(undefined8 *)(lStack_1f8 + uVar11 * 8);
                uVar9 = _objc_msgSend(param_1,puVar2);
                _objc_msgSend(uVar9,puVar4,uVar12);
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar7);
              uVar7 = _objc_msgSend(uVar6,puVar3,&uStack_200,auStack_170,0x10);
            } while (uVar7 != 0);
          }
          uVar6 = _objc_msgSend(param_1,puVar2);
          _objc_msgSend(uVar6,puVar1,lVar10);
          uVar6 = _objc_msgSend(param_1,puVar2);
          _objc_msgSend(uVar6,PTR_s_commitConfiguration_006af1d0);
          goto LAB_0026ad34;
        }
        uVar11 = uVar11 + 1;
      } while (uVar7 != uVar11);
      uVar7 = _objc_msgSend(uVar6,puVar3,&uStack_1b0,auStack_f0,0x10);
    } while (uVar7 != 0);
  }
LAB_0026ad34:
  if (*(long *)PTR____stack_chk_guard_00688648 != lStack_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 0026ad70 | startCaptureSession */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::startCaptureSession(ID param_1,SEL param_2)

{
  undefined **ppuVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    uVar3 = _objc_msgSend(param_1,PTR_s_captureSessionLoaded_006af188);
    if ((uVar3 & 1) == 0) {
      _objc_msgSend(param_1,PTR_s_createCaptureSession_006af270);
      _objc_msgSend(param_1,PTR_s_createCaptureDevice_006af260);
      _objc_msgSend(param_1,PTR_s_createCaptureOutput_006af268);
      iVar2 = _objc_msgSend(param_1,PTR_s_useAVCaptureVideoPreviewLayer_006afed8);
      ppuVar1 = &PTR_s_createVideoPreviewLayer_006af298;
      if (iVar2 == 0) {
        ppuVar1 = &PTR_s_createCustomVideoPreview_006af278;
      }
      _objc_msgSend(param_1,*ppuVar1);
      *(undefined *)(param_1 + 0x12) = 1;
    }
    uVar4 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
    _objc_msgSend(uVar4,PTR_s_startRunning_006afdc8);
    return;
  }
  return;
}


/* Address: 0026ae34 | createCaptureOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCaptureOutput(ID param_1,SEL param_2)

{
  _objc_msgSend(PTR__OBJC_CLASS___NSException_006b0030,PTR_s_raise_format__006af8f0,
                *(undefined8 *)PTR__NSInternalInconsistencyException_00688240,
                &cf_Youmustoverride_sinasubclass);
  return;
}


/* Address: 0026ae80 | createCustomVideoPreview */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCustomVideoPreview(ID param_1,SEL param_2)

{
  _objc_msgSend(PTR__OBJC_CLASS___NSException_006b0030,PTR_s_raise_format__006af8f0,
                *(undefined8 *)PTR__NSInternalInconsistencyException_00688240,
                &cf_Youmustoverride_sinasubclass);
  return;
}


/* Address: 0026aecc | updateOrientation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::updateOrientation(ID param_1,SEL param_2)

{
  return;
}


/* Address: 0026aed0 | updateSize */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::updateSize(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_s_defaultAVCaptureSessionPreset_006af310;
  uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureSessionPreset_006af310);
  puVar2 = PTR_s_isEqualToString__006af650;
  iVar3 = _objc_msgSend(uVar4,PTR_s_isEqualToString__006af650,
                        *(undefined8 *)PTR__AVCaptureSessionPresetPhoto_00688040);
  if (iVar3 == 0) {
    uVar4 = _objc_msgSend(param_1,puVar1);
    iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetHigh_00688028);
    if (iVar3 == 0) {
      uVar4 = _objc_msgSend(param_1,puVar1);
      iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetMedium_00688038);
      if (iVar3 == 0) {
        uVar4 = _objc_msgSend(param_1,puVar1);
        iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetLow_00688030);
        if (iVar3 == 0) {
          uVar4 = _objc_msgSend(param_1,puVar1);
          iVar3 = _objc_msgSend(uVar4,puVar2,
                                *(undefined8 *)PTR__AVCaptureSessionPreset352x288_00688018);
          if (iVar3 != 0) {
            _objc_msgSend(param_1,PTR_s_setImageWidth__006afba8,0x160);
            uVar4 = 0x120;
            goto LAB_0026affc;
          }
          uVar4 = _objc_msgSend(param_1,puVar1);
          iVar3 = _objc_msgSend(uVar4,puVar2,
                                *(undefined8 *)PTR__AVCaptureSessionPreset640x480_00688020);
          if (iVar3 == 0) {
            uVar4 = _objc_msgSend(param_1,puVar1);
            iVar3 = _objc_msgSend(uVar4,puVar2,
                                  *(undefined8 *)PTR__AVCaptureSessionPreset1280x720_00688010);
            if (iVar3 != 0) {
              _objc_msgSend(param_1,PTR_s_setImageWidth__006afba8,0x500);
              uVar4 = 0x2d0;
              goto LAB_0026affc;
            }
          }
        }
      }
    }
  }
  _objc_msgSend(param_1,PTR_s_setImageWidth__006afba8,0x280);
  uVar4 = 0x1e0;
LAB_0026affc:
  _objc_msgSend(param_1,PTR_s_setImageHeight__006afb98,uVar4);
  return;
}


/* Address: 0026b058 | lockFocus */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::lockFocus(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isFocusModeSupported__006af678,0);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__006af770,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_006af370);
      _NSLog(&cf_unabletolockdeviceforlockedfocusconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setFocusMode__006afb40,0);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_006afeb8);
  }
  return;
}


/* Address: 0026b120 | unlockFocus */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::unlockFocus(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isFocusModeSupported__006af678,2);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__006af770,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_006af370);
      _NSLog(&cf_unabletolockdeviceforautofocusconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setFocusMode__006afb40,2);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_006afeb8);
  }
  return;
}


/* Address: 0026b1e8 | lockExposure */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::lockExposure(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isExposureModeSupported__006af658,0);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__006af770,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_006af370);
      _NSLog(&cf_unabletolockdeviceforlockedexposureconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setExposureMode__006afb08,0);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_006afeb8);
  }
  return;
}


/* Address: 0026b2b0 | unlockExposure */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::unlockExposure(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isExposureModeSupported__006af658,2);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__006af770,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_006af370);
      _NSLog(&cf_unabletolockdeviceforautoexposureconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setExposureMode__006afb08,2);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_006afeb8);
  }
  return;
}


/* Address: 0026b378 | lockBalance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::lockBalance(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isWhiteBalanceModeSupported__006af6f0,0);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__006af770,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_006af370);
      _NSLog(&cf_unabletolockdeviceforlockedwhitebalanceconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setWhiteBalanceMode__006afd60,0);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_006afeb8);
  }
  return;
}


/* Address: 0026b440 | unlockBalance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::unlockBalance(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isWhiteBalanceModeSupported__006af6f0,2);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__006af770,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_006af370);
      _NSLog(&cf_unabletolockdeviceforautowhitebalanceconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setWhiteBalanceMode__006afd60,2);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_006afeb8);
  }
  return;
}


/* Address: 0026b508 | imageWidth */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

int CvAbstractCamera::imageWidth(ID param_1,SEL param_2)

{
  return *(int *)(param_1 + 0x14);
}


/* Address: 0026b510 | setImageWidth: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvAbstractCamera::setImageWidth_(ID param_1,SEL param_2,int param_3)

{
  *(int *)(param_1 + 0x14) = param_3;
  return;
}


/* Address: 0026b518 | imageHeight */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

int CvAbstractCamera::imageHeight(ID param_1,SEL param_2)

{
  return *(int *)(param_1 + 0x18);
}


/* Address: 0026b520 | setImageHeight: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvAbstractCamera::setImageHeight_(ID param_1,SEL param_2,int param_3)

{
  *(int *)(param_1 + 0x18) = param_3;
  return;
}


/* Address: 0026b528 | defaultFPS */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

int CvAbstractCamera::defaultFPS(ID param_1,SEL param_2)

{
  return *(int *)(param_1 + 0x1c);
}


/* Address: 0026b530 | setDefaultFPS: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvAbstractCamera::setDefaultFPS_(ID param_1,SEL param_2,int param_3)

{
  *(int *)(param_1 + 0x1c) = param_3;
  return;
}


/* Address: 0026b538 | defaultAVCaptureDevicePosition */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

long_long CvAbstractCamera::defaultAVCaptureDevicePosition(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + 0x20);
}


/* Address: 0026b540 | setDefaultAVCaptureDevicePosition: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setDefaultAVCaptureDevicePosition_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + 0x20) = param_3;
  return;
}


/* Address: 0026b548 | defaultAVCaptureVideoOrientation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

long_long CvAbstractCamera::defaultAVCaptureVideoOrientation(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + 0x28);
}


/* Address: 0026b550 | setDefaultAVCaptureVideoOrientation: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setDefaultAVCaptureVideoOrientation_
               (ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + 0x28) = param_3;
  return;
}


/* Address: 0026b558 | defaultAVCaptureSessionPreset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::defaultAVCaptureSessionPreset(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}


/* Address: 0026b560 | setDefaultAVCaptureSessionPreset: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setDefaultAVCaptureSessionPreset_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b568 | captureSession */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::captureSession(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}


/* Address: 0026b570 | setCaptureSession: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setCaptureSession_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b578 | captureVideoPreviewLayer */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::captureVideoPreviewLayer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}


/* Address: 0026b580 | setCaptureVideoPreviewLayer: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setCaptureVideoPreviewLayer_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b588 | videoCaptureConnection */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::videoCaptureConnection(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}


/* Address: 0026b590 | setVideoCaptureConnection: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setVideoCaptureConnection_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b598 | running */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvAbstractCamera::running(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x11);
}


/* Address: 0026b5a0 | captureSessionLoaded */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvAbstractCamera::captureSessionLoaded(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x12);
}


/* Address: 0026b5a8 | useAVCaptureVideoPreviewLayer */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvAbstractCamera::useAVCaptureVideoPreviewLayer(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x13);
}


/* Address: 0026b5b0 | setUseAVCaptureVideoPreviewLayer: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvAbstractCamera::setUseAVCaptureVideoPreviewLayer_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x13) = (char)param_3;
  return;
}


/* Address: 0026b5b8 | parentView */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::parentView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}


/* Address: 0026b5c0 | setParentView: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setParentView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b5c8 | setDelegate: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvPhotoCamera::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)__delegate) = param_3;
  return;
}


/* Address: 0026b5d8 | delegate */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvPhotoCamera::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__delegate);
}


/* Address: 0026b5e8 | takePicture */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::takePicture(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined *puStack_38;
  undefined *puStack_30;
  ID IStack_28;
  
  if (*(char *)(param_1 + (long)_cameraAvailable) != '\0') {
    *(undefined *)(param_1 + (long)_cameraAvailable) = 0;
    uVar1 = _objc_msgSend(param_1,PTR_s_stillImageOutput_006afde8);
    uVar2 = _objc_msgSend(param_1,PTR_s_videoCaptureConnection_006afef8);
    puStack_48 = PTR___NSConcreteStackBlock_00688290;
    uStack_40 = _UNK_0064a628;
    puStack_38 = &DAT_0026b68c;
    puStack_30 = &UNK_00697dc8;
    IStack_28 = param_1;
    _objc_msgSend(uVar1,PTR_s_captureStillImageAsynchronouslyF_006af190,uVar2,&puStack_48);
  }
  return;
}


/* Address: 0026b85c | stop */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::stop(ID param_1,SEL param_2)

{
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_006b01a0;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_stop_006afdf0);
  _objc_msgSend(param_1,PTR_s_setStillImageOutput__006afca8,0);
  return;
}


/* Address: 0026b8b0 | createStillImageOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::createStillImageOutput(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uStack_1f0;
  long lStack_1e8;
  long *plStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  long lStack_1a8;
  long *plStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long lStack_70;
  
  lStack_70 = *(long *)PTR____stack_chk_guard_00688648;
  uVar8 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureStillImageOutput_006b0038);
  _objc_msgSend(param_1,PTR_s_setStillImageOutput__006afca8,uVar8);
  uVar8 = _objc_msgSend(PTR__OBJC_CLASS___NSDictionary_006affb0,
                        PTR_s_dictionaryWithObjectsAndKeys__006af3c0,
                        *(undefined8 *)PTR__AVVideoCodecJPEG_00688088);
  puVar1 = PTR_s_stillImageOutput_006afde8;
  uVar9 = _objc_msgSend(param_1,PTR_s_stillImageOutput_006afde8);
  _objc_msgSend(uVar9,PTR_s_setOutputSettings__006afc00,uVar8);
  uVar8 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
  uVar9 = _objc_msgSend(param_1,puVar1);
  _objc_msgSend(uVar8,PTR_s_addOutput__006af068,uVar9);
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  lStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  plStack_1a0 = (long *)0x0;
  uVar8 = _objc_msgSend(param_1,puVar1);
  uVar8 = _objc_msgSend(uVar8,PTR_s_connections_006af1f8);
  puVar1 = PTR_s_countByEnumeratingWithState_obje_006af250;
  uVar10 = _objc_msgSend(uVar8,PTR_s_countByEnumeratingWithState_obje_006af250,&uStack_1b0,
                         auStack_f0,0x10);
  if (uVar10 != 0) {
    lVar14 = *plStack_1a0;
    uVar9 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
    do {
      puVar6 = PTR_s_videoCaptureConnection_006afef8;
      puVar5 = PTR_s_setVideoCaptureConnection__006afd30;
      puVar2 = PTR_s_inputPorts_006af618;
      uVar17 = 0;
      if (uVar10 < 2) {
        uVar10 = 1;
      }
      do {
        if (*plStack_1a0 != lVar14) {
          _objc_enumerationMutation(uVar8);
        }
        uVar18 = *(undefined8 *)(lStack_1a8 + uVar17 * 8);
        lStack_1e8 = 0;
        uStack_1f0 = 0;
        uStack_1d8 = 0;
        plStack_1e0 = (long *)0x0;
        uStack_1c8 = 0;
        uStack_1d0 = 0;
        uStack_1b8 = 0;
        uStack_1c0 = 0;
        uVar11 = _objc_msgSend(uVar18,puVar2);
        uVar12 = _objc_msgSend(uVar11,puVar1,&uStack_1f0,auStack_170,0x10);
        if (uVar12 != 0) {
          lVar16 = *plStack_1e0;
          do {
            puVar4 = PTR_s_mediaType_006af7a8;
            puVar3 = PTR_s_isEqual__006af648;
            uVar15 = 0;
            if (uVar12 < 2) {
              uVar12 = 1;
            }
            do {
              if (*plStack_1e0 != lVar16) {
                _objc_enumerationMutation(uVar11);
              }
              uVar13 = _objc_msgSend(*(undefined8 *)(lStack_1e8 + uVar15 * 8),puVar4);
              iVar7 = _objc_msgSend(uVar13,puVar3,uVar9);
              if (iVar7 != 0) {
                _objc_msgSend(param_1,puVar5,uVar18);
                goto LAB_0026bb10;
              }
              uVar15 = uVar15 + 1;
            } while (uVar12 != uVar15);
            uVar12 = _objc_msgSend(uVar11,puVar1,&uStack_1f0,auStack_170,0x10);
          } while (uVar12 != 0);
        }
LAB_0026bb10:
        lVar16 = _objc_msgSend(param_1,puVar6);
        if (lVar16 != 0) goto LAB_0026bb4c;
        uVar17 = uVar17 + 1;
      } while (uVar17 != uVar10);
      uVar10 = _objc_msgSend(uVar8,puVar1,&uStack_1b0,auStack_f0,0x10);
    } while (uVar10 != 0);
  }
LAB_0026bb4c:
  _NSLog(&cf__Camera_stillimageoutputcreated);
  if (*(long *)PTR____stack_chk_guard_00688648 != lStack_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 0026bb94 | createCaptureOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::createCaptureOutput(ID param_1,SEL param_2)

{
  _objc_msgSend(param_1,PTR_s_createStillImageOutput_006af280);
  return;
}


/* Address: 0026bba0 | createCustomVideoPreview */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::createCustomVideoPreview(ID param_1,SEL param_2)

{
  return;
}


/* Address: 0026bba4 | stillImageOutput */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvPhotoCamera::stillImageOutput(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_stillImageOutput);
}


/* Address: 0026bbb4 | setStillImageOutput: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvPhotoCamera::setStillImageOutput_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026bbc0 | setDelegate: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)__delegate) = param_3;
  return;
}


/* Address: 0026bbd0 | delegate */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__delegate);
}


/* Address: 0026bbe0 | initWithParentView: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID CvVideoCamera::initWithParentView_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_006b01a8;
  IStack_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&IStack_30,PTR_s_initWithParentView__006af600);
  if (IVar1 != 0) {
    _objc_msgSend(IVar1,PTR_s_setUseAVCaptureVideoPreviewLayer_006afd10,0);
    _objc_msgSend(IVar1,PTR_s_setRecordVideo__006afc58,0);
    _objc_msgSend(IVar1,PTR_s_setRotateVideo__006afc60,0);
  }
  return IVar1;
}


/* Address: 0026bc64 | start */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::start(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lStack_58;
  ID IStack_50;
  undefined *puStack_48;
  
  uVar4 = _objc_msgSend(param_1,PTR_s_running_006af9b0);
  if ((uVar4 & 1) == 0) {
    *(undefined4 *)(param_1 + (long)_recordingCountDown) = 10;
    puStack_48 = PTR_PTR_006b01a8;
    IStack_50 = param_1;
    _objc_msgSendSuper2(&IStack_50,PTR_s_start_006afda8);
    iVar3 = _objc_msgSend(param_1,PTR_s_recordVideo_006af918);
    puVar1 = PTR_s_defaultManager_006af340;
    if (iVar3 != 0) {
      lStack_58 = 0;
      uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_006b0048,PTR_s_defaultManager_006af340);
      puVar2 = PTR_s_videoFileString_006aff08;
      uVar6 = _objc_msgSend(param_1,PTR_s_videoFileString_006aff08);
      iVar3 = _objc_msgSend(uVar5,PTR_s_fileExistsAtPath__006af488,uVar6);
      if (iVar3 != 0) {
        uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_006b0048,puVar1);
        uVar6 = _objc_msgSend(param_1,puVar2);
        _objc_msgSend(uVar5,PTR_s_removeItemAtPath_error__006af948,uVar6,&lStack_58);
        if (lStack_58 != 0) {
          return;
        }
      }
      _objc_msgSend(param_1,puVar2);
      _NSLog(&cf__Camera_Deletefile__);
    }
  }
  return;
}


/* Address: 0026bd8c | stop */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::stop(ID param_1,SEL param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  cfstringStruct *pcVar5;
  ID IStack_30;
  undefined *puStack_28;
  
  iVar2 = _objc_msgSend(param_1,PTR_s_running_006af9b0);
  if (iVar2 != 0) {
    puStack_28 = PTR_PTR_006b01a8;
    IStack_30 = param_1;
    _objc_msgSendSuper2(&IStack_30,PTR_s_stop_006afdf0);
    _objc_release(*(undefined8 *)(param_1 + (long)_videoDataOutput));
    if (*(long *)(param_1 + (long)_videoDataOutputQueue) != 0) {
      _dispatch_release();
    }
    iVar2 = _objc_msgSend(param_1,PTR_s_recordVideo_006af918);
    puVar1 = PTR_s_recordAssetWriter_006af900;
    if (iVar2 != 0) {
      lVar3 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_006af900);
      if (lVar3 != 0) {
        uVar4 = _objc_msgSend(param_1,puVar1);
        lVar3 = _objc_msgSend(uVar4,PTR_s_status_006afde0);
        if (lVar3 == 1) {
          uVar4 = _objc_msgSend(param_1,puVar1);
          _objc_msgSend(uVar4,PTR_s_finishWriting_006af4a8);
          pcVar5 = &cf__Camera_recordingstopped;
        }
        else {
          pcVar5 = &cf__Camera_RecordingError_assetwriterstatusisnotwriting;
        }
        _NSLog(pcVar5);
        _objc_release(*(undefined8 *)(param_1 + (long)_recordAssetWriter));
      }
      _objc_release(*(undefined8 *)(param_1 + (long)_recordAssetWriterInput));
      _objc_release(*(undefined8 *)(param_1 + (long)_recordPixelBufferAdaptor));
    }
    puVar1 = PTR_s_customPreviewLayer_006af2b8;
    lVar3 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_006af2b8);
    if (lVar3 != 0) {
      uVar4 = _objc_msgSend(param_1,puVar1);
      _objc_msgSend(uVar4,PTR_s_removeFromSuperlayer_006af930);
      _objc_msgSend(param_1,PTR_s_setCustomPreviewLayer__006afa90,0);
    }
  }
  return;
}


/* Address: 0026bef0 | adjustLayoutToInterfaceOrientation: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::adjustLayoutToInterfaceOrientation_(ID param_1,SEL param_2,long_long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  cfstringStruct *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 in_d1;
  double in_d2;
  double dVar11;
  double in_d3;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  _NSLog(&cf_layoutpreviewlayer);
  puVar4 = PTR_s_parentView_006af858;
  lVar5 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
  puVar2 = PTR_s_customPreviewLayer_006af2b8;
  if (lVar5 != 0) {
    uVar6 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_006af2b8);
    uVar7 = _objc_msgSend(param_1,puVar2);
    uVar7 = _objc_msgSend(uVar7,PTR_s_bounds_006af120);
    dVar11 = in_d2;
    dVar12 = in_d3;
    if (param_3 - 1 < 4) {
      uVar10 = 0x10e;
      pcVar8 = &cf_toPortrait;
      switch(param_3) {
      case 2:
        uVar10 = 0x5a;
        pcVar8 = &cf_toUpsideDown;
        break;
      case 3:
        uVar10 = 0xb4;
        pcVar8 = &cf_toLandscapeRight;
        break;
      case 4:
        uVar10 = 0;
        pcVar8 = &cf_toLandscapeLeft;
      }
      _NSLog(pcVar8);
    }
    else {
      uVar10 = 0;
    }
    lVar5 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_006af318);
    if (lVar5 == 1) {
      uVar10 = uVar10 + 0x5a;
    }
    else {
      uVar1 = uVar10;
      if (lVar5 == 3) {
        uVar1 = uVar10 + 0xb4;
      }
      uVar10 = uVar10 + 0x10e;
      if (lVar5 != 2) {
        uVar10 = uVar1;
      }
    }
    uVar10 = uVar10 % 0x168;
    if ((uVar10 == 0x10e) || (dVar13 = in_d3, uVar10 == 0x5a)) {
      _NSLog(&cf_flipbounds);
      uVar7 = 0;
      in_d1 = 0;
      dVar13 = in_d2;
      in_d2 = in_d3;
    }
    uVar9 = _objc_msgSend(param_1,puVar4);
    puVar3 = PTR_s_frame_006af4e8;
    _objc_msgSend(uVar9,PTR_s_frame_006af4e8);
    dVar14 = dVar11 * 0.5;
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    _objc_msgSend(dVar14,dVar12 * 0.5,uVar6,PTR_s_setPosition__006afc20);
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    uVar9 = _objc_msgSend(param_1,puVar2);
    puVar2 = PTR_s_setBounds__006afa48;
    _objc_msgSend(0,0,dVar11,dVar12,uVar9,PTR_s_setBounds__006afa48);
    _CGAffineTransformMakeRotation(((double)(ulong)uVar10 * _UNK_0064a630) / 180.0);
    uStack_c8 = uStack_98;
    uStack_d0 = uStack_a0;
    uStack_b8 = uStack_88;
    uStack_c0 = uStack_90;
    uStack_a8 = uStack_78;
    uStack_b0 = uStack_80;
    _objc_msgSend(uVar6,PTR_s_setAffineTransform__006afa00,&uStack_d0);
    _objc_msgSend(uVar7,in_d1,in_d2,dVar13,uVar6,puVar2);
  }
  return;
}


/* Address: 0026c1ac | layoutPreviewLayer */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::layoutPreviewLayer(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 in_d1;
  double in_d2;
  double dVar9;
  double in_d3;
  double dVar10;
  double dVar11;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  _NSLog(&cf_layoutpreviewlayer);
  puVar3 = PTR_s_parentView_006af858;
  lVar4 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
  puVar2 = PTR_s_customPreviewLayer_006af2b8;
  if (lVar4 != 0) {
    uVar5 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_006af2b8);
    uVar6 = _objc_msgSend(param_1,puVar2);
    uVar6 = _objc_msgSend(uVar6,PTR_s_bounds_006af120);
    dVar9 = in_d2;
    dVar10 = in_d3;
    switch(*(undefined8 *)(param_1 + (long)_currentDeviceOrientation)) {
    case 1:
      uVar8 = 0x10e;
      break;
    case 2:
      uVar8 = 0x5a;
      break;
    case 3:
      _NSLog(&cf_left);
      uVar8 = 0xb4;
      break;
    case 4:
      _NSLog(&cf_right);
    default:
      uVar8 = 0;
    }
    lVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_006af318);
    if (lVar4 == 1) {
      uVar8 = uVar8 + 0x5a;
    }
    else {
      uVar1 = uVar8;
      if (lVar4 == 3) {
        uVar1 = uVar8 + 0xb4;
      }
      uVar8 = uVar8 + 0x10e;
      if (lVar4 != 2) {
        uVar8 = uVar1;
      }
    }
    uVar8 = uVar8 % 0x168;
    if ((uVar8 == 0x10e) || (dVar11 = in_d3, uVar8 == 0x5a)) {
      _NSLog(&cf_flipbounds);
      uVar6 = 0;
      in_d1 = 0;
      dVar11 = in_d2;
      in_d2 = in_d3;
    }
    uVar7 = _objc_msgSend(param_1,puVar3);
    puVar2 = PTR_s_frame_006af4e8;
    _objc_msgSend(uVar7,PTR_s_frame_006af4e8);
    uVar7 = _objc_msgSend(param_1,puVar3);
    _objc_msgSend(uVar7,puVar2);
    _objc_msgSend(dVar9 * 0.5,dVar10 * 0.5,uVar5,PTR_s_setPosition__006afc20);
    _CGAffineTransformMakeRotation(((double)(ulong)uVar8 * _UNK_0064a630) / 180.0);
    uStack_c8 = uStack_98;
    uStack_d0 = uStack_a0;
    uStack_b8 = uStack_88;
    uStack_c0 = uStack_90;
    uStack_a8 = uStack_78;
    uStack_b0 = uStack_80;
    _objc_msgSend(uVar5,PTR_s_setAffineTransform__006afa00,&uStack_d0);
    _objc_msgSend(uVar6,in_d1,in_d2,dVar11,uVar5,PTR_s_setBounds__006afa48);
  }
  return;
}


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


/* Address: 0026c950 | createVideoFileOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::createVideoFileOutput(ID param_1,SEL param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lStack_68;
  
  puVar3 = PTR_s_imageWidth_006af578;
  _objc_msgSend(param_1,PTR_s_imageWidth_006af578);
  puVar2 = PTR_s_imageHeight_006af568;
  _objc_msgSend(param_1,PTR_s_imageHeight_006af568);
  _NSLog(&cf_CreateVideowithdimensions_dx_d);
  puVar5 = PTR__OBJC_CLASS___NSNumber_006affb8;
  puVar4 = PTR__OBJC_CLASS___NSDictionary_006affb0;
  uVar7 = _objc_msgSend(param_1,puVar3);
  puVar3 = PTR_s_numberWithInt__006af810;
  uVar7 = _objc_msgSend(puVar5,PTR_s_numberWithInt__006af810,uVar7);
  puVar5 = PTR__OBJC_CLASS___NSNumber_006affb8;
  uVar8 = _objc_msgSend(param_1,puVar2);
  _objc_msgSend(puVar5,puVar3,uVar8);
  puVar2 = PTR_s_dictionaryWithObjectsAndKeys__006af3c0;
  uVar7 = _objc_msgSend(puVar4,PTR_s_dictionaryWithObjectsAndKeys__006af3c0,uVar7);
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___AVAssetWriterInput_006afff0,
                        PTR_s_assetWriterInputWithMediaType_ou_006af0d0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078,uVar7);
  _objc_msgSend(param_1,PTR_s_setRecordAssetWriterInput__006afc48,uVar7);
  iVar6 = _objc_msgSend(param_1,PTR_s_grayscaleMode_006af530);
  uVar1 = 0x34323066;
  if (iVar6 == 0) {
    uVar1 = 0x42475241;
  }
  uVar7 = _objc_alloc(PTR__OBJC_CLASS___AVAssetWriterInputPixelBufferAdaptor_006afff8);
  puVar4 = PTR_s_recordAssetWriterInput_006af908;
  uVar8 = _objc_msgSend(param_1,PTR_s_recordAssetWriterInput_006af908);
  puVar5 = PTR__OBJC_CLASS___NSDictionary_006affb0;
  uVar9 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_006affb8,puVar3,uVar1);
  uVar9 = _objc_msgSend(puVar5,puVar2,uVar9);
  uVar7 = _objc_msgSend(uVar7,PTR_s_initWithAssetWriterInput_sourceP_006af5a0,uVar8,uVar9);
  _objc_msgSend(param_1,PTR_s_setRecordPixelBufferAdaptor__006afc50,uVar7);
  puVar2 = PTR_s_videoFileURL_006aff10;
  lStack_68 = 0;
  _objc_msgSend(param_1,PTR_s_videoFileURL_006aff10);
  _NSLog(&cf_CreateAVAssetWriterwithurl___);
  puVar3 = PTR__OBJC_CLASS___AVAssetWriter_006affe8;
  uVar7 = _objc_msgSend(param_1,puVar2);
  uVar7 = _objc_msgSend(puVar3,PTR_s_assetWriterWithURL_fileType_erro_006af0d8,uVar7,
                        *(undefined8 *)PTR__AVFileTypeMPEG4_00688058,&lStack_68);
  _objc_msgSend(param_1,PTR_s_setRecordAssetWriter__006afc40,uVar7);
  if (lStack_68 != 0) {
    _NSLog(&cf__Camera_UnabletocreateAVAssetWriter___);
  }
  uVar7 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_006af900);
  uVar8 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,PTR_s_addInput__006af050,uVar8);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,PTR_s_setExpectsMediaDataInRealTime__006afb00,1);
  _NSLog(&cf__Camera_createdAVAssetWriter);
  return;
}


/* Address: 0026cc48 | createCaptureOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::createCaptureOutput(ID param_1,SEL param_2)

{
  int iVar1;
  
  _objc_msgSend(param_1,PTR_s_createVideoDataOutput_006af288);
  iVar1 = _objc_msgSend(param_1,PTR_s_recordVideo_006af918);
  if (iVar1 != 0) {
    _objc_msgSend(param_1,PTR_s_createVideoFileOutput_006af290);
    return;
  }
  return;
}


/* Address: 0026cc9c | createCustomVideoPreview */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::createCustomVideoPreview(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
  uVar1 = _objc_msgSend(uVar1,PTR_s_layer_006af718);
  uVar2 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_006af2b8);
  _objc_msgSend(uVar1,PTR_s_addSublayer__006af070,uVar2);
  return;
}


/* Address: 0026ccf4 | pixelBufferFromCGImage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

__CVBuffer * CvVideoCamera::pixelBufferFromCGImage_(ID param_1,SEL param_2,CGImage *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 in_x7;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  __CVBuffer *p_Stack_68;
  
  uVar4 = _CGImageGetWidth(param_3);
  uVar5 = _CGImageGetHeight(param_3);
  puVar2 = PTR__OBJC_CLASS___NSDictionary_006affb0;
  puVar1 = PTR_s_numberWithBool__006af7f8;
  uVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_006affb8,PTR_s_numberWithBool__006af7f8,0);
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_006affb8,puVar1,0);
  uVar10 = *(undefined8 *)PTR__kCVPixelBufferCGBitmapContextCompatibilityKey_00688868;
  uVar12 = 0;
  lVar8 = _objc_msgSend(puVar2,PTR_s_dictionaryWithObjectsAndKeys__006af3c0,uVar6);
  p_Stack_68 = (__CVBuffer *)0x0;
  uVar6 = *(undefined8 *)PTR__kCFAllocatorDefault_00688840;
  lVar11 = (long)(double)(unkuint9)uVar4;
  if (lVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = _CFRetain();
  }
  iVar3 = _CVPixelBufferCreate(uVar6,lVar11,(long)(double)(unkuint9)uVar5,0x20,uVar9,&p_Stack_68);
  if (iVar3 != 0 || p_Stack_68 == (__CVBuffer *)0x0) {
    uVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSAssertionHandler_006b0058,
                          PTR_s_currentHandler_006af2a8);
    _objc_msgSend(uVar6,PTR_s_handleFailureInMethod_object_fil_006af538,param_2,param_1,
                  &cf_cap_ios_video_camera_mm,0x1b3,&cf_Invalidparameternotsatisfying___,in_x7,
                  &cf_status__kCVReturnSuccess__pxbuffer__NULL,uVar7,uVar10,uVar12);
  }
  _CVPixelBufferLockBaseAddress(p_Stack_68,0);
  uVar6 = _CVPixelBufferGetBaseAddress(p_Stack_68);
  uVar7 = _CGColorSpaceCreateDeviceRGB();
  uVar6 = _CGBitmapContextCreate
                    (uVar6,lVar11,(long)(double)(unkuint9)uVar5,8,
                     (long)((double)(unkuint9)uVar4 * 4.0),uVar7,2);
  uVar4 = _CGImageGetWidth(param_3);
  uVar5 = _CGImageGetHeight(param_3);
  _CGContextDrawImage(0,0,(double)(unkuint9)uVar4,(double)(unkuint9)uVar5,uVar6,param_3);
  _CGColorSpaceRelease(uVar7);
  _CGContextRelease(uVar6);
  _CVPixelBufferUnlockBaseAddress(p_Stack_68,0);
  return p_Stack_68;
}


/* Address: 0026cefc | captureOutput:didOutputSampleBuffer:fromConnection: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

void CvVideoCamera::captureOutput_didOutputSampleBuffer_fromConnection_
               (ID param_1,SEL param_2,ID param_3,opaqueCMSampleBuffer *param_4,ID param_5)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined *puStack_f8;
  undefined8 uStack_f0;
  undefined *puStack_e8;
  undefined *puStack_e0;
  ID IStack_d8;
  undefined8 uStack_d0;
  uint uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  int iStack_bc;
  long lStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_90;
  long lStack_88;
  long *plStack_80;
  long alStack_78 [3];
  
  lVar6 = _objc_msgSend(param_1,PTR_s_delegate_006af348);
  if (lVar6 == 0) {
    return;
  }
  uVar7 = _CMSampleBufferGetImageBuffer(param_4);
  _CVPixelBufferLockBaseAddress(uVar7,0);
  iVar5 = _CVPixelBufferGetPixelFormatType(uVar7);
  if (iVar5 == 0x34323066) {
    lVar8 = _CVPixelBufferGetBaseAddressOfPlane(uVar7,0);
    lVar9 = _CVPixelBufferGetWidthOfPlane(uVar7,0);
    lVar10 = _CVPixelBufferGetHeightOfPlane(uVar7,0);
    lVar11 = _CVPixelBufferGetBytesPerRowOfPlane(uVar7,0);
    uVar16 = 0;
  }
  else {
    lVar8 = _CVPixelBufferGetBaseAddress(uVar7);
    lVar9 = _CVPixelBufferGetWidth(uVar7);
    lVar10 = _CVPixelBufferGetHeight(uVar7);
    lVar11 = _CVPixelBufferGetBytesPerRow(uVar7);
    uVar16 = 0x18;
  }
  FUN_0026d988(&uStack_c8,lVar10,lVar9,uVar16,lVar8,lVar11);
  puVar2 = PTR_s_processImage__006af8e0;
  uVar12 = _objc_opt_respondsToSelector(lVar6,PTR_s_processImage__006af8e0);
  if ((uVar12 & 1) != 0) {
    _objc_msgSend(lVar6,puVar2,&uStack_c8);
  }
  if ((((lVar10 == iStack_c0) && (lVar9 == iStack_bc)) && (uVar16 == (uStack_c8 & 0xfff))) &&
     (lVar8 == lStack_b8)) {
    bVar4 = lVar11 == alStack_78[0];
    uVar16 = uStack_c8 >> 3 & 0x1ff;
    if (uVar16 != 2) goto LAB_0026d06c;
LAB_0026d0f4:
    uVar13 = _CGColorSpaceCreateDeviceRGB();
    uVar17 = 0x2000;
    if (bVar4) goto LAB_0026d080;
    uVar17 = 0x4000;
  }
  else {
    bVar4 = false;
    uVar16 = uStack_c8 >> 3 & 0x1ff;
    if (uVar16 == 2) goto LAB_0026d0f4;
LAB_0026d06c:
    if (uVar16 == 0) {
      uVar13 = _CGColorSpaceCreateDeviceGray();
      uVar17 = 0;
      if (bVar4) goto LAB_0026d080;
    }
    else {
      uVar13 = _CGColorSpaceCreateDeviceRGB();
      uVar17 = 0x2002;
      if (bVar4) {
LAB_0026d080:
        uVar14 = _CGBitmapContextCreate(lVar8,lVar9,lVar10,8,lVar11,uVar13,uVar17);
        uVar15 = _CGBitmapContextCreateImage();
        _CGContextRelease(uVar14);
        goto LAB_0026d27c;
      }
      uVar17 = 0x4002;
    }
  }
  uVar12 = (ulong)uStack_c4;
  if ((int)uStack_c4 < 1) {
    lVar6 = 0;
LAB_0026d158:
    lVar8 = lStack_b8 * CONCAT44(iStack_bc,iStack_c0);
  }
  else {
    lVar6 = plStack_80[uStack_c4 - 1];
    if ((int)uStack_c4 < 3) goto LAB_0026d158;
    if (uStack_c4 == 3) {
      uVar19 = 0;
      lVar8 = 1;
LAB_0026d1f8:
      lVar9 = uVar12 - uVar19;
      piVar18 = (int *)(lStack_88 + uVar19 * 4);
      do {
        lVar8 = lVar8 * *piVar18;
        lVar9 = lVar9 + -1;
        piVar18 = piVar18 + 1;
      } while (lVar9 != 0);
    }
    else {
      uVar19 = uVar12 & 0xfffffffc;
      puVar20 = (undefined8 *)(lStack_88 + 8);
      lVar10 = 1;
      lVar8 = 1;
      lVar9 = 1;
      lVar11 = 1;
      uVar21 = uVar19;
      do {
        lVar8 = lVar8 * (int)((ulong)puVar20[-1] >> 0x20);
        lVar10 = lVar10 * (int)puVar20[-1];
        lVar9 = lVar9 * (int)((ulong)*puVar20 >> 0x20);
        lVar11 = lVar11 * (int)*puVar20;
        puVar20 = puVar20 + 2;
        uVar21 = uVar21 - 4;
      } while (uVar21 != 0);
      lVar8 = lVar11 * lVar10 * lVar9 * lVar8;
      if (uVar19 != uVar12) goto LAB_0026d1f8;
    }
  }
  _objc_msgSend(PTR__OBJC_CLASS___NSData_006b0000,PTR_s_dataWithBytes_length__006af2d8,lStack_b8,
                lVar8 * lVar6);
  uVar14 = _CGDataProviderCreateWithCFData();
  if ((int)uStack_c4 < 1) {
    lVar6 = 0;
  }
  else {
    lVar6 = plStack_80[uStack_c4 - 1];
  }
  uVar15 = _CGImageCreate(lStack_b8,CONCAT44(iStack_bc,iStack_c0),8,lVar6 << 3,alStack_78[0],uVar13,
                          uVar17,uVar14,0,0,0);
  _CGDataProviderRelease(uVar14);
LAB_0026d27c:
  puStack_f8 = PTR___NSConcreteStackBlock_00688290;
  uStack_f0 = _UNK_0064a628;
  puStack_e8 = &LAB_0026d638;
  puStack_e0 = &UNK_00697df8;
  IStack_d8 = param_1;
  uStack_d0 = uVar15;
  _dispatch_sync(PTR___dispatch_main_q_00688670,&puStack_f8);
  lVar6 = (long)_recordingCountDown;
  *(int *)(param_1 + lVar6) = *(int *)(param_1 + lVar6) + -1;
  iVar5 = _objc_msgSend(param_1,PTR_s_recordVideo_006af918);
  if ((iVar5 != 0) && (*(int *)(param_1 + lVar6) < 0)) {
    _CMSampleBufferGetPresentationTimeStamp(param_4);
    puVar20 = (undefined8 *)(param_1 + (long)_lastSampleTime);
    puVar20[1] = uStack_108;
    *puVar20 = uStack_110;
    puVar20[2] = uStack_100;
    puVar2 = PTR_s_recordAssetWriter_006af900;
    uVar14 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_006af900);
    puVar3 = PTR_s_status_006afde0;
    lVar6 = _objc_msgSend(uVar14,PTR_s_status_006afde0);
    if (lVar6 != 1) {
      uVar14 = _objc_msgSend(param_1,puVar2);
      _objc_msgSend(uVar14,PTR_s_startWriting_006afdd8);
      uVar14 = _objc_msgSend(param_1,puVar2);
      uStack_128 = puVar20[1];
      uStack_130 = *puVar20;
      uStack_120 = puVar20[2];
      _objc_msgSend(uVar14,PTR_s_startSessionAtSourceTime__006afdd0,&uStack_130);
      uVar14 = _objc_msgSend(param_1,puVar2);
      lVar6 = _objc_msgSend(uVar14,puVar3);
      if (lVar6 != 1) {
        uVar7 = _objc_msgSend(param_1,puVar2);
        _objc_msgSend(uVar7,PTR_s_error_006af438);
        _NSLog(&cf__Camera_RecordingError_assetwriterstatusisnotwriting___);
        if (lStack_90 != 0) {
          piVar18 = (int *)(lStack_90 + 0x14);
          do {
            iVar5 = *piVar18;
            cVar1 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar18,0x10);
            if (bVar4) {
              *piVar18 = iVar5 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar5 + -1 == 0) {
            __ZN2cv3Mat10deallocateEv(&uStack_c8);
          }
        }
        lStack_90 = 0;
        uStack_b0 = 0;
        lStack_b8 = 0;
        uStack_a0 = 0;
        uStack_a8 = 0;
        if (0 < (int)uStack_c4) {
          lVar6 = 0;
          do {
            *(undefined4 *)(lStack_88 + lVar6 * 4) = 0;
            lVar6 = lVar6 + 1;
          } while (lVar6 < (int)uStack_c4);
        }
        if (plStack_80 == alStack_78) {
          return;
        }
        __ZN2cv8fastFreeEPv();
        return;
      }
      _NSLog(&cf__Camera_Videorecordingstarted);
    }
    uVar14 = _objc_msgSend(param_1,PTR_s_recordAssetWriterInput_006af908);
    iVar5 = _objc_msgSend(uVar14,PTR_s_isReadyForMoreMediaData_006af6b0);
    if (iVar5 != 0) {
      lVar6 = _objc_msgSend(param_1,PTR_s_pixelBufferFromCGImage__006af898,uVar15);
      uVar14 = _objc_msgSend(param_1,PTR_s_recordPixelBufferAdaptor_006af910);
      uStack_148 = puVar20[1];
      uStack_150 = *puVar20;
      uStack_140 = puVar20[2];
      uVar12 = _objc_msgSend(uVar14,PTR_s_appendPixelBuffer_withPresentati_006af0a0,lVar6,
                             &uStack_150);
      if ((uVar12 & 1) == 0) {
        _NSLog(&cf_VideoWritingError);
      }
      if (lVar6 != 0) {
        _CVPixelBufferRelease(lVar6);
      }
    }
  }
  _CGImageRelease(uVar15);
  _CGColorSpaceRelease(uVar13);
  _CVPixelBufferUnlockBaseAddress(uVar7,0);
  if (lStack_90 != 0) {
    piVar18 = (int *)(lStack_90 + 0x14);
    do {
      iVar5 = *piVar18;
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar4) {
        *piVar18 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(&uStack_c8);
    }
  }
  lStack_90 = 0;
  uStack_b0 = 0;
  lStack_b8 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  if (0 < (int)uStack_c4) {
    lVar6 = 0;
    do {
      *(undefined4 *)(lStack_88 + lVar6 * 4) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_c4);
  }
  if (plStack_80 != alStack_78) {
    __ZN2cv8fastFreeEPv();
  }
  return;
}


/* Address: 0026d66c | updateOrientation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::updateOrientation(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 in_d2;
  undefined8 in_d3;
  
  iVar3 = _objc_msgSend(param_1,PTR_s_rotateVideo_006af998);
  if (iVar3 != 0) {
    _NSLog(&cf_rotate__);
    puVar2 = PTR_s_parentView_006af858;
    uVar4 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
    puVar1 = PTR_s_frame_006af4e8;
    _objc_msgSend(uVar4,PTR_s_frame_006af4e8);
    uVar4 = _objc_msgSend(param_1,puVar2);
    _objc_msgSend(uVar4,puVar1);
    uVar4 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_006af2b8);
    _objc_msgSend(0,0,in_d2,in_d3,uVar4,PTR_s_setBounds__006afa48);
    _objc_msgSend(param_1,PTR_s_layoutPreviewLayer_006af728);
    return;
  }
  return;
}


/* Address: 0026d740 | saveVideo */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::saveVideo(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = _objc_msgSend(param_1,PTR_s_recordVideo_006af918);
  if (iVar1 != 0) {
    uVar2 = _objc_msgSend(param_1,PTR_s_videoFileString_006aff08);
    _UISaveVideoAtPathToSavedPhotosAlbum(uVar2,0,0,0);
    return;
  }
  return;
}


/* Address: 0026d794 | videoFileURL */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoFileURL(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  
  uVar2 = _objc_alloc(PTR__OBJC_CLASS___NSString_006affd0);
  _NSTemporaryDirectory();
  uVar2 = _objc_msgSend(uVar2,PTR_s_initWithFormat__006af5d8,&cf_____);
  IVar3 = _objc_msgSend(PTR__OBJC_CLASS___NSURL_006affc8,PTR_s_fileURLWithPath__006af490,uVar2);
  uVar4 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_006b0048,PTR_s_defaultManager_006af340);
  iVar1 = _objc_msgSend(uVar4,PTR_s_fileExistsAtPath__006af488,uVar2);
  if (iVar1 != 0) {
    _NSLog(&cf_fileexists);
  }
  return IVar3;
}


/* Address: 0026d844 | videoFileString */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoFileString(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSString_006affd0);
  _NSTemporaryDirectory();
  IVar2 = _objc_msgSend(uVar1,PTR_s_initWithFormat__006af5d8,&cf_____);
  return IVar2;
}


/* Address: 0026d89c | grayscaleMode */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvVideoCamera::grayscaleMode(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_grayscaleMode);
}


/* Address: 0026d8ac | setGrayscaleMode: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setGrayscaleMode_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_grayscaleMode) = (char)param_3;
  return;
}


/* Address: 0026d8bc | customPreviewLayer */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::customPreviewLayer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_customPreviewLayer);
}


/* Address: 0026d8cc | setCustomPreviewLayer: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setCustomPreviewLayer_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026d8d8 | videoDataOutput */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoDataOutput(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_videoDataOutput);
}


/* Address: 0026d8e8 | setVideoDataOutput: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setVideoDataOutput_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026d8f4 | recordVideo */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvVideoCamera::recordVideo(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_recordVideo);
}


/* Address: 0026d904 | setRecordVideo: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setRecordVideo_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_recordVideo) = (char)param_3;
  return;
}


/* Address: 0026d914 | rotateVideo */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvVideoCamera::rotateVideo(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_rotateVideo);
}


/* Address: 0026d924 | setRotateVideo: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setRotateVideo_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_rotateVideo) = (char)param_3;
  return;
}


/* Address: 0026d934 | recordAssetWriterInput */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::recordAssetWriterInput(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_recordAssetWriterInput);
}


/* Address: 0026d944 | setRecordAssetWriterInput: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setRecordAssetWriterInput_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026d950 | recordPixelBufferAdaptor */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::recordPixelBufferAdaptor(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_recordPixelBufferAdaptor);
}


/* Address: 0026d960 | setRecordPixelBufferAdaptor: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setRecordPixelBufferAdaptor_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026d96c | recordAssetWriter */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::recordAssetWriter(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_recordAssetWriter);
}


/* Address: 0026d97c | setRecordAssetWriter: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setRecordAssetWriter_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0060ec70 | viewDidLoad */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZERootListController::viewDidLoad(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_006b01b0;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_viewDidLoad_006aff30);
  objc_selector_sharedInstance(PTR_PTR_006b0060);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_loadModelsIfNeeded();
  _objc_release(uVar1);
  return;
}


/* Address: 0060ecd0 | performUserSpaceReboot */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZERootListController::performUserSpaceReboot(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auStack_64 [4];
  undefined *puStack_60;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_00688648;
  objc_selector_defaultManager(PTR__OBJC_CLASS___NSFileManager_006b0048);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = objc_selector_fileExistsAtPath_(auVar4._0_8_,auVar4._8_8_,&cf__var_jb_usr_bin_launchctl);
  _objc_release(auVar4._0_8_);
  pcVar1 = &cf__var_jb_usr_bin_launchctl;
  if (iVar2 == 0) {
    pcVar1 = &cf__var_jb_bin_launchctl;
  }
  puStack_58 = PTR_s_reboot_006a9678;
  puStack_60 = PTR_s_launchctl_006a9670;
  uStack_48 = _UNK_006a9688;
  puStack_50 = PTR_s_userspace_006a9680;
  uVar3 = objc_selector_UTF8String(pcVar1);
  _posix_spawn(auStack_64,uVar3,0,0,&puStack_60,0);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0060ed98 | viewDidLoad */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void FacesViewController::viewDidLoad(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  double in_d2;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  float fVar9;
  undefined auVar10 [16];
  ID IStack_80;
  undefined *puStack_78;
  ID IStack_70;
  undefined *puStack_68;
  
  puStack_68 = PTR_PTR_006b01b8;
  IStack_70 = param_1;
  _objc_msgSendSuper2(&IStack_70,PTR_s_viewDidLoad_006aff30);
  objc_selector_systemBackgroundColor(PTR__OBJC_CLASS___UIColor_006b0068);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  puStack_78 = PTR_PTR_006b01b8;
  IStack_80 = param_1;
  _objc_msgSendSuper2(&IStack_80,PTR_s_view_006aff20);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setBackgroundColor_(auVar10._0_8_,auVar10._8_8_,uVar1);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar1);
  objc_selector_setEdgesForExtendedLayout_(param_1,extraout_x1,0);
  objc_selector_navigationItem(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTitle_(auVar10._0_8_,auVar10._8_8_,&cf_Faces);
  _objc_release(auVar10._0_8_);
  objc_selector_view(param_1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_frame();
  _objc_release(uVar1);
  _objc_alloc(PTR__OBJC_CLASS___UIButton_006b0070);
  auVar10 = objc_selector_initWithFrame_((double)(((float)in_d2 + -280.0) * 0.5),0x402e000000000000,_UNK_0064ec50,
                         _UNK_0064ec58);
  uVar1 = auVar10._0_8_;
  objc_selector_setTitle_forState_(uVar1,auVar10._8_8_,&cf_Addnewface,0);
  objc_selector_titleLabel(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_boldSystemFontOfSize_(0x4030000000000000,PTR__OBJC_CLASS___UIFont_006b0078);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setFont_(uVar2,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar2);
  objc_selector_imageView(uVar1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setContentMode_(auVar10._0_8_,auVar10._8_8_,1);
  _objc_release(auVar10._0_8_);
  dVar6 = 0.0;
  objc_selector_setImageEdgeInsets_(0,0xc034000000000000,0,0,uVar1);
  objc_selector_quaternarySystemFillColor(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setBackgroundColor_(uVar1,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  objc_selector_layer(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setCornerRadius_(0x4028000000000000);
  _objc_release(uVar2);
  objc_selector_labelColor(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTitleColor_forState_(uVar1,auVar10._8_8_,auVar10._0_8_,0);
  _objc_release(auVar10._0_8_);
  objc_selector_addTarget_action_forControlEvents_(uVar1,extraout_x1_00,param_1,PTR_s_showAddFaceScreen__006afd80,0x40);
  objc_selector_systemImageNamed_(PTR__OBJC_CLASS___UIImage_006b0040,extraout_x1_01,&cf_plus);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setImage_forState_(uVar1,auVar10._8_8_,auVar10._0_8_,0);
  _objc_release(auVar10._0_8_);
  objc_selector_labelColor(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTintColor_(uVar1,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  objc_selector_view(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addSubview_(auVar10._0_8_,auVar10._8_8_,uVar1);
  _objc_release(auVar10._0_8_);
  uVar2 = _objc_alloc_init(PTR__OBJC_CLASS___UICollectionViewFlowLayout_006b0080);
  objc_selector_view(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_frame();
  fVar9 = (float)((dVar6 + -40.0) / 3.0);
  _objc_release(uVar3);
  objc_selector_setItemSize_((double)fVar9,(double)(fVar9 + 30.0),uVar2);
  dVar6 = 10.0;
  uVar7 = 0;
  dVar8 = 10.0;
  objc_selector_setSectionInset_(0,0x4024000000000000,0,0x4024000000000000,uVar2);
  objc_selector_setMinimumInteritemSpacing_(0x4008000000000000,uVar2);
  objc_selector_setMinimumLineSpacing_(0x403e000000000000,uVar2);
  objc_selector_setScrollDirection_(uVar2,extraout_x1_02,0);
  objc_selector_frame(uVar1);
  objc_selector_frame(uVar1);
  uVar3 = _objc_alloc(PTR__OBJC_CLASS___UICollectionView_006b0088);
  objc_selector_view(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  objc_selector_frame();
  objc_selector_view(param_1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_frame();
  auVar10 = objc_selector_initWithFrame_collectionViewLayout_(0,(double)(float)(dVar6 + dVar8 + 15.0),uVar7,uVar3,extraout_x1_03,uVar2);
  objc_selector_setFacesCollectionView_(param_1,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  objc_selector_clearColor(PTR__OBJC_CLASS___UIColor_006b0068);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_facesCollectionView(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setBackgroundColor_(auVar10._0_8_,auVar10._8_8_,uVar3);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar3);
  objc_selector_facesCollectionView(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setDelegate_(auVar10._0_8_,auVar10._8_8_,param_1);
  _objc_release(auVar10._0_8_);
  objc_selector_facesCollectionView(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setDataSource_(auVar10._0_8_,auVar10._8_8_,param_1);
  _objc_release(auVar10._0_8_);
  objc_selector_facesCollectionView(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  auVar10 = _objc_opt_class(PTR_PTR_006b0090);
  objc_selector_registerClass_forCellWithReuseIdentifier_(uVar3,auVar10._8_8_,auVar10._0_8_,&cf_kFaceCollectionViewCell);
  _objc_release(uVar3);
  objc_selector_view(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_facesCollectionView(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addSubview_(uVar3,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0060f2f0 | viewWillAppear: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void FacesViewController::viewWillAppear_(ID param_1,SEL param_2,bool param_3)

{
  SEL extraout_x1;
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_006b01b8;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_viewWillAppear__006aff38,param_3);
  objc_selector_loadFaces(param_1,extraout_x1);
  return;
}


/* Address: 0060f338 | loadFaces */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void FacesViewController::loadFaces(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  ID IStack_28;
  
  _dispatch_get_global_queue(0xffffffffffff8000,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  puStack_48 = PTR___NSConcreteStackBlock_00688290;
  uStack_40 = _UNK_0064a628;
  pcStack_38 = recovered_60f3b4;
  puStack_30 = &UNK_006a9690;
  IStack_28 = param_1;
  _dispatch_async(uVar1,&puStack_48);
  _objc_release(uVar1);
  return;
}


/* Address: 0060f4b4 | didEnrollFace */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void FacesViewController::didEnrollFace(ID param_1,SEL param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00620a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_00688948)(param_1,PTR_s_loadFaces_006af738);
  return;
}


/* Address: 0060f4b8 | showAddFaceScreen: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FacesViewController::showAddFaceScreen_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined **ppuVar3;
  ID IVar4;
  undefined auVar5 [16];
  
  auVar5 = objc_selector_count(*(undefined8 *)(param_1 + (long)_faces));
  if (auVar5._0_8_ < 5) {
    auVar5 = _objc_alloc(PTR_PTR_006b00a8);
    uVar1 = objc_selector_initWithDelegate_(auVar5._0_8_,auVar5._8_8_,param_1);
    objc_selector_navigationController(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar5._8_8_;
    param_1 = auVar5._0_8_;
    ppuVar3 = &PTR___NSConcreteGlobalBlock_006a96e0;
    IVar4 = param_1;
  }
  else {
    objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_006b0098,auVar5._8_8_,&cf_Warning,
                 &
                 cf_Youhaveexceededthemaximumoffacestobeenrolled_Forperformancereasons_itisnotpossibletoaddmorethan4faces_Deletesomeexistingonestobeabletoaddnewfaces_
                 ,1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar1 = auVar5._0_8_;
    objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_006b00a0,auVar5._8_8_,&cf_OK,1,0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_addAction_(uVar1,auVar5._8_8_,auVar5._0_8_);
    ppuVar3 = (undefined **)0x0;
    uVar2 = extraout_x1;
    IVar4 = auVar5._0_8_;
  }
  objc_selector_presentViewController_animated_completion_(param_1,uVar2,uVar1,1,ppuVar3);
  _objc_release(IVar4);
  _objc_release(uVar1);
  return;
}


/* Address: 0060f5b8 | collectionView:numberOfItemsInSection: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

long_long FacesViewController::collectionView_numberOfItemsInSection_
                    (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  long_long lVar1;
  
  lVar1 = objc_selector_count(*(undefined8 *)(param_1 + (long)_faces));
  return lVar1;
}


/* Address: 0060f5c8 | collectionView:cellForItemAtIndexPath: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

ID FacesViewController::collectionView_cellForItemAtIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  auVar6 = _objc_retain(param_4);
  uVar1 = auVar6._0_8_;
  objc_selector_dequeueReusableCellWithReuseIdentifier_forIndexPath_(param_3,auVar6._8_8_,&cf_kFaceCollectionViewCell,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar5 = *(undefined8 *)(param_1 + (long)_faces);
  uVar3 = objc_selector_row(uVar1);
  _objc_release(uVar1);
  objc_selector_objectAtIndexedSubscript_(uVar5,extraout_x1,uVar3);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setFace_(uVar2,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  objc_selector_setDelegate_(uVar2,extraout_x1_00,param_1);
  IVar4 = _objc_autoreleaseReturnValue(uVar2);
  return IVar4;
}


/* Address: 0060f680 | deleteFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FacesViewController::deleteFace_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined *puStack_70;
  undefined8 uStack_68;
  code *pcStack_60;
  undefined *puStack_58;
  undefined8 uStack_50;
  ID IStack_48;
  
  auVar3 = _objc_retain(param_3);
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_006b0098,auVar3._8_8_,&cf_Confirmation,
               &cf_Doyouwanttodeletethisface_,1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar4._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_006b00a0,auVar4._8_8_,&cf_Cancel,1,0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar2,auVar4._8_8_,auVar4._0_8_);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_006b00a0;
  puStack_70 = PTR___NSConcreteStackBlock_00688290;
  uStack_68 = _UNK_0064a628;
  pcStack_60 = recovered_60f7cc;
  puStack_58 = &UNK_006a9700;
  uStack_50 = auVar3._0_8_;
  IStack_48 = param_1;
  auVar3 = _objc_retain(auVar3._0_8_);
  objc_selector_actionWithTitle_style_handler_(puVar1,auVar3._8_8_,&cf_Delete,2,&puStack_70);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar2,auVar5._8_8_,auVar5._0_8_);
  objc_selector_presentViewController_animated_completion_(param_1,extraout_x1,uVar2,1,0);
  _objc_release(auVar5._0_8_);
  _objc_release(uStack_50);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  return;
}


/* Address: 0060f864 | showRecogniseFace: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FacesViewController::showRecogniseFace_(ID param_1,SEL param_2,ID param_3)

{
  return;
}


/* Address: 0060f868 | facesCollectionView */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID FacesViewController::facesCollectionView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__facesCollectionView);
}


/* Address: 0060f878 | setFacesCollectionView: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FacesViewController::setFacesCollectionView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__facesCollectionView,param_3);
  return;
}


/* Address: 0060f88c | .cxx_destruct */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void FacesViewController::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + (long)__facesCollectionView,0);
  _objc_storeStrong(param_1 + (long)_faces,0);
  return;
}


/* Address: 0060f8cc | setFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FaceCollectionViewCell::setFace_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_3);
  objc_selector_fullImage();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_imageView(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setImage_(auVar3._0_8_,auVar3._8_8_,uVar2);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  uVar2 = *(undefined8 *)(param_1 + (long)_currentFace);
  *(undefined8 *)(param_1 + (long)_currentFace) = uVar1;
  _objc_release(uVar2);
  return;
}


/* Address: 0060f948 | initWithFrame: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x30 bytes */

ID FaceCollectionViewCell::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  ID IStack_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_PTR_006b01c0;
  IStack_50 = param_1;
  IVar2 = _objc_msgSendSuper2(&IStack_50,PTR_s_initWithFrame__006af5e0);
  if (IVar2 != 0) {
    objc_selector_contentView(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_layer();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setCornerRadius_(0x4010000000000000);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_contentView(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_layer();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setMasksToBounds_(auVar6._0_8_,auVar6._8_8_,1);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    auVar6 = _objc_alloc_init(PTR__OBJC_CLASS___UIImageView_006b00b0);
    objc_selector_setImageView_(IVar2,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    objc_selector_imageView(IVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTranslatesAutoresizingMaskIntoConstraints_(auVar6._0_8_,auVar6._8_8_,0);
    _objc_release(auVar6._0_8_);
    objc_selector_imageView(IVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setContentMode_(auVar6._0_8_,auVar6._8_8_,2);
    _objc_release(auVar6._0_8_);
    objc_selector_contentView(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_imageView(IVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_addSubview_(uVar3,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    objc_selector_buttonWithType_(PTR__OBJC_CLASS___UIButton_006b0070,extraout_x1,0);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setDeleteButton_(IVar2,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    objc_selector_imageView(IVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTranslatesAutoresizingMaskIntoConstraints_(auVar6._0_8_,auVar6._8_8_,0);
    _objc_release(auVar6._0_8_);
    objc_selector_deleteButton(IVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTranslatesAutoresizingMaskIntoConstraints_(auVar6._0_8_,auVar6._8_8_,0);
    _objc_release(auVar6._0_8_);
    objc_selector_deleteButton(IVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTitle_forState_(auVar6._0_8_,auVar6._8_8_,&cf_Delete,0);
    _objc_release(auVar6._0_8_);
    objc_selector_deleteButton(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_systemRedColor(PTR__OBJC_CLASS___UIColor_006b0068);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTitleColor_forState_(uVar3,auVar6._8_8_,auVar6._0_8_,0);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    objc_selector_boldSystemFontOfSize_(0x4032000000000000,PTR__OBJC_CLASS___UIFont_006b0078);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_deleteButton(IVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_titleLabel();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setFont_(auVar6._0_8_,auVar6._8_8_,uVar3);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_deleteButton(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_darkGrayColor(PTR__OBJC_CLASS___UIColor_006b0068);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBackgroundColor_(uVar3,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    objc_selector_deleteButton(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_systemRedColor(PTR__OBJC_CLASS___UIColor_006b0068);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTintColor_(uVar3,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    objc_selector_deleteButton(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR__OBJC_CLASS___UIImage_006b0040;
    objc_selector_configurationWithPointSize_(0x4031000000000000,PTR__OBJC_CLASS___UIImageSymbolConfiguration_006b00b8);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_systemImageNamed_withConfiguration_(puVar1,auVar6._8_8_,&cf_trash,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setImage_forState_(uVar3,auVar7._8_8_,auVar7._0_8_,0);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    objc_selector_deleteButton(IVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_addTarget_action_forControlEvents_(auVar6._0_8_,auVar6._8_8_,IVar2,PTR_s_deleteFace__006af360,0x40);
    _objc_release(auVar6._0_8_);
    objc_selector_contentView(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_deleteButton(IVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_addSubview_(uVar3,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    objc_selector_imageView(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_topAnchor();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_contentView(IVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_topAnchor();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_constraintEqualToAnchor_constant_(0,uVar4,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setActive_(auVar7._0_8_,auVar7._8_8_,1);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_imageView(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_centerXAnchor();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_contentView(IVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_centerXAnchor();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_constraintEqualToAnchor_(uVar4,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setActive_(auVar7._0_8_,auVar7._8_8_,1);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_imageView(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_widthAnchor();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_contentView(IVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_widthAnchor();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_constraintEqualToAnchor_constant_(0,uVar4,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setActive_(auVar7._0_8_,auVar7._8_8_,1);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_imageView(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_heightAnchor();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_contentView(IVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_heightAnchor();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_constraintEqualToAnchor_constant_(0xc03b000000000000,uVar4,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setActive_(auVar7._0_8_,auVar7._8_8_,1);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_deleteButton(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_bottomAnchor();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_contentView(IVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_bottomAnchor();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_constraintEqualToAnchor_constant_(0,uVar4,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setActive_(auVar7._0_8_,auVar7._8_8_,1);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_deleteButton(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_centerXAnchor();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_contentView(IVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_centerXAnchor();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_constraintEqualToAnchor_(uVar4,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setActive_(auVar7._0_8_,auVar7._8_8_,1);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_deleteButton(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_widthAnchor();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_contentView(IVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_widthAnchor();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_constraintEqualToAnchor_constant_(0,uVar4,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setActive_(auVar7._0_8_,auVar7._8_8_,1);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
    objc_selector_deleteButton(IVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_heightAnchor();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_constraintEqualToConstant_(0x403e000000000000);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setActive_(auVar6._0_8_,auVar6._8_8_,1);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  return IVar2;
}


/* Address: 006101f0 | deleteFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FaceCollectionViewCell::deleteFace_(ID param_1,SEL param_2,ID param_3)

{
  undefined auVar1 [16];
  
  objc_selector_delegate();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_deleteFace_(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + (long)_currentFace));
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00610230 | delegate */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID FaceCollectionViewCell::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__delegate);
}


/* Address: 00610240 | setDelegate: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FaceCollectionViewCell::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__delegate,param_3);
  return;
}


/* Address: 00610254 | imageView */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID FaceCollectionViewCell::imageView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__imageView);
}


/* Address: 00610264 | setImageView: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FaceCollectionViewCell::setImageView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__imageView,param_3);
  return;
}


/* Address: 00610278 | deleteButton */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID FaceCollectionViewCell::deleteButton(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__deleteButton);
}


/* Address: 00610288 | setDeleteButton: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FaceCollectionViewCell::setDeleteButton_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__deleteButton,param_3);
  return;
}


/* Address: 0061029c | .cxx_destruct */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void FaceCollectionViewCell::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + (long)__deleteButton,0);
  _objc_storeStrong(param_1 + (long)__imageView,0);
  _objc_storeStrong(param_1 + (long)__delegate,0);
  _objc_storeStrong(param_1 + (long)_currentFace,0);
  return;
}


/* Address: 00610304 | initWithDelegate: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID AddFaceViewController::initWithDelegate_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IStack_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_3);
  puStack_38 = PTR_PTR_006b01c8;
  IStack_40 = param_1;
  IVar2 = _objc_msgSendSuper2(&IStack_40,PTR_s_init_006af598);
  if (IVar2 != 0) {
    _objc_storeStrong(IVar2 + (long)_delegate,param_3);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 00610384 | viewDidLoad */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void AddFaceViewController::viewDidLoad(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined *puStack_d0;
  undefined8 uStack_c8;
  code *pcStack_c0;
  undefined *puStack_b8;
  ID IStack_b0;
  undefined *puStack_a8;
  undefined8 uStack_a0;
  code *pcStack_98;
  undefined *puStack_90;
  ID IStack_88;
  ID IStack_80;
  undefined *puStack_78;
  
  puStack_78 = PTR_PTR_006b01c8;
  IStack_80 = param_1;
  _objc_msgSendSuper2(&IStack_80,PTR_s_viewDidLoad_006aff30);
  auVar8 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureSession_006affa0);
  objc_selector_setSession_(param_1,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  auVar8 = _dispatch_queue_create("session queue",0);
  objc_selector_setSessionQueue_(param_1,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_darkGrayColor(PTR__OBJC_CLASS___UIColor_006b0068);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_view(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setBackgroundColor_(auVar8._0_8_,auVar8._8_8_,uVar2);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  objc_selector_view(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setOpaque_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  auVar8 = _objc_alloc_init(PTR__OBJC_CLASS___UIStackView_006b00c0);
  uVar3 = auVar8._0_8_;
  objc_selector_setTranslatesAutoresizingMaskIntoConstraints_(uVar3,auVar8._8_8_,0);
  objc_selector_setAxis_(uVar3,extraout_x1,1);
  objc_selector_setDistribution_(uVar3,extraout_x1_00,3);
  objc_selector_setAlignment_(uVar3,extraout_x1_01,3);
  objc_selector_setSpacing_(0x4044000000000000,uVar3);
  uVar4 = _objc_alloc_init(PTR__OBJC_CLASS___UILabel_006b00c8);
  objc_selector_boldSystemFontOfSize_(0x4030000000000000,PTR__OBJC_CLASS___UIFont_006b0078);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setFont_(uVar4,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_setTextAlignment_(uVar4,extraout_x1_02,1);
  objc_selector_setText_(uVar4,extraout_x1_03,&cf_Addnewface);
  objc_selector_whiteColor(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTextColor_(uVar4,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_addArrangedSubview_(uVar3,extraout_x1_04,uVar4);
  uVar5 = _objc_alloc_init(PTR__OBJC_CLASS___UIView_006b00d0);
  objc_selector_widthAnchor();
  uVar6 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _UNK_0064ec50;
  objc_selector_constraintEqualToConstant_(_UNK_0064ec50);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  objc_selector_heightAnchor(uVar5);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToConstant_(uVar2);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  objc_selector_systemGreenColor(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setBackgroundColor_(uVar5,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_layer(uVar5);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setCornerRadius_(_UNK_0064ec60);
  _objc_release(uVar6);
  objc_selector_systemYellowColor(PTR__OBJC_CLASS___UIColor_006b0068);
  _objc_retainAutoreleasedReturnValue();
  uVar6 = _objc_retainAutorelease();
  uVar7 = objc_selector_CGColor();
  objc_selector_layer(uVar5);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setBorderColor_(auVar8._0_8_,auVar8._8_8_,uVar7);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  objc_selector_layer(uVar5);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setBorderWidth_(0x4014000000000000);
  _objc_release(uVar6);
  objc_selector_layer(uVar5);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setMasksToBounds_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  auVar8 = _objc_alloc_init(PTR_PTR_006b00d8);
  objc_selector_setPreviewView_(param_1,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_session(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_previewView(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setSession_(auVar8._0_8_,auVar8._8_8_,uVar6);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  objc_selector_previewView(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTranslatesAutoresizingMaskIntoConstraints_(auVar8._0_8_,auVar8._8_8_,0);
  _objc_release(auVar8._0_8_);
  objc_selector_previewView(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addSubview_(uVar5,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_previewView(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_widthAnchor();
  uVar7 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToConstant_(uVar2);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar7);
  _objc_release(uVar6);
  objc_selector_previewView(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_heightAnchor();
  uVar7 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToConstant_(uVar2);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar7);
  _objc_release(uVar6);
  objc_selector_addArrangedSubview_(uVar3,extraout_x1_05,uVar5);
  auVar8 = _objc_alloc_init(PTR__OBJC_CLASS___UILabel_006b00c8);
  objc_selector_setCaptionLabel_(param_1,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_boldSystemFontOfSize_(0x402a000000000000,PTR__OBJC_CLASS___UIFont_006b0078);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_captionLabel(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setFont_(auVar8._0_8_,auVar8._8_8_,uVar2);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  objc_selector_captionLabel(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setNumberOfLines_(auVar8._0_8_,auVar8._8_8_,2);
  _objc_release(auVar8._0_8_);
  objc_selector_captionLabel(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTextAlignment_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  objc_selector_captionLabel(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setText_(auVar8._0_8_,auVar8._8_8_,&cf_Positionyourfaceinthemiddleofthecamerapreview);
  _objc_release(auVar8._0_8_);
  objc_selector_captionLabel(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_heightAnchor();
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToConstant_(0x403e000000000000);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar2);
  objc_selector_captionLabel(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addArrangedSubview_(uVar3,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_buttonWithType_(PTR__OBJC_CLASS___UIButton_006b0070,extraout_x1_06,0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setSaveButton_(param_1,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_saveButton(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTranslatesAutoresizingMaskIntoConstraints_(auVar8._0_8_,auVar8._8_8_,0);
  _objc_release(auVar8._0_8_);
  objc_selector_saveButton(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_widthAnchor();
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToConstant_(_UNK_0064ec68);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar2);
  objc_selector_saveButton(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_heightAnchor();
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToConstant_(0x4044000000000000);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar2);
  objc_selector_saveButton(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTitle_forState_(auVar8._0_8_,auVar8._8_8_,&cf_Enrollface,0);
  _objc_release(auVar8._0_8_);
  objc_selector_saveButton(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_whiteColor(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTitleColor_forState_(uVar2,auVar8._8_8_,auVar8._0_8_,0);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  objc_selector_boldSystemFontOfSize_(0x4032000000000000,PTR__OBJC_CLASS___UIFont_006b0078);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_saveButton(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_titleLabel();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setFont_(auVar8._0_8_,auVar8._8_8_,uVar2);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar2);
  objc_selector_saveButton(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_systemGreenColor(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setBackgroundColor_(uVar2,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  objc_selector_saveButton(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setAlpha_(0x3fe0000000000000);
  _objc_release(uVar2);
  objc_selector_saveButton(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_layer();
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setCornerRadius_(0x4010000000000000);
  _objc_release(uVar6);
  _objc_release(uVar2);
  objc_selector_saveButton(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_layer();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setMasksToBounds_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  objc_selector_saveButton(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setEnabled_(auVar8._0_8_,auVar8._8_8_,0);
  _objc_release(auVar8._0_8_);
  objc_selector_saveButton(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addTarget_action_forControlEvents_(auVar8._0_8_,auVar8._8_8_,param_1,PTR_s_saveFace__006af9c0,0x40);
  _objc_release(auVar8._0_8_);
  objc_selector_saveButton(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addArrangedSubview_(uVar3,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_view(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addSubview_(auVar8._0_8_,auVar8._8_8_,uVar3);
  _objc_release(auVar8._0_8_);
  objc_selector_topAnchor(uVar3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_view(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_topAnchor();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToAnchor_constant_(0x4030000000000000,uVar2,auVar8._8_8_,auVar8._0_8_);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar9._0_8_,auVar9._8_8_,1);
  _objc_release(auVar9._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar2);
  objc_selector_centerXAnchor(uVar3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_view(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_centerXAnchor();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToAnchor_(uVar2,auVar8._8_8_,auVar8._0_8_);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar9._0_8_,auVar9._8_8_,1);
  _objc_release(auVar9._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar2);
  objc_selector_widthAnchor(uVar3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_view(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_widthAnchor();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToAnchor_constant_(0x4024000000000000,uVar2,auVar8._8_8_,auVar8._0_8_);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar9._0_8_,auVar9._8_8_,1);
  _objc_release(auVar9._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar2);
  objc_selector_buttonWithType_(PTR__OBJC_CLASS___UIButton_006b0070,extraout_x1_07,0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar8._0_8_;
  objc_selector_setTranslatesAutoresizingMaskIntoConstraints_(uVar2,auVar8._8_8_,0);
  objc_selector_widthAnchor(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToConstant_(0x4044000000000000);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  objc_selector_heightAnchor(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToConstant_(0x4044000000000000);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar8._0_8_,auVar8._8_8_,1);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  puVar1 = PTR__OBJC_CLASS___UIImage_006b0040;
  objc_selector_configurationWithPointSize_(0x4038000000000000,PTR__OBJC_CLASS___UIImageSymbolConfiguration_006b00b8);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_systemImageNamed_withConfiguration_(puVar1,auVar8._8_8_,&cf_xmark,auVar8._0_8_);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setImage_forState_(uVar2,auVar9._8_8_,auVar9._0_8_,0);
  _objc_release(auVar9._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_whiteColor(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setTintColor_(uVar2,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  objc_selector_addTarget_action_forControlEvents_(uVar2,extraout_x1_08,param_1,PTR_s_dismiss__006af3e0,0x40);
  objc_selector_view(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addSubview_(auVar8._0_8_,auVar8._8_8_,uVar2);
  _objc_release(auVar8._0_8_);
  objc_selector_topAnchor(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_view(param_1);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  objc_selector_topAnchor();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToAnchor_constant_(0x4010000000000000,uVar6,auVar8._8_8_,auVar8._0_8_);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar9._0_8_,auVar9._8_8_,1);
  _objc_release(auVar9._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar7);
  _objc_release(uVar6);
  objc_selector_rightAnchor(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_view(param_1);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  objc_selector_rightAnchor();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_constraintEqualToAnchor_constant_(0xc01c000000000000,uVar6,auVar8._8_8_,auVar8._0_8_);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setActive_(auVar9._0_8_,auVar9._8_8_,1);
  _objc_release(auVar9._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar7);
  _objc_release(uVar6);
  uVar6 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
  auVar8 = objc_selector_authorizationStatusForMediaType_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1_09,uVar6);
  if (auVar8._0_8_ == 0) {
    puStack_a8 = PTR___NSConcreteStackBlock_00688290;
    uStack_a0 = _UNK_0064a628;
    pcStack_98 = recovered_6111f4;
    puStack_90 = &UNK_006a9730;
    IStack_88 = param_1;
    objc_selector_requestAccessForMediaType_completionHandler_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,auVar8._8_8_,uVar6,&puStack_a8);
  }
  else {
    auVar8 = objc_selector_authorizationStatusForMediaType_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,auVar8._8_8_,uVar6);
    if (auVar8._0_8_ == 3) {
      objc_selector_sessionQueue(param_1);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      puStack_d0 = PTR___NSConcreteStackBlock_00688290;
      uStack_c8 = _UNK_0064a628;
      pcStack_c0 = recovered_6112e4;
      puStack_b8 = &UNK_006a9690;
      IStack_b0 = param_1;
      _dispatch_async(uVar6,&puStack_d0);
      _objc_release(uVar6);
    }
    else {
      objc_selector_showAlertWithTitle_message_cancelText_cb_(param_1,auVar8._8_8_,&cf_Error,&cf_Pleasegrantpermissiontousecamerafromsettings,
                   &cf_OK,0);
    }
  }
  _objc_release(uVar2);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 006112ec | viewWillAppear: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void AddFaceViewController::viewWillAppear_(ID param_1,SEL param_2,bool param_3)

{
  undefined8 uVar1;
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined *puStack_40;
  ID IStack_38;
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_006b01c8;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_viewWillAppear__006aff38,param_3);
  objc_selector_sessionQueue(param_1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  puStack_58 = PTR___NSConcreteStackBlock_00688290;
  uStack_50 = _UNK_0064a628;
  pcStack_48 = recovered_611380;
  puStack_40 = &UNK_006a9690;
  IStack_38 = param_1;
  _dispatch_async(uVar1,&puStack_58);
  _objc_release(uVar1);
  return;
}


/* Address: 006113e4 | viewDidDisappear: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void AddFaceViewController::viewDidDisappear_(ID param_1,SEL param_2,bool param_3)

{
  int iVar1;
  undefined8 uVar2;
  ID IStack_40;
  undefined *puStack_38;
  
  puStack_38 = PTR_PTR_006b01c8;
  IStack_40 = param_1;
  _objc_msgSendSuper2(&IStack_40,PTR_s_viewDidDisappear__006aff28,param_3);
  objc_selector_session(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = objc_selector_isRunning();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    objc_selector_session(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stopRunning();
    _objc_release(uVar2);
  }
  return;
}


/* Address: 00611474 | configureSession */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void AddFaceViewController::configureSession(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined **ppuVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auStack_110 [24];
  undefined auStack_f8 [24];
  undefined *puStack_e0;
  undefined8 uStack_d8;
  code *pcStack_d0;
  undefined *puStack_c8;
  ID IStack_c0;
  undefined *puStack_b8;
  undefined8 uStack_b0;
  code *pcStack_a8;
  undefined *puStack_a0;
  ID IStack_98;
  undefined *puStack_90;
  undefined8 uStack_88;
  code *pcStack_80;
  undefined *puStack_78;
  ID IStack_70;
  undefined8 uStack_68;
  
  objc_selector_session();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_beginConfiguration();
  _objc_release(uVar2);
  uVar2 = *(undefined8 *)PTR__AVCaptureSessionPreset640x480_00688020;
  objc_selector_session(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setSessionPreset_(auVar10._0_8_,auVar10._8_8_,uVar2);
  _objc_release(auVar10._0_8_);
  uVar8 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
  objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1,
               *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_00688008,uVar8,2);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar10._0_8_;
  uStack_68 = 0;
  objc_selector_deviceInputWithDevice_error_(PTR__OBJC_CLASS___AVCaptureDeviceInput_006aff98,auVar10._8_8_,uVar2,&uStack_68);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  auVar10 = _objc_retain(uStack_68);
  objc_selector_setUnifiedAutoExposureDefaultsEnabled_(lVar3,auVar10._8_8_,1);
  puVar9 = PTR___dispatch_main_q_00688670;
  if (lVar3 == 0) {
    _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
    puStack_90 = PTR___NSConcreteStackBlock_00688290;
    uStack_88 = _UNK_0064a628;
    pcStack_80 = recovered_611830;
    puStack_78 = &UNK_006a9690;
    ppuVar7 = &puStack_90;
    IStack_70 = param_1;
  }
  else {
    objc_selector_session(param_1);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    iVar1 = objc_selector_canAddInput_(auVar11._0_8_,auVar11._8_8_,lVar3);
    _objc_release(auVar11._0_8_);
    puVar9 = PTR___dispatch_main_q_00688670;
    if (iVar1 != 0) {
      objc_selector_session(param_1);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addInput_(auVar11._0_8_,auVar11._8_8_,lVar3);
      _objc_release(auVar11._0_8_);
      puVar9 = PTR___dispatch_main_q_00688670;
      _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
      puStack_b8 = PTR___NSConcreteStackBlock_00688290;
      uStack_b0 = _UNK_0064a628;
      pcStack_a8 = recovered_611854;
      puStack_a0 = &UNK_006a9690;
      IStack_98 = param_1;
      _dispatch_async(puVar9,&puStack_b8);
      uVar4 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureVideoDataOutput_006affa8);
      objc_selector_sessionQueue(param_1);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setSampleBufferDelegate_queue_(uVar4,auVar11._8_8_,param_1,auVar11._0_8_);
      _objc_release(auVar11._0_8_);
      objc_selector_session(param_1);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      uVar5 = objc_selector_canAddOutput_(auVar11._0_8_,auVar11._8_8_,uVar4);
      _objc_release(auVar11._0_8_);
      uVar6 = extraout_x1_00;
      if ((uVar5 & 1) != 0) {
        objc_selector_session(param_1);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        objc_selector_addOutput_(auVar11._0_8_,auVar11._8_8_,uVar4);
        _objc_release(auVar11._0_8_);
        uVar6 = extraout_x1_01;
      }
      objc_selector_connectionWithMediaType_(uVar4,uVar6,uVar8);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      iVar1 = objc_selector_isVideoStabilizationSupported();
      if (iVar1 != 0) {
        objc_selector_setPreferredVideoStabilizationMode_(uVar8,extraout_x1_02,3);
      }
      iVar1 = objc_selector_isVideoOrientationSupported(uVar8);
      if (iVar1 != 0) {
        objc_selector_setVideoOrientation_(uVar8,extraout_x1_03,1);
      }
      objc_selector_session(param_1);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      objc_selector_commitConfiguration();
      _objc_release(uVar6);
      objc_selector_lockForConfiguration_(uVar2,extraout_x1_04,0);
      _CMTimeMake(1,0xf);
      objc_selector_setActiveVideoMinFrameDuration_(uVar2,extraout_x1_05,auStack_f8);
      _CMTimeMake(1,0xf);
      objc_selector_setActiveVideoMaxFrameDuration_(uVar2,extraout_x1_06,auStack_110);
      objc_selector_unlockForConfiguration(uVar2);
      _objc_release(uVar8);
      goto LAB_006117f4;
    }
    _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
    puStack_e0 = PTR___NSConcreteStackBlock_00688290;
    uStack_d8 = _UNK_0064a628;
    pcStack_d0 = recovered_61194c;
    puStack_c8 = &UNK_006a9690;
    ppuVar7 = &puStack_e0;
    IStack_c0 = param_1;
  }
  _dispatch_async(puVar9,ppuVar7);
  objc_selector_session(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  objc_selector_commitConfiguration();
LAB_006117f4:
  _objc_release(uVar4);
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(auVar10._0_8_);
  return;
}


/* Address: 00611970 | captureOutput:didOutputSampleBuffer:fromConnection: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

void AddFaceViewController::captureOutput_didOutputSampleBuffer_fromConnection_
               (ID param_1,SEL param_2,ID param_3,opaqueCMSampleBuffer *param_4,ID param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *puStack_70;
  undefined8 uStack_68;
  code *pcStack_60;
  undefined *puStack_58;
  undefined8 uStack_50;
  ID IStack_48;
  
  uVar2 = _CMSampleBufferGetImageBuffer(param_4);
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___CIImage_006b00e8);
  uVar2 = objc_selector_initWithCVPixelBuffer_(auVar6._0_8_,auVar6._8_8_,uVar2);
  objc_selector_sharedInstance(PTR_PTR_006b0060);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_extractFaceFromImage_(auVar6._0_8_,auVar6._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___CIImage_006b00e8);
  uVar4 = objc_selector_initWithImage_(auVar6._0_8_,auVar6._8_8_,uVar3);
  uVar5 = *(undefined8 *)(param_1 + (long)_croppedFaceImage);
  *(undefined8 *)(param_1 + (long)_croppedFaceImage) = uVar4;
  _objc_release(uVar5);
  uVar4 = *(undefined8 *)(param_1 + (long)_lastFaceFullImage);
  *(undefined8 *)(param_1 + (long)_lastFaceFullImage) = uVar2;
  uVar2 = _objc_retain(uVar2);
  _objc_release(uVar4);
  puVar1 = PTR___dispatch_main_q_00688670;
  _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
  puStack_70 = PTR___NSConcreteStackBlock_00688290;
  uStack_68 = _UNK_0064a628;
  pcStack_60 = recovered_611ab8;
  puStack_58 = &UNK_006a9760;
  uStack_50 = uVar3;
  IStack_48 = param_1;
  uVar3 = _objc_retain(uVar3);
  _dispatch_async(puVar1,&puStack_70);
  _objc_release(uStack_50);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00611dd4 | showAlertWithTitle:message:cancelText:cb: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x30 bytes */

void AddFaceViewController::showAlertWithTitle_message_cancelText_cb_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puStack_88;
  undefined8 uStack_80;
  code *pcStack_78;
  undefined *puStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ID IStack_50;
  undefined8 uStack_48;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  uVar5 = _objc_retain(param_6);
  puVar1 = PTR___dispatch_main_q_00688670;
  _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
  puStack_88 = PTR___NSConcreteStackBlock_00688290;
  uStack_80 = _UNK_0064a628;
  pcStack_78 = recovered_611f08;
  puStack_70 = &UNK_006a9790;
  uStack_68 = uVar2;
  uStack_60 = uVar3;
  uStack_58 = uVar4;
  IStack_50 = param_1;
  uStack_48 = uVar5;
  uVar5 = _objc_retain(uVar5);
  uVar4 = _objc_retain(uVar4);
  uVar3 = _objc_retain(uVar3);
  uVar2 = _objc_retain(uVar2);
  _dispatch_async(puVar1,&puStack_88);
  _objc_release(uStack_48);
  _objc_release(uStack_58);
  _objc_release(uStack_60);
  _objc_release(uStack_68);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00612028 | dismiss: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void AddFaceViewController::dismiss_(ID param_1,SEL param_2,ID param_3)

{
  objc_selector_dismissViewControllerAnimated_completion_(param_1,param_2,1,0);
  return;
}


/* Address: 00612034 | saveFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void AddFaceViewController::saveFace_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  cfstringStruct *pcVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined *puStack_40;
  ID IStack_38;
  
  lVar4 = (long)_croppedFaceImage;
  if (*(long *)(param_1 + lVar4) != 0) {
    objc_selector_sharedInstance(PTR_PTR_006b0060);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = objc_selector_enrollFaceImage_fullSizeImage_(auVar5._0_8_,auVar5._8_8_,*(undefined8 *)(param_1 + lVar4),
                         *(undefined8 *)(param_1 + (long)_lastFaceFullImage));
    _objc_release(auVar5._0_8_);
    if (iVar1 == 0) {
      pcVar3 = &cf_Failedtosaveface_Pleaseretry_;
      uVar2 = extraout_x1;
    }
    else {
      objc_selector_didEnrollFace(*(undefined8 *)(param_1 + (long)_delegate));
      objc_selector_session(param_1);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      objc_selector_stopRunning();
      _objc_release(uVar2);
      pcVar3 = &
               cf_Faceaddedsuccessfully_Ifyouwearglasses_itisrecommendedtoadd2faces_onewithandanotheronewithoutthem_Notethatfacialrecognitionwithsunglasseswillnotwork_
      ;
      uVar2 = extraout_x1_00;
    }
    puStack_58 = PTR___NSConcreteStackBlock_00688290;
    uStack_50 = _UNK_0064a628;
    pcStack_48 = recovered_61213c;
    puStack_40 = &UNK_006a97c0;
    IStack_38 = param_1;
    objc_selector_showAlertWithTitle_message_cancelText_cb_(param_1,uVar2,&cf_Enrollment,pcVar3,&cf_OK,&puStack_58);
  }
  return;
}


/* Address: 00612148 | session */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID AddFaceViewController::session(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__session);
}


/* Address: 00612158 | setSession: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void AddFaceViewController::setSession_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__session,param_3);
  return;
}


/* Address: 0061216c | sessionQueue */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID AddFaceViewController::sessionQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__sessionQueue);
}


/* Address: 0061217c | setSessionQueue: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void AddFaceViewController::setSessionQueue_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__sessionQueue,param_3);
  return;
}


/* Address: 00612190 | previewView */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID AddFaceViewController::previewView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__previewView);
}


/* Address: 006121a0 | setPreviewView: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void AddFaceViewController::setPreviewView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__previewView,param_3);
  return;
}


/* Address: 006121b4 | captionLabel */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID AddFaceViewController::captionLabel(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__captionLabel);
}


/* Address: 006121c4 | setCaptionLabel: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void AddFaceViewController::setCaptionLabel_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__captionLabel,param_3);
  return;
}


/* Address: 006121d8 | saveButton */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID AddFaceViewController::saveButton(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__saveButton);
}


/* Address: 006121e8 | setSaveButton: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void AddFaceViewController::setSaveButton_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)__saveButton,param_3);
  return;
}


/* Address: 006121fc | .cxx_destruct */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void AddFaceViewController::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + (long)__saveButton,0);
  _objc_storeStrong(param_1 + (long)__captionLabel,0);
  _objc_storeStrong(param_1 + (long)__previewView,0);
  _objc_storeStrong(param_1 + (long)__sessionQueue,0);
  _objc_storeStrong(param_1 + (long)__session,0);
  _objc_storeStrong(param_1 + (long)_delegate,0);
  _objc_storeStrong(param_1 + (long)_lastFaceFullImage,0);
  _objc_storeStrong(param_1 + (long)_croppedFaceImage,0);
  return;
}


/* Address: 006122b4 | layerClass */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

CLASS CameraPreviewView::layerClass(ID param_1,SEL param_2)

{
  CLASS CVar1;
  
  CVar1 = _objc_opt_class(PTR__OBJC_CLASS___AVCaptureVideoPreviewLayer_006b0028);
  return CVar1;
}


/* Address: 006122c0 | session */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CameraPreviewView::session(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  objc_selector_layer();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_session();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


/* Address: 00612304 | setSession: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CameraPreviewView::setSession_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_3);
  objc_selector_layer(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar3._0_8_;
  objc_selector_setVideoGravity_(uVar2,auVar3._8_8_,*(undefined8 *)PTR__AVLayerVideoGravityResizeAspectFill_00688068);
  objc_selector_setSession_(uVar2,extraout_x1,uVar1);
  _objc_release(uVar1);
  _objc_release(uVar2);
  return;
}


/* Address: 00612368 | sharedInstance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::sharedInstance(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  
  uVar2 = _objc_retain();
  _objc_sync_enter();
  if (lRam00000000006ccbc8 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam00000000006ccbc8;
    lRam00000000006ccbc8 = lVar3;
    _objc_release(lVar1);
    objc_selector_setUseFlash_(lRam00000000006ccbc8,extraout_x1,1);
    objc_selector_setUseAntiSpoofing_(lRam00000000006ccbc8,extraout_x1_00,0);
    objc_selector_setHasLoadedModels_(lRam00000000006ccbc8,extraout_x1_01,0);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam00000000006ccbc8);
  return IVar4;
}


/* Address: 00612404 | loadModelsIfNeeded */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::loadModelsIfNeeded(ID param_1,SEL param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  cfstringStruct *pcVar3;
  undefined auVar4 [16];
  
  uVar1 = objc_selector_hasLoadedModels();
  if ((uVar1 & 1) != 0) {
    return;
  }
  objc_selector_sharedInstance(PTR_PTR_006b00f0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = objc_selector_isTweak();
  _objc_release(uVar2);
  if ((uVar1 & 1) == 0) {
    objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_006b00f8);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_bundlePath();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(auVar4._0_8_,auVar4._8_8_,&cf__);
    pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
    uVar2 = extraout_x1_00;
  }
  else {
    pcVar3 = &cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_models_;
    uVar2 = extraout_x1;
  }
  objc_selector_loadNeuralNetwork_(PTR_PTR_006b0100,uVar2,pcVar3);
  objc_selector_loadNeuralNetwork_(PTR_PTR_006b0108,extraout_x1_01,pcVar3);
  objc_selector_setHasLoadedModels_(param_1,extraout_x1_02,1);
  _objc_release(pcVar3);
  return;
}


/* Address: 00612534 | extractFaceFromImage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID VZManager::extractFaceFromImage_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_3);
  puVar1 = PTR_PTR_006b0100;
  lVar2 = auVar5._0_8_;
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    objc_selector_imageWithCIImage_(PTR__OBJC_CLASS___UIImage_006b0040,auVar5._8_8_,lVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_getCroppedFace_(puVar1,auVar5._8_8_,auVar5._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
  }
  _objc_release(lVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


/* Address: 006125e0 | enrollFaceImage:fullSizeImage: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

bool VZManager::enrollFaceImage_fullSizeImage_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  double in_d2;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  auVar8 = _objc_retain(param_4);
  puVar1 = PTR_PTR_006b0108;
  uVar3 = auVar8._0_8_;
  objc_selector_imageWithCIImage_(PTR__OBJC_CLASS___UIImage_006b0040,auVar8._8_8_,param_3);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_extractFaceFeatureVector_(puVar1,auVar8._8_8_,auVar8._0_8_);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  lVar5 = objc_selector_count(uVar4);
  if (lVar5 == 0) {
    bVar2 = 0;
  }
  else {
    objc_selector_extent(uVar3);
    objc_selector_resizeCIImage_scale_((float)(_UNK_0064ec78 / in_d2),param_1,extraout_x1,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    auVar8 = _objc_alloc(PTR_PTR_006b0110);
    objc_selector_imageWithCIImage_(PTR__OBJC_CLASS___UIImage_006b0040,auVar8._8_8_,uVar6);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar7 = objc_selector_initWithFeatureVector_fullSizeImage_(auVar8._0_8_,auVar9._8_8_,uVar4,auVar9._0_8_);
    _objc_release(auVar9._0_8_);
    objc_selector_sharedInstance(PTR_PTR_006b0060);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    bVar2 = objc_selector_enrollFace_(auVar8._0_8_,auVar8._8_8_,uVar7);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return bVar2;
}


/* Address: 006127ac | enrollFace: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZManager::enrollFace_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  objc_selector_sharedInstance(PTR_PTR_006b00f0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getPrefs();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = objc_selector_mutableCopy();
  _objc_release(uVar4);
  _objc_release(uVar3);
  objc_selector_objectForKey_(uVar5,extraout_x1,&cf_faces);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  if (auVar6._0_8_ == 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_006b0118);
  }
  else {
    objc_selector_objectForKey_(uVar5,auVar6._8_8_,&cf_faces);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = objc_selector_mutableCopy();
    _objc_release(uVar4);
  }
  _objc_release(auVar6._0_8_);
  objc_selector_dictionaryRepresentation(uVar2);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addObject_(uVar3,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  objc_selector_setObject_forKeyedSubscript_(uVar5,extraout_x1_00,uVar3,&cf_faces);
  objc_selector_sharedInstance(PTR_PTR_006b00f0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  bVar1 = objc_selector_savePrefs_(auVar6._0_8_,auVar6._8_8_,uVar5);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar5);
  _objc_release(uVar2);
  return bVar1;
}


/* Address: 00612990 | hasEnrolledFaces */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::hasEnrolledFaces(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  objc_selector_getEnrolledFaces();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar2 = objc_selector_count();
  _objc_release(uVar1);
  return (bool)(lVar2 != 0);
}


/* Address: 006129e4 | getEnrolledFaces */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::getEnrolledFaces(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined8 uStack_130;
  long lStack_128;
  long *plStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long lStack_68;
  
  lStack_68 = *(long *)PTR____stack_chk_guard_00688648;
  objc_selector_sharedInstance(PTR_PTR_006b00f0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getPrefs();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  objc_selector_objectForKey_(uVar3,extraout_x1,&cf_faces);
  puVar4 = (undefined *)_objc_retainAutoreleasedReturnValue();
  puVar1 = PTR____NSArray0__struct_00688598;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar2 = _objc_retain(puVar1);
  _objc_release(puVar4);
  uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_006b0118);
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  plStack_120 = (long *)0x0;
  auVar10 = _objc_retain(uVar2);
  uVar2 = auVar10._0_8_;
  auVar10 = objc_selector_countByEnumeratingWithState_objects_count_(uVar2,auVar10._8_8_,&uStack_130,auStack_e8,0x10);
  if (auVar10._0_8_ != 0) {
    lVar8 = *plStack_120;
    do {
      uVar7 = auVar10._8_8_;
      lVar9 = 0;
      do {
        if (*plStack_120 != lVar8) {
          _objc_enumerationMutation(uVar2);
          uVar7 = extraout_x1_00;
        }
        objc_selector_faceFromDictionary_(PTR_PTR_006b0110,uVar7,*(undefined8 *)(lStack_128 + lVar9 * 8));
        auVar11 = _objc_retainAutoreleasedReturnValue();
        objc_selector_addObject_(uVar5,auVar11._8_8_,auVar11._0_8_);
        _objc_release(auVar11._0_8_);
        lVar9 = lVar9 + 1;
        uVar7 = extraout_x1_01;
      } while (auVar10._0_8_ != lVar9);
      auVar10 = objc_selector_countByEnumeratingWithState_objects_count_(uVar2,extraout_x1_01,&uStack_130,auStack_e8,0x10);
    } while (auVar10._0_8_ != 0);
  }
  _objc_release(uVar2);
  _objc_release(uVar2);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_68) {
    IVar6 = _objc_autoreleaseReturnValue(uVar5);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00612bf8 | deleteEnrolledFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::deleteEnrolledFace_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *puStack_78;
  undefined8 uStack_70;
  code *pcStack_68;
  undefined *puStack_60;
  undefined8 uStack_58;
  
  uVar2 = _objc_retain(param_3);
  objc_selector_sharedInstance(PTR_PTR_006b00f0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getPrefs();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = objc_selector_mutableCopy();
  _objc_release(uVar4);
  _objc_release(uVar3);
  objc_selector_objectForKey_(uVar5,extraout_x1,&cf_faces);
  lVar6 = _objc_retainAutoreleasedReturnValue();
  if (lVar6 == 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSArray_006b0120);
  }
  else {
    uVar3 = _objc_retain(lVar6);
  }
  _objc_release(lVar6);
  puVar1 = PTR__OBJC_CLASS___NSPredicate_006b0128;
  puStack_78 = PTR___NSConcreteStackBlock_00688290;
  uStack_70 = _UNK_0064a628;
  pcStack_68 = recovered_612e24;
  puStack_60 = &UNK_006a97f0;
  auVar7 = _objc_retain(uVar2);
  uStack_58 = auVar7._0_8_;
  objc_selector_predicateWithBlock_(puVar1,auVar7._8_8_,&puStack_78);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_filteredArrayUsingPredicate_(uVar3,auVar8._8_8_,auVar8._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  objc_selector_setObject_forKeyedSubscript_(uVar5,extraout_x1_00,uVar2,&cf_faces);
  objc_selector_sharedInstance(PTR_PTR_006b00f0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_savePrefs_(auVar8._0_8_,auVar8._8_8_,uVar5);
  _objc_release(auVar8._0_8_);
  _objc_release(uStack_58);
  _objc_release(uVar2);
  _objc_release(uVar5);
  _objc_release(auVar7._0_8_);
  return;
}


/* Address: 00612ef8 | isFaceRecognised: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZManager::isFaceRecognised_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  
  objc_selector_getBestMatchForFace_croppedFace_();
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  return (bool)(lVar1 != 0);
}


/* Address: 00612f3c | getBestMatchForFace:croppedFace: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

ID VZManager::getBestMatchForFace_croppedFace_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 extraout_x1;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined auVar12 [16];
  undefined8 uStack_130;
  long lStack_128;
  long *plStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long lStack_70;
  
  lStack_70 = *(long *)PTR____stack_chk_guard_00688648;
  uVar3 = _objc_retain(param_3);
  objc_selector_getEnrolledFaces(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  auVar12 = objc_selector_count();
  puVar1 = PTR_PTR_006b0100;
  if (auVar12._0_8_ == 0) {
    lVar8 = 0;
  }
  else {
    objc_selector_imageWithCIImage_(PTR__OBJC_CLASS___UIImage_006b0040,auVar12._8_8_,uVar3);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    objc_selector_getCroppedFace_(puVar1,auVar12._8_8_,auVar12._0_8_);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar12._0_8_);
    if (lVar5 == 0) {
      lVar8 = 0;
    }
    else {
      IVar6 = _objc_retainAutorelease(lVar5);
      *param_4 = IVar6;
      lStack_128 = 0;
      uStack_130 = 0;
      uStack_118 = 0;
      plStack_120 = (long *)0x0;
      uStack_108 = 0;
      uStack_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      auVar12 = _objc_retain(uVar4);
      uVar7 = auVar12._0_8_;
      lVar8 = objc_selector_countByEnumeratingWithState_objects_count_(uVar7,auVar12._8_8_,&uStack_130,auStack_f0,0x10);
      if (lVar8 != 0) {
        lVar11 = *plStack_120;
        do {
          lVar9 = 0;
          do {
            if (*plStack_120 != lVar11) {
              _objc_enumerationMutation(uVar7);
            }
            puVar1 = PTR_PTR_006b0108;
            uVar10 = *(undefined8 *)(lStack_128 + lVar9 * 8);
            objc_selector_featureVector(uVar10);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            iVar2 = objc_selector_doesFaceMatch_withVector_(puVar1,auVar12._8_8_,IVar6,auVar12._0_8_);
            _objc_release(auVar12._0_8_);
            if (iVar2 != 0) {
              objc_selector_fullImage(uVar10);
              lVar8 = _objc_retainAutoreleasedReturnValue();
              goto LAB_006130e0;
            }
            lVar9 = lVar9 + 1;
          } while (lVar8 != lVar9);
          lVar8 = objc_selector_countByEnumeratingWithState_objects_count_(uVar7,extraout_x1,&uStack_130,auStack_f0,0x10);
        } while (lVar8 != 0);
        lVar8 = 0;
      }
LAB_006130e0:
      _objc_release(uVar7);
    }
    _objc_release(lVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_70) {
    IVar6 = _objc_autoreleaseReturnValue(lVar8);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 006131b8 | activateRetinaFlash */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::activateRetinaFlash(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  ID IStack_28;
  
  puVar1 = PTR___dispatch_main_q_00688670;
  _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
  puStack_48 = PTR___NSConcreteStackBlock_00688290;
  uStack_40 = _UNK_0064a628;
  pcStack_38 = recovered_613228;
  puStack_30 = &UNK_006a9820;
  IStack_28 = param_1;
  _dispatch_async(puVar1,&puStack_48);
  return;
}


/* Address: 00613474 | disableRetinaFlash */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::disableRetinaFlash(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  ID IStack_28;
  
  puVar1 = PTR___dispatch_main_q_00688670;
  _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
  puStack_48 = PTR___NSConcreteStackBlock_00688290;
  uStack_40 = _UNK_0064a628;
  pcStack_38 = recovered_6134e4;
  puStack_30 = &UNK_006a9820;
  IStack_28 = param_1;
  _dispatch_async(puVar1,&puStack_48);
  return;
}


/* Address: 00613688 | resizeCIImage:scale: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x1c bytes */

ID VZManager::resizeCIImage_scale_(ID param_1,SEL param_2,ID param_3,float param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  auVar6 = _objc_retain(param_3);
  objc_selector_filterWithName_(PTR__OBJC_CLASS___CIFilter_006b0138,auVar6._8_8_,&cf_CILanczosScaleTransform);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar7._0_8_;
  objc_selector_setValue_forKey_(uVar1,auVar7._8_8_,auVar6._0_8_,&cf_inputImage);
  objc_selector_numberWithFloat_(param_4,PTR__OBJC_CLASS___NSNumber_006affb8);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setValue_forKey_(uVar1,auVar7._8_8_,auVar7._0_8_,&cf_inputScale);
  _objc_release(auVar7._0_8_);
  objc_selector_setValue_forKey_(uVar1,extraout_x1,&PTR__OBJC_CLASS___NSConstantDoubleNumber_006aa7e0,
               &cf_inputAspectRatio);
  objc_selector_outputImage(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___CIContext_006b0140);
  objc_selector_extent(uVar2);
  uVar4 = objc_selector_createCGImage_fromRect_(uVar3,extraout_x1_00,uVar2);
  _objc_release(uVar3);
  objc_selector_imageWithCGImage_(PTR__OBJC_CLASS___CIImage_006b00e8,extraout_x1_01,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _CFRelease(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(auVar6._0_8_);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


/* Address: 00613824 | authenticateFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::authenticateFace_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined auVar1 [16];
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  undefined8 uStack_28;
  
  uStack_28 = _objc_retain(param_3,param_2,param_3,param_4);
  puStack_48 = PTR___NSConcreteStackBlock_00688290;
  uStack_40 = _UNK_0064a628;
  pcStack_38 = recovered_6138c0;
  puStack_30 = &UNK_006a9880;
  auVar1 = _objc_retain();
  objc_selector_authenticateFaceReturningImage_(param_1,auVar1._8_8_,&puStack_48);
  _objc_release(uStack_28);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 006138f4 | authenticateFaceReturningImage: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::authenticateFaceReturningImage_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined *puStack_40;
  ID IStack_38;
  
  uVar2 = _objc_retain(param_3,param_2,param_3,param_4);
  uVar3 = objc_selector_isAuthenticating(param_1);
  if ((uVar3 & 1) == 0) {
    uVar4 = _objc_retainBlock(uVar2);
    uVar5 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    _objc_release(uVar5);
    objc_selector_setIsAuthenticating_(param_1,extraout_x1,1);
    uVar4 = _CACurrentMediaTime();
    *(undefined8 *)(param_1 + 0x38) = uVar4;
    objc_selector_prepareCameraSession(param_1);
    uVar4 = _dispatch_time(0,100000000);
    puVar1 = PTR___dispatch_main_q_00688670;
    _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
    puStack_58 = PTR___NSConcreteStackBlock_00688290;
    uStack_50 = _UNK_0064a628;
    pcStack_48 = recovered_6139ec;
    puStack_40 = &UNK_006a9820;
    IStack_38 = param_1;
    _dispatch_after(uVar4,puVar1,&puStack_58);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 006139f4 | startCamera */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::startCamera(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  objc_selector_session();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_startRunning();
  _objc_release(uVar1);
  return;
}


/* Address: 00613a3c | stopCamera */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::stopCamera(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  objc_selector_session();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = objc_selector_isRunning();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    objc_selector_session(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stopRunning();
    _objc_release(uVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  _objc_release(uVar2);
  objc_selector_setIsAuthenticating_(param_1,extraout_x1,0);
  objc_selector_setDidProcessFrame_(param_1,extraout_x1_00,0);
  objc_selector_disableRetinaFlash(param_1);
  return;
}


/* Address: 00613ae8 | prepareCameraSession */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::prepareCameraSession(ID param_1,SEL param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined **ppuStack_60;
  long lStack_58;
  
  lStack_58 = *(long *)PTR____stack_chk_guard_00688648;
  objc_selector_loadModelsIfNeeded();
  objc_selector_session(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 == 0) {
    auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureSession_006affa0);
    objc_selector_setSession_(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    auVar7 = _dispatch_queue_create("camera queue",0);
    objc_selector_setDataOutputQueue_(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___AVCaptureVideoDataOutput_006affa8);
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    _objc_release(uVar5);
    uVar6 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
    objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_00688008,uVar6,2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = objc_selector_isLowLightBoostSupported();
    uVar3 = extraout_x1_00;
    if (iVar1 != 0) {
      objc_selector_setAutomaticallyEnablesLowLightBoostWhenAvailable_(uVar5,extraout_x1_00,1);
      uVar3 = extraout_x1_01;
    }
    uStack_70 = 0;
    objc_selector_deviceInputWithDevice_error_(PTR__OBJC_CLASS___AVCaptureDeviceInput_006aff98,uVar3,uVar5,&uStack_70);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar7 = _objc_retain(uStack_70);
    objc_selector_setUnifiedAutoExposureDefaultsEnabled_(uVar4,auVar7._8_8_,1);
    objc_selector_session(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_beginConfiguration();
    _objc_release(uVar3);
    objc_selector_session(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setSessionPreset_(auVar8._0_8_,auVar8._8_8_,
                 *(undefined8 *)PTR__AVCaptureSessionPreset640x480_00688020);
    _objc_release(auVar8._0_8_);
    objc_selector_session(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    objc_selector_addInput_(auVar8._0_8_,auVar8._8_8_,uVar4);
    _objc_release(auVar8._0_8_);
    objc_selector_setCurrentDevice_(param_1,extraout_x1_02,uVar5);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    objc_selector_dataOutputQueue(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setSampleBufferDelegate_queue_(uVar3,auVar8._8_8_,param_1,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    objc_selector_session(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = objc_selector_canAddOutput_(auVar8._0_8_,auVar8._8_8_,*(undefined8 *)(param_1 + 0x18));
    _objc_release(auVar8._0_8_);
    uVar3 = extraout_x1_03;
    if (iVar1 != 0) {
      objc_selector_session(param_1);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addOutput_(auVar8._0_8_,auVar8._8_8_,*(undefined8 *)(param_1 + 0x18));
      _objc_release(auVar8._0_8_);
      uStack_68 = *(undefined8 *)PTR__kCVPixelBufferPixelFormatTypeKey_00688880;
      ppuStack_60 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_006aa7f0;
      objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_006affb0,extraout_x1_04,&ppuStack_60,&uStack_68,1)
      ;
      auVar8 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setVideoSettings_(*(undefined8 *)(param_1 + 0x18),auVar8._8_8_,auVar8._0_8_);
      _objc_release(auVar8._0_8_);
      uVar3 = extraout_x1_05;
    }
    objc_selector_connectionWithMediaType_(*(undefined8 *)(param_1 + 0x18),uVar3,uVar6);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    iVar1 = objc_selector_isVideoStabilizationSupported();
    if (iVar1 != 0) {
      objc_selector_setPreferredVideoStabilizationMode_(uVar3,extraout_x1_06,3);
    }
    iVar1 = objc_selector_isVideoOrientationSupported(uVar3);
    if (iVar1 != 0) {
      objc_selector_setVideoOrientation_(uVar3,extraout_x1_07,1);
    }
    objc_selector_session(param_1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_commitConfiguration();
    _objc_release(uVar6);
    _objc_release(uVar3);
    _objc_release(uVar4);
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
  }
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00613eb0 | switchCamera */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::switchCamera(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auStack_88 [24];
  undefined auStack_70 [24];
  undefined8 uStack_58;
  
  objc_selector_session();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_inputs();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_firstObject();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  objc_selector_device(uVar4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  lVar5 = objc_selector_position();
  _objc_release(uVar2);
  if (lVar5 == 2) {
    uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
    objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInDualCamera_00688000,uVar2,1);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
    objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_00688008,uVar2,2);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  if (auVar9._0_8_ == 0) {
    uVar3 = 1;
    if (lVar5 != 2) {
      uVar3 = 2;
    }
    objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,auVar9._8_8_,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_00688008,uVar2,uVar3)
    ;
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  uVar8 = auVar9._0_8_;
  uStack_58 = 0;
  objc_selector_deviceInputWithDevice_error_(PTR__OBJC_CLASS___AVCaptureDeviceInput_006aff98,auVar9._8_8_,uVar8,&uStack_58);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _objc_retain(uStack_58);
  objc_selector_session(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_beginConfiguration();
  _objc_release(uVar2);
  objc_selector_session(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_removeInput_(auVar9._0_8_,auVar9._8_8_,uVar4);
  _objc_release(auVar9._0_8_);
  objc_selector_session(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addInput_(auVar9._0_8_,auVar9._8_8_,uVar3);
  _objc_release(auVar9._0_8_);
  objc_selector_connections(*(undefined8 *)(param_1 + 0x18));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_firstObject();
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  iVar1 = objc_selector_isVideoOrientationSupported(uVar7);
  uVar2 = extraout_x1_00;
  if (iVar1 != 0) {
    objc_selector_setVideoOrientation_(uVar7,extraout_x1_00,1);
    uVar2 = extraout_x1_01;
  }
  iVar1 = objc_selector_lockForConfiguration_(uVar8,uVar2,0);
  if (iVar1 != 0) {
    _CMTimeMake(1,0x18);
    objc_selector_setActiveVideoMinFrameDuration_(uVar8,extraout_x1_02,auStack_70);
    _CMTimeMake(1,0x18);
    objc_selector_setActiveVideoMaxFrameDuration_(uVar8,extraout_x1_03,auStack_88);
    objc_selector_unlockForConfiguration(uVar8);
  }
  objc_selector_session(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_commitConfiguration();
  _objc_release(uVar2);
  objc_selector_setCurrentDevice_(param_1,extraout_x1_04,uVar8);
  _objc_release(uVar7);
  _objc_release(uVar3);
  _objc_release(uVar6);
  _objc_release(uVar8);
  _objc_release(uVar4);
  return;
}


/* Address: 00614210 | captureOutput:didOutputSampleBuffer:fromConnection: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

void VZManager::captureOutput_didOutputSampleBuffer_fromConnection_
               (ID param_1,SEL param_2,ID param_3,opaqueCMSampleBuffer *param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_x1;
  double dVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined8 uStack_48;
  
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  auVar7 = _CMSampleBufferGetImageBuffer(param_4);
  objc_selector_boostExposurePreviewIfRequired_(param_1,auVar7._8_8_,param_4);
  auVar8 = _objc_alloc(PTR__OBJC_CLASS___CIImage_006b00e8);
  uVar2 = objc_selector_initWithCVPixelBuffer_(auVar8._0_8_,auVar8._8_8_,auVar7._0_8_);
  objc_selector_sharedInstance(PTR_PTR_006b0060);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uStack_48 = 0;
  objc_selector_getBestMatchForFace_croppedFace_(auVar7._0_8_,auVar7._8_8_,uVar2,&uStack_48);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = _objc_retain(uStack_48);
  _objc_release(auVar7._0_8_);
  if ((lVar3 != 0 && lVar4 != 0) &&
     (((iVar1 = objc_selector_useAntiSpoofing(param_1), iVar1 == 0 ||
       (iVar1 = objc_selector_isFaceReal_(param_1,extraout_x1,lVar4), iVar1 != 0)) &&
      (lVar5 = *(long *)(param_1 + 0x30), lVar5 != 0)))) {
    (**(code **)(lVar5 + 0x10))(lVar5,lVar4,lVar3);
    objc_selector_stopCamera(param_1);
  }
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (dVar6 = (double)_CACurrentMediaTime(), _UNK_0064ec98 <= dVar6 - *(double *)(param_1 + 0x38)))
  {
    (**(code **)(*(long *)(param_1 + 0x30) + 0x10))(*(long *)(param_1 + 0x30),0,0);
    objc_selector_stopCamera(param_1);
  }
  objc_selector_didProcessFrame(param_1);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar5 != 0) {
    objc_selector_didProcessFrame(param_1);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar5 + 0x10))(lVar5,uVar2,lVar4,lVar3);
    _objc_release(lVar5);
  }
  _objc_release(lVar3);
  _objc_release(lVar4);
  _objc_release(uVar2);
  return;
}


/* Address: 00614404 | isFaceReal: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZManager::isFaceReal_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar5 = *(long *)(param_1 + 0x28);
  if (lVar5 == 0) {
    uVar3 = _objc_alloc_init(PTR_PTR_006b0148);
    uVar4 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    _objc_release(uVar4);
    lVar5 = *(long *)(param_1 + 0x28);
  }
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___CIImage_006b00e8);
  auVar6 = objc_selector_initWithImage_(auVar6._0_8_,auVar6._8_8_,uVar2);
  bVar1 = objc_selector_isFaceReal_(lVar5,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  return bVar1;
}


/* Address: 006144c0 | boostExposurePreviewIfRequired: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::boostExposurePreviewIfRequired_
               (ID param_1,SEL param_2,opaqueCMSampleBuffer *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  objc_selector_currentDevice();
  auVar12 = _objc_retainAutoreleasedReturnValue();
  uVar2 = objc_selector_isExposureModeSupported_(auVar12._0_8_,auVar12._8_8_,3);
  _objc_release(auVar12._0_8_);
  if (((uVar2 & 1) != 0) && (3 < *(int *)(param_1 + 0x10))) {
    auVar12 = _CMCopyDictionaryOfAttachments(0,param_3,1);
    objc_selector_dictionaryWithDictionary_(PTR__OBJC_CLASS___NSMutableDictionary_006b0150,auVar12._8_8_,auVar12._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _CFRelease(auVar12._0_8_);
    objc_selector_objectForKey_(uVar3,extraout_x1,*(undefined8 *)PTR__kCGImagePropertyExifDictionary_00688850);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    objc_selector_objectForKey_(auVar12._0_8_,auVar12._8_8_,
                 *(undefined8 *)PTR__kCGImagePropertyExifBrightnessValue_00688848);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    fVar8 = (float)objc_selector_floatValue();
    _objc_release(uVar4);
    if (fVar8 <= -2.0) {
      objc_selector_currentDevice(param_1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      fVar8 = (float)objc_selector_exposureTargetOffset();
      _objc_release(uVar4);
      if ((fVar8 <= _UNK_0064eca8) || (_UNK_0064ecac <= fVar8)) {
        fVar9 = (float)_exp2f(fVar8);
        objc_selector_currentDevice(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        fVar10 = (float)objc_selector_ISO();
        _objc_release(uVar4);
        objc_selector_currentDevice(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        objc_selector_activeFormat();
        uVar5 = _objc_retainAutoreleasedReturnValue();
        fVar11 = (float)objc_selector_maxISO();
        fVar10 = (1.0 / fVar9) * fVar10;
        if (fVar11 < fVar10) {
          objc_selector_currentDevice(param_1);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          objc_selector_activeFormat();
          uVar7 = _objc_retainAutoreleasedReturnValue();
          fVar10 = (float)objc_selector_maxISO();
          _objc_release(uVar7);
          _objc_release(uVar6);
        }
        _objc_release(uVar5);
        _objc_release(uVar4);
        objc_selector_currentDevice(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        objc_selector_activeFormat();
        uVar5 = _objc_retainAutoreleasedReturnValue();
        fVar9 = (float)objc_selector_minISO();
        if (fVar10 < fVar9) {
          objc_selector_currentDevice(param_1);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          objc_selector_activeFormat();
          uVar7 = _objc_retainAutoreleasedReturnValue();
          fVar10 = (float)objc_selector_minISO();
          _objc_release(uVar7);
          _objc_release(uVar6);
        }
        _objc_release(uVar5);
        _objc_release(uVar4);
        objc_selector_currentDevice(param_1);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        iVar1 = objc_selector_lockForConfiguration_(auVar13._0_8_,auVar13._8_8_,0);
        _objc_release(auVar13._0_8_);
        if (iVar1 != 0) {
          _CMTimeMakeWithSeconds(_UNK_0064eca0,1000000000);
          objc_selector_currentDevice(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_98 = uStack_80;
          uStack_a0 = uStack_88;
          uStack_90 = uStack_78;
          objc_selector_setExposureModeCustomWithDuration_ISO_completionHandler_(fVar10,auVar13._0_8_,auVar13._8_8_,&uStack_a0,
                       &PTR___NSConcreteGlobalBlock_006a98d0);
          _objc_release(auVar13._0_8_);
          objc_selector_currentDevice(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_b8 = uStack_80;
          uStack_c0 = uStack_88;
          uStack_b0 = uStack_78;
          objc_selector_setActiveVideoMinFrameDuration_(auVar13._0_8_,auVar13._8_8_,&uStack_c0);
          _objc_release(auVar13._0_8_);
          objc_selector_currentDevice(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_d8 = uStack_80;
          uStack_e0 = uStack_88;
          uStack_d0 = uStack_78;
          objc_selector_setActiveVideoMaxFrameDuration_(auVar13._0_8_,auVar13._8_8_,&uStack_e0);
          _objc_release(auVar13._0_8_);
          objc_selector_currentDevice(param_1);
          uVar4 = _objc_retainAutoreleasedReturnValue();
          objc_selector_unlockForConfiguration();
          _objc_release(uVar4);
        }
        if (((4 < *(int *)(param_1 + 0x10)) && (fVar8 < -0.5)) &&
           (iVar1 = objc_selector_useFlash(param_1), iVar1 != 0)) {
          objc_selector_activateRetinaFlash(param_1);
        }
      }
    }
    _objc_release(auVar12._0_8_);
    _objc_release(uVar3);
  }
  return;
}


/* Address: 00614954 | hasLoadedModels */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::hasLoadedModels(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x40);
}


/* Address: 0061495c | setHasLoadedModels: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setHasLoadedModels_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x40) = (char)param_3;
  return;
}


/* Address: 00614964 | useAntiSpoofing */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::useAntiSpoofing(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x41);
}


/* Address: 0061496c | setUseAntiSpoofing: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setUseAntiSpoofing_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x41) = (char)param_3;
  return;
}


/* Address: 00614974 | isAuthenticating */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::isAuthenticating(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x42);
}


/* Address: 0061497c | setIsAuthenticating: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setIsAuthenticating_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x42) = (char)param_3;
  return;
}


/* Address: 00614984 | useFlash */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::useFlash(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x43);
}


/* Address: 0061498c | setUseFlash: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setUseFlash_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x43) = (char)param_3;
  return;
}


/* Address: 00614994 | session */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::session(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}


/* Address: 0061499c | setSession: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setSession_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x48,param_3);
  return;
}


/* Address: 006149a8 | flashView */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::flashView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}


/* Address: 006149b0 | setFlashView: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setFlashView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x50,param_3);
  return;
}


/* Address: 006149bc | dataOutputQueue */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::dataOutputQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x58);
}


/* Address: 006149c4 | setDataOutputQueue: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setDataOutputQueue_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x58,param_3);
  return;
}


/* Address: 006149d0 | currentDevice */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::currentDevice(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}


/* Address: 006149d8 | setCurrentDevice: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setCurrentDevice_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x60,param_3);
  return;
}


/* Address: 006149e4 | didProcessFrame */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::didProcessFrame(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}


/* Address: 006149ec | setDidProcessFrame: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setDidProcessFrame_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy();
  return;
}


/* Address: 006149f4 | .cxx_destruct */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x68,0);
  _objc_storeStrong(param_1 + 0x60,0);
  _objc_storeStrong(param_1 + 0x58,0);
  _objc_storeStrong(param_1 + 0x50,0);
  _objc_storeStrong(param_1 + 0x48,0);
  _objc_storeStrong(param_1 + 0x30,0);
  _objc_storeStrong(param_1 + 0x28,0);
  _objc_storeStrong(param_1 + 0x20,0);
  _objc_storeStrong(param_1 + 0x18,0);
  return;
}


/* Address: 006155dc | fixNilCGimage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID FaceNet::fixNilCGimage_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  
  _objc_retain(param_3);
  uVar1 = _objc_retainAutorelease();
  lVar2 = objc_selector_CGImage();
  if (lVar2 == 0) {
    objc_selector_CIImage(uVar1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar7._0_8_;
    objc_selector_contextWithOptions_(PTR__OBJC_CLASS___CIContext_006b0140,auVar7._8_8_,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_extent(uVar4);
    auVar7 = objc_selector_createCGImage_fromRect_(uVar5,extraout_x1,uVar4);
    objc_selector_imageWithCGImage_(PTR__OBJC_CLASS___UIImage_006b0040,auVar7._8_8_,auVar7._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _CFRelease(auVar7._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  else {
    uVar3 = _objc_retain(uVar1);
  }
  _objc_release(uVar1);
  IVar6 = _objc_autoreleaseReturnValue(uVar3);
  return IVar6;
}


/* Address: 00615704 | convertImageToBGRMat: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

Mat * FaceNet::convertImageToBGRMat_(Mat *__return_storage_ptr__,ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  Mat *pMVar3;
  undefined8 *in_x8;
  undefined8 *puVar4;
  ulong uVar5;
  undefined auVar6 [16];
  undefined4 auStack_e0 [2];
  undefined4 *puStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined4 *puStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  auVar6 = _objc_retain(param_2);
  lVar1 = auVar6._0_8_;
  if (lVar1 == 0) {
    *(undefined4 *)in_x8 = 0x42ff0000;
    *(undefined8 *)((long)in_x8 + 0xc) = 0;
    *(undefined8 *)((long)in_x8 + 4) = 0;
    *(undefined8 *)((long)in_x8 + 0x1c) = 0;
    *(undefined8 *)((long)in_x8 + 0x14) = 0;
    *(undefined8 *)((long)in_x8 + 0x2c) = 0;
    *(undefined8 *)((long)in_x8 + 0x24) = 0;
    in_x8[7] = 0;
    in_x8[6] = 0;
    in_x8[10] = 0;
    in_x8[8] = in_x8 + 1;
    in_x8[9] = in_x8 + 10;
    in_x8[0xb] = 0;
  }
  else {
    uStack_b0 = 0x42ff0000;
    uStack_a4 = 0;
    uStack_a0 = 0;
    iStack_ac = 0;
    uStack_a8 = 0;
    uVar5 = (ulong)&uStack_b0 | 8;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_70 = uVar5;
    puStack_68 = &uStack_60;
    objc_selector_fixNilCGimage_(__return_storage_ptr__,auVar6._8_8_,lVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    __Z12UIImageToMatPK7UIImageRN2cv3MatEb(uVar2,&uStack_b0,0);
    _objc_release(uVar2);
    uStack_b8 = 0;
    auStack_c8[0] = 0x1010000;
    auStack_e0[0] = 0x2010000;
    uStack_d0 = 0;
    puStack_d8 = &uStack_b0;
    puStack_c0 = &uStack_b0;
    __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_c8,auStack_e0,3,0);
    puVar4 = (undefined8 *)((ulong)&uStack_b0 | 4);
    in_x8[1] = CONCAT44(uStack_a4,uStack_a8);
    *in_x8 = CONCAT44(iStack_ac,uStack_b0);
    in_x8[3] = CONCAT44(uStack_94,uStack_98);
    in_x8[2] = CONCAT44(uStack_9c,uStack_a0);
    in_x8[4] = CONCAT44(uStack_8c,uStack_90);
    in_x8[7] = uStack_78;
    in_x8[8] = in_x8 + 1;
    in_x8[10] = 0;
    in_x8[6] = CONCAT44(uStack_7c,uStack_80);
    in_x8[5] = CONCAT44(uStack_84,uStack_88);
    in_x8[9] = in_x8 + 10;
    in_x8[0xb] = 0;
    if (iStack_ac < 3) {
      in_x8[10] = *puStack_68;
      in_x8[0xb] = puStack_68[1];
    }
    else {
      in_x8[8] = uStack_70;
      in_x8[9] = puStack_68;
      uStack_70 = uVar5;
      puStack_68 = &uStack_60;
    }
    uStack_b0 = 0x42ff0000;
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    *(undefined8 *)((long)puVar4 + 0x34) = 0;
    *(undefined8 *)((long)puVar4 + 0x2c) = 0;
    if (puStack_68 != &uStack_60) {
      __ZN2cv8fastFreeEPv();
    }
  }
  pMVar3 = (Mat *)_objc_release(lVar1);
  return pMVar3;
}


/* Address: 006158dc | doesFaceMatch:withFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

bool FaceNet::doesFaceMatch_withFace_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  bool bVar8;
  float fVar9;
  undefined auVar10 [16];
  undefined auStack_f0 [4];
  uint uStack_ec;
  long lStack_e8;
  long lStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_b8;
  int *piStack_b0;
  undefined *puStack_a8;
  undefined auStack_a0 [16];
  undefined auStack_90 [4];
  uint uStack_8c;
  long lStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  int *piStack_50;
  undefined *puStack_48;
  undefined auStack_40 [16];
  
  uVar4 = _objc_retain(param_3);
  auVar10 = _objc_retain(param_4);
  objc_selector_convertImageToBGRMat_(param_1,auVar10._8_8_,uVar4);
  objc_selector_convertImageToBGRMat_(param_1,extraout_x1,auVar10._0_8_);
  if (lStack_80 != 0) {
    uVar5 = (ulong)uStack_8c;
    if ((int)uStack_8c < 3) {
      lStack_80 = lStack_80 * lStack_88;
    }
    else {
      lStack_80 = 1;
      piVar7 = piStack_50;
      do {
        lStack_80 = lStack_80 * *piVar7;
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 1;
      } while (uVar5 != 0);
    }
    if ((lStack_80 != 0 && uStack_8c != 0) && lStack_e0 != 0) {
      uVar5 = (ulong)uStack_ec;
      if ((int)uStack_ec < 3) {
        lStack_e0 = lStack_e0 * lStack_e8;
      }
      else {
        lStack_e0 = 1;
        piVar7 = piStack_b0;
        do {
          lStack_e0 = lStack_e0 * *piVar7;
          uVar5 = uVar5 - 1;
          piVar7 = piVar7 + 1;
        } while (uVar5 != 0);
      }
      if (lStack_e0 != 0 && uStack_ec != 0) {
        fVar9 = (float)__Z8getScoreRN2cv3MatES1_(auStack_90,auStack_f0);
        bVar8 = (bool)(_UNK_0064ecb8 < (double)fVar9);
        goto LAB_006159c4;
      }
    }
  }
  bVar8 = 0;
LAB_006159c4:
  if (lStack_b8 != 0) {
    piVar7 = (int *)(lStack_b8 + 0x14);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_f0);
    }
  }
  lStack_b8 = 0;
  uStack_d8 = 0;
  lStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  if (0 < (int)uStack_ec) {
    lVar6 = 0;
    do {
      piStack_b0[lVar6] = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_ec);
  }
  if (puStack_a8 != auStack_a0) {
    __ZN2cv8fastFreeEPv();
  }
  if (lStack_58 != 0) {
    piVar7 = (int *)(lStack_58 + 0x14);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_90);
    }
  }
  lStack_58 = 0;
  uStack_78 = 0;
  lStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (0 < (int)uStack_8c) {
    lVar6 = 0;
    do {
      piStack_50[lVar6] = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_8c);
  }
  if (puStack_48 != auStack_40) {
    __ZN2cv8fastFreeEPv();
  }
  _objc_release(auVar10._0_8_);
  _objc_release(uVar4);
  return bVar8;
}


/* Address: 00615b40 | doesFaceMatch:withVector: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

bool FaceNet::doesFaceMatch_withVector_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  long lVar6;
  long lVar8;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined extraout_b0;
  undefined extraout_b0_00;
  undefined extraout_var;
  undefined extraout_var_00;
  undefined extraout_var_01;
  undefined extraout_var_02;
  undefined extraout_var_03;
  undefined extraout_var_04;
  undefined extraout_var_05;
  undefined extraout_var_06;
  undefined extraout_var_07;
  undefined extraout_var_08;
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined8 uStack_1e0;
  long lStack_1d8;
  long *plStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  long lStack_198;
  undefined4 *puStack_190;
  undefined4 *puStack_188;
  long lStack_180;
  long lStack_178;
  undefined8 uStack_170;
  undefined auStack_168 [4];
  int iStack_164;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  long lStack_130;
  long lStack_128;
  undefined *puStack_120;
  undefined auStack_118 [16];
  undefined auStack_108 [128];
  long lStack_88;
  undefined8 uVar7;
  
  lStack_88 = *(long *)PTR____stack_chk_guard_00688648;
  lVar6 = _objc_retain(param_3);
  auVar20 = _objc_retain(param_4);
  if (lVar6 == 0) {
    bVar14 = 0;
  }
  else {
    objc_selector_convertImageToBGRMat_(param_1,auVar20._8_8_,lVar6);
    lStack_180 = 0;
    lStack_178 = 0;
    uStack_170 = 0;
    __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
              (&_facenet,auStack_168,&lStack_180);
    lStack_198 = 0;
    puStack_190 = (undefined4 *)0x0;
    puStack_188 = (undefined4 *)0x0;
    lStack_1d8 = 0;
    uStack_1e0 = 0;
    uStack_1c8 = 0;
    plStack_1d0 = (long *)0x0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    auVar21 = _objc_retain(auVar20._0_8_);
    uVar7 = auVar21._0_8_;
    lVar8 = objc_selector_countByEnumeratingWithState_objects_count_(uVar7,auVar21._8_8_,&uStack_1e0,auStack_108,0x10);
    lVar15 = 0;
    if (lVar8 != 0) {
      puVar19 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)0x0;
      lVar18 = *plStack_1d0;
      do {
        lVar11 = 0;
        puVar13 = puVar12;
        lVar16 = lVar15;
        do {
          if (*plStack_1d0 != lVar18) {
            _objc_enumerationMutation(uVar7);
          }
          objc_selector_floatValue(*(undefined8 *)(lStack_1d8 + lVar11 * 8));
          uVar5 = CONCAT13(extraout_var_03,
                           CONCAT12(extraout_var_01,CONCAT11(extraout_var,extraout_b0)));
          if (puVar13 < puVar19) {
            puVar12 = puVar13 + 1;
            *puVar13 = uVar5;
            uVar9 = extraout_x1;
            lVar15 = lVar16;
            puStack_190 = puVar12;
          }
          else {
            lVar17 = (long)puVar13 - lVar16;
            uVar9 = (lVar17 >> 2) + 1;
            if (uVar9 >> 0x3e != 0) {
              FUN_00616594(&lStack_198);
LAB_00615e38:
                    /* WARNING: Treating indirect jump as call */
              UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x615e3c);
              bVar14 = (*UNRECOVERED_JUMPTABLE)();
              return bVar14;
            }
            uVar10 = (long)puVar19 - lVar16 >> 1;
            if (uVar10 <= uVar9) {
              uVar10 = uVar9;
            }
            if (0x7ffffffffffffffb < (ulong)((long)puVar19 - lVar16)) {
              uVar10 = 0x3fffffffffffffff;
            }
            if (uVar10 == 0) {
              auVar21._8_8_ = 0;
              auVar21._0_8_ = extraout_x1;
              auVar21 = auVar21 << 0x40;
            }
            else {
              if (uVar10 >> 0x3e != 0) {
                FUN_00616520("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
                goto LAB_00615e38;
              }
              auVar21 = __Znwm(uVar10 << 2);
            }
            uVar9 = auVar21._8_8_;
            lVar15 = auVar21._0_8_;
            puVar19 = (undefined4 *)(lVar15 + (lVar17 >> 2) * 4);
            puVar12 = puVar19 + 1;
            *puVar19 = uVar5;
            if (0 < lVar17) {
              _memcpy(lVar15,lVar16,lVar17);
              uVar9 = extraout_x1_00;
            }
            puVar19 = (undefined4 *)(lVar15 + uVar10 * 4);
            lStack_198 = lVar15;
            puStack_190 = puVar12;
            puStack_188 = puVar19;
            if (lVar16 != 0) {
              __ZdlPv(lVar16);
              uVar9 = extraout_x1_01;
            }
          }
          lVar11 = lVar11 + 1;
          puVar13 = puVar12;
          lVar16 = lVar15;
        } while (lVar8 != lVar11);
        lVar8 = objc_selector_countByEnumeratingWithState_objects_count_(uVar7,uVar9,&uStack_1e0,auStack_108,0x10);
      } while (lVar8 != 0);
    }
    _objc_release(uVar7);
    __Z13calculSimilarRNSt3__16vectorIfNS_9allocatorIfEEEES4_(&lStack_180,&lStack_198);
    bVar14 = (bool)((double)CONCAT17(extraout_var_08,
                                     CONCAT16(extraout_var_07,
                                              CONCAT15(extraout_var_06,
                                                       CONCAT14(extraout_var_05,
                                                                CONCAT13(extraout_var_04,
                                                                         CONCAT12(extraout_var_02,
                                                                                  CONCAT11(
                                                  extraout_var_00,extraout_b0_00))))))) !=
                    _UNK_0064ecb8 &&
                   _UNK_0064ecb8 <=
                   (double)CONCAT17(extraout_var_08,
                                    CONCAT16(extraout_var_07,
                                             CONCAT15(extraout_var_06,
                                                      CONCAT14(extraout_var_05,
                                                               CONCAT13(extraout_var_04,
                                                                        CONCAT12(extraout_var_02,
                                                                                 CONCAT11(
                                                  extraout_var_00,extraout_b0_00))))))));
    if (lVar15 != 0) {
      __ZdlPv(lVar15);
    }
    if (lStack_180 != 0) {
      lStack_178 = lStack_180;
      __ZdlPv();
    }
    if (lStack_130 != 0) {
      piVar1 = (int *)(lStack_130 + 0x14);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 == 0) {
        __ZN2cv3Mat10deallocateEv(auStack_168);
      }
    }
    lStack_130 = 0;
    uStack_150 = 0;
    uStack_158 = 0;
    uStack_140 = 0;
    uStack_148 = 0;
    if (0 < iStack_164) {
      lVar15 = 0;
      do {
        *(undefined4 *)(lStack_128 + lVar15 * 4) = 0;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iStack_164);
    }
    if (puStack_120 != auStack_118) {
      __ZN2cv8fastFreeEPv();
    }
  }
  _objc_release(auVar20._0_8_);
  _objc_release(lVar6);
  if (*(long *)PTR____stack_chk_guard_00688648 != lStack_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar14;
}


/* Address: 00615ec0 | extractFaceFeatureVector: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID FaceNet::extractFaceFeatureVector_(ID param_1,SEL param_2,ID param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ID IVar7;
  long lVar8;
  ulong uVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auStack_b8 [4];
  int iStack_b4;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_80;
  long lStack_78;
  undefined *puStack_70;
  undefined auStack_68 [16];
  long lStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  auVar10 = _objc_retain(param_3);
  lStack_58 = 0;
  lStack_50 = 0;
  uStack_48 = 0;
  objc_selector_convertImageToBGRMat_(param_1,auVar10._8_8_,auVar10._0_8_);
  __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
            (&_facenet,auStack_b8,&lStack_58);
  uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_006b0118);
  if (lStack_50 != lStack_58) {
    uVar9 = 0;
    do {
      objc_selector_numberWithFloat_((char)*(undefined4 *)(lStack_58 + uVar9 * 4),PTR__OBJC_CLASS___NSNumber_006affb8)
      ;
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addObject_(uVar5,auVar11._8_8_,auVar11._0_8_);
      _objc_release(auVar11._0_8_);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(lStack_50 - lStack_58 >> 2));
  }
  uVar6 = objc_selector_copy(uVar5);
  _objc_release(uVar5);
  if (lStack_80 != 0) {
    piVar1 = (int *)(lStack_80 + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_b8);
    }
  }
  lStack_80 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  if (0 < iStack_b4) {
    lVar8 = 0;
    do {
      *(undefined4 *)(lStack_78 + lVar8 * 4) = 0;
      lVar8 = lVar8 + 1;
    } while (lVar8 < iStack_b4);
  }
  if (puStack_70 != auStack_68) {
    __ZN2cv8fastFreeEPv();
  }
  if (lStack_58 != 0) {
    lStack_50 = lStack_58;
    __ZdlPv();
  }
  _objc_release(auVar10._0_8_);
  IVar7 = _objc_autoreleaseReturnValue(uVar6);
  return IVar7;
}


/* Address: 0061609c | loadNeuralNetwork: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FaceNet::loadNeuralNetwork_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 auStack_50 [2];
  char cStack_39;
  undefined8 auStack_38 [2];
  char cStack_21;
  
  _objc_retain(param_3);
  uVar1 = _objc_retainAutorelease();
  uVar2 = objc_selector_UTF8String();
  FUN_00616478(auStack_38,uVar2);
  __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC1ERKS5_(auStack_50,auStack_38);
  __ZN9Recognize10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
            (&_facenet,auStack_50);
  if (cStack_39 < '\0') {
    __ZdlPv(auStack_50[0]);
  }
  if (cStack_21 < '\0') {
    __ZdlPv(auStack_38[0]);
  }
  _objc_release(uVar1);
  return;
}


/* Address: 00616164 | convertImageToGray: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID FaceNet::convertImageToGray_(ID param_1,SEL param_2,ID param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  ID IVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined4 auStack_c0 [2];
  undefined4 *puStack_b8;
  undefined8 uStack_b0;
  undefined4 auStack_a8 [2];
  undefined4 *puStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  long lStack_58;
  long lStack_50;
  undefined8 *puStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  auVar8 = _objc_retain(param_3);
  uStack_90 = 0x42ff0000;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  lStack_50 = (long)&uStack_8c + 4;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  lStack_58 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  puStack_48 = &uStack_40;
  objc_selector_fixNilCGimage_(param_1,auVar8._8_8_,auVar8._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  __Z12UIImageToMatPK7UIImageRN2cv3MatEb(uVar5,&uStack_90,0);
  _objc_release(uVar5);
  uStack_98 = 0;
  auStack_a8[0] = 0x1010000;
  auStack_c0[0] = 0x2010000;
  uStack_b0 = 0;
  puStack_b8 = &uStack_90;
  puStack_a0 = &uStack_90;
  __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_a8,auStack_c0,0xb,0);
  __Z12MatToUIImageRKN2cv3MatE(&uStack_90);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  if (lStack_58 != 0) {
    piVar1 = (int *)(lStack_58 + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(&uStack_90);
    }
  }
  lStack_58 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  if (0 < (int)uStack_8c) {
    lVar7 = 0;
    do {
      *(undefined4 *)(lStack_50 + lVar7 * 4) = 0;
      lVar7 = lVar7 + 1;
    } while (lVar7 < (int)uStack_8c);
  }
  if (puStack_48 != &uStack_40) {
    __ZN2cv8fastFreeEPv();
  }
  _objc_release(auVar8._0_8_);
  IVar6 = _objc_autoreleaseReturnValue(uVar5);
  return IVar6;
}


/* Address: 006162ec | laplacian: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

int FaceNet::laplacian_(ID param_1,SEL param_2,ID param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  undefined extraout_b0;
  undefined extraout_var;
  undefined extraout_var_00;
  undefined extraout_var_01;
  undefined extraout_var_02;
  undefined extraout_var_03;
  undefined extraout_var_04;
  undefined extraout_var_05;
  undefined auVar7 [16];
  undefined4 auStack_d0 [2];
  undefined4 *puStack_c8;
  undefined8 uStack_c0;
  undefined4 auStack_b8 [2];
  undefined4 *puStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  long lStack_68;
  long lStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  auVar7 = _objc_retain(param_3);
  uStack_a0 = 0x42ff0000;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  lStack_60 = (long)&uStack_9c + 4;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  puStack_58 = &uStack_50;
  objc_selector_fixNilCGimage_(param_1,auVar7._8_8_,auVar7._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  __Z12UIImageToMatPK7UIImageRN2cv3MatEb(uVar5,&uStack_a0,0);
  _objc_release(uVar5);
  uStack_a8 = 0;
  auStack_b8[0] = 0x1010000;
  auStack_d0[0] = 0x2010000;
  uStack_c0 = 0;
  puStack_c8 = &uStack_a0;
  puStack_b0 = &uStack_a0;
  __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_b8,auStack_d0,0xb,0);
  __Z24averageFrequencyForImageRN2cv3MatE(&uStack_a0);
  if (lStack_68 != 0) {
    piVar1 = (int *)(lStack_68 + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(&uStack_a0);
    }
  }
  lStack_68 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  if (0 < (int)uStack_9c) {
    lVar6 = 0;
    do {
      *(undefined4 *)(lStack_60 + lVar6 * 4) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_9c);
  }
  if (puStack_58 != &uStack_50) {
    __ZN2cv8fastFreeEPv();
  }
  _objc_release(auVar7._0_8_);
  return (int)(double)CONCAT17(extraout_var_05,
                               CONCAT16(extraout_var_04,
                                        CONCAT15(extraout_var_03,
                                                 CONCAT14(extraout_var_02,
                                                          CONCAT13(extraout_var_01,
                                                                   CONCAT12(extraout_var_00,
                                                                            CONCAT11(extraout_var,
                                                                                     extraout_b0))))
                                                )));
}


/* Address: 0061996c | loadNeuralNetwork: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void MTCNNFaceDetector::loadNeuralNetwork_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 auStack_50 [2];
  char cStack_39;
  undefined8 auStack_38 [2];
  char cStack_21;
  
  _objc_retain(param_3);
  uVar1 = _objc_retainAutorelease();
  uVar2 = objc_selector_UTF8String();
  FUN_00616478(auStack_38,uVar2);
  __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC1ERKS5_(auStack_50,auStack_38);
  __ZN5MTCNN10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
            (&_mtcnn,auStack_50);
  if (cStack_39 < '\0') {
    __ZdlPv(auStack_50[0]);
  }
  if (cStack_21 < '\0') {
    __ZdlPv(auStack_38[0]);
  }
  _objc_release(uVar1);
  return;
}


/* Address: 00619a34 | fixNilCGimage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID MTCNNFaceDetector::fixNilCGimage_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  
  _objc_retain(param_3);
  uVar1 = _objc_retainAutorelease();
  lVar2 = objc_selector_CGImage();
  if (lVar2 == 0) {
    objc_selector_CIImage(uVar1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar7._0_8_;
    objc_selector_contextWithOptions_(PTR__OBJC_CLASS___CIContext_006b0140,auVar7._8_8_,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_extent(uVar4);
    auVar7 = objc_selector_createCGImage_fromRect_(uVar5,extraout_x1,uVar4);
    objc_selector_imageWithCGImage_(PTR__OBJC_CLASS___UIImage_006b0040,auVar7._8_8_,auVar7._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _CFRelease(auVar7._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  else {
    uVar3 = _objc_retain(uVar1);
  }
  _objc_release(uVar1);
  IVar6 = _objc_autoreleaseReturnValue(uVar3);
  return IVar6;
}


/* Address: 00619b5c | convertImageToBGRMat: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

Mat * MTCNNFaceDetector::convertImageToBGRMat_
                (Mat *__return_storage_ptr__,ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  Mat *pMVar3;
  undefined8 *in_x8;
  undefined8 *puVar4;
  ulong uVar5;
  undefined auVar6 [16];
  undefined4 auStack_e0 [2];
  undefined4 *puStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined4 *puStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  auVar6 = _objc_retain(param_2);
  lVar1 = auVar6._0_8_;
  if (lVar1 == 0) {
    *(undefined4 *)in_x8 = 0x42ff0000;
    *(undefined8 *)((long)in_x8 + 0xc) = 0;
    *(undefined8 *)((long)in_x8 + 4) = 0;
    *(undefined8 *)((long)in_x8 + 0x1c) = 0;
    *(undefined8 *)((long)in_x8 + 0x14) = 0;
    *(undefined8 *)((long)in_x8 + 0x2c) = 0;
    *(undefined8 *)((long)in_x8 + 0x24) = 0;
    in_x8[7] = 0;
    in_x8[6] = 0;
    in_x8[10] = 0;
    in_x8[8] = in_x8 + 1;
    in_x8[9] = in_x8 + 10;
    in_x8[0xb] = 0;
  }
  else {
    uStack_b0 = 0x42ff0000;
    uStack_a4 = 0;
    uStack_a0 = 0;
    iStack_ac = 0;
    uStack_a8 = 0;
    uVar5 = (ulong)&uStack_b0 | 8;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_70 = uVar5;
    puStack_68 = &uStack_60;
    objc_selector_fixNilCGimage_(__return_storage_ptr__,auVar6._8_8_,lVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    __Z12UIImageToMatPK7UIImageRN2cv3MatEb(uVar2,&uStack_b0,0);
    _objc_release(uVar2);
    uStack_b8 = 0;
    auStack_c8[0] = 0x1010000;
    auStack_e0[0] = 0x2010000;
    uStack_d0 = 0;
    puStack_d8 = &uStack_b0;
    puStack_c0 = &uStack_b0;
    __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_c8,auStack_e0,3,0);
    puVar4 = (undefined8 *)((ulong)&uStack_b0 | 4);
    in_x8[1] = CONCAT44(uStack_a4,uStack_a8);
    *in_x8 = CONCAT44(iStack_ac,uStack_b0);
    in_x8[3] = CONCAT44(uStack_94,uStack_98);
    in_x8[2] = CONCAT44(uStack_9c,uStack_a0);
    in_x8[4] = CONCAT44(uStack_8c,uStack_90);
    in_x8[7] = uStack_78;
    in_x8[8] = in_x8 + 1;
    in_x8[10] = 0;
    in_x8[6] = CONCAT44(uStack_7c,uStack_80);
    in_x8[5] = CONCAT44(uStack_84,uStack_88);
    in_x8[9] = in_x8 + 10;
    in_x8[0xb] = 0;
    if (iStack_ac < 3) {
      in_x8[10] = *puStack_68;
      in_x8[0xb] = puStack_68[1];
    }
    else {
      in_x8[8] = uStack_70;
      in_x8[9] = puStack_68;
      uStack_70 = uVar5;
      puStack_68 = &uStack_60;
    }
    uStack_b0 = 0x42ff0000;
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    *(undefined8 *)((long)puVar4 + 0x34) = 0;
    *(undefined8 *)((long)puVar4 + 0x2c) = 0;
    if (puStack_68 != &uStack_60) {
      __ZN2cv8fastFreeEPv();
    }
  }
  pMVar3 = (Mat *)_objc_release(lVar1);
  return pMVar3;
}


/* Address: 00619d34 | getCroppedFace: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID MTCNNFaceDetector::getCroppedFace_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ID IVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined4 auStack_120 [2];
  undefined *puStack_118;
  undefined8 uStack_110;
  undefined4 auStack_108 [2];
  undefined *puStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [4];
  uint uStack_ec;
  long lStack_e8;
  long lStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_b8;
  int *piStack_b0;
  undefined *puStack_a8;
  undefined auStack_a0 [16];
  undefined auStack_90 [4];
  int iStack_8c;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  long lStack_50;
  undefined *puStack_48;
  undefined auStack_40 [16];
  
  auVar9 = _objc_retain(param_3);
  objc_selector_convertImageToBGRMat_(param_1,auVar9._8_8_,auVar9._0_8_);
  __Z16extract_face_boxRN2cv3MatE(auStack_90);
  if (lStack_e0 != 0) {
    uVar5 = (ulong)uStack_ec;
    if ((int)uStack_ec < 3) {
      lStack_e0 = lStack_e0 * lStack_e8;
    }
    else {
      lStack_e0 = 1;
      piVar7 = piStack_b0;
      do {
        lStack_e0 = lStack_e0 * *piVar7;
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 1;
      } while (uVar5 != 0);
    }
    if (lStack_e0 != 0 && uStack_ec != 0) {
      auStack_108[0] = 0x1010000;
      puStack_118 = auStack_f0;
      uStack_f8 = 0;
      auStack_120[0] = 0x2010000;
      uStack_110 = 0;
      puStack_100 = puStack_118;
      __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_108,auStack_120,4,0);
      __Z12MatToUIImageRKN2cv3MatE(auStack_f0);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      goto LAB_00619e0c;
    }
  }
  uVar8 = 0;
LAB_00619e0c:
  if (lStack_b8 != 0) {
    piVar7 = (int *)(lStack_b8 + 0x14);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_f0);
    }
  }
  lStack_b8 = 0;
  uStack_d8 = 0;
  lStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  if (0 < (int)uStack_ec) {
    lVar6 = 0;
    do {
      piStack_b0[lVar6] = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_ec);
  }
  if (puStack_a8 != auStack_a0) {
    __ZN2cv8fastFreeEPv();
  }
  if (lStack_58 != 0) {
    piVar7 = (int *)(lStack_58 + 0x14);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_90);
    }
  }
  lStack_58 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (0 < iStack_8c) {
    lVar6 = 0;
    do {
      *(undefined4 *)(lStack_50 + lVar6 * 4) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < iStack_8c);
  }
  if (puStack_48 != auStack_40) {
    __ZN2cv8fastFreeEPv();
  }
  _objc_release(auVar9._0_8_);
  IVar4 = _objc_autoreleaseReturnValue(uVar8);
  return IVar4;
}


/* Address: 0061c328 | init */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID MN3AntiSpoofer::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  ID IStack_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_PTR_006b01d0;
  IStack_50 = param_1;
  IVar2 = _objc_msgSendSuper2(&IStack_50,PTR_s_init_006af598);
  if (IVar2 != 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_006b0118);
    uVar5 = *(undefined8 *)(IVar2 + 8);
    *(undefined8 *)(IVar2 + 8) = uVar3;
    _objc_release(uVar5);
    objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_006b00f8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_bundleIdentifier();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar4 = objc_selector_isEqualToString_(auVar6._0_8_,auVar6._8_8_,&cf_com_foxfort_vizage_app);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    puVar1 = PTR__OBJC_CLASS___NSURL_006affc8;
    if ((uVar4 & 1) == 0) {
      objc_selector_fileURLWithPath_(PTR__OBJC_CLASS___NSURL_006affc8,extraout_x1,
                   &
                   cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_models_MN3Antispoof_mlmodelc
                  );
      auVar6 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_006b00f8);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      objc_selector_pathForResource_ofType_(auVar6._0_8_,auVar6._8_8_,&cf_MN3Antispoof,&cf_mlmodelc);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      objc_selector_fileURLWithPath_(puVar1,auVar7._8_8_,auVar7._0_8_);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar7._0_8_);
      _objc_release(auVar6._0_8_);
      auVar6._8_8_ = extraout_x1_00;
      auVar6._0_8_ = uVar3;
    }
    puVar1 = PTR__OBJC_CLASS___VNCoreMLModel_006b0158;
    objc_selector_modelWithContentsOfURL_error_(PTR__OBJC_CLASS___MLModel_006b0160,auVar6._8_8_,auVar6._0_8_,0);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_modelForMLModel_error_(puVar1,auVar7._8_8_,auVar7._0_8_,0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar5 = *(undefined8 *)(IVar2 + 0x10);
    *(undefined8 *)(IVar2 + 0x10) = uVar3;
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
  }
  return IVar2;
}


/* Address: 0061c4cc | isFaceReal: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool MN3AntiSpoofer::isFaceReal_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  bool bVar9;
  float fVar10;
  undefined auVar11 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  
  puVar1 = PTR__OBJC_CLASS___VNCoreMLRequest_006b0168;
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_1;
  lStack_68 = *(long *)PTR____stack_chk_guard_00688648;
  if (param_3 == 0) {
    bVar9 = 0;
  }
  else {
    uVar2 = _objc_retain(param_3);
    auVar11 = _objc_alloc(puVar1);
    auVar11 = objc_selector_initWithModel_(auVar11._0_8_,auVar11._8_8_,*(undefined8 *)(param_1 + 0x10));
    uVar3 = auVar11._0_8_;
    objc_selector_setImageCropAndScaleOption_(uVar3,auVar11._8_8_,2);
    auVar11 = _objc_alloc(PTR__OBJC_CLASS___VNImageRequestHandler_006b0170);
    uVar4 = objc_selector_initWithCIImage_orientation_options_(auVar11._0_8_,auVar11._8_8_,uVar2,1,PTR____NSDictionary0__struct_006885a0);
    _objc_release(uVar2);
    uStack_70 = uVar3;
    objc_selector_arrayWithObjects_count_(PTR__OBJC_CLASS___NSArray_006b0120,extraout_x1,&uStack_70,1);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uStack_78 = 0;
    objc_selector_performRequests_error_(uVar4,auVar11._8_8_,auVar11._0_8_,&uStack_78);
    lVar5 = _objc_retain(uStack_78);
    _objc_release(auVar11._0_8_);
    if (lVar5 == 0) {
      objc_selector_results(uVar3);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      objc_selector_firstObject();
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      objc_selector_featureValue(uVar2);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      objc_selector_multiArrayValue();
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      if (lVar7 == 0) {
        bVar9 = 0;
      }
      else {
        objc_selector_objectAtIndexedSubscript_(lVar7,extraout_x1_00,1);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        auVar11 = objc_selector_count(*(undefined8 *)(param_1 + 8));
        uVar6 = auVar11._8_8_;
        if (5 < auVar11._0_8_) {
          uVar6 = *(undefined8 *)(param_1 + 8);
          objc_selector_firstObject(uVar6);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          objc_selector_removeObject_(uVar6,auVar11._8_8_,auVar11._0_8_);
          _objc_release(auVar11._0_8_);
          uVar6 = extraout_x1_01;
        }
        objc_selector_addObject_(*(undefined8 *)(param_1 + 8),uVar6,uVar8);
        auVar11 = objc_selector_count(*(undefined8 *)(param_1 + 8));
        if (auVar11._0_8_ < 5) {
          bVar9 = 0;
        }
        else {
          objc_selector_valueForKeyPath_(*(undefined8 *)(param_1 + 8),auVar11._8_8_,&cf__avg_self);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          fVar10 = (float)objc_selector_floatValue();
          bVar9 = (bool)((double)fVar10 <= _UNK_0064ecf0);
          _objc_release(uVar6);
        }
        _objc_release(uVar8);
      }
      _objc_release(lVar7);
    }
    else {
      objc_selector_localizedDescription(lVar5);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _NSLog(&cf_error__);
      bVar9 = 0;
    }
    _objc_release(uVar2);
    _objc_release(lVar5);
    _objc_release(uVar4);
    auVar11 = _objc_release(uVar3);
  }
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_68) {
    return bVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(auVar11._0_8_,auVar11._8_8_);
}


/* Address: 0061c76c | .cxx_destruct */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void MN3AntiSpoofer::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_storeStrong(param_1 + 8,0);
  return;
}


/* Address: 0061c79c | initWithFeatureVector:fullSizeImage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

ID VZFace::initWithFeatureVector_fullSizeImage_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  ID IStack_50;
  undefined *puStack_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  puStack_48 = PTR_PTR_006b01d8;
  IStack_50 = param_1;
  auVar5 = _objc_msgSendSuper2(&IStack_50,PTR_s_init_006af598);
  IVar3 = auVar5._0_8_;
  if (IVar3 != 0) {
    objc_selector_setFeatureVector_(IVar3,auVar5._8_8_,uVar1);
    objc_selector_setFullImage_(IVar3,extraout_x1,uVar2);
    objc_selector_UUID(PTR__OBJC_CLASS___NSUUID_006b0178);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_UUIDString();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setIdentifier_(IVar3,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar4);
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  return IVar3;
}


/* Address: 0061c880 | dictionaryRepresentation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZFace::dictionaryRepresentation(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined auVar6 [16];
  cfstringStruct *pcStack_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *pcStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  lStack_48 = *(long *)PTR____stack_chk_guard_00688648;
  pcStack_78 = &cf_identifier;
  objc_selector_identifier();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  pcStack_70 = &cf_featureVector;
  uStack_60 = uVar1;
  objc_selector_featureVector(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  pcStack_68 = &cf_fullImage;
  uStack_58 = uVar2;
  objc_selector_fullImage(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _UIImageJPEGRepresentation(0x3fe8000000000000);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uStack_50 = auVar6._0_8_;
  objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_006affb0,auVar6._8_8_,&uStack_60,&pcStack_78,3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_48) {
    IVar5 = _objc_autoreleaseReturnValue(uVar4);
    return IVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0061c9a4 | faceFromDictionary: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID VZFace::faceFromDictionary_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar6 [16];
  
  puVar1 = PTR_PTR_006b0110;
  uVar2 = _objc_retain(param_3);
  auVar6 = _objc_opt_new(puVar1);
  uVar3 = auVar6._0_8_;
  objc_selector_objectForKeyedSubscript_(uVar2,auVar6._8_8_,&cf_identifier);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setIdentifier_(uVar3,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  objc_selector_objectForKeyedSubscript_(uVar2,extraout_x1,&cf_featureVector);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setFeatureVector_(uVar3,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  puVar1 = PTR__OBJC_CLASS___UIImage_006b0040;
  objc_selector_objectForKeyedSubscript_(uVar2,extraout_x1_00,&cf_fullImage);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  objc_selector_imageWithData_(puVar1,extraout_x1_01,uVar4);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setFullImage_(uVar3,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar4);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


/* Address: 0061caa8 | fullImage */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZFace::fullImage(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}


/* Address: 0061cab0 | setFullImage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZFace::setFullImage_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 8,param_3);
  return;
}


/* Address: 0061cabc | identifier */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZFace::identifier(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}


/* Address: 0061cac4 | setIdentifier: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZFace::setIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x10,param_3);
  return;
}


/* Address: 0061cad0 | featureVector */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZFace::featureVector(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}


/* Address: 0061cad8 | setFeatureVector: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZFace::setFeatureVector_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x18,param_3);
  return;
}


/* Address: 0061cae4 | .cxx_destruct */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZFace::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x18,0);
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_storeStrong(param_1 + 8,0);
  return;
}


/* Address: 0061cb20 | sharedInstance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::sharedInstance(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  
  uVar2 = _objc_retain();
  _objc_sync_enter();
  if (lRam00000000006ccbd0 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam00000000006ccbd0;
    lRam00000000006ccbd0 = lVar3;
    _objc_release(lVar1);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam00000000006ccbd0);
  return IVar4;
}


/* Address: 0061cb90 | isTweak */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZPrefsManager::isTweak(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_006b00f8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_bundleIdentifier();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = objc_selector_isEqualToString_(auVar3._0_8_,auVar3._8_8_,&cf_com_foxfort_vizage_app);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return uVar1 ^ 1;
}


/* Address: 0061cbfc | prefsPath */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::prefsPath(ID param_1,SEL param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  undefined auVar5 [16];
  
  uVar1 = objc_selector_isTweak();
  if ((uVar1 & 1) == 0) {
    _NSSearchPathForDirectoriesInDomains(9,1,1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_firstObject();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingPathComponent_(auVar5._0_8_,auVar5._8_8_,&cf_com_foxfort_vizagesettings_plist);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
  }
  else {
    pcVar4 = &cf__var_jb_var_mobile_Library_Preferences_com_foxfort_vizagesettings_plist;
  }
  IVar3 = _objc_autoreleaseReturnValue(pcVar4);
  return IVar3;
}


/* Address: 0061cc88 | getPrefs */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::getPrefs(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSDictionary_006affb0;
  objc_selector_prefsPath();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  objc_selector_dictionaryWithContentsOfFile_(puVar1,auVar4._8_8_,auVar4._0_8_);
  puVar2 = (undefined *)_objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  puVar1 = PTR____NSDictionary0__struct_006885a0;
  if (puVar2 != (undefined *)0x0) {
    puVar1 = puVar2;
  }
  IVar3 = _objc_retainAutoreleaseReturnValue(puVar1);
  _objc_release(puVar2);
  return IVar3;
}


/* Address: 0061ccfc | setPrefsObject:forKey: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

void VZPrefsManager::setPrefsObject_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = _objc_retain(param_4);
    uVar2 = _objc_retain(param_3);
    objc_selector_getPrefs(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = objc_selector_mutableCopy();
    _objc_release(uVar3);
    objc_selector_setObject_forKeyedSubscript_(uVar4,extraout_x1,uVar2,uVar1);
    _objc_release(uVar1);
    _objc_release(uVar2);
    auVar5 = objc_selector_copy(uVar4);
    objc_selector_savePrefs_(param_1,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar4);
    return;
  }
  return;
}


/* Address: 0061cdb8 | removePrefsObjectForKey: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZPrefsManager::removePrefsObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  if (param_3 != 0) {
    uVar1 = _objc_retain(param_3);
    objc_selector_getPrefs(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar3 = objc_selector_mutableCopy();
    _objc_release(uVar2);
    objc_selector_removeObjectForKey_(uVar3,extraout_x1,uVar1);
    _objc_release(uVar1);
    auVar4 = objc_selector_copy(uVar3);
    objc_selector_savePrefs_(param_1,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
    return;
  }
  return;
}


/* Address: 0061ce4c | prefsObjectForKey: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID VZPrefsManager::prefsObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  SEL extraout_x1;
  undefined auVar4 [16];
  
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = _objc_retain(param_3);
    objc_selector_getPrefs(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_objectForKey_(auVar4._0_8_,auVar4._8_8_,uVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar1);
    _objc_release(auVar4._0_8_);
    param_2 = extraout_x1;
  }
  IVar3 = _objc_autoreleaseReturnValue(uVar2,param_2);
  return IVar3;
}


/* Address: 0061cec4 | savePrefs: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZPrefsManager::savePrefs_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar3 = _objc_retain(param_3);
  iVar1 = objc_selector_isTweak(param_1);
  if (iVar1 != 0) {
    objc_selector_standardUserDefaults(PTR__OBJC_CLASS___NSUserDefaults_006b0180);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setPersistentDomain_forName_(auVar4._0_8_,auVar4._8_8_,uVar3,&cf_com_foxfort_vizagesettings);
    _objc_release(auVar4._0_8_);
  }
  objc_selector_prefsPath(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  bVar2 = objc_selector_writeToFile_atomically_(uVar3,auVar4._8_8_,auVar4._0_8_,1);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  return bVar2;
}


/* Address: 0061cf6c | sharedInstance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPasscodeManager::sharedInstance(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  
  uVar2 = _objc_retain();
  _objc_sync_enter();
  if (lRam00000000006ccbd8 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam00000000006ccbd8;
    lRam00000000006ccbd8 = lVar3;
    _objc_release(lVar1);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam00000000006ccbd8);
  return IVar4;
}


/* Address: 0061cfdc | isNativePasscodeSet */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isNativePasscodeSet(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  _NSClassFromString(&cf_MCPasscodeManager);
  objc_selector_sharedManager();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = objc_selector_isPasscodeSet();
  _objc_release(uVar2);
  return bVar1;
}


/* Address: 0061d024 | isPasscodeSet */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isPasscodeSet(ID param_1,SEL param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  
  uVar1 = objc_selector_isNativePasscodeSet();
  if ((uVar1 & 1) == 0) {
    objc_selector_getPasscode(param_1);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    bVar3 = (bool)(lVar2 != 0);
    _objc_release();
  }
  else {
    bVar3 = 1;
  }
  return bVar3;
}


/* Address: 0061d070 | getPasscode */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPasscodeManager::getPasscode(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  objc_selector_sharedInstance(PTR_PTR_006b00f0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_prefsObjectForKey_(auVar5._0_8_,auVar5._8_8_,&cf_pcodeData);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  if (lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    objc_selector_decryptData_key_iv_(param_1,extraout_x1,lVar1,&cf_qrEjJtr83fZsxBDV,&cf_YNC4XW8TZqhqvttW);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    auVar5 = _objc_alloc(PTR__OBJC_CLASS___NSString_006affd0);
    uVar3 = objc_selector_initWithData_encoding_(auVar5._0_8_,auVar5._8_8_,uVar2,4);
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


/* Address: 0061d130 | isPasscodeNumeric: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZPasscodeManager::isPasscodeNumeric_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  bool bVar5;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSCharacterSet_006b0188;
  if (param_3 == 0) {
    bVar5 = 0;
  }
  else {
    uVar2 = _objc_retain(param_3);
    objc_selector_decimalDigitCharacterSet(puVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_invertedSet();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    lVar4 = objc_selector_rangeOfCharacterFromSet_(uVar2,auVar6._8_8_,auVar6._0_8_);
    _objc_release(uVar2);
    bVar5 = (bool)(lVar4 == 0x7fffffffffffffff);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
  }
  return bVar5;
}


/* Address: 0061d1cc | setPasscode: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZPasscodeManager::setPasscode_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined auVar2 [16];
  
  if (param_3 == 0) {
    objc_selector_sharedInstance(PTR_PTR_006b00f0);
    auVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = auVar2._0_8_;
    objc_selector_removePrefsObjectForKey_(lVar1,auVar2._8_8_,&cf_pcodeData);
  }
  else {
    objc_selector_dataUsingEncoding_(param_3,param_2,4);
    auVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_encryptData_key_iv_(param_1,auVar2._8_8_,auVar2._0_8_,&cf_qrEjJtr83fZsxBDV,&cf_YNC4XW8TZqhqvttW);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar2._0_8_);
    if (lVar1 != 0) {
      objc_selector_sharedInstance(PTR_PTR_006b00f0);
      auVar2 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setPrefsObject_forKey_(auVar2._0_8_,auVar2._8_8_,lVar1,&cf_pcodeData);
      _objc_release(auVar2._0_8_);
    }
  }
  _objc_release(lVar1);
  return;
}


/* Address: 0061d294 | changePasscodeFrom:to:outError: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

bool VZPasscodeManager::changePasscodeFrom_to_outError_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID *param_5)

{
  objc_selector_setPasscode_(param_1,param_2,param_4);
  return 1;
}


/* Address: 0061d2b0 | doesPasscodeMatch: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZPasscodeManager::doesPasscodeMatch_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_3);
  objc_selector_getPasscode(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  bVar1 = objc_selector_isEqualToString_(uVar2,auVar3._8_8_,auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return bVar1;
}


/* Address: 0061d318 | encryptData:key:iv: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

ID VZPasscodeManager::encryptData_key_iv_(ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  
  lStack_58 = *(long *)PTR____stack_chk_guard_00688648;
  uVar2 = _objc_retain(param_5);
  auVar9 = _objc_retain(param_3);
  objc_selector_dataUsingEncoding_(param_4,auVar9._8_8_,4);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_dataUsingEncoding_(uVar2,auVar10._8_8_,4);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  objc_selector_getBytes_length_(auVar10._0_8_,extraout_x1,&uStack_80,0x20);
  uStack_90 = 0;
  uStack_88 = 0;
  if (lVar3 != 0) {
    objc_selector_getBytes_length_(lVar3,extraout_x1_00,&uStack_90,0x10);
  }
  lVar4 = objc_selector_length(auVar9._0_8_);
  uVar2 = _malloc(lVar4 + 0x10);
  uStack_98 = 0;
  uVar5 = _objc_retainAutorelease(auVar9._0_8_);
  uVar6 = objc_selector_bytes();
  uVar7 = objc_selector_length(uVar5);
  _objc_release(uVar5);
  iVar1 = _CCCrypt(0,0,1,&uStack_80,0x20,&uStack_90,uVar6,uVar7,uVar2,lVar4 + 0x10,&uStack_98);
  if (iVar1 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_006b0000,extraout_x1_01,uVar2,uStack_98);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar2);
    uVar2 = 0;
  }
  _objc_release(lVar3);
  _objc_release(auVar10._0_8_);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_58) {
    IVar8 = _objc_autoreleaseReturnValue(uVar2);
    return IVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0061d4c0 | decryptData:key:iv: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

ID VZPasscodeManager::decryptData_key_iv_(ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  
  lStack_58 = *(long *)PTR____stack_chk_guard_00688648;
  uVar2 = _objc_retain(param_5);
  auVar9 = _objc_retain(param_3);
  objc_selector_dataUsingEncoding_(param_4,auVar9._8_8_,4);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  objc_selector_dataUsingEncoding_(uVar2,auVar10._8_8_,4);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  objc_selector_getBytes_length_(auVar10._0_8_,extraout_x1,&uStack_80,0x20);
  uStack_90 = 0;
  uStack_88 = 0;
  if (lVar3 != 0) {
    objc_selector_getBytes_length_(lVar3,extraout_x1_00,&uStack_90,0x10);
  }
  lVar4 = objc_selector_length(auVar9._0_8_);
  uVar2 = _malloc(lVar4 + 0x10);
  uStack_98 = 0;
  uVar5 = _objc_retainAutorelease(auVar9._0_8_);
  uVar6 = objc_selector_bytes();
  uVar7 = objc_selector_length(uVar5);
  _objc_release(uVar5);
  iVar1 = _CCCrypt(1,0,1,&uStack_80,0x20,&uStack_90,uVar6,uVar7,uVar2,lVar4 + 0x10,&uStack_98);
  if (iVar1 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_006b0000,extraout_x1_01,uVar2,uStack_98);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar2);
    uVar2 = 0;
  }
  _objc_release(lVar3);
  _objc_release(auVar10._0_8_);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_58) {
    IVar8 = _objc_autoreleaseReturnValue(uVar2);
    return IVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0060050c | recovered_60050c */

bool recovered_60050c(int param_1,ulong *param_2,uint *param_3,uint *param_4,int *param_5,
                     int *param_6,int *param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  ulong *puVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined auStack_88 [24];
  
  uVar14 = *(uint *)(param_2 + 2);
  if (uVar14 == 0) {
    return false;
  }
  switch(*(int *)(param_2 + 0x10)) {
  case 0x21:
  case 0x28:
    uVar14 = uVar14 - 1;
    iVar20 = *(int *)param_2;
    uVar12 = (iVar20 + param_9) * *(int *)(param_2 + 4);
    bVar5 = uVar14 > uVar12 || uVar12 == uVar14;
    if (uVar14 <= uVar12 && uVar12 != uVar14) {
      uVar11 = 0;
      goto code_r0x00600c8c;
    }
    iVar16 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
    uVar10 = (*(int *)(param_2 + 4) + uVar12) - 1;
    uVar11 = (uint)(uVar14 <= uVar10);
    if (uVar14 > uVar10) {
      uVar14 = uVar10;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
      iVar20 = *(int *)param_2;
    }
    *(int *)param_2 = iVar20 + param_8;
    break;
  default:
    FUN_005da344(0x40058);
    FUN_005da344(&UNK_00050016);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  case 0x23:
    iVar16 = *(int *)(param_2 + 4);
    do {
      uVar12 = *param_3;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar5) {
        *param_3 = uVar12 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    uVar12 = uVar12 * iVar16;
    uVar14 = *(int *)(param_2 + 2) - 1;
    bVar5 = uVar12 <= uVar14;
    if (uVar14 < uVar12) {
code_r0x006009e0:
      *param_5 = 0;
      *param_6 = 0;
      goto joined_r0x006008fc;
    }
    uVar10 = (iVar16 + uVar12) - 1;
    iVar16 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
    uVar11 = (uint)(uVar14 <= uVar10);
    if (uVar14 > uVar10) {
      uVar14 = uVar10;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
    }
    break;
  case 0x27:
    iVar16 = *(int *)((long)param_2 + 0x24);
    iVar19 = *(int *)(param_2 + 5);
    iVar20 = *(int *)((long)param_2 + 0x2c);
    do {
      uVar10 = *param_3;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar5) {
        *param_3 = uVar10 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar16 = iVar16 * 2;
    uVar12 = (iVar16 - (uVar10 - 1) * iVar20) * uVar10 >> 1;
    uVar14 = *(int *)(param_2 + 2) - 1;
    bVar5 = (int)uVar10 < iVar19 && uVar12 <= uVar14;
    if ((int)uVar10 >= iVar19 || uVar12 > uVar14) goto code_r0x006009e0;
    uVar10 = ((iVar16 - uVar10 * iVar20) * (uVar10 + 1) >> 1) - 1;
    iVar16 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
    uVar11 = (uint)(uVar14 <= uVar10);
    if (uVar14 > uVar10) {
      uVar14 = uVar10;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
    }
    if (iVar19 == 1) goto code_r0x006006c4;
    *param_5 = iVar16 + iVar19 * uVar12;
    *param_6 = iVar19 * uVar14 + iVar16;
    if ((*(byte *)((long)param_2 + 0x84) & 1) == 0) goto code_r0x00600c8c;
    goto code_r0x00600adc;
  case 0x29:
    if (*(int *)param_2 != 0) {
      uVar11 = 0;
      bVar5 = false;
      *(int *)(param_2 + 1) = *(int *)((long)param_2 + 0xc) + *(int *)((long)param_2 + 4);
      goto code_r0x00600c8c;
    }
    bVar5 = true;
    *(int *)param_2 = 1;
    *param_5 = *(int *)(param_2 + 1);
    *param_6 = *(int *)((long)param_2 + 4);
    uVar11 = *(uint *)(param_2 + 4);
    if (param_7 == (int *)0x0) goto code_r0x00600c8c;
    *param_7 = *(int *)((long)param_2 + 0xc);
    goto code_r0x00600c88;
  case 0x2a:
    uVar12 = *(uint *)(param_2 + 4);
    uVar10 = *param_3;
    while (iVar16 = uVar14 - uVar10, 0 < iVar16) {
      if (iVar16 < *(int *)((long)param_2 + 0x24)) goto code_r0x0060076c;
      uVar17 = uVar10 + (int)((double)param_2[5] * (double)iVar16);
      while (*param_3 == uVar10) {
        bVar3 = 1;
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar17;
          bVar3 = ExclusiveMonitorsStatus();
        }
        uVar11 = (uint)bVar3;
        if (bVar3 == 0) goto code_r0x006009ac;
      }
      ClearExclusiveLocal();
      uVar10 = *param_3;
    }
    goto code_r0x00600b20;
  case 0x2b:
    iVar16 = *(int *)(param_2 + 4);
    do {
      do {
        uVar10 = *param_3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar10 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (*(uint *)((long)param_2 + 0x24) <= uVar10) {
        uVar12 = uVar14 - 1;
        uVar17 = *(int *)param_2 + uVar10 * iVar16;
        if ((uVar17 == 0 || uVar12 <= uVar17) && (uVar17 == 0 || uVar17 != uVar12)) {
          *param_5 = 0;
          *param_6 = 0;
          goto joined_r0x00600a20;
        }
        uVar14 = (iVar16 + uVar17) - 1;
        uVar11 = (uint)(uVar12 <= uVar14);
        if (uVar12 > uVar14) {
          uVar12 = uVar14;
        }
        iVar16 = *(int *)(param_2 + 1);
        iVar19 = *(int *)((long)param_2 + 0xc);
        goto joined_r0x00600ab8;
      }
      dVar24 = (double)param_2[5];
      if (uVar10 == 0) {
        uVar17 = 0;
        uVar12 = 1;
code_r0x00600830:
        dVar25 = 1.0;
        do {
          if ((uVar12 & 1) != 0) {
            dVar25 = dVar25 * dVar24;
          }
          dVar24 = dVar24 * dVar24;
          bVar5 = 1 < uVar12;
          uVar12 = uVar12 >> 1;
        } while (bVar5);
      }
      else {
        dVar25 = 1.0;
        dVar26 = dVar24;
        uVar12 = uVar10;
        do {
          if ((uVar12 & 1) != 0) {
            dVar25 = dVar25 * dVar26;
          }
          dVar26 = dVar26 * dVar26;
          bVar5 = 1 < uVar12;
          uVar12 = uVar12 >> 1;
        } while (bVar5);
        dVar25 = dVar25 * (double)uVar14;
        uVar12 = (uint)dVar25;
        uVar17 = (uVar14 - uVar12) - (uint)(dVar25 != (double)(ulong)uVar12);
        dVar25 = 1.0;
        uVar12 = uVar10 + 1;
        if (uVar10 != 0xffffffff) goto code_r0x00600830;
      }
      dVar25 = dVar25 * (double)uVar14;
      uVar10 = (uint)dVar25;
      uVar12 = (uVar14 - uVar10) - (uint)(dVar25 != (double)(ulong)uVar10);
      if (uVar12 < uVar17) {
        FUN_005d8634("assertion failure",
                     "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_dispatch.cpp",
                     0x6b5);
      }
    } while (uVar12 <= uVar17);
    uVar11 = 0;
    uVar12 = uVar12 - 1;
    iVar16 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
joined_r0x00600ab8:
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
    }
    *param_5 = iVar16 + iVar19 * uVar17;
    *param_6 = iVar16 + iVar19 * uVar12;
    if ((*(byte *)((long)param_2 + 0x84) & 1) != 0) {
      *(uint *)(param_2 + 8) = uVar17;
      *(uint *)((long)param_2 + 0x44) = uVar12;
    }
    goto code_r0x00600c88;
  case 0x2c:
    lVar18 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
    lVar15 = *(long *)(lVar18 + 0x40);
    iVar16 = *(int *)(param_2 + 4);
    do {
      uVar13 = *param_2;
      while (*param_2 == uVar13) {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_2,0x10);
        if (bVar5) {
          *param_2 = (ulong)((uint)uVar13 + 1) | uVar13 & 0xffffffff00000000;
          cVar4 = ExclusiveMonitorsStatus();
        }
        if (cVar4 == '\0') {
          if ((uint)uVar13 < (uint)(uVar13 >> 0x20)) goto code_r0x00600c24;
          iVar19 = *(int *)(param_2 + 5);
          if (iVar19 == 1) goto code_r0x006008ec;
          lVar15 = *(long *)(lVar15 + 0x240);
          iVar21 = *(int *)(*(long *)(lVar18 + 0x58) + 0x28) + -1;
          iVar20 = 0;
          if (iRam00000000006b1224 != 0) {
            iVar20 = iVar21 / iRam00000000006b1224;
          }
          iVar1 = *(int *)((long)param_2 + 0x14);
          lVar18 = (long)(iVar21 - iVar20 * iRam00000000006b1224);
          iVar20 = 1;
          goto code_r0x00600b54;
        }
      }
      ClearExclusiveLocal();
    } while( true );
  case 0x2e:
    uVar12 = *(uint *)(param_2 + 4);
    uVar10 = *param_3;
    while (iVar16 = uVar14 - uVar10, 0 < iVar16) {
      if (iVar16 < *(int *)((long)param_2 + 0x24)) goto code_r0x00600980;
      uVar11 = (uint)((double)param_2[5] * (double)iVar16);
      uVar17 = 0;
      if (uVar12 != 0) {
        uVar17 = uVar11 / uVar12;
      }
      iVar19 = uVar11 - uVar17 * uVar12;
      iVar16 = 0;
      if (iVar19 != 0) {
        iVar16 = uVar12 - iVar19;
      }
      uVar17 = uVar10 + uVar11 + iVar16;
      while (*param_3 == uVar10) {
        bVar3 = 1;
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar17;
          bVar3 = ExclusiveMonitorsStatus();
        }
        uVar11 = (uint)bVar3;
        if (bVar3 == 0) goto code_r0x006009ac;
      }
      ClearExclusiveLocal();
      uVar10 = *param_3;
    }
    goto code_r0x00600b20;
  }
  if (iVar19 == 1) {
code_r0x006006c4:
    *param_5 = iVar16 + uVar12;
    *param_6 = uVar14 + iVar16;
    bVar3 = *(byte *)((long)param_2 + 0x84);
  }
  else {
    *param_5 = iVar16 + iVar19 * uVar12;
    *param_6 = iVar19 * uVar14 + iVar16;
    bVar3 = *(byte *)((long)param_2 + 0x84);
  }
  if ((bVar3 & 1) != 0) {
code_r0x00600adc:
    *(uint *)(param_2 + 8) = uVar12;
    *(uint *)((long)param_2 + 0x44) = uVar14;
  }
  goto code_r0x00600c8c;
code_r0x00600980:
  do {
    uVar10 = *param_3;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar5) {
      *param_3 = uVar10 + uVar12;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  goto code_r0x00600990;
code_r0x00600b54:
  iVar22 = *(int *)((long)param_2 + 0x2c);
  iVar21 = param_8;
  if (iVar22 != 0) {
    iVar21 = iVar22;
  }
  do {
    lVar8 = *(long *)(*(long *)(*(long *)(lVar15 + (long)iVar22 * 8) + 0x58) + 0x20);
    puVar23 = (ulong *)(lVar8 + lVar18 * 0xc0);
    if (puVar23 == param_2) {
      if (iVar21 + -1 == iVar22) goto code_r0x00600b48;
    }
    else {
      iVar2 = *(int *)(lVar8 + lVar18 * 0xc0 + 0x14);
      if (iVar1 == iVar2 || iVar21 + -1 == iVar22) break;
    }
    iVar2 = 0;
    if (param_8 != 0) {
      iVar2 = (iVar22 + 1) / param_8;
    }
    iVar22 = (iVar22 + 1) - iVar2 * param_8;
  } while( true );
  if (iVar1 == iVar2) {
    *(int *)((long)param_2 + 0x2c) = iVar22;
    uVar9 = *puVar23;
    uVar10 = (uint)(uVar9 >> 0x20);
    bVar6 = (uint)uVar9 <= uVar10;
    uVar10 = uVar10 - (uint)uVar9;
    bVar7 = uVar10 != 0;
    bVar5 = false;
    if (bVar6 && bVar7) {
      bVar5 = (int)(uVar10 - 1) < 0;
    }
    if (((bVar6 && bVar7) && uVar10 != 1) && bVar5 == ((bVar6 && bVar7) && SBORROW4(uVar10,1))) {
      do {
        iVar21 = -1;
        if (3 < (int)uVar10) {
          iVar21 = -(uVar10 >> 2);
        }
        uVar10 = iVar21 + (int)(uVar9 >> 0x20);
        uVar13 = (ulong)uVar10;
        while (*puVar23 == uVar9) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar23,0x10);
          if (bVar5) {
            *puVar23 = uVar9 & 0xffffffff | uVar13 << 0x20;
            cVar4 = ExclusiveMonitorsStatus();
          }
          if (cVar4 == '\0') {
            *param_2 = uVar9 & 0xffffffff00000000 | (ulong)(uVar10 + 1);
            goto code_r0x00600c24;
          }
        }
        ClearExclusiveLocal();
        uVar9 = *puVar23;
        uVar10 = (uint)(uVar9 >> 0x20);
        bVar6 = (uint)uVar9 <= uVar10;
        uVar10 = uVar10 - (uint)uVar9;
        bVar7 = uVar10 != 0;
        bVar5 = false;
        if (bVar6 && bVar7) {
          bVar5 = (int)(uVar10 - 1) < 0;
        }
      } while (((bVar6 && bVar7) && uVar10 != 1) &&
               bVar5 == ((bVar6 && bVar7) && SBORROW4(uVar10,1)));
    }
    iVar21 = 0;
    if (param_8 != 0) {
      iVar21 = (iVar22 + 1) / param_8;
    }
    *(int *)((long)param_2 + 0x2c) = (iVar22 + 1) - iVar21 * param_8;
  }
code_r0x00600b48:
  iVar20 = iVar20 + 1;
  if (iVar19 == iVar20) goto code_r0x006008ec;
  goto code_r0x00600b54;
code_r0x00600c24:
  uVar17 = uVar14 - 1;
  iVar19 = *(int *)((long)param_2 + 0x24);
  uVar10 = (int)uVar13 * iVar16;
  uVar14 = (iVar16 + uVar10) - 1;
  iVar16 = *(int *)((long)param_2 + 0xc);
  uVar11 = (uint)(uVar17 <= uVar14);
  if (uVar17 > uVar14) {
    uVar17 = uVar14;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = iVar16;
  }
  if (iVar16 == 1) {
    *param_5 = iVar19 + uVar10;
    uVar14 = uVar17;
  }
  else {
    *param_5 = iVar19 + iVar16 * uVar10;
    uVar14 = uVar17 * iVar16;
  }
  *param_6 = uVar14 + iVar19;
  if ((*(byte *)((long)param_2 + 0x84) & 1) == 0) goto code_r0x00600c88;
  goto code_r0x00600c84;
code_r0x006008ec:
  *param_5 = 0;
  *param_6 = 0;
  bVar5 = false;
joined_r0x006008fc:
  uVar11 = 0;
  if (param_7 != (int *)0x0) {
    uVar11 = 0;
    *param_7 = 0;
  }
  goto code_r0x00600c8c;
code_r0x0060076c:
  do {
    uVar10 = *param_3;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar5) {
      *param_3 = uVar10 + uVar12;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
code_r0x00600990:
  iVar16 = uVar14 - uVar10;
  if (iVar16 < 1) {
code_r0x00600b20:
    *param_5 = 0;
    *param_6 = 0;
joined_r0x00600a20:
    if (param_7 == (int *)0x0) {
      uVar11 = 0;
      bVar5 = false;
    }
    else {
      uVar11 = 0;
      bVar5 = false;
      *param_7 = 0;
    }
  }
  else {
    uVar11 = (uint)(iVar16 <= (int)uVar12);
    uVar17 = uVar10 + uVar12;
    if (iVar16 <= (int)uVar12) {
      uVar17 = uVar14;
    }
code_r0x006009ac:
    uVar17 = uVar17 - 1;
    iVar16 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
    }
    *param_5 = iVar16 + iVar19 * uVar10;
    *param_6 = iVar16 + iVar19 * uVar17;
    if ((*(byte *)((long)param_2 + 0x84) & 1) != 0) {
code_r0x00600c84:
      *(uint *)(param_2 + 8) = uVar10;
      *(uint *)((long)param_2 + 0x44) = uVar17;
    }
code_r0x00600c88:
    bVar5 = true;
  }
code_r0x00600c8c:
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar11;
  }
  return bVar5;
}


/* Address: 00600d04 | FUN_00600d04 */

bool FUN_00600d04(int param_1,ulong *param_2,uint *param_3,uint *param_4,int *param_5,int *param_6,
                 int *param_7,uint param_8,int param_9)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulong *puVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined auStack_88 [24];
  
  uVar15 = *(uint *)(param_2 + 2);
  if (uVar15 == 0) {
    return false;
  }
  switch(*(int *)(param_2 + 0x10)) {
  case 0x21:
  case 0x28:
    uVar15 = uVar15 - 1;
    iVar20 = *(int *)param_2;
    uVar12 = (iVar20 + param_9) * *(int *)(param_2 + 4);
    bVar5 = uVar15 > uVar12 || uVar12 == uVar15;
    if (uVar15 <= uVar12 && uVar12 != uVar15) {
      uVar11 = 0;
      goto LAB_00601484;
    }
    iVar17 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
    uVar10 = (*(int *)(param_2 + 4) + uVar12) - 1;
    uVar11 = (uint)(uVar15 <= uVar10);
    if (uVar15 > uVar10) {
      uVar15 = uVar10;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
      iVar20 = *(int *)param_2;
    }
    *(uint *)param_2 = iVar20 + param_8;
    break;
  default:
    FUN_005da344(0x40058);
    FUN_005da344(&UNK_00050016);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  case 0x23:
    iVar17 = *(int *)(param_2 + 4);
    do {
      uVar12 = *param_3;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar5) {
        *param_3 = uVar12 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar12 = uVar12 * iVar17;
    uVar15 = *(int *)(param_2 + 2) - 1;
    bVar5 = uVar12 <= uVar15;
    if (uVar15 < uVar12) {
LAB_006011d8:
      *param_5 = 0;
      *param_6 = 0;
      goto joined_r0x006010f4;
    }
    uVar10 = (iVar17 + uVar12) - 1;
    iVar17 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
    uVar11 = (uint)(uVar15 <= uVar10);
    if (uVar15 > uVar10) {
      uVar15 = uVar10;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
    }
    break;
  case 0x27:
    iVar17 = *(int *)((long)param_2 + 0x24);
    uVar10 = *(uint *)(param_2 + 5);
    iVar19 = *(int *)((long)param_2 + 0x2c);
    do {
      uVar13 = *param_3;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar5) {
        *param_3 = uVar13 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar17 = iVar17 * 2;
    uVar12 = (iVar17 - (uVar13 - 1) * iVar19) * uVar13 >> 1;
    uVar15 = *(int *)(param_2 + 2) - 1;
    bVar5 = uVar13 < uVar10 && uVar12 <= uVar15;
    if (uVar13 >= uVar10 || uVar12 > uVar15) goto LAB_006011d8;
    uVar10 = ((iVar17 - uVar13 * iVar19) * (uVar13 + 1) >> 1) - 1;
    iVar17 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
    uVar11 = (uint)(uVar15 <= uVar10);
    if (uVar15 > uVar10) {
      uVar15 = uVar10;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
    }
    if (iVar19 == 1) goto LAB_00600ebc;
    *param_5 = iVar17 + iVar19 * uVar12;
    *param_6 = iVar19 * uVar15 + iVar17;
    if ((*(byte *)((long)param_2 + 0x84) & 1) == 0) goto LAB_00601484;
    goto LAB_006012d4;
  case 0x29:
    if (*(int *)param_2 != 0) {
      uVar11 = 0;
      bVar5 = false;
      *(int *)(param_2 + 1) = *(int *)((long)param_2 + 0xc) + *(int *)((long)param_2 + 4);
      goto LAB_00601484;
    }
    bVar5 = true;
    *(int *)param_2 = 1;
    *param_5 = *(int *)(param_2 + 1);
    *param_6 = *(int *)((long)param_2 + 4);
    uVar11 = *(uint *)(param_2 + 4);
    if (param_7 == (int *)0x0) goto LAB_00601484;
    *param_7 = *(int *)((long)param_2 + 0xc);
    goto LAB_00601480;
  case 0x2a:
    uVar13 = *(uint *)(param_2 + 4);
    uVar10 = *param_3;
    while (uVar12 = uVar15 - uVar10, 0 < (int)uVar12) {
      if (uVar12 < *(uint *)((long)param_2 + 0x24)) goto LAB_00600f64;
      uVar12 = uVar10 + (int)((double)param_2[5] * (double)uVar12);
      while (*param_3 == uVar10) {
        bVar2 = 1;
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar12;
          bVar2 = ExclusiveMonitorsStatus();
        }
        uVar11 = (uint)bVar2;
        if (bVar2 == 0) goto LAB_006011a4;
      }
      ClearExclusiveLocal();
      uVar10 = *param_3;
    }
    goto LAB_00601318;
  case 0x2b:
    iVar17 = *(int *)(param_2 + 4);
    do {
      do {
        uVar10 = *param_3;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar10 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (*(uint *)((long)param_2 + 0x24) <= uVar10) {
        uVar13 = uVar15 - 1;
        uVar12 = *(int *)param_2 + uVar10 * iVar17;
        if ((uVar12 == 0 || uVar13 <= uVar12) && (uVar12 == 0 || uVar12 != uVar13)) {
          *param_5 = 0;
          *param_6 = 0;
          goto joined_r0x00601218;
        }
        uVar15 = (iVar17 + uVar12) - 1;
        uVar11 = (uint)(uVar13 <= uVar15);
        if (uVar13 > uVar15) {
          uVar13 = uVar15;
        }
        iVar17 = *(int *)(param_2 + 1);
        iVar19 = *(int *)((long)param_2 + 0xc);
        goto joined_r0x006012b0;
      }
      dVar23 = (double)param_2[5];
      if (uVar10 == 0) {
        uVar12 = 0;
        uVar13 = 1;
LAB_00601028:
        dVar24 = 1.0;
        do {
          if ((uVar13 & 1) != 0) {
            dVar24 = dVar24 * dVar23;
          }
          dVar23 = dVar23 * dVar23;
          bVar5 = 1 < uVar13;
          uVar13 = uVar13 >> 1;
        } while (bVar5);
      }
      else {
        dVar24 = 1.0;
        dVar25 = dVar23;
        uVar13 = uVar10;
        do {
          if ((uVar13 & 1) != 0) {
            dVar24 = dVar24 * dVar25;
          }
          dVar25 = dVar25 * dVar25;
          bVar5 = 1 < uVar13;
          uVar13 = uVar13 >> 1;
        } while (bVar5);
        dVar24 = dVar24 * (double)(ulong)uVar15;
        uVar13 = (uint)dVar24;
        uVar12 = (uVar15 - uVar13) - (uint)(dVar24 != (double)(ulong)uVar13);
        dVar24 = 1.0;
        uVar13 = uVar10 + 1;
        if (uVar10 != 0xffffffff) goto LAB_00601028;
      }
      dVar24 = dVar24 * (double)(ulong)uVar15;
      uVar10 = (uint)dVar24;
      uVar13 = (uVar15 - uVar10) - (uint)(dVar24 != (double)(ulong)uVar10);
      if (uVar13 < uVar12) {
        FUN_005d8634("assertion failure",
                     "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_dispatch.cpp",
                     0x6b5);
      }
    } while (uVar13 <= uVar12);
    uVar11 = 0;
    uVar13 = uVar13 - 1;
    iVar17 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
joined_r0x006012b0:
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
    }
    *param_5 = iVar17 + iVar19 * uVar12;
    *param_6 = iVar17 + iVar19 * uVar13;
    if ((*(byte *)((long)param_2 + 0x84) & 1) != 0) {
      *(uint *)(param_2 + 8) = uVar12;
      *(uint *)((long)param_2 + 0x44) = uVar13;
    }
    goto LAB_00601480;
  case 0x2c:
    lVar18 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
    lVar16 = *(long *)(lVar18 + 0x40);
    iVar17 = *(int *)(param_2 + 4);
    do {
      uVar14 = *param_2;
      while (*param_2 == uVar14) {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_2,0x10);
        if (bVar5) {
          *param_2 = (ulong)((uint)uVar14 + 1) | uVar14 & 0xffffffff00000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          if ((uint)uVar14 < (uint)(uVar14 >> 0x20)) goto LAB_0060141c;
          iVar19 = *(int *)(param_2 + 5);
          if (iVar19 == 1) goto LAB_006010e4;
          lVar16 = *(long *)(lVar16 + 0x240);
          iVar21 = *(int *)(*(long *)(lVar18 + 0x58) + 0x28) + -1;
          iVar20 = 0;
          if (iRam00000000006b1224 != 0) {
            iVar20 = iVar21 / iRam00000000006b1224;
          }
          iVar1 = *(int *)((long)param_2 + 0x14);
          lVar18 = (long)(iVar21 - iVar20 * iRam00000000006b1224);
          iVar20 = 1;
          goto LAB_0060134c;
        }
      }
      ClearExclusiveLocal();
    } while( true );
  case 0x2e:
    uVar13 = *(uint *)(param_2 + 4);
    uVar10 = *param_3;
    while (uVar12 = uVar15 - uVar10, 0 < (int)uVar12) {
      if (uVar12 < *(uint *)((long)param_2 + 0x24)) goto LAB_00601178;
      uVar11 = (uint)((double)param_2[5] * (double)uVar12);
      uVar12 = 0;
      if (uVar13 != 0) {
        uVar12 = uVar11 / uVar13;
      }
      iVar19 = uVar11 - uVar12 * uVar13;
      iVar17 = 0;
      if (iVar19 != 0) {
        iVar17 = uVar13 - iVar19;
      }
      uVar12 = uVar10 + uVar11 + iVar17;
      while (*param_3 == uVar10) {
        bVar2 = 1;
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar12;
          bVar2 = ExclusiveMonitorsStatus();
        }
        uVar11 = (uint)bVar2;
        if (bVar2 == 0) goto LAB_006011a4;
      }
      ClearExclusiveLocal();
      uVar10 = *param_3;
    }
    goto LAB_00601318;
  }
  if (iVar19 == 1) {
LAB_00600ebc:
    *param_5 = iVar17 + uVar12;
    *param_6 = uVar15 + iVar17;
    bVar2 = *(byte *)((long)param_2 + 0x84);
  }
  else {
    *param_5 = iVar17 + iVar19 * uVar12;
    *param_6 = iVar19 * uVar15 + iVar17;
    bVar2 = *(byte *)((long)param_2 + 0x84);
  }
  if ((bVar2 & 1) != 0) {
LAB_006012d4:
    *(uint *)(param_2 + 8) = uVar12;
    *(uint *)((long)param_2 + 0x44) = uVar15;
  }
  goto LAB_00601484;
LAB_00601178:
  do {
    uVar10 = *param_3;
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar5) {
      *param_3 = uVar10 + uVar13;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  goto LAB_00601188;
LAB_0060134c:
  uVar13 = *(uint *)((long)param_2 + 0x2c);
  uVar10 = param_8;
  if (uVar13 != 0) {
    uVar10 = uVar13;
  }
  do {
    lVar8 = *(long *)(*(long *)(*(long *)(lVar16 + (ulong)uVar13 * 8) + 0x58) + 0x20);
    puVar22 = (ulong *)(lVar8 + lVar18 * 0xc0);
    if (puVar22 == param_2) {
      if (uVar10 - 1 == uVar13) goto LAB_00601340;
    }
    else {
      iVar21 = *(int *)(lVar8 + lVar18 * 0xc0 + 0x14);
      if (iVar1 == iVar21 || uVar10 - 1 == uVar13) break;
    }
    uVar12 = 0;
    if (param_8 != 0) {
      uVar12 = (uVar13 + 1) / param_8;
    }
    uVar13 = (uVar13 + 1) - uVar12 * param_8;
  } while( true );
  if (iVar1 == iVar21) {
    *(uint *)((long)param_2 + 0x2c) = uVar13;
    uVar9 = *puVar22;
    uVar10 = (uint)(uVar9 >> 0x20);
    bVar6 = (uint)uVar9 <= uVar10;
    uVar10 = uVar10 - (uint)uVar9;
    bVar7 = uVar10 != 0;
    bVar5 = false;
    if (bVar6 && bVar7) {
      bVar5 = (int)(uVar10 - 1) < 0;
    }
    if (((bVar6 && bVar7) && uVar10 != 1) && bVar5 == ((bVar6 && bVar7) && SBORROW4(uVar10,1))) {
      do {
        iVar21 = -1;
        if (3 < (int)uVar10) {
          iVar21 = -(uVar10 >> 2);
        }
        uVar10 = iVar21 + (int)(uVar9 >> 0x20);
        uVar14 = (ulong)uVar10;
        while (*puVar22 == uVar9) {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar22,0x10);
          if (bVar5) {
            *puVar22 = uVar9 & 0xffffffff | uVar14 << 0x20;
            cVar3 = ExclusiveMonitorsStatus();
          }
          if (cVar3 == '\0') {
            *param_2 = uVar9 & 0xffffffff00000000 | (ulong)(uVar10 + 1);
            goto LAB_0060141c;
          }
        }
        ClearExclusiveLocal();
        uVar9 = *puVar22;
        uVar10 = (uint)(uVar9 >> 0x20);
        bVar6 = (uint)uVar9 <= uVar10;
        uVar10 = uVar10 - (uint)uVar9;
        bVar7 = uVar10 != 0;
        bVar5 = false;
        if (bVar6 && bVar7) {
          bVar5 = (int)(uVar10 - 1) < 0;
        }
      } while (((bVar6 && bVar7) && uVar10 != 1) &&
               bVar5 == ((bVar6 && bVar7) && SBORROW4(uVar10,1)));
    }
    uVar10 = 0;
    if (param_8 != 0) {
      uVar10 = (uVar13 + 1) / param_8;
    }
    *(uint *)((long)param_2 + 0x2c) = (uVar13 + 1) - uVar10 * param_8;
  }
LAB_00601340:
  iVar20 = iVar20 + 1;
  if (iVar19 == iVar20) goto LAB_006010e4;
  goto LAB_0060134c;
LAB_0060141c:
  uVar12 = uVar15 - 1;
  iVar19 = *(int *)((long)param_2 + 0x24);
  uVar10 = (int)uVar14 * iVar17;
  uVar15 = (iVar17 + uVar10) - 1;
  iVar17 = *(int *)((long)param_2 + 0xc);
  uVar11 = (uint)(uVar12 <= uVar15);
  if (uVar12 > uVar15) {
    uVar12 = uVar15;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = iVar17;
  }
  if (iVar17 == 1) {
    *param_5 = iVar19 + uVar10;
    uVar15 = uVar12;
  }
  else {
    *param_5 = iVar19 + iVar17 * uVar10;
    uVar15 = uVar12 * iVar17;
  }
  *param_6 = uVar15 + iVar19;
  if ((*(byte *)((long)param_2 + 0x84) & 1) == 0) goto LAB_00601480;
  goto LAB_0060147c;
LAB_006010e4:
  *param_5 = 0;
  *param_6 = 0;
  bVar5 = false;
joined_r0x006010f4:
  uVar11 = 0;
  if (param_7 != (int *)0x0) {
    uVar11 = 0;
    *param_7 = 0;
  }
  goto LAB_00601484;
LAB_00600f64:
  do {
    uVar10 = *param_3;
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar5) {
      *param_3 = uVar10 + uVar13;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
LAB_00601188:
  uVar4 = uVar15 - uVar10;
  if ((int)uVar4 < 1) {
LAB_00601318:
    *param_5 = 0;
    *param_6 = 0;
joined_r0x00601218:
    if (param_7 == (int *)0x0) {
      uVar11 = 0;
      bVar5 = false;
    }
    else {
      uVar11 = 0;
      bVar5 = false;
      *param_7 = 0;
    }
  }
  else {
    uVar11 = (uint)(uVar4 <= uVar13);
    uVar12 = uVar10 + uVar13;
    if (uVar4 <= uVar13) {
      uVar12 = uVar15;
    }
LAB_006011a4:
    uVar12 = uVar12 - 1;
    iVar17 = *(int *)(param_2 + 1);
    iVar19 = *(int *)((long)param_2 + 0xc);
    if (param_7 != (int *)0x0) {
      *param_7 = iVar19;
    }
    *param_5 = iVar17 + iVar19 * uVar10;
    *param_6 = iVar17 + iVar19 * uVar12;
    if ((*(byte *)((long)param_2 + 0x84) & 1) != 0) {
LAB_0060147c:
      *(uint *)(param_2 + 8) = uVar10;
      *(uint *)((long)param_2 + 0x44) = uVar12;
    }
LAB_00601480:
    bVar5 = true;
  }
LAB_00601484:
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar11;
  }
  return bVar5;
}


/* Address: 006014fc | FUN_006014fc */

bool FUN_006014fc(undefined8 param_1,ulong *param_2,ulong *param_3,uint *param_4,ulong *param_5,
                 ulong *param_6,ulong *param_7,ulong param_8,long param_9)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  ulong *puVar21;
  ulong *puVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined auStack_90 [32];
  
  uVar19 = param_2[4];
  if (uVar19 == 0) {
    return false;
  }
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 0x21:
  case 0x28:
    uVar19 = uVar19 - 1;
    uVar16 = *param_2;
    uVar17 = (uVar16 + param_9) * param_2[8];
    bVar6 = uVar17 - uVar19 == 0;
    bVar5 = uVar19 > uVar17 || bVar6;
    if (uVar19 <= uVar17 && !bVar6) {
      uVar10 = 0;
      goto LAB_00601ce4;
    }
    uVar15 = param_2[2];
    uVar14 = param_2[3];
    uVar11 = (param_2[8] + uVar17) - 1;
    uVar10 = (uint)(uVar19 <= uVar11);
    if (uVar19 > uVar11) {
      uVar19 = uVar11;
    }
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar14;
      uVar16 = *param_2;
    }
    *param_2 = uVar16 + param_8;
    break;
  default:
    FUN_005da344(0x40058);
    FUN_005da344(&UNK_00050016);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_90);
  case 0x23:
    uVar14 = param_2[8];
    do {
      uVar17 = *param_3;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar5) {
        *param_3 = uVar17 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar17 = uVar17 * uVar14;
    uVar19 = param_2[4] - 1;
    bVar6 = uVar17 - uVar19 == 0;
    bVar5 = uVar17 < uVar19 || bVar6;
    if (uVar17 >= uVar19 && !bVar6) {
LAB_00601a24:
      *param_5 = 0;
      *param_6 = 0;
      uVar10 = 0;
      if (param_7 != (ulong *)0x0) {
        *param_7 = 0;
      }
      goto LAB_00601ce4;
    }
    uVar16 = (uVar14 + uVar17) - 1;
    uVar15 = param_2[2];
    uVar14 = param_2[3];
    uVar10 = (uint)(uVar19 <= uVar16);
    if (uVar19 > uVar16) {
      uVar19 = uVar16;
    }
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar14;
    }
    break;
  case 0x27:
    uVar15 = param_2[9];
    uVar16 = param_2[10];
    uVar14 = param_2[0xb];
    do {
      uVar11 = *param_3;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar5) {
        *param_3 = uVar11 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar17 = (uVar15 * 2 - (uVar11 - 1) * uVar14) * uVar11 >> 1;
    uVar19 = param_2[4] - 1;
    bVar5 = (long)uVar11 < (long)uVar16 && uVar17 <= uVar19;
    if ((long)uVar11 >= (long)uVar16 || uVar17 > uVar19) goto LAB_00601a24;
    uVar14 = ((uVar15 * 2 - uVar11 * uVar14) * (uVar11 + 1) >> 1) - 1;
    uVar15 = param_2[2];
    uVar16 = param_2[3];
    uVar10 = (uint)(uVar19 <= uVar14);
    if (uVar19 > uVar14) {
      uVar19 = uVar14;
    }
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar16;
    }
    if (uVar16 == 1) goto LAB_006016c0;
    *param_5 = uVar15 + uVar16 * uVar17;
    *param_6 = uVar16 * uVar19 + uVar15;
    if ((*(byte *)((long)param_2 + 0x84) & 1) == 0) goto LAB_00601ce4;
    goto LAB_00601c94;
  case 0x29:
    if (*param_2 != 0) {
      uVar10 = 0;
      bVar5 = false;
      param_2[2] = param_2[3] + param_2[1];
      goto LAB_00601ce4;
    }
    bVar5 = true;
    *param_2 = 1;
    *param_5 = param_2[2];
    *param_6 = param_2[1];
    uVar10 = *(uint *)(param_2 + 8);
    if (param_7 == (ulong *)0x0) goto LAB_00601ce4;
    *param_7 = param_2[3];
    goto LAB_00601ce0;
  case 0x2a:
    uVar15 = param_2[8];
    uVar14 = *param_3;
    while (lVar12 = uVar19 - uVar14, 0 < lVar12) {
      if (lVar12 < (long)param_2[9]) goto LAB_00601768;
      uVar16 = uVar14 + (long)((double)param_2[10] * (double)lVar12);
      while (*param_3 == uVar14) {
        bVar2 = 1;
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar16;
          bVar2 = ExclusiveMonitorsStatus();
        }
        uVar10 = (uint)bVar2;
        if (bVar2 == 0) goto LAB_006019ec;
      }
      ClearExclusiveLocal();
      uVar14 = *param_3;
    }
    goto LAB_00601c9c;
  case 0x2b:
    uVar14 = param_2[8];
    do {
      do {
        uVar15 = *param_3;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar15 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (param_2[9] <= uVar15) {
        uVar16 = uVar19 - 1;
        uVar11 = *param_2 + uVar15 * uVar14;
        if ((uVar11 == 0 || uVar16 <= uVar11) && (uVar11 == 0 || uVar11 != uVar16)) {
          *param_5 = 0;
          *param_6 = 0;
          if (param_7 == (ulong *)0x0) goto LAB_00601cb8;
          uVar10 = 0;
          bVar5 = false;
          *param_7 = 0;
          goto LAB_00601ce4;
        }
        uVar19 = (uVar14 + uVar11) - 1;
        uVar10 = (uint)(uVar16 <= uVar19);
        if (uVar16 > uVar19) {
          uVar16 = uVar19;
        }
        uVar19 = param_2[2];
        uVar14 = param_2[3];
        goto joined_r0x00601c70;
      }
      dVar23 = (double)param_2[10];
      if (uVar15 == 0) {
        uVar11 = 0;
        uVar16 = 1;
LAB_00601830:
        dVar24 = 1.0;
        do {
          if ((uVar16 & 1) != 0) {
            dVar24 = dVar24 * dVar23;
          }
          dVar23 = dVar23 * dVar23;
          bVar5 = 1 < uVar16;
          uVar16 = uVar16 >> 1;
        } while (bVar5);
      }
      else {
        dVar24 = 1.0;
        uVar16 = uVar15;
        dVar25 = dVar23;
        do {
          if ((uVar16 & 1) != 0) {
            dVar24 = dVar24 * dVar25;
          }
          dVar25 = dVar25 * dVar25;
          bVar5 = 1 < uVar16;
          uVar16 = uVar16 >> 1;
        } while (bVar5);
        dVar24 = dVar24 * (double)uVar19;
        dVar25 = (double)NEON_ucvtf((long)dVar24);
        uVar11 = (uVar19 - (long)dVar24) - (ulong)(dVar24 != dVar25);
        dVar24 = 1.0;
        uVar16 = uVar15 + 1;
        if (uVar15 != 0xffffffffffffffff) goto LAB_00601830;
      }
      dVar24 = dVar24 * (double)uVar19;
      dVar23 = (double)NEON_ucvtf((long)dVar24);
      uVar16 = (uVar19 - (long)dVar24) - (ulong)(dVar24 != dVar23);
      if (uVar16 < uVar11) {
        FUN_005d8634("assertion failure",
                     "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_dispatch.cpp",
                     0x6b5);
      }
    } while (uVar16 <= uVar11);
    uVar10 = 0;
    uVar16 = uVar16 - 1;
    uVar19 = param_2[2];
    uVar14 = param_2[3];
joined_r0x00601c70:
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar14;
    }
    *param_5 = uVar19 + uVar14 * uVar11;
    *param_6 = uVar19 + uVar14 * uVar16;
    if ((*(byte *)((long)param_2 + 0x84) & 1) != 0) {
      param_2[0xc] = uVar11;
      param_2[0xd] = uVar16;
    }
    goto LAB_00601ce0;
  case 0x2c:
    iVar8 = (int)param_1;
    lVar18 = *(long *)(lRam00000000006cd1c0 + (long)iVar8 * 8);
    lVar12 = *(long *)(lVar18 + 0x40);
    uVar15 = param_2[8];
    if (param_2[1] <= *param_2) {
LAB_00601a3c:
      iVar1 = *(int *)(param_2 + 10);
      if (iVar1 != 1) {
        lVar12 = *(long *)(lVar12 + 0x240);
        uVar14 = param_2[5];
        iVar4 = *(int *)(*(long *)(lVar18 + 0x58) + 0x28) + -1;
        iVar20 = 0;
        if (iRam00000000006b1224 != 0) {
          iVar20 = iVar4 / iRam00000000006b1224;
        }
        lVar18 = (long)(iVar4 - iVar20 * iRam00000000006b1224);
        iVar20 = 1;
LAB_00601b74:
        uVar11 = param_2[0xb];
        uVar16 = param_8;
        if (uVar11 != 0) {
          uVar16 = uVar11;
        }
        do {
          lVar13 = *(long *)(*(long *)(*(long *)(lVar12 + uVar11 * 8) + 0x58) + 0x20);
          puVar22 = (ulong *)(lVar13 + lVar18 * 0xc0);
          if (puVar22 == param_2) {
            if (uVar16 - 1 == uVar11) goto LAB_00601b68;
          }
          else {
            uVar17 = *(ulong *)(lVar13 + lVar18 * 0xc0 + 0x28);
            if (uVar14 == uVar17 || uVar16 - 1 == uVar11) goto code_r0x00601bc8;
          }
          lVar13 = 0;
          if (param_8 != 0) {
            lVar13 = (long)(uVar11 + 1) / (long)param_8;
          }
          uVar11 = (uVar11 + 1) - lVar13 * param_8;
        } while( true );
      }
LAB_00601a54:
      *param_5 = 0;
      *param_6 = 0;
      if (param_7 == (ulong *)0x0) {
        bVar5 = false;
        uVar10 = 0;
      }
      else {
        bVar5 = false;
        uVar10 = 0;
        *param_7 = 0;
      }
      goto LAB_00601ce4;
    }
    uVar11 = param_2[6];
    FUN_00602bb4(uVar11,param_1);
    uVar14 = *param_2;
    uVar16 = param_2[1];
    *param_2 = uVar14 + 1;
    FUN_00602c44(uVar11,param_1);
    if (uVar16 <= uVar14) goto LAB_00601a3c;
LAB_006018f8:
    uVar16 = uVar19 - 1;
    uVar11 = param_2[9];
    uVar14 = uVar14 * uVar15;
    uVar15 = (uVar15 + uVar14) - 1;
    uVar19 = param_2[3];
    uVar10 = (uint)(uVar16 <= uVar15);
    if (uVar16 > uVar15) {
      uVar16 = uVar15;
    }
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar19;
    }
    if (uVar19 == 1) {
      *param_5 = uVar11 + uVar14;
      uVar19 = uVar16;
    }
    else {
      *param_5 = uVar11 + uVar19 * uVar14;
      uVar19 = uVar16 * uVar19;
    }
    *param_6 = uVar19 + uVar11;
    if ((*(byte *)((long)param_2 + 0x84) & 1) == 0) goto LAB_00601ce0;
    goto LAB_00601a14;
  case 0x2e:
    uVar15 = param_2[8];
    uVar14 = *param_3;
    while (lVar12 = uVar19 - uVar14, 0 < lVar12) {
      if (lVar12 < (long)param_2[9]) goto LAB_006019c0;
      uVar11 = (ulong)((double)param_2[10] * (double)lVar12);
      uVar16 = 0;
      if (uVar15 != 0) {
        uVar16 = uVar11 / uVar15;
      }
      lVar18 = uVar11 - uVar16 * uVar15;
      lVar12 = 0;
      if (lVar18 != 0) {
        lVar12 = uVar15 - lVar18;
      }
      uVar16 = uVar14 + uVar11 + lVar12;
      while (*param_3 == uVar14) {
        bVar2 = 1;
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = uVar16;
          bVar2 = ExclusiveMonitorsStatus();
        }
        uVar10 = (uint)bVar2;
        if (bVar2 == 0) goto LAB_006019ec;
      }
      ClearExclusiveLocal();
      uVar14 = *param_3;
    }
    goto LAB_00601c9c;
  }
  if (uVar14 == 1) {
LAB_006016c0:
    *param_5 = uVar15 + uVar17;
    *param_6 = uVar19 + uVar15;
    bVar2 = *(byte *)((long)param_2 + 0x84);
  }
  else {
    *param_5 = uVar15 + uVar14 * uVar17;
    *param_6 = uVar14 * uVar19 + uVar15;
    bVar2 = *(byte *)((long)param_2 + 0x84);
  }
  if ((bVar2 & 1) != 0) {
LAB_00601c94:
    param_2[0xc] = uVar17;
    param_2[0xd] = uVar19;
  }
  goto LAB_00601ce4;
LAB_006019c0:
  do {
    uVar14 = *param_3;
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar5) {
      *param_3 = uVar14 + uVar15;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  goto LAB_006019d0;
code_r0x00601bc8:
  if (uVar14 == uVar17) {
    puVar21 = (ulong *)(lVar13 + lVar18 * 0xc0 + 8);
    if (*puVar22 + 2 <= *puVar21) {
      lVar9 = *(long *)(lVar13 + lVar18 * 0xc0 + 0x30);
      lVar13 = lVar9;
      if (lVar9 == 0) {
        FUN_005d8634("assertion failure",
                     "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_dispatch.cpp",
                     0x4dd);
        lVar13 = 0;
      }
      FUN_00602bb4(lVar13,iVar8);
      uVar17 = *puVar21;
      bVar6 = *puVar22 <= uVar17;
      uVar16 = uVar17 - *puVar22;
      bVar7 = uVar16 != 0;
      bVar5 = false;
      if (bVar6 && bVar7) {
        bVar5 = (long)(uVar16 - 1) < 0;
      }
      if (((bVar6 && bVar7) && uVar16 != 1) && bVar5 == ((bVar6 && bVar7) && SBORROW8(uVar16,1))) {
        lVar12 = -1;
        if (3 < (long)uVar16) {
          lVar12 = -(uVar16 >> 2);
        }
        uVar14 = lVar12 + uVar17;
        *puVar21 = uVar14;
        FUN_00602c44(lVar9,iVar8);
        param_2[0xb] = uVar11;
        FUN_00602bb4(param_2[6],iVar8);
        *param_2 = uVar14 + 1;
        param_2[1] = uVar17;
        FUN_00602c44(param_2[6],iVar8);
        goto LAB_006018f8;
      }
      FUN_00602c44(lVar9,iVar8);
    }
    lVar13 = 0;
    if (param_8 != 0) {
      lVar13 = (long)(uVar11 + 1) / (long)param_8;
    }
    param_2[0xb] = (uVar11 + 1) - lVar13 * param_8;
  }
LAB_00601b68:
  iVar20 = iVar20 + 1;
  if (iVar20 == iVar1) goto LAB_00601a54;
  goto LAB_00601b74;
LAB_00601768:
  do {
    uVar14 = *param_3;
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar5) {
      *param_3 = uVar14 + uVar15;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
LAB_006019d0:
  lVar12 = uVar19 - uVar14;
  if (lVar12 < 1) {
LAB_00601c9c:
    *param_5 = 0;
    *param_6 = 0;
    if (param_7 == (ulong *)0x0) {
LAB_00601cb8:
      uVar10 = 0;
      bVar5 = false;
    }
    else {
      uVar10 = 0;
      bVar5 = false;
      *param_7 = 0;
    }
  }
  else {
    uVar10 = (uint)(lVar12 <= (long)uVar15);
    uVar16 = uVar14 + uVar15;
    if (lVar12 <= (long)uVar15) {
      uVar16 = uVar19;
    }
LAB_006019ec:
    uVar16 = uVar16 - 1;
    uVar19 = param_2[2];
    uVar15 = param_2[3];
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar15;
    }
    *param_5 = uVar19 + uVar15 * uVar14;
    *param_6 = uVar19 + uVar15 * uVar16;
    if ((*(byte *)((long)param_2 + 0x84) & 1) != 0) {
LAB_00601a14:
      param_2[0xc] = uVar14;
      param_2[0xd] = uVar16;
    }
LAB_00601ce0:
    bVar5 = true;
  }
LAB_00601ce4:
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar10;
  }
  return bVar5;
}


/* Address: 00601dbc | FUN_00601dbc */

bool FUN_00601dbc(undefined8 param_1,ulong *param_2,ulong *param_3,uint *param_4,ulong *param_5,
                 ulong *param_6,ulong *param_7,ulong param_8,long param_9)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  ulong *puVar21;
  ulong *puVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined auStack_90 [32];
  
  uVar18 = param_2[4];
  if (uVar18 == 0) {
    return false;
  }
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 0x21:
  case 0x28:
    uVar18 = uVar18 - 1;
    uVar14 = *param_2;
    uVar15 = (uVar14 + param_9) * param_2[8];
    bVar5 = uVar15 - uVar18 == 0;
    bVar6 = uVar18 > uVar15 || bVar5;
    if (uVar18 <= uVar15 && !bVar5) {
      uVar9 = 0;
      goto LAB_006025a4;
    }
    uVar13 = param_2[2];
    uVar12 = param_2[3];
    uVar10 = (param_2[8] + uVar15) - 1;
    uVar9 = (uint)(uVar18 <= uVar10);
    if (uVar18 > uVar10) {
      uVar18 = uVar10;
    }
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar12;
      uVar14 = *param_2;
    }
    *param_2 = uVar14 + param_8;
    break;
  default:
    FUN_005da344(0x40058);
    FUN_005da344(&UNK_00050016);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_90);
  case 0x23:
    uVar12 = param_2[8];
    do {
      uVar15 = *param_3;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar6) {
        *param_3 = uVar15 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar15 = uVar15 * uVar12;
    uVar18 = param_2[4] - 1;
    bVar5 = uVar15 - uVar18 == 0;
    bVar6 = uVar15 < uVar18 || bVar5;
    if (uVar15 >= uVar18 && !bVar5) {
LAB_006022e4:
      *param_5 = 0;
      *param_6 = 0;
      uVar9 = 0;
      if (param_7 != (ulong *)0x0) {
        *param_7 = 0;
      }
      goto LAB_006025a4;
    }
    uVar14 = (uVar12 + uVar15) - 1;
    uVar13 = param_2[2];
    uVar12 = param_2[3];
    uVar9 = (uint)(uVar18 <= uVar14);
    if (uVar18 > uVar14) {
      uVar18 = uVar14;
    }
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar12;
    }
    break;
  case 0x27:
    uVar13 = param_2[9];
    uVar14 = param_2[10];
    uVar12 = param_2[0xb];
    do {
      uVar10 = *param_3;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar6) {
        *param_3 = uVar10 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar15 = (uVar13 * 2 - (uVar10 - 1) * uVar12) * uVar10 >> 1;
    uVar18 = param_2[4] - 1;
    bVar6 = uVar10 < uVar14 && uVar15 <= uVar18;
    if (uVar10 >= uVar14 || uVar15 > uVar18) goto LAB_006022e4;
    uVar12 = ((uVar13 * 2 - uVar10 * uVar12) * (uVar10 + 1) >> 1) - 1;
    uVar13 = param_2[2];
    uVar14 = param_2[3];
    uVar9 = (uint)(uVar18 <= uVar12);
    if (uVar18 > uVar12) {
      uVar18 = uVar12;
    }
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar14;
    }
    if (uVar14 == 1) goto LAB_00601f80;
    *param_5 = uVar13 + uVar14 * uVar15;
    *param_6 = uVar14 * uVar18 + uVar13;
    if ((*(byte *)((long)param_2 + 0x84) & 1) == 0) goto LAB_006025a4;
    goto LAB_00602554;
  case 0x29:
    if (*param_2 != 0) {
      uVar9 = 0;
      bVar6 = false;
      param_2[2] = param_2[3] + param_2[1];
      goto LAB_006025a4;
    }
    bVar6 = true;
    *param_2 = 1;
    *param_5 = param_2[2];
    *param_6 = param_2[1];
    uVar9 = *(uint *)(param_2 + 8);
    if (param_7 == (ulong *)0x0) goto LAB_006025a4;
    *param_7 = param_2[3];
    goto LAB_006025a0;
  case 0x2a:
    uVar13 = param_2[8];
    uVar12 = *param_3;
    while (uVar14 = uVar18 - uVar12, 0 < (long)uVar14) {
      if (uVar14 < param_2[9]) goto LAB_00602028;
      uVar14 = uVar12 + (long)((double)param_2[10] * (double)uVar14);
      while (*param_3 == uVar12) {
        bVar2 = 1;
        bVar6 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar6) {
          *param_3 = uVar14;
          bVar2 = ExclusiveMonitorsStatus();
        }
        uVar9 = (uint)bVar2;
        if (bVar2 == 0) goto LAB_006022ac;
      }
      ClearExclusiveLocal();
      uVar12 = *param_3;
    }
    goto LAB_0060255c;
  case 0x2b:
    uVar12 = param_2[8];
    do {
      do {
        uVar13 = *param_3;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar6) {
          *param_3 = uVar13 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (param_2[9] <= uVar13) {
        uVar14 = uVar18 - 1;
        uVar10 = *param_2 + uVar13 * uVar12;
        if ((uVar10 == 0 || uVar14 <= uVar10) && (uVar10 == 0 || uVar10 != uVar14)) {
          *param_5 = 0;
          *param_6 = 0;
          if (param_7 == (ulong *)0x0) goto LAB_00602578;
          uVar9 = 0;
          bVar6 = false;
          *param_7 = 0;
          goto LAB_006025a4;
        }
        uVar18 = (uVar12 + uVar10) - 1;
        uVar9 = (uint)(uVar14 <= uVar18);
        if (uVar14 > uVar18) {
          uVar14 = uVar18;
        }
        uVar18 = param_2[2];
        uVar12 = param_2[3];
        goto joined_r0x00602530;
      }
      dVar23 = (double)param_2[10];
      if (uVar13 == 0) {
        uVar10 = 0;
        uVar14 = 1;
LAB_006020f0:
        dVar24 = 1.0;
        do {
          if ((uVar14 & 1) != 0) {
            dVar24 = dVar24 * dVar23;
          }
          dVar23 = dVar23 * dVar23;
          bVar6 = 1 < uVar14;
          uVar14 = uVar14 >> 1;
        } while (bVar6);
      }
      else {
        dVar24 = 1.0;
        uVar14 = uVar13;
        dVar25 = dVar23;
        do {
          if ((uVar14 & 1) != 0) {
            dVar24 = dVar24 * dVar25;
          }
          dVar25 = dVar25 * dVar25;
          bVar6 = 1 < uVar14;
          uVar14 = uVar14 >> 1;
        } while (bVar6);
        dVar24 = dVar24 * (double)(unkuint9)uVar18;
        dVar25 = (double)NEON_ucvtf((long)dVar24);
        uVar10 = (uVar18 - (long)dVar24) - (ulong)(dVar24 != dVar25);
        dVar24 = 1.0;
        uVar14 = uVar13 + 1;
        if (uVar13 != 0xffffffffffffffff) goto LAB_006020f0;
      }
      dVar24 = dVar24 * (double)(unkuint9)uVar18;
      dVar23 = (double)NEON_ucvtf((long)dVar24);
      uVar14 = (uVar18 - (long)dVar24) - (ulong)(dVar24 != dVar23);
      if (uVar14 < uVar10) {
        FUN_005d8634("assertion failure",
                     "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_dispatch.cpp",
                     0x6b5);
      }
    } while (uVar14 <= uVar10);
    uVar9 = 0;
    uVar14 = uVar14 - 1;
    uVar18 = param_2[2];
    uVar12 = param_2[3];
joined_r0x00602530:
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar12;
    }
    *param_5 = uVar18 + uVar12 * uVar10;
    *param_6 = uVar18 + uVar12 * uVar14;
    if ((*(byte *)((long)param_2 + 0x84) & 1) != 0) {
      param_2[0xc] = uVar10;
      param_2[0xd] = uVar14;
    }
    goto LAB_006025a0;
  case 0x2c:
    iVar7 = (int)param_1;
    lVar17 = *(long *)(lRam00000000006cd1c0 + (long)iVar7 * 8);
    lVar19 = *(long *)(lVar17 + 0x40);
    uVar13 = param_2[8];
    if (param_2[1] <= *param_2) {
LAB_006022fc:
      iVar1 = *(int *)(param_2 + 10);
      if (iVar1 != 1) {
        lVar19 = *(long *)(lVar19 + 0x240);
        uVar12 = param_2[5];
        iVar4 = *(int *)(*(long *)(lVar17 + 0x58) + 0x28) + -1;
        iVar20 = 0;
        if (iRam00000000006b1224 != 0) {
          iVar20 = iVar4 / iRam00000000006b1224;
        }
        lVar17 = (long)(iVar4 - iVar20 * iRam00000000006b1224);
        iVar20 = 1;
LAB_00602434:
        uVar10 = param_2[0xb];
        uVar14 = param_8;
        if (uVar10 != 0) {
          uVar14 = uVar10;
        }
        do {
          lVar11 = *(long *)(*(long *)(*(long *)(lVar19 + uVar10 * 8) + 0x58) + 0x20);
          puVar22 = (ulong *)(lVar11 + lVar17 * 0xc0);
          if (puVar22 == param_2) {
            if (uVar14 - 1 == uVar10) goto LAB_00602428;
          }
          else {
            uVar15 = *(ulong *)(lVar11 + lVar17 * 0xc0 + 0x28);
            if (uVar12 == uVar15 || uVar14 - 1 == uVar10) goto code_r0x00602488;
          }
          uVar15 = 0;
          if (param_8 != 0) {
            uVar15 = (uVar10 + 1) / param_8;
          }
          uVar10 = (uVar10 + 1) - uVar15 * param_8;
        } while( true );
      }
LAB_00602314:
      *param_5 = 0;
      *param_6 = 0;
      if (param_7 == (ulong *)0x0) {
        bVar6 = false;
        uVar9 = 0;
      }
      else {
        bVar6 = false;
        uVar9 = 0;
        *param_7 = 0;
      }
      goto LAB_006025a4;
    }
    uVar10 = param_2[6];
    FUN_00602bb4(uVar10,param_1);
    uVar12 = *param_2;
    uVar14 = param_2[1];
    *param_2 = uVar12 + 1;
    FUN_00602c44(uVar10,param_1);
    if (uVar14 <= uVar12) goto LAB_006022fc;
LAB_006021b8:
    uVar14 = uVar18 - 1;
    uVar10 = param_2[9];
    uVar12 = uVar12 * uVar13;
    uVar13 = (uVar13 + uVar12) - 1;
    uVar18 = param_2[3];
    uVar9 = (uint)(uVar14 <= uVar13);
    if (uVar14 > uVar13) {
      uVar14 = uVar13;
    }
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar18;
    }
    if (uVar18 == 1) {
      *param_5 = uVar10 + uVar12;
      uVar18 = uVar14;
    }
    else {
      *param_5 = uVar10 + uVar18 * uVar12;
      uVar18 = uVar14 * uVar18;
    }
    *param_6 = uVar18 + uVar10;
    if ((*(byte *)((long)param_2 + 0x84) & 1) == 0) goto LAB_006025a0;
    goto LAB_006022d4;
  case 0x2e:
    uVar13 = param_2[8];
    uVar12 = *param_3;
    while (uVar14 = uVar18 - uVar12, 0 < (long)uVar14) {
      if (uVar14 < param_2[9]) goto LAB_00602280;
      uVar10 = (ulong)((double)param_2[10] * (double)uVar14);
      uVar14 = 0;
      if (uVar13 != 0) {
        uVar14 = uVar10 / uVar13;
      }
      lVar17 = uVar10 - uVar14 * uVar13;
      lVar19 = 0;
      if (lVar17 != 0) {
        lVar19 = uVar13 - lVar17;
      }
      uVar14 = uVar12 + uVar10 + lVar19;
      while (*param_3 == uVar12) {
        bVar2 = 1;
        bVar6 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar6) {
          *param_3 = uVar14;
          bVar2 = ExclusiveMonitorsStatus();
        }
        uVar9 = (uint)bVar2;
        if (bVar2 == 0) goto LAB_006022ac;
      }
      ClearExclusiveLocal();
      uVar12 = *param_3;
    }
    goto LAB_0060255c;
  }
  if (uVar12 == 1) {
LAB_00601f80:
    *param_5 = uVar13 + uVar15;
    *param_6 = uVar18 + uVar13;
    bVar2 = *(byte *)((long)param_2 + 0x84);
  }
  else {
    *param_5 = uVar13 + uVar12 * uVar15;
    *param_6 = uVar12 * uVar18 + uVar13;
    bVar2 = *(byte *)((long)param_2 + 0x84);
  }
  if ((bVar2 & 1) != 0) {
LAB_00602554:
    param_2[0xc] = uVar15;
    param_2[0xd] = uVar18;
  }
  goto LAB_006025a4;
LAB_00602280:
  do {
    uVar12 = *param_3;
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar6) {
      *param_3 = uVar12 + uVar13;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  goto LAB_00602290;
code_r0x00602488:
  if (uVar12 == uVar15) {
    puVar21 = (ulong *)(lVar11 + lVar17 * 0xc0 + 8);
    if (*puVar22 + 2 <= *puVar21) {
      lVar8 = *(long *)(lVar11 + lVar17 * 0xc0 + 0x30);
      lVar11 = lVar8;
      if (lVar8 == 0) {
        FUN_005d8634("assertion failure",
                     "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_dispatch.cpp",
                     0x4dd);
        lVar11 = 0;
      }
      FUN_00602bb4(lVar11,iVar7);
      uVar16 = *puVar21;
      uVar15 = *puVar22;
      uVar14 = uVar16 - uVar15;
      if (((uVar16 >= uVar15 && uVar14 != 0) && uVar14 != 0) &&
          ((uVar16 < uVar15 || uVar14 == 0) || uVar14 != 1)) {
        lVar19 = -1;
        if (3 < uVar14) {
          lVar19 = -(uVar14 >> 2);
        }
        uVar12 = lVar19 + uVar16;
        *puVar21 = uVar12;
        FUN_00602c44(lVar8,iVar7);
        param_2[0xb] = uVar10;
        FUN_00602bb4(param_2[6],iVar7);
        *param_2 = uVar12 + 1;
        param_2[1] = uVar16;
        FUN_00602c44(param_2[6],iVar7);
        goto LAB_006021b8;
      }
      FUN_00602c44(lVar8,iVar7);
    }
    uVar14 = 0;
    if (param_8 != 0) {
      uVar14 = (uVar10 + 1) / param_8;
    }
    param_2[0xb] = (uVar10 + 1) - uVar14 * param_8;
  }
LAB_00602428:
  iVar20 = iVar20 + 1;
  if (iVar20 == iVar1) goto LAB_00602314;
  goto LAB_00602434;
LAB_00602028:
  do {
    uVar12 = *param_3;
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar6) {
      *param_3 = uVar12 + uVar13;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
LAB_00602290:
  uVar10 = uVar18 - uVar12;
  if ((long)uVar10 < 1) {
LAB_0060255c:
    *param_5 = 0;
    *param_6 = 0;
    if (param_7 == (ulong *)0x0) {
LAB_00602578:
      uVar9 = 0;
      bVar6 = false;
    }
    else {
      uVar9 = 0;
      bVar6 = false;
      *param_7 = 0;
    }
  }
  else {
    uVar9 = (uint)(uVar10 <= uVar13);
    uVar14 = uVar12 + uVar13;
    if (uVar10 <= uVar13) {
      uVar14 = uVar18;
    }
LAB_006022ac:
    uVar14 = uVar14 - 1;
    uVar18 = param_2[2];
    uVar13 = param_2[3];
    if (param_7 != (ulong *)0x0) {
      *param_7 = uVar13;
    }
    *param_5 = uVar18 + uVar13 * uVar12;
    *param_6 = uVar18 + uVar13 * uVar14;
    if ((*(byte *)((long)param_2 + 0x84) & 1) != 0) {
LAB_006022d4:
      param_2[0xc] = uVar12;
      param_2[0xd] = uVar14;
    }
LAB_006025a0:
    bVar6 = true;
  }
LAB_006025a4:
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar9;
  }
  return bVar6;
}


/* Address: 0060267c | FUN_0060267c */

void FUN_0060267c(void)

{
  return;
}


/* Address: 00602680 | FUN_00602680 */

undefined8 FUN_00602680(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  
  DataMemoryBarrier(2,3);
  iVar1 = param_2 * 0x100 + 0x103;
  if (*param_1 == 3) {
    while (*param_1 == 3) {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar4) {
        *param_1 = iVar1;
        cVar3 = ExclusiveMonitorsStatus();
      }
      if (cVar3 == '\0') {
        return 1;
      }
    }
    ClearExclusiveLocal();
  }
  uVar9 = (ulong)uRam00000000006b2cc8;
  uVar5 = iRam00000000006b2cc4 - 1;
  iVar8 = iRam00000000006b129c;
  uVar11 = uRam00000000006b2cc0;
  do {
    uVar10 = uVar11;
    if (uVar11 == 0) {
      uVar11 = 1;
      if (iRam00000000006b1298 - 1U < 2) goto code_r0x00602784;
LAB_006027d0:
      iVar2 = *param_1;
    }
    else {
      do {
        lVar6 = FUN_0060d504();
        do {
          lVar7 = FUN_0060d504();
        } while (lVar7 < (long)(lVar6 + uVar9));
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      uVar11 = uVar11 << 1 | 1;
      if (1 < iRam00000000006b1298 - 1U) goto LAB_006027d0;
code_r0x00602784:
      iVar2 = iRam00000000006cd084;
      if (iRam00000000006cd088 != 0) {
        iVar2 = iRam00000000006cd088;
      }
      if (iVar2 < iRam00000000006cd200) {
        _sched_yield();
        iVar2 = *param_1;
      }
      else {
        if ((iRam00000000006b1298 != 1) || (iVar8 = iVar8 + -2, iVar8 != 0)) goto LAB_006027d0;
        _sched_yield();
        iVar2 = *param_1;
        iVar8 = iRam00000000006b12a0;
      }
    }
    uVar11 = uVar11 & uVar5;
    if (iVar2 == 3) {
      while (*param_1 == 3) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar4) {
          *param_1 = iVar1;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          return 1;
        }
      }
      ClearExclusiveLocal();
    }
  } while( true );
}


/* Address: 0060281c | recovered_60281c */

undefined8 recovered_60281c(int *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  
  if (*param_1 != 3) {
    return 0;
  }
  do {
    if (*param_1 != 3) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar2) {
      *param_1 = param_2 * 0x100 + 0x103;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return 1;
}


/* Address: 00602860 | FUN_00602860 */

undefined8 FUN_00602860(undefined4 *param_1)

{
  int iVar1;
  
  DataMemoryBarrier(2,3);
  *param_1 = 3;
  DataMemoryBarrier(2,3);
  if (iRam00000000006b1298 - 1U < 2) {
    iVar1 = iRam00000000006cd084;
    if (iRam00000000006cd088 != 0) {
      iVar1 = iRam00000000006cd088;
    }
    if (iVar1 < iRam00000000006cd200) {
      _sched_yield();
    }
  }
  return 1;
}


/* Address: 006028d4 | FUN_006028d4 */

void FUN_006028d4(undefined4 *param_1)

{
  *param_1 = 3;
  return;
}


/* Address: 006028e0 | recovered_6028e0 */

void recovered_6028e0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* Address: 006028e8 | recovered_6028e8 */

undefined8 recovered_6028e8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  
  if ((*param_1 >> 8) + -1 == param_2) {
    uVar6 = 0;
    param_1[1] = param_1[1] + 1;
  }
  else {
    DataMemoryBarrier(2,3);
    iVar1 = param_2 * 0x100 + 0x103;
    if (*param_1 != 3) {
code_r0x0060296c:
      uVar10 = (ulong)uRam00000000006b2cc8;
      uVar5 = iRam00000000006b2cc4 - 1;
      iVar9 = iRam00000000006b129c;
      uVar12 = uRam00000000006b2cc0;
      do {
        do {
          uVar11 = uVar12;
          if (uVar12 == 0) {
            uVar12 = 1;
          }
          else {
            do {
              lVar7 = FUN_0060d504();
              do {
                lVar8 = FUN_0060d504();
              } while (lVar8 < (long)(lVar7 + uVar10));
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
            uVar12 = uVar12 << 1 | 1;
          }
          if (iRam00000000006b1298 - 1U < 2) {
            iVar2 = iRam00000000006cd084;
            if (iRam00000000006cd088 != 0) {
              iVar2 = iRam00000000006cd088;
            }
            if (iVar2 < iRam00000000006cd200) {
              _sched_yield();
            }
            else if ((iRam00000000006b1298 == 1) && (iVar9 = iVar9 + -2, iVar9 == 0)) {
              _sched_yield();
              iVar9 = iRam00000000006b12a0;
            }
          }
          uVar12 = uVar12 & uVar5;
        } while (*param_1 != 3);
        while (*param_1 == 3) {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar4) {
            *param_1 = iVar1;
            cVar3 = ExclusiveMonitorsStatus();
          }
          if (cVar3 == '\0') goto LAB_00602a68;
        }
        ClearExclusiveLocal();
      } while( true );
    }
    do {
      if (*param_1 != 3) {
        ClearExclusiveLocal();
        goto code_r0x0060296c;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar4) {
        *param_1 = iVar1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
LAB_00602a68:
    uVar6 = 1;
    param_1[1] = 1;
  }
  return uVar6;
}


/* Address: 00602a8c | recovered_602a8c */

int recovered_602a8c(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  if ((*param_1 >> 8) + -1 == param_2) {
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    return iVar1 + 1;
  }
  if (*param_1 == 3) {
    do {
      if (*param_1 != 3) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = param_2 * 0x100 + 0x103;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    param_1[1] = 1;
    return 1;
  }
  return 0;
}


/* Address: 00602b04 | recovered_602b04 */

undefined8 recovered_602b04(undefined4 *param_1)

{
  int iVar1;
  
  DataMemoryBarrier(2,3);
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return 0;
  }
  DataMemoryBarrier(2,3);
  *param_1 = 3;
  DataMemoryBarrier(2,3);
  if (iRam00000000006b1298 - 1U < 2) {
    iVar1 = iRam00000000006cd084;
    if (iRam00000000006cd088 != 0) {
      iVar1 = iRam00000000006cd088;
    }
    if (iVar1 < iRam00000000006cd200) {
      _sched_yield();
    }
  }
  return 1;
}


/* Address: 00602b98 | recovered_602b98 */

void recovered_602b98(undefined4 *param_1)

{
  *param_1 = 3;
  param_1[1] = 0;
  return;
}


/* Address: 00602ba8 | recovered_602ba8 */

void recovered_602ba8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* Address: 00602bb4 | FUN_00602bb4 */

undefined8 FUN_00602bb4(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  piVar1 = (int *)(param_1 + 0x18);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)*(undefined8 *)(param_1 + 0x1c) != iVar2) {
    FUN_005fda4c((undefined8 *)(param_1 + 0x1c),iVar2,recovered_604468);
  }
  return 1;
}


/* Address: 00602bfc | FUN_00602bfc */

undefined8 FUN_00602bfc(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x1c) != iVar2) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x18);
  do {
    if (*piVar1 != iVar2) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  return 1;
}


/* Address: 00602c44 | FUN_00602c44 */

undefined8 FUN_00602c44(long param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  
  piVar1 = (int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x1c);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  uVar2 = uRam00000000006cd084;
  if (uRam00000000006cd088 != 0) {
    uVar2 = uRam00000000006cd088;
  }
  if ((uVar2 < (uint)(*(int *)(param_1 + 0x18) - iVar3)) &&
     ((iRam00000000006b1298 == 1 ||
      ((iRam00000000006b1298 == 2 && ((int)uVar2 < iRam00000000006cd200)))))) {
    _sched_yield();
  }
  return 1;
}


/* Address: 00602cd4 | FUN_00602cd4 */

void FUN_00602cd4(undefined4 *param_1)

{
  *(undefined4 **)(param_1 + 2) = param_1;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  *param_1 = 1;
  return;
}


/* Address: 00602cf8 | FUN_00602cf8 */

void FUN_00602cf8(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  return;
}


/* Address: 00602d18 | recovered_602d18 */

undefined8 recovered_602d18(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    piVar1 = (int *)(param_1 + 0x24);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x18);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)*(undefined8 *)(param_1 + 0x1c) != iVar2) {
    FUN_005fda4c((undefined8 *)(param_1 + 0x1c),iVar2,recovered_604468,param_1);
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(int *)(param_1 + 0x20) = param_2 + 1;
  return 1;
}


/* Address: 00602db0 | recovered_602db0 */

int recovered_602db0(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    piVar1 = (int *)(param_1 + 0x24);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    return iVar2 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x1c) == iVar2) {
    piVar1 = (int *)(param_1 + 0x18);
    do {
      if (*piVar1 != iVar2) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(int *)(param_1 + 0x20) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 00602e34 | recovered_602e34 */

undefined8 recovered_602e34(long param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  
  piVar1 = (int *)(param_1 + 0x24);
  do {
    iVar3 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar3 == 1) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    piVar1 = (int *)(param_1 + 0x1c);
    iVar3 = *(int *)(param_1 + 0x1c);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    uVar2 = uRam00000000006cd084;
    if (uRam00000000006cd088 != 0) {
      uVar2 = uRam00000000006cd088;
    }
    if ((uVar2 < (uint)(*(int *)(param_1 + 0x18) - iVar3)) &&
       ((iRam00000000006b1298 == 1 ||
        ((iRam00000000006b1298 == 2 && ((int)uVar2 < iRam00000000006cd200)))))) {
      _sched_yield();
    }
    return 1;
  }
  return 0;
}


/* Address: 00602ef0 | recovered_602ef0 */

void recovered_602ef0(undefined4 *param_1)

{
  *(undefined4 **)(param_1 + 2) = param_1;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  *param_1 = 1;
  param_1[9] = 0;
  return;
}


/* Address: 00602f18 | recovered_602f18 */

void recovered_602f18(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[9] = 0;
  return;
}


/* Address: 00602f3c | FUN_00602f3c */

undefined8 FUN_00602f3c(long param_1,int param_2)

{
  int *piVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  
  lVar7 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
  piVar1 = (int *)(param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 0x10);
  puVar3 = (undefined4 *)(lVar7 + 0x150);
  *(undefined4 *)(lVar7 + 0x150) = 1;
  param_2 = param_2 + 1;
  do {
    if (*piVar1 == -1) {
      while (*puVar2 == 0xffffffff00000000) {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar6) {
          *puVar2 = (long)param_2 | (long)param_2 << 0x20;
          cVar5 = ExclusiveMonitorsStatus();
        }
        if (cVar5 == '\0') goto LAB_006030a4;
      }
LAB_00602ff0:
      ClearExclusiveLocal();
    }
    else {
      if (*piVar1 == 0) {
        while (*piVar1 == 0) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') {
            *puVar3 = 0;
            return 1;
          }
        }
        goto LAB_00602ff0;
      }
      iVar4 = *(int *)puVar2;
      if (iVar4 != 0) {
        while (*(int *)puVar2 == iVar4) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar6) {
            *(int *)puVar2 = param_2;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') {
            if (0 < iVar4) {
              lVar7 = *(long *)(lRam00000000006cd1c0 + (ulong)(iVar4 - 1) * 8);
              if (lVar7 == 0) {
                FUN_005d8634("assertion failure",
                             "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_lock.cpp"
                             ,0x4cf);
              }
              *(int *)(lVar7 + 0x400) = param_2;
            }
LAB_006030a4:
            DataMemoryBarrier(2,3);
            FUN_005fd95c(puVar3,0,&DAT_005fd920,param_1);
            DataMemoryBarrier(2,3);
            return 1;
          }
        }
        goto LAB_00602ff0;
      }
    }
    if (iRam00000000006b1298 - 1U < 2) {
      iVar4 = iRam00000000006cd084;
      if (iRam00000000006cd088 != 0) {
        iVar4 = iRam00000000006cd088;
      }
      if (iVar4 < iRam00000000006cd200) {
        _sched_yield();
      }
    }
  } while( true );
}


/* Address: 006030e8 | recovered_6030e8 */

undefined8 recovered_6030e8(long param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x14);
  if (*piVar3 != 0) {
    return 0;
  }
  do {
    if (*piVar3 != 0) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar2) {
      *piVar3 = -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return 1;
}


/* Address: 00603120 | FUN_00603120 */

undefined8 FUN_00603120(long param_1)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  piVar1 = (int *)(param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 0x10);
  do {
    iVar5 = *piVar1;
    uVar6 = (ulong)iVar5;
    if (iVar5 == -1) {
      while (*piVar1 == -1) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          return 1;
        }
      }
    }
    else {
      DataMemoryBarrier(2,3);
      if (iVar5 != *(int *)puVar2) {
        lVar7 = uVar6 - 1;
        DataMemoryBarrier(2,3);
        iVar5 = FUN_005fd95c(*(long *)(lRam00000000006cd1c0 + lVar7 * 8) + 0x400,0,&DAT_005fd92c,0);
        *piVar1 = iVar5;
code_r0x006031e8:
        lVar7 = *(long *)(lRam00000000006cd1c0 + lVar7 * 8);
        *(undefined4 *)(lVar7 + 0x400) = 0;
        DataMemoryBarrier(2,3);
        *(undefined4 *)(lVar7 + 0x150) = 0;
        return 1;
      }
      while (*puVar2 == (uVar6 | uVar6 << 0x20)) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar4) {
          *puVar2 = 0xffffffff00000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          lVar7 = (long)(iVar5 + -1);
          goto code_r0x006031e8;
        }
      }
    }
    ClearExclusiveLocal();
  } while( true );
}


/* Address: 0060320c | FUN_0060320c */

void FUN_0060320c(long param_1)

{
  *(long *)param_1 = param_1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  return;
}


/* Address: 00603230 | recovered_603230 */

void recovered_603230(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0xffffffff;
  return;
}


/* Address: 00603254 | recovered_603254 */

undefined8 recovered_603254(long param_1,int param_2)

{
  int *piVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    return 0;
  }
  lVar7 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
  piVar1 = (int *)(param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 0x10);
  puVar3 = (undefined4 *)(lVar7 + 0x150);
  *(undefined4 *)(lVar7 + 0x150) = 1;
  param_2 = param_2 + 1;
  do {
    if (*piVar1 == -1) {
      while (*puVar2 == 0xffffffff00000000) {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar6) {
          *puVar2 = (long)param_2 | (long)param_2 << 0x20;
          cVar5 = ExclusiveMonitorsStatus();
        }
        if (cVar5 == '\0') goto LAB_006033e0;
      }
LAB_0060332c:
      ClearExclusiveLocal();
    }
    else {
      if (*piVar1 == 0) {
        while (*piVar1 == 0) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') {
            *puVar3 = 0;
            goto LAB_00603400;
          }
        }
        goto LAB_0060332c;
      }
      iVar4 = *(int *)puVar2;
      if (iVar4 != 0) {
        while (*(int *)puVar2 == iVar4) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar6) {
            *(int *)puVar2 = param_2;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') {
            if (0 < iVar4) {
              lVar7 = *(long *)(lRam00000000006cd1c0 + (ulong)(iVar4 - 1) * 8);
              if (lVar7 == 0) {
                FUN_005d8634("assertion failure",
                             "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_lock.cpp"
                             ,0x4cf);
              }
              *(int *)(lVar7 + 0x400) = param_2;
            }
LAB_006033e0:
            DataMemoryBarrier(2,3);
            FUN_005fd95c(puVar3,0,&DAT_005fd920,param_1);
            DataMemoryBarrier(2,3);
LAB_00603400:
            DataMemoryBarrier(2,3);
            *(undefined4 *)(param_1 + 0x24) = 1;
            DataMemoryBarrier(2,3);
            *(int *)(param_1 + 0x20) = param_2;
            return 1;
          }
        }
        goto LAB_0060332c;
      }
    }
    if (iRam00000000006b1298 - 1U < 2) {
      iVar4 = iRam00000000006cd084;
      if (iRam00000000006cd088 != 0) {
        iVar4 = iRam00000000006cd088;
      }
      if (iVar4 < iRam00000000006cd200) {
        _sched_yield();
      }
    }
  } while( true );
}


/* Address: 00603434 | recovered_603434 */

int recovered_603434(long param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    iVar1 = *(int *)(param_1 + 0x24) + 1;
    *(int *)(param_1 + 0x24) = iVar1;
    return iVar1;
  }
  piVar4 = (int *)(param_1 + 0x14);
  if (*piVar4 == 0) {
    do {
      if (*piVar4 != 0) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    *(undefined4 *)(param_1 + 0x24) = 1;
    DataMemoryBarrier(2,3);
    *(int *)(param_1 + 0x20) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 006034ac | recovered_6034ac */

undefined8 recovered_6034ac(long param_1)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  DataMemoryBarrier(2,3);
  iVar5 = *(int *)(param_1 + 0x24) + -1;
  *(int *)(param_1 + 0x24) = iVar5;
  if (iVar5 != 0) {
    return 0;
  }
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 0x20) = 0;
  piVar1 = (int *)(param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 0x10);
  do {
    iVar5 = *piVar1;
    uVar6 = (ulong)iVar5;
    if (iVar5 == -1) {
      while (*piVar1 == -1) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          return 1;
        }
      }
    }
    else {
      DataMemoryBarrier(2,3);
      if (iVar5 != *(int *)puVar2) {
        lVar7 = uVar6 - 1;
        DataMemoryBarrier(2,3);
        iVar5 = FUN_005fd95c(*(long *)(lRam00000000006cd1c0 + lVar7 * 8) + 0x400,0,&DAT_005fd92c,0);
        *piVar1 = iVar5;
code_r0x006035a0:
        lVar7 = *(long *)(lRam00000000006cd1c0 + lVar7 * 8);
        *(undefined4 *)(lVar7 + 0x400) = 0;
        DataMemoryBarrier(2,3);
        *(undefined4 *)(lVar7 + 0x150) = 0;
        return 1;
      }
      while (*puVar2 == (uVar6 | uVar6 << 0x20)) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar4) {
          *puVar2 = 0xffffffff00000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          lVar7 = (long)(iVar5 + -1);
          goto code_r0x006035a0;
        }
      }
    }
    ClearExclusiveLocal();
  } while( true );
}


/* Address: 006035c4 | recovered_6035c4 */

void recovered_6035c4(long param_1)

{
  *(long *)param_1 = param_1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


/* Address: 006035e4 | recovered_6035e4 */

void recovered_6035e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


/* Address: 00603604 | recovered_603604 */

undefined8 recovered_603604(void)

{
  FUN_0060361c();
  return 1;
}


/* Address: 0060361c | FUN_0060361c */

void FUN_0060361c(long param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  
  puVar7 = (ulong *)(param_1 + 0x40);
  do {
    uVar12 = *puVar7;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar7,0x10);
    if (bVar4) {
      *puVar7 = uVar12 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  uVar10 = *(ulong *)(param_1 + 0x18);
  puVar9 = *(ulong **)(param_1 + 0x10);
  uVar6 = puVar9[uVar10 & uVar12];
  iVar14 = iRam00000000006b129c;
  while (uVar6 < uVar12) {
    if (iRam00000000006b1298 - 1U < 2) {
      iVar1 = iRam00000000006cd084;
      if (iRam00000000006cd088 != 0) {
        iVar1 = iRam00000000006cd088;
      }
      if (iVar1 < iRam00000000006cd200) {
        _sched_yield();
      }
      else if ((iRam00000000006b1298 == 1) && (iVar14 = iVar14 + -2, iVar14 == 0)) {
        _sched_yield();
        iVar14 = iRam00000000006b12a0;
      }
    }
    uVar10 = *(ulong *)(param_1 + 0x18);
    puVar9 = *(ulong **)(param_1 + 0x10);
    uVar6 = puVar9[uVar10 & uVar12];
  }
  *(ulong *)(param_1 + 0x80) = uVar12;
  if (*(long *)(param_1 + 0x28) != 0) {
    if (uVar12 < *(ulong *)(param_1 + 0x20)) {
      return;
    }
    FUN_005cef58();
    *(ulong *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x30);
  uVar6 = (ulong)uVar2;
  iVar14 = iRam00000000006cd084;
  if (iRam00000000006cd088 != 0) {
    iVar14 = iRam00000000006cd088;
  }
  if (iVar14 < iRam00000000006cd200) {
    if (uVar2 < 2) {
      return;
    }
    puVar5 = (ulong *)FUN_005d01cc(8);
    uVar10 = 0;
    *puVar5 = uVar12;
    uVar11 = 1;
  }
  else {
    uVar13 = uVar6;
    if (*puVar7 + ~uVar12 <= uVar6) {
      return;
    }
    do {
      uVar10 = uVar10 << 1 | 1;
      uVar11 = (int)uVar13 << 1;
      uVar13 = (ulong)uVar11;
    } while (uVar13 <= *puVar7 + ~uVar12);
    puVar5 = (ulong *)FUN_005d01cc(uVar13 << 3);
    puVar7 = puVar5;
    puVar8 = puVar9;
    if (uVar2 != 0) {
      do {
        *puVar7 = *puVar8;
        uVar6 = uVar6 - 1;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      } while (uVar6 != 0);
    }
  }
  *(ulong **)(param_1 + 0x28) = puVar9;
  *(ulong **)(param_1 + 0x10) = puVar5;
  DataMemoryBarrier(2,3);
  *(uint *)(param_1 + 0x30) = uVar11;
  *(ulong *)(param_1 + 0x18) = uVar10;
  DataMemoryBarrier(2,3);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x40);
  return;
}


/* Address: 00603828 | recovered_603828 */

undefined8 recovered_603828(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  
  puVar1 = (ulong *)(param_1 + 0x40);
  uVar4 = *puVar1;
  if (*(ulong *)(*(long *)(param_1 + 0x10) + (*(ulong *)(param_1 + 0x18) & uVar4) * 8) != uVar4) {
    return 0;
  }
  do {
    if (*puVar1 != uVar4) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar3) {
      *puVar1 = uVar4 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  *(ulong *)(param_1 + 0x80) = uVar4;
  return 1;
}


/* Address: 0060388c | recovered_60388c */

undefined8 recovered_60388c(long param_1)

{
  ulong uVar1;
  
  uVar1 = *(long *)(param_1 + 0x80) + 1;
  *(ulong *)(*(long *)(param_1 + 0x10) + (*(ulong *)(param_1 + 0x18) & uVar1) * 8) = uVar1;
  return 1;
}


/* Address: 006038b8 | recovered_6038b8 */

void recovered_6038b8(long param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  uVar1 = FUN_005d01cc(8);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  *(long *)param_1 = param_1;
  return;
}


/* Address: 00603918 | recovered_603918 */

void recovered_603918(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  if (*plVar1 != 0) {
    FUN_005cef58(*plVar1);
    *plVar1 = 0;
  }
  if (param_1[5] != 0) {
    FUN_005cef58();
    param_1[5] = 0;
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0xffffffff;
  return;
}


/* Address: 00603988 | recovered_603988 */

undefined8 recovered_603988(long param_1,int param_2)

{
  if (*(int *)(param_1 + 0x88) + -1 == param_2) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
    return 0;
  }
  FUN_0060361c(param_1);
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 0x8c) = 1;
  DataMemoryBarrier(2,3);
  *(int *)(param_1 + 0x88) = param_2 + 1;
  return 1;
}


/* Address: 006039f4 | recovered_6039f4 */

int recovered_6039f4(long param_1,int param_2)

{
  int iVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  
  if (*(int *)(param_1 + 0x88) + -1 == param_2) {
    iVar1 = *(int *)(param_1 + 0x8c) + 1;
    *(int *)(param_1 + 0x8c) = iVar1;
    return iVar1;
  }
  puVar2 = (ulong *)(param_1 + 0x40);
  uVar5 = *puVar2;
  if (*(ulong *)(*(long *)(param_1 + 0x10) + (*(ulong *)(param_1 + 0x18) & uVar5) * 8) == uVar5) {
    do {
      if (*puVar2 != uVar5) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
      if (bVar4) {
        *puVar2 = uVar5 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    *(ulong *)(param_1 + 0x80) = uVar5;
    DataMemoryBarrier(2,3);
    *(undefined4 *)(param_1 + 0x8c) = 1;
    DataMemoryBarrier(2,3);
    *(int *)(param_1 + 0x88) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 00603a94 | recovered_603a94 */

undefined8 recovered_603a94(long param_1)

{
  ulong uVar1;
  int iVar2;
  
  DataMemoryBarrier(2,3);
  iVar2 = *(int *)(param_1 + 0x8c) + -1;
  *(int *)(param_1 + 0x8c) = iVar2;
  if (iVar2 != 0) {
    return 0;
  }
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 0x88) = 0;
  uVar1 = *(long *)(param_1 + 0x80) + 1;
  *(ulong *)(*(long *)(param_1 + 0x10) + (*(ulong *)(param_1 + 0x18) & uVar1) * 8) = uVar1;
  return 1;
}


/* Address: 00603ae4 | recovered_603ae4 */

void recovered_603ae4(long param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  uVar1 = FUN_005d01cc(8);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(long *)param_1 = param_1;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}


/* Address: 00603b40 | recovered_603b40 */

void recovered_603b40(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  if (*plVar1 != 0) {
    FUN_005cef58(*plVar1);
    *plVar1 = 0;
  }
  if (param_1[5] != 0) {
    FUN_005cef58();
    param_1[5] = 0;
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0;
  return;
}


/* Address: 00603bac | recovered_603bac */

void recovered_603bac(uint *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  else {
    do {
      lVar2 = FUN_0060d504();
      uVar1 = param_1[2];
      do {
        lVar3 = FUN_0060d504();
      } while (lVar3 < (long)(lVar2 + (ulong)uVar1));
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    uVar4 = *param_1 << 1 | 1;
  }
  *param_1 = uVar4 & param_1[1] - 1;
  return;
}


/* Address: 00603c1c | recovered_603c1c */

void recovered_603c1c(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = FUN_005dabfc();
  puVar2 = (undefined8 *)FUN_00603dc0(param_1,uVar1,param_2 + -2);
                    /* WARNING: Could not recover jumptable at 0x00603c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_recovered_603c74_006b2cf0)[*(uint *)(puVar2 + 1)])(*puVar2);
  return;
}


/* Address: 00603c64 | recovered_603c64 */

void recovered_603c64(uint *param_1,int param_2)

{
  *param_1 = param_2 << 1 | 1;
  return;
}


/* Address: 00603c74 | recovered_603c74 */

void recovered_603c74(undefined4 *param_1)

{
  *(undefined4 **)(param_1 + 2) = param_1;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  *param_1 = 1;
  return;
}


/* Address: 00603c98 | recovered_603c98 */

void recovered_603c98(long param_1)

{
  *(long *)param_1 = param_1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  return;
}


/* Address: 00603cbc | recovered_603cbc */

void recovered_603cbc(long param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  uVar1 = FUN_005d01cc(8);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  *(long *)param_1 = param_1;
  return;
}


/* Address: 00603d1c | recovered_603d1c */

void recovered_603d1c(undefined4 *param_1)

{
  *(undefined4 **)(param_1 + 2) = param_1;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  *param_1 = 1;
  param_1[9] = 0;
  return;
}


/* Address: 00603d44 | recovered_603d44 */

void recovered_603d44(long param_1)

{
  *(long *)param_1 = param_1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


/* Address: 00603d64 | recovered_603d64 */

void recovered_603d64(long param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  uVar1 = FUN_005d01cc(8);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(long *)param_1 = param_1;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}


/* Address: 00603dc0 | FUN_00603dc0 */

undefined8 * FUN_00603dc0(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  do {
    iVar5 = iRam00000000006b1418;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x6b1418,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      iRam00000000006b1418 = iRam00000000006b1418 + 1;
    }
  } while (cVar2 != '\0');
  if (iRam00000000006b141c != iVar5) {
    FUN_005fda4c(0x6b141c,iVar5,recovered_604468,&DAT_006b1400);
  }
  uVar4 = uRam00000000006ce3bc;
  puVar8 = *(undefined8 **)((ulong)param_3 * 8 + 0x6cc8a0);
  if (puVar8 == (undefined8 *)0x0) {
    uVar10 = (ulong)uRam00000000006ce3bc;
    uVar1 = uRam00000000006ce3bc >> 10;
    uVar11 = (ulong)uVar1;
    if (uRam00000000006ce3bc == uRam00000000006ce3b8) {
      lVar6 = FUN_005d01cc(uVar11 << 4);
      _memcpy(lVar6,lRam00000000006ce3b0,uVar1 << 3);
      lVar12 = lRam00000000006ce3b0;
      lRam00000000006ce3b0 = lVar6;
      FUN_005cef58(lVar12);
      if (uVar1 < uVar1 << 1) {
        lVar12 = uVar11 << 3;
        uVar9 = uVar11;
        do {
          uVar7 = FUN_005d01cc(0x4000);
          *(undefined8 *)(lRam00000000006ce3b0 + lVar12) = uVar7;
          lVar12 = lVar12 + 8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      uRam00000000006ce3b8 = uVar4 << 1;
    }
    uRam00000000006ce3bc = uRam00000000006ce3bc + 1;
    puVar8 = (undefined8 *)(*(long *)(lRam00000000006ce3b0 + uVar11 * 8) + (uVar10 & 0x3ff) * 0x10);
    uVar7 = FUN_005d01cc(*(undefined4 *)((ulong)param_3 * 4 + 0x6cc880));
    *puVar8 = uVar7;
  }
  else {
    *(undefined8 *)((ulong)param_3 * 8 + 0x6cc8a0) = *(undefined8 *)*puVar8;
  }
  uVar4 = iRam00000000006b1418 - iRam00000000006b141c;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x6b141c,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      iRam00000000006b141c = iRam00000000006b141c + 1;
    }
  } while (cVar2 != '\0');
  uVar1 = uRam00000000006cd084;
  if (uRam00000000006cd088 != 0) {
    uVar1 = uRam00000000006cd088;
  }
  if ((uVar1 < uVar4) &&
     ((iRam00000000006b1298 == 1 ||
      ((iRam00000000006b1298 == 2 && ((int)uVar1 < iRam00000000006cd200)))))) {
    _sched_yield();
  }
  *(uint *)(puVar8 + 1) = param_3;
  *param_1 = puVar8;
  return puVar8;
}


/* Address: 00603fa0 | FUN_00603fa0 */

int FUN_00603fa0(int *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
  case 5:
    return (*param_1 >> 8) + -1;
  case 2:
  case 3:
  case 6:
  case 7:
    return param_1[8] + -1;
  case 4:
  case 8:
    return param_1[0x22] + -1;
  default:
    return 0;
  }
}


/* Address: 00603ff4 | FUN_00603ff4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00603ff4(void)

{
  bool bVar1;
  undefined8 uVar2;
  
  ppuRam00000000006ce378 = &PTR_recovered_607134_006b2db0;
  bVar1 = iRam00000000006cd190 != 0;
  if (bVar1) {
    ppuRam00000000006ce378 = &PTR_recovered_604478_006b2d30;
  }
  ppuRam00000000006ce380 = &PTR_recovered_607150_006b2dd0;
  if (bVar1) {
    ppuRam00000000006ce380 = &PTR_recovered_604580_006b2d50;
  }
  ppuRam00000000006ce388 = &PTR_recovered_60716c_006b2df0;
  if (bVar1) {
    ppuRam00000000006ce388 = &PTR_recovered_604748_006b2d70;
  }
  ppuRam00000000006ce370 = &PTR_recovered_604818_006b2e10;
  if (bVar1) {
    ppuRam00000000006ce370 = &PTR_recovered_604818_006b2d90;
  }
  ppuRam00000000006ce398 = &PTR_recovered_607188_006b2f10;
  if (bVar1) {
    ppuRam00000000006ce398 = &PTR_recovered_604a14_006b2e30;
  }
  ppuRam00000000006ce3a0 = &PTR_recovered_607308_006b2f48;
  if (bVar1) {
    ppuRam00000000006ce3a0 = &PTR_recovered_6051c8_006b2e68;
  }
  ppuRam00000000006ce3a8 = &PTR_recovered_6076d4_006b2f80;
  if (bVar1) {
    ppuRam00000000006ce3a8 = &PTR_recovered_605fd8_006b2ea0;
  }
  ppuRam00000000006ce390 = &PTR_recovered_607954_006b2fb8;
  if (bVar1) {
    ppuRam00000000006ce390 = &PTR_recovered_6068a4_006b2ed8;
  }
  if (iRam00000000006cd01c != 0) {
    return;
  }
  uRam00000000006ce3b8 = 0x400;
  puRam00000000006ce3b0 = (undefined8 *)FUN_005d01cc(8);
  uVar2 = FUN_005d01cc(0x4000);
  *puRam00000000006ce3b0 = uVar2;
  uRam00000000006ce3bc = 0;
  uRam00000000006cc888 = _UNK_0064eae8;
  uRam00000000006cc880 = _UNK_0064eae0;
  uRam00000000006cc890 = 0x4000000040;
  uRam00000000006cc898 = 0xc0;
  pcRam00000000006ce3c0 = recovered_6041f8;
  pcRam00000000006ce3c8 = recovered_604200;
  pcRam00000000006ce3d0 = recovered_604208;
  pcRam00000000006ce3e0 = recovered_6041f8;
  pcRam00000000006ce3e8 = recovered_604200;
  pcRam00000000006ce3f0 = recovered_604208;
  pcRam00000000006ce3f8 = recovered_604210;
  pcRam00000000006ce400 = recovered_604218;
  pcRam00000000006ce408 = recovered_604220;
  pcRam00000000006ce418 = recovered_604210;
  pcRam00000000006ce420 = recovered_604218;
  pcRam00000000006ce428 = recovered_604220;
  pcRam00000000006ce430 = recovered_604228;
  pcRam00000000006ce438 = recovered_604230;
  pcRam00000000006ce440 = recovered_604238;
  pcRam00000000006ce450 = recovered_604228;
  pcRam00000000006ce458 = recovered_604230;
  pcRam00000000006ce460 = recovered_604238;
  pcRam00000000006ce468 = recovered_604240;
  pcRam00000000006ce470 = recovered_604248;
  pcRam00000000006ce478 = recovered_604250;
  pcRam00000000006ce488 = recovered_604240;
  pcRam00000000006ce490 = recovered_604248;
  pcRam00000000006ce498 = recovered_604250;
  iRam00000000006cd01c = 1;
  return;
}


/* Address: 006041f8 | recovered_6041f8 */

void recovered_6041f8(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x10) = param_2;
  return;
}


/* Address: 00604200 | recovered_604200 */

void recovered_604200(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 8) = param_2;
  return;
}


/* Address: 00604208 | recovered_604208 */

void recovered_604208(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 8) = param_2;
  return;
}


/* Address: 00604210 | recovered_604210 */

void recovered_604210(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}


/* Address: 00604218 | recovered_604218 */

void recovered_604218(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}


/* Address: 00604220 | recovered_604220 */

void recovered_604220(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  return;
}


/* Address: 00604228 | recovered_604228 */

undefined8 recovered_604228(long param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}


/* Address: 00604230 | recovered_604230 */

undefined8 recovered_604230(long param_1)

{
  return *(undefined8 *)(param_1 + 8);
}


/* Address: 00604238 | recovered_604238 */

undefined8 recovered_604238(long param_1)

{
  return *(undefined8 *)(param_1 + 8);
}


/* Address: 00604240 | recovered_604240 */

undefined4 recovered_604240(long param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}


/* Address: 00604248 | recovered_604248 */

undefined4 recovered_604248(long param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}


/* Address: 00604250 | recovered_604250 */

undefined4 recovered_604250(long param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}


/* Address: 00604258 | FUN_00604258 */

void FUN_00604258(void)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint uVar7;
  
  puVar4 = puRam00000000006cc8a0;
  if (puRam00000000006cc8a0 != (undefined8 *)0x0) {
    do {
      puVar5 = *(undefined8 **)*puVar4;
      FUN_005cef58();
      *puVar4 = 0;
      puVar4 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
  }
  puRam00000000006cc8a0 = (undefined8 *)0x0;
  puVar4 = puRam00000000006cc8a8;
  while (puVar4 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)*puVar4;
    FUN_005cef58();
    *puVar4 = 0;
    puVar4 = puVar5;
  }
  puRam00000000006cc8a8 = (undefined8 *)0x0;
  puVar4 = puRam00000000006cc8b0;
  while (puVar4 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)*puVar4;
    FUN_005cef58();
    *puVar4 = 0;
    puVar4 = puVar5;
  }
  puRam00000000006cc8b0 = (undefined8 *)0x0;
  puVar4 = puRam00000000006cc8b8;
  while (puVar4 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)*puVar4;
    FUN_005cef58();
    *puVar4 = 0;
    puVar4 = puVar5;
  }
  puRam00000000006cc8b8 = (undefined8 *)0x0;
  puVar4 = puRam00000000006cc8c0;
  while (puVar4 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)*puVar4;
    FUN_005cef58();
    *puVar4 = 0;
    puVar4 = puVar5;
  }
  puRam00000000006cc8c0 = (undefined8 *)0x0;
  puVar4 = puRam00000000006cc8c8;
  while (puVar4 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)*puVar4;
    FUN_005cef58();
    *puVar4 = 0;
    puVar4 = puVar5;
  }
  puRam00000000006cc8c8 = (undefined8 *)0x0;
  uVar2 = uRam00000000006ce3bc;
  puVar4 = puRam00000000006cc8d0;
  while (uRam00000000006ce3bc = uVar2, puVar4 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)*puVar4;
    FUN_005cef58();
    *puVar4 = 0;
    uVar2 = uRam00000000006ce3bc;
    puVar4 = puVar5;
  }
  puRam00000000006cc8d0 = (undefined8 *)0x0;
  if (uVar2 != 0) {
    uVar7 = 0;
    do {
      lVar3 = *(long *)(lRam00000000006ce3b0 + (ulong)(uVar7 >> 10) * 8);
      plVar1 = (long *)(lVar3 + (ulong)(uVar7 & 0x3ff) * 0x10);
      if (*plVar1 != 0) {
        (**(code **)(lRam00000000006ce390 +
                    (ulong)*(uint *)(lVar3 + (ulong)(uVar7 & 0x3ff) * 0x10 + 8) * 8))();
        FUN_005cef58(*plVar1);
        uVar2 = uRam00000000006ce3bc;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  if (0x3ff < uRam00000000006ce3b8) {
    uVar6 = 0;
    do {
      FUN_005cef58(*(undefined8 *)(lRam00000000006ce3b0 + uVar6 * 8));
      uVar6 = uVar6 + 1;
    } while (uVar6 < uRam00000000006ce3b8 >> 10);
  }
  FUN_005cef58(lRam00000000006ce3b0);
  uRam00000000006cd01c = 0;
  return;
}


/* Address: 00604468 | recovered_604468 */

bool recovered_604468(undefined8 *param_1,int param_2)

{
  return (int)*param_1 == param_2;
}


/* Address: 00604478 | recovered_604478 */

void recovered_604478(undefined8 *param_1)

{
  undefined auStack_28 [24];
  
  if (iRam00000000006cd190 == 0) {
    param_1 = (undefined8 *)*param_1;
  }
  else if ((param_1 == (undefined8 *)0x0) ||
          (param_1 = (undefined8 *)*param_1, param_1 == (undefined8 *)0x0)) {
    FUN_005da344(0x40004);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
                    /* WARNING: Could not recover jumptable at 0x00604500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lRam00000000006ce398 + (ulong)*(uint *)(param_1 + 1) * 8))(*param_1);
  return;
}


/* Address: 00604504 | recovered_604504 */

undefined8 recovered_604504(int *param_1,int param_2)

{
  undefined auStack_28 [24];
  
  if ((-1 < param_2) && ((*param_1 >> 8) + -1 == param_2)) {
    FUN_005da344(0x40007);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  FUN_00602680();
  return 1;
}


/* Address: 00604580 | recovered_604580 */

void recovered_604580(undefined8 *param_1)

{
  undefined auStack_28 [24];
  
  if (iRam00000000006cd190 == 0) {
    param_1 = (undefined8 *)*param_1;
  }
  else if ((param_1 == (undefined8 *)0x0) ||
          (param_1 = (undefined8 *)*param_1, param_1 == (undefined8 *)0x0)) {
    FUN_005da344(0x40004);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
                    /* WARNING: Could not recover jumptable at 0x00604608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lRam00000000006ce3a0 + (ulong)*(uint *)(param_1 + 1) * 8))(*param_1);
  return;
}


/* Address: 0060460c | recovered_60460c */

undefined8 recovered_60460c(uint *param_1,int param_2)

{
  int iVar1;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  DataMemoryBarrier(2,3);
  if (*param_1 < 0x100) {
    FUN_005da344(0x40009);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (((-1 < param_2) && (0xff < (int)*param_1)) && (((int)*param_1 >> 8) + -1 != param_2)) {
    FUN_005da344(0x4000a);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  DataMemoryBarrier(2,3);
  *param_1 = 3;
  DataMemoryBarrier(2,3);
  if (iRam00000000006b1298 - 1U < 2) {
    iVar1 = iRam00000000006cd084;
    if (iRam00000000006cd088 != 0) {
      iVar1 = iRam00000000006cd088;
    }
    if (iVar1 < iRam00000000006cd200) {
      _sched_yield();
    }
  }
  return 1;
}


/* Address: 00604748 | recovered_604748 */

void recovered_604748(undefined8 *param_1)

{
  undefined auStack_28 [24];
  
  if (iRam00000000006cd190 == 0) {
    param_1 = (undefined8 *)*param_1;
  }
  else if ((param_1 == (undefined8 *)0x0) ||
          (param_1 = (undefined8 *)*param_1, param_1 == (undefined8 *)0x0)) {
    FUN_005da344(0x40004);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
                    /* WARNING: Could not recover jumptable at 0x006047d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lRam00000000006ce3a8 + (ulong)*(uint *)(param_1 + 1) * 8))(*param_1);
  return;
}


/* Address: 006047d4 | recovered_6047d4 */

undefined8 recovered_6047d4(int *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  
  if (*param_1 != 3) {
    return 0;
  }
  do {
    if (*param_1 != 3) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar2) {
      *param_1 = param_2 * 0x100 + 0x103;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return 1;
}


/* Address: 00604818 | recovered_604818 */

void recovered_604818(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined auStack_48 [24];
  
  FUN_005dabfc();
  if (iRam00000000006cd190 == 0) {
    param_1 = (undefined8 *)*param_1;
  }
  else if ((param_1 == (undefined8 *)0x0) ||
          (param_1 = (undefined8 *)*param_1, param_1 == (undefined8 *)0x0)) {
    FUN_005da344(0x40004);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_48);
  }
  (**(code **)(lRam00000000006ce390 + (ulong)*(uint *)(param_1 + 1) * 8))(*param_1);
  uVar2 = *(uint *)(param_1 + 1);
  do {
    iVar5 = iRam00000000006b1418;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x6b1418,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      iRam00000000006b1418 = iRam00000000006b1418 + 1;
    }
  } while (cVar3 != '\0');
  if (iRam00000000006b141c != iVar5) {
    FUN_005fda4c(0x6b141c,iVar5,recovered_604468,&DAT_006b1400);
  }
  *(undefined8 *)*param_1 = *(undefined8 *)((ulong)uVar2 * 8 + 0x6cc8a0);
  *(undefined8 **)((ulong)uVar2 * 8 + 0x6cc8a0) = param_1;
  uVar2 = iRam00000000006b1418 - iRam00000000006b141c;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x6b141c,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      iRam00000000006b141c = iRam00000000006b141c + 1;
    }
  } while (cVar3 != '\0');
  uVar1 = uRam00000000006cd084;
  if (uRam00000000006cd088 != 0) {
    uVar1 = uRam00000000006cd088;
  }
  if ((uVar1 < uVar2) &&
     ((iRam00000000006b1298 == 1 ||
      ((iRam00000000006b1298 == 2 && ((int)uVar1 < iRam00000000006cd200)))))) {
    _sched_yield();
    return;
  }
  return;
}


/* Address: 006049a8 | recovered_6049a8 */

void recovered_6049a8(uint *param_1)

{
  undefined auStack_28 [24];
  
  if (*param_1 < 0x100) {
    *param_1 = 0;
    return;
  }
  FUN_005da344(0x40008);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_28);
}


/* Address: 00604a14 | recovered_604a14 */

undefined8 recovered_604a14(byte *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined auStack_c8 [24];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((*param_1 & 1) == 0) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(byte **)(param_1 + 8) != param_1) {
    FUN_005da344(0x40004);
    uStack_78 = uRam00000000006cd350;
    uStack_80 = uRam00000000006cd348;
    uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  if (*(int *)(param_1 + 0x24) != -1) {
    FUN_005da344(0x40006);
    uStack_a8 = uRam00000000006cd350;
    uStack_b0 = uRam00000000006cd348;
    uStack_a0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  if ((-1 < param_2) && (*(int *)(param_1 + 0x20) + -1 == param_2)) {
    FUN_005da344(0x40007);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_c8);
  }
  piVar1 = (int *)(param_1 + 0x18);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)*(undefined8 *)(param_1 + 0x1c) != iVar2) {
    FUN_005fda4c(param_1 + 0x1c,iVar2,recovered_604468,param_1);
  }
  *(int *)(param_1 + 0x20) = param_2 + 1;
  return 1;
}


/* Address: 00604bb8 | recovered_604bb8 */

undefined8 recovered_604bb8(long *param_1,undefined8 param_2)

{
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(int *)((long)param_1 + 0x24) == -1) {
    if (*(int *)(param_1 + 4) + -1 != (int)param_2) {
      FUN_00602f3c(param_1,param_2);
      *(int *)(param_1 + 4) = (int)param_2 + 1;
      return 1;
    }
    FUN_005da344(0x40007);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  FUN_005da344(0x40006);
  uStack_78 = uRam00000000006cd350;
  uStack_80 = uRam00000000006cd348;
  uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_68);
}


/* Address: 00604ce8 | recovered_604ce8 */

undefined8 recovered_604ce8(long *param_1,int param_2)

{
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(int *)((long)param_1 + 0x8c) == -1) {
    if ((-1 < param_2) && (*(int *)(param_1 + 0x11) + -1 == param_2)) {
      FUN_005da344(0x40007);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_98);
    }
    FUN_0060361c(param_1);
    *(int *)(param_1 + 0x11) = param_2 + 1;
    return 1;
  }
  FUN_005da344(0x40006);
  uStack_78 = uRam00000000006cd350;
  uStack_80 = uRam00000000006cd348;
  uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_68);
}


/* Address: 00604e18 | recovered_604e18 */

undefined8 recovered_604e18(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_1[1] == -1) {
    FUN_005da344(0x40005);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(&stack0xffffffffffffffd8);
  }
  if ((*param_1 >> 8) + -1 == param_2) {
    uVar6 = 0;
    param_1[1] = param_1[1] + 1;
  }
  else {
    DataMemoryBarrier(2,3);
    iVar1 = param_2 * 0x100 + 0x103;
    if (*param_1 != 3) {
code_r0x0060296c:
      uVar10 = (ulong)uRam00000000006b2cc8;
      uVar5 = iRam00000000006b2cc4 - 1;
      iVar9 = iRam00000000006b129c;
      uVar12 = uRam00000000006b2cc0;
      do {
        do {
          uVar11 = uVar12;
          if (uVar12 == 0) {
            uVar12 = 1;
          }
          else {
            do {
              lVar7 = FUN_0060d504();
              do {
                lVar8 = FUN_0060d504();
              } while (lVar8 < (long)(lVar7 + uVar10));
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
            uVar12 = uVar12 << 1 | 1;
          }
          if (iRam00000000006b1298 - 1U < 2) {
            iVar2 = iRam00000000006cd084;
            if (iRam00000000006cd088 != 0) {
              iVar2 = iRam00000000006cd088;
            }
            if (iVar2 < iRam00000000006cd200) {
              _sched_yield();
            }
            else if ((iRam00000000006b1298 == 1) && (iVar9 = iVar9 + -2, iVar9 == 0)) {
              _sched_yield();
              iVar9 = iRam00000000006b12a0;
            }
          }
          uVar12 = uVar12 & uVar5;
        } while (*param_1 != 3);
        while (*param_1 == 3) {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar4) {
            *param_1 = iVar1;
            cVar3 = ExclusiveMonitorsStatus();
          }
          if (cVar3 == '\0') goto LAB_00602a68;
        }
        ClearExclusiveLocal();
      } while( true );
    }
    do {
      if (*param_1 != 3) {
        ClearExclusiveLocal();
        goto code_r0x0060296c;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar4) {
        *param_1 = iVar1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
LAB_00602a68:
    uVar6 = 1;
    param_1[1] = 1;
  }
  return uVar6;
}


/* Address: 00604e80 | recovered_604e80 */

undefined8 recovered_604e80(byte *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((*param_1 & 1) == 0) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(byte **)(param_1 + 8) != param_1) {
    FUN_005da344(0x40004);
    uStack_78 = uRam00000000006cd350;
    uStack_80 = uRam00000000006cd348;
    uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  if (*(int *)(param_1 + 0x24) == -1) {
    FUN_005da344(0x40005);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    piVar1 = (int *)(param_1 + 0x24);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x18);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)*(undefined8 *)(param_1 + 0x1c) != iVar2) {
    FUN_005fda4c(param_1 + 0x1c,iVar2,recovered_604468,param_1);
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(int *)(param_1 + 0x20) = param_2 + 1;
  return 1;
}


/* Address: 00605008 | recovered_605008 */

undefined8 recovered_605008(long *param_1,int param_2)

{
  int *piVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(&stack0xffffffffffffffd8);
  }
  if (*(int *)((long)param_1 + 0x24) == -1) {
    FUN_005da344(0x40005);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(&stack0xffffffffffffffa8);
  }
  if (*(int *)(param_1 + 4) + -1 == param_2) {
    *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + 1;
    return 0;
  }
  lVar7 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
  piVar1 = (int *)((long)param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 2);
  puVar3 = (undefined4 *)(lVar7 + 0x150);
  *(undefined4 *)(lVar7 + 0x150) = 1;
  param_2 = param_2 + 1;
  do {
    if (*piVar1 == -1) {
      while (*puVar2 == 0xffffffff00000000) {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar6) {
          *puVar2 = (long)param_2 | (long)param_2 << 0x20;
          cVar5 = ExclusiveMonitorsStatus();
        }
        if (cVar5 == '\0') goto LAB_006033e0;
      }
LAB_0060332c:
      ClearExclusiveLocal();
    }
    else {
      if (*piVar1 == 0) {
        while (*piVar1 == 0) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') {
            *puVar3 = 0;
            goto LAB_00603400;
          }
        }
        goto LAB_0060332c;
      }
      iVar4 = *(int *)puVar2;
      if (iVar4 != 0) {
        while (*(int *)puVar2 == iVar4) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar6) {
            *(int *)puVar2 = param_2;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') {
            if (0 < iVar4) {
              lVar7 = *(long *)(lRam00000000006cd1c0 + (ulong)(iVar4 - 1) * 8);
              if (lVar7 == 0) {
                FUN_005d8634("assertion failure",
                             "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_lock.cpp"
                             ,0x4cf);
              }
              *(int *)(lVar7 + 0x400) = param_2;
            }
LAB_006033e0:
            DataMemoryBarrier(2,3);
            FUN_005fd95c(puVar3,0,&DAT_005fd920,param_1);
            DataMemoryBarrier(2,3);
LAB_00603400:
            DataMemoryBarrier(2,3);
            *(undefined4 *)((long)param_1 + 0x24) = 1;
            DataMemoryBarrier(2,3);
            *(int *)(param_1 + 4) = param_2;
            return 1;
          }
        }
        goto LAB_0060332c;
      }
    }
    if (iRam00000000006b1298 - 1U < 2) {
      iVar4 = iRam00000000006cd084;
      if (iRam00000000006cd088 != 0) {
        iVar4 = iRam00000000006cd088;
      }
      if (iVar4 < iRam00000000006cd200) {
        _sched_yield();
      }
    }
  } while( true );
}


/* Address: 006050bc | recovered_6050bc */

void recovered_6050bc(long *param_1,int param_2)

{
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(int *)((long)param_1 + 0x8c) != -1) {
    if (*(int *)(param_1 + 0x11) + -1 == param_2) {
      *(int *)((long)param_1 + 0x8c) = *(int *)((long)param_1 + 0x8c) + 1;
      return;
    }
    FUN_0060361c(param_1);
    DataMemoryBarrier(2,3);
    *(undefined4 *)((long)param_1 + 0x8c) = 1;
    DataMemoryBarrier(2,3);
    *(int *)(param_1 + 0x11) = param_2 + 1;
    return;
  }
  FUN_005da344(0x40005);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_68);
}


/* Address: 006051c8 | recovered_6051c8 */

undefined8 recovered_6051c8(byte *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined auStack_f8 [24];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined auStack_c8 [24];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((*param_1 & 1) == 0) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(byte **)(param_1 + 8) != param_1) {
    FUN_005da344(0x40004);
    uStack_78 = uRam00000000006cd350;
    uStack_80 = uRam00000000006cd348;
    uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  if (*(int *)(param_1 + 0x24) != -1) {
    FUN_005da344(0x40006);
    uStack_a8 = uRam00000000006cd350;
    uStack_b0 = uRam00000000006cd348;
    uStack_a0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if (((-1 < param_2) && (0 < *(int *)(param_1 + 0x20))) &&
       (*(int *)(param_1 + 0x20) + -1 != param_2)) {
      FUN_005da344(0x4000a);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_f8);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    piVar1 = (int *)(param_1 + 0x1c);
    iVar3 = *(int *)(param_1 + 0x1c);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    uVar2 = uRam00000000006cd084;
    if (uRam00000000006cd088 != 0) {
      uVar2 = uRam00000000006cd088;
    }
    if ((uVar2 < (uint)(*(int *)(param_1 + 0x18) - iVar3)) &&
       ((iRam00000000006b1298 == 1 ||
        ((iRam00000000006b1298 == 2 && ((int)uVar2 < iRam00000000006cd200)))))) {
      _sched_yield();
    }
    return 1;
  }
  FUN_005da344(0x40009);
  uStack_d8 = uRam00000000006cd350;
  uStack_e0 = uRam00000000006cd348;
  uStack_d0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_c8);
}


/* Address: 00605400 | recovered_605400 */

undefined8 recovered_605400(long *param_1,int param_2)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined auStack_c8 [24];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  DataMemoryBarrier(2,3);
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(int *)((long)param_1 + 0x24) != -1) {
    FUN_005da344(0x40006);
    uStack_78 = uRam00000000006cd350;
    uStack_80 = uRam00000000006cd348;
    uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  if (*(int *)(param_1 + 4) == 0) {
    FUN_005da344(0x40009);
    uStack_a8 = uRam00000000006cd350;
    uStack_b0 = uRam00000000006cd348;
    uStack_a0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  if (*(int *)(param_1 + 4) + -1 != param_2) {
    FUN_005da344(0x4000a);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_c8);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  piVar1 = (int *)((long)param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 2);
  do {
    iVar5 = *piVar1;
    uVar6 = (ulong)iVar5;
    if (iVar5 == -1) {
      while (*piVar1 == -1) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          return 1;
        }
      }
    }
    else {
      DataMemoryBarrier(2,3);
      if (iVar5 != *(int *)puVar2) {
        lVar7 = uVar6 - 1;
        DataMemoryBarrier(2,3);
        iVar5 = FUN_005fd95c(*(long *)(lRam00000000006cd1c0 + lVar7 * 8) + 0x400,0,&DAT_005fd92c,0);
        *piVar1 = iVar5;
code_r0x00605504:
        lVar7 = *(long *)(lRam00000000006cd1c0 + lVar7 * 8);
        *(undefined4 *)(lVar7 + 0x400) = 0;
        DataMemoryBarrier(2,3);
        *(undefined4 *)(lVar7 + 0x150) = 0;
        return 1;
      }
      while (*puVar2 == (uVar6 | uVar6 << 0x20)) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar4) {
          *puVar2 = 0xffffffff00000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          lVar7 = (long)(iVar5 + -1);
          goto code_r0x00605504;
        }
      }
    }
    ClearExclusiveLocal();
  } while( true );
}


/* Address: 00605638 | recovered_605638 */

undefined8 recovered_605638(long *param_1,int param_2)

{
  undefined auStack_b8 [24];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  DataMemoryBarrier(2,3);
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(int *)((long)param_1 + 0x8c) != -1) {
    FUN_005da344(0x40006);
    uStack_68 = uRam00000000006cd350;
    uStack_70 = uRam00000000006cd348;
    uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (*(int *)(param_1 + 0x11) == 0) {
    FUN_005da344(0x40009);
    uStack_98 = uRam00000000006cd350;
    uStack_a0 = uRam00000000006cd348;
    uStack_90 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  if (((-1 < param_2) && (-1 < *(int *)(param_1 + 0x11) + -1)) &&
     (*(int *)(param_1 + 0x11) + -1 != param_2)) {
    FUN_005da344(0x4000a);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_b8);
  }
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(ulong *)(param_1[2] + (param_1[3] & param_1[0x10] + 1U) * 8) = param_1[0x10] + 1U;
  return 1;
}


/* Address: 006057cc | recovered_6057cc */

undefined8 recovered_6057cc(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  DataMemoryBarrier(2,3);
  if (param_1[1] == 0xffffffff) {
    FUN_005da344(0x40005);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*param_1 < 0x100) {
    FUN_005da344(0x40009);
    uStack_68 = uRam00000000006cd350;
    uStack_70 = uRam00000000006cd348;
    uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (((int)*param_1 >> 8) + -1 != param_2) {
    FUN_005da344(0x4000a);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  DataMemoryBarrier(2,3);
  uVar2 = param_1[1];
  param_1[1] = uVar2 - 1;
  if (uVar2 - 1 != 0) {
    return 0;
  }
  DataMemoryBarrier(2,3);
  *param_1 = 3;
  DataMemoryBarrier(2,3);
  if (iRam00000000006b1298 - 1U < 2) {
    iVar1 = iRam00000000006cd084;
    if (iRam00000000006cd088 != 0) {
      iVar1 = iRam00000000006cd088;
    }
    if (iVar1 < iRam00000000006cd200) {
      _sched_yield();
    }
  }
  return 1;
}


/* Address: 00605970 | recovered_605970 */

undefined8 recovered_605970(byte *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined auStack_f8 [24];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined auStack_c8 [24];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((*param_1 & 1) == 0) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(byte **)(param_1 + 8) != param_1) {
    FUN_005da344(0x40004);
    uStack_78 = uRam00000000006cd350;
    uStack_80 = uRam00000000006cd348;
    uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  if (*(int *)(param_1 + 0x24) == -1) {
    FUN_005da344(0x40005);
    uStack_a8 = uRam00000000006cd350;
    uStack_b0 = uRam00000000006cd348;
    uStack_a0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x20) + -1 != param_2) {
      FUN_005da344(0x4000a);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_f8);
    }
    piVar1 = (int *)(param_1 + 0x24);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 == 1) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      piVar1 = (int *)(param_1 + 0x1c);
      iVar3 = *(int *)(param_1 + 0x1c);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      uVar2 = uRam00000000006cd084;
      if (uRam00000000006cd088 != 0) {
        uVar2 = uRam00000000006cd088;
      }
      if ((uVar2 < (uint)(*(int *)(param_1 + 0x18) - iVar3)) &&
         ((iRam00000000006b1298 == 1 ||
          ((iRam00000000006b1298 == 2 && ((int)uVar2 < iRam00000000006cd200)))))) {
        _sched_yield();
      }
      return 1;
    }
    return 0;
  }
  FUN_005da344(0x40009);
  uStack_d8 = uRam00000000006cd350;
  uStack_e0 = uRam00000000006cd348;
  uStack_d0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_c8);
}


/* Address: 00605bc8 | recovered_605bc8 */

undefined8 recovered_605bc8(long *param_1,int param_2)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined auStack_c8 [24];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  DataMemoryBarrier(2,3);
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(int *)((long)param_1 + 0x24) == -1) {
    FUN_005da344(0x40005);
    uStack_78 = uRam00000000006cd350;
    uStack_80 = uRam00000000006cd348;
    uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  if (*(int *)(param_1 + 4) == 0) {
    FUN_005da344(0x40009);
    uStack_a8 = uRam00000000006cd350;
    uStack_b0 = uRam00000000006cd348;
    uStack_a0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  if (*(int *)(param_1 + 4) + -1 != param_2) {
    FUN_005da344(0x4000a);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_c8);
  }
  DataMemoryBarrier(2,3);
  iVar5 = *(int *)((long)param_1 + 0x24) + -1;
  *(int *)((long)param_1 + 0x24) = iVar5;
  if (iVar5 != 0) {
    return 0;
  }
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 4) = 0;
  piVar1 = (int *)((long)param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 2);
  do {
    iVar5 = *piVar1;
    uVar6 = (ulong)iVar5;
    if (iVar5 == -1) {
      while (*piVar1 == -1) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          return 1;
        }
      }
    }
    else {
      DataMemoryBarrier(2,3);
      if (iVar5 != *(int *)puVar2) {
        lVar7 = uVar6 - 1;
        DataMemoryBarrier(2,3);
        iVar5 = FUN_005fd95c(*(long *)(lRam00000000006cd1c0 + lVar7 * 8) + 0x400,0,&DAT_005fd92c,0);
        *piVar1 = iVar5;
code_r0x00605cf8:
        lVar7 = *(long *)(lRam00000000006cd1c0 + lVar7 * 8);
        *(undefined4 *)(lVar7 + 0x400) = 0;
        DataMemoryBarrier(2,3);
        *(undefined4 *)(lVar7 + 0x150) = 0;
        return 1;
      }
      while (*puVar2 == (uVar6 | uVar6 << 0x20)) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar4) {
          *puVar2 = 0xffffffff00000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          lVar7 = (long)(iVar5 + -1);
          goto code_r0x00605cf8;
        }
      }
    }
    ClearExclusiveLocal();
  } while( true );
}


/* Address: 00605e2c | recovered_605e2c */

undefined8 recovered_605e2c(long *param_1,int param_2)

{
  int iVar1;
  undefined auStack_b8 [24];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  DataMemoryBarrier(2,3);
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(int *)((long)param_1 + 0x8c) == -1) {
    FUN_005da344(0x40005);
    uStack_68 = uRam00000000006cd350;
    uStack_70 = uRam00000000006cd348;
    uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (*(int *)(param_1 + 0x11) == 0) {
    FUN_005da344(0x40009);
    uStack_98 = uRam00000000006cd350;
    uStack_a0 = uRam00000000006cd348;
    uStack_90 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  if (*(int *)(param_1 + 0x11) + -1 == param_2) {
    DataMemoryBarrier(2,3);
    iVar1 = *(int *)((long)param_1 + 0x8c) + -1;
    *(int *)((long)param_1 + 0x8c) = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
    DataMemoryBarrier(2,3);
    *(undefined4 *)(param_1 + 0x11) = 0;
    *(ulong *)(param_1[2] + (param_1[3] & param_1[0x10] + 1U) * 8) = param_1[0x10] + 1U;
    return 1;
  }
  FUN_005da344(0x4000a);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_b8);
}


/* Address: 00605fd8 | recovered_605fd8 */

undefined8 recovered_605fd8(byte *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((*param_1 & 1) == 0) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(byte **)(param_1 + 8) != param_1) {
    FUN_005da344(0x40004);
    uStack_68 = uRam00000000006cd350;
    uStack_70 = uRam00000000006cd348;
    uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (*(int *)(param_1 + 0x24) != -1) {
    FUN_005da344(0x40006);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x1c) == iVar2) {
    piVar1 = (int *)(param_1 + 0x18);
    do {
      if (*piVar1 != iVar2) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    *(int *)(param_1 + 0x20) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 00606130 | recovered_606130 */

undefined8 recovered_606130(long *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(int *)((long)param_1 + 0x24) != -1) {
    FUN_005da344(0x40006);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  piVar3 = (int *)((long)param_1 + 0x14);
  if (*piVar3 != 0) {
    return 0;
  }
  do {
    if (*piVar3 != 0) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar2) {
      *piVar3 = -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  *(int *)(param_1 + 4) = param_2 + 1;
  return 1;
}


/* Address: 00606234 | recovered_606234 */

undefined8 recovered_606234(long *param_1,int param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(int *)((long)param_1 + 0x8c) == -1) {
    puVar1 = (ulong *)(param_1 + 8);
    uVar4 = *puVar1;
    if (*(ulong *)(param_1[2] + (param_1[3] & uVar4) * 8) != uVar4) {
      return 0;
    }
    do {
      if (*puVar1 != uVar4) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = uVar4 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    param_1[0x10] = uVar4;
    *(int *)(param_1 + 0x11) = param_2 + 1;
    return 1;
  }
  FUN_005da344(0x40006);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_58);
}


/* Address: 00606360 | recovered_606360 */

int recovered_606360(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined auStack_28 [24];
  
  if (param_1[1] == -1) {
    FUN_005da344(0x40005);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if ((*param_1 >> 8) + -1 == param_2) {
    iVar1 = param_1[1] + 1;
    param_1[1] = iVar1;
    return iVar1;
  }
  if (*param_1 != 3) {
    return 0;
  }
  do {
    if (*param_1 != 3) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = param_2 * 0x100 + 0x103;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  param_1[1] = 1;
  return 1;
}


/* Address: 00606458 | recovered_606458 */

int recovered_606458(byte *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((*param_1 & 1) == 0) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(byte **)(param_1 + 8) != param_1) {
    FUN_005da344(0x40004);
    uStack_68 = uRam00000000006cd350;
    uStack_70 = uRam00000000006cd348;
    uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (*(int *)(param_1 + 0x24) == -1) {
    FUN_005da344(0x40005);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    piVar1 = (int *)(param_1 + 0x24);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    return iVar2 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x1c) != iVar2) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x18);
  do {
    if (*piVar1 != iVar2) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(int *)(param_1 + 0x20) = param_2 + 1;
  return 1;
}


/* Address: 006065f4 | recovered_6065f4 */

int recovered_6065f4(long *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(int *)((long)param_1 + 0x24) == -1) {
    FUN_005da344(0x40005);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (*(int *)(param_1 + 4) + -1 == param_2) {
    iVar1 = *(int *)((long)param_1 + 0x24) + 1;
    *(int *)((long)param_1 + 0x24) = iVar1;
    return iVar1;
  }
  piVar4 = (int *)((long)param_1 + 0x14);
  if (*piVar4 == 0) {
    do {
      if (*piVar4 != 0) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    *(undefined4 *)((long)param_1 + 0x24) = 1;
    DataMemoryBarrier(2,3);
    *(int *)(param_1 + 4) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 00606738 | recovered_606738 */

int recovered_606738(long *param_1,int param_2)

{
  int iVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((long *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(int *)((long)param_1 + 0x8c) == -1) {
    FUN_005da344(0x40005);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (*(int *)(param_1 + 0x11) + -1 == param_2) {
    iVar1 = *(int *)((long)param_1 + 0x8c) + 1;
    *(int *)((long)param_1 + 0x8c) = iVar1;
    return iVar1;
  }
  puVar2 = (ulong *)(param_1 + 8);
  uVar5 = *puVar2;
  if (*(ulong *)(param_1[2] + (param_1[3] & uVar5) * 8) == uVar5) {
    do {
      if (*puVar2 != uVar5) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
      if (bVar4) {
        *puVar2 = uVar5 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    param_1[0x10] = uVar5;
    DataMemoryBarrier(2,3);
    *(undefined4 *)((long)param_1 + 0x8c) = 1;
    DataMemoryBarrier(2,3);
    *(int *)(param_1 + 0x11) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 006068a4 | recovered_6068a4 */

void recovered_6068a4(undefined4 *param_1)

{
  undefined auStack_b8 [24];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((*(byte *)param_1 & 1) == 0) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(undefined4 **)(param_1 + 2) != param_1) {
    FUN_005da344(0x40004);
    uStack_68 = uRam00000000006cd350;
    uStack_70 = uRam00000000006cd348;
    uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (param_1[9] != -1) {
    FUN_005da344(0x40006);
    uStack_98 = uRam00000000006cd350;
    uStack_a0 = uRam00000000006cd348;
    uStack_90 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  if (param_1[8] == 0) {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0xffffffff;
    return;
  }
  FUN_005da344(0x40008);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_b8);
}


/* Address: 00606a0c | recovered_606a0c */

void recovered_606a0c(undefined8 *param_1)

{
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((undefined8 *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(int *)((long)param_1 + 0x24) == -1) {
    if (*(int *)(param_1 + 4) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined4 *)((long)param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      *(undefined4 *)((long)param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0xffffffff;
      return;
    }
    FUN_005da344(0x40008);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  FUN_005da344(0x40006);
  uStack_68 = uRam00000000006cd350;
  uStack_70 = uRam00000000006cd348;
  uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_58);
}


/* Address: 00606b2c | recovered_606b2c */

void recovered_606b2c(undefined8 *param_1)

{
  long *plVar1;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((undefined8 *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(int *)((long)param_1 + 0x8c) == -1) {
    if (*(int *)(param_1 + 0x11) == 0) {
      plVar1 = param_1 + 2;
      *param_1 = 0;
      param_1[1] = 0;
      if (*plVar1 != 0) {
        FUN_005cef58(*plVar1);
        *plVar1 = 0;
      }
      if (param_1[5] != 0) {
        FUN_005cef58();
        param_1[5] = 0;
      }
      param_1[3] = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      param_1[4] = 0;
      param_1[8] = 0;
      param_1[0x10] = 0;
      *(undefined4 *)(param_1 + 0x11) = 0;
      *(undefined4 *)((long)param_1 + 0x8c) = 0xffffffff;
      return;
    }
    FUN_005da344(0x40008);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  FUN_005da344(0x40006);
  uStack_78 = uRam00000000006cd350;
  uStack_80 = uRam00000000006cd348;
  uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_68);
}


/* Address: 00606c8c | recovered_606c8c */

void recovered_606c8c(uint *param_1)

{
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if (param_1[1] == 0xffffffff) {
    FUN_005da344(0x40005);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*param_1 < 0x100) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  FUN_005da344(0x40008);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_58);
}


/* Address: 00606d50 | recovered_606d50 */

void recovered_606d50(undefined4 *param_1)

{
  undefined auStack_b8 [24];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((*(byte *)param_1 & 1) == 0) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(undefined4 **)(param_1 + 2) != param_1) {
    FUN_005da344(0x40004);
    uStack_68 = uRam00000000006cd350;
    uStack_70 = uRam00000000006cd348;
    uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_58);
  }
  if (param_1[9] == -1) {
    FUN_005da344(0x40005);
    uStack_98 = uRam00000000006cd350;
    uStack_a0 = uRam00000000006cd348;
    uStack_90 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  if (param_1[8] == 0) {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0xffffffff;
    param_1[9] = 0;
    return;
  }
  FUN_005da344(0x40008);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_b8);
}


/* Address: 00606ebc | recovered_606ebc */

void recovered_606ebc(undefined8 *param_1)

{
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [24];
  
  if ((undefined8 *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_28);
  }
  if (*(int *)((long)param_1 + 0x24) != -1) {
    if (*(int *)(param_1 + 4) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined4 *)((long)param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      *(undefined4 *)((long)param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      return;
    }
    FUN_005da344(0x40008);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_88);
  }
  FUN_005da344(0x40005);
  uStack_68 = uRam00000000006cd350;
  uStack_70 = uRam00000000006cd348;
  uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_58);
}


/* Address: 00606fd8 | recovered_606fd8 */

void recovered_606fd8(undefined8 *param_1)

{
  long *plVar1;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_68 [24];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined auStack_38 [24];
  
  if ((undefined8 *)*param_1 != param_1) {
    FUN_005da344(0x40004);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  if (*(int *)((long)param_1 + 0x8c) != -1) {
    if (*(int *)(param_1 + 0x11) == 0) {
      plVar1 = param_1 + 2;
      *param_1 = 0;
      param_1[1] = 0;
      if (*plVar1 != 0) {
        FUN_005cef58(*plVar1);
        *plVar1 = 0;
      }
      if (param_1[5] != 0) {
        FUN_005cef58();
        param_1[5] = 0;
      }
      param_1[3] = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      param_1[4] = 0;
      param_1[8] = 0;
      param_1[0x10] = 0;
      *(undefined4 *)(param_1 + 0x11) = 0;
      *(undefined4 *)((long)param_1 + 0x8c) = 0;
      return;
    }
    FUN_005da344(0x40008);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  FUN_005da344(0x40005);
  uStack_78 = uRam00000000006cd350;
  uStack_80 = uRam00000000006cd348;
  uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_68);
}


/* Address: 00607134 | recovered_607134 */

void recovered_607134(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0060714c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lRam00000000006ce398 + (ulong)*(uint *)((undefined8 *)*param_1 + 1) * 8))
            (*(undefined8 *)*param_1);
  return;
}


/* Address: 00607150 | recovered_607150 */

void recovered_607150(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00607168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lRam00000000006ce3a0 + (ulong)*(uint *)((undefined8 *)*param_1 + 1) * 8))
            (*(undefined8 *)*param_1);
  return;
}


/* Address: 0060716c | recovered_60716c */

void recovered_60716c(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00607184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lRam00000000006ce3a8 + (ulong)*(uint *)((undefined8 *)*param_1 + 1) * 8))
            (*(undefined8 *)*param_1);
  return;
}


/* Address: 00607188 | recovered_607188 */

undefined8 recovered_607188(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  piVar1 = (int *)(param_1 + 0x18);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)*(undefined8 *)(param_1 + 0x1c) != iVar2) {
    FUN_005fda4c((undefined8 *)(param_1 + 0x1c),iVar2,recovered_604468);
  }
  return 1;
}


/* Address: 006071d0 | recovered_6071d0 */

undefined8 recovered_6071d0(void)

{
  FUN_00602f3c();
  return 1;
}


/* Address: 006071e8 | recovered_6071e8 */

undefined8 recovered_6071e8(void)

{
  FUN_0060361c();
  return 1;
}


/* Address: 00607200 | recovered_607200 */

undefined8 recovered_607200(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    piVar1 = (int *)(param_1 + 0x24);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x18);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)*(undefined8 *)(param_1 + 0x1c) != iVar2) {
    FUN_005fda4c((undefined8 *)(param_1 + 0x1c),iVar2,recovered_604468,param_1);
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(int *)(param_1 + 0x20) = param_2 + 1;
  return 1;
}


/* Address: 00607298 | recovered_607298 */

undefined8 recovered_607298(long param_1,int param_2)

{
  int *piVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    return 0;
  }
  lVar7 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
  piVar1 = (int *)(param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 0x10);
  puVar3 = (undefined4 *)(lVar7 + 0x150);
  *(undefined4 *)(lVar7 + 0x150) = 1;
  param_2 = param_2 + 1;
  do {
    if (*piVar1 == -1) {
      while (*puVar2 == 0xffffffff00000000) {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar6) {
          *puVar2 = (long)param_2 | (long)param_2 << 0x20;
          cVar5 = ExclusiveMonitorsStatus();
        }
        if (cVar5 == '\0') goto LAB_006033e0;
      }
LAB_0060332c:
      ClearExclusiveLocal();
    }
    else {
      if (*piVar1 == 0) {
        while (*piVar1 == 0) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') {
            *puVar3 = 0;
            goto LAB_00603400;
          }
        }
        goto LAB_0060332c;
      }
      iVar4 = *(int *)puVar2;
      if (iVar4 != 0) {
        while (*(int *)puVar2 == iVar4) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar6) {
            *(int *)puVar2 = param_2;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') {
            if (0 < iVar4) {
              lVar7 = *(long *)(lRam00000000006cd1c0 + (ulong)(iVar4 - 1) * 8);
              if (lVar7 == 0) {
                FUN_005d8634("assertion failure",
                             "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_lock.cpp"
                             ,0x4cf);
              }
              *(int *)(lVar7 + 0x400) = param_2;
            }
LAB_006033e0:
            DataMemoryBarrier(2,3);
            FUN_005fd95c(puVar3,0,&DAT_005fd920,param_1);
            DataMemoryBarrier(2,3);
LAB_00603400:
            DataMemoryBarrier(2,3);
            *(undefined4 *)(param_1 + 0x24) = 1;
            DataMemoryBarrier(2,3);
            *(int *)(param_1 + 0x20) = param_2;
            return 1;
          }
        }
        goto LAB_0060332c;
      }
    }
    if (iRam00000000006b1298 - 1U < 2) {
      iVar4 = iRam00000000006cd084;
      if (iRam00000000006cd088 != 0) {
        iVar4 = iRam00000000006cd088;
      }
      if (iVar4 < iRam00000000006cd200) {
        _sched_yield();
      }
    }
  } while( true );
}


/* Address: 0060729c | recovered_60729c */

undefined8 recovered_60729c(long param_1,int param_2)

{
  if (*(int *)(param_1 + 0x88) + -1 == param_2) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
    return 0;
  }
  FUN_0060361c(param_1);
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 0x8c) = 1;
  DataMemoryBarrier(2,3);
  *(int *)(param_1 + 0x88) = param_2 + 1;
  return 1;
}


/* Address: 00607308 | recovered_607308 */

undefined8 recovered_607308(long param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  
  piVar1 = (int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x1c);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  uVar2 = uRam00000000006cd084;
  if (uRam00000000006cd088 != 0) {
    uVar2 = uRam00000000006cd088;
  }
  if ((uVar2 < (uint)(*(int *)(param_1 + 0x18) - iVar3)) &&
     ((iRam00000000006b1298 == 1 ||
      ((iRam00000000006b1298 == 2 && ((int)uVar2 < iRam00000000006cd200)))))) {
    _sched_yield();
  }
  return 1;
}


/* Address: 00607398 | recovered_607398 */

undefined8 recovered_607398(long param_1)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  piVar1 = (int *)(param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 0x10);
  do {
    iVar5 = *piVar1;
    uVar6 = (ulong)iVar5;
    if (iVar5 == -1) {
      while (*piVar1 == -1) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          return 1;
        }
      }
    }
    else {
      DataMemoryBarrier(2,3);
      if (iVar5 != *(int *)puVar2) {
        lVar7 = uVar6 - 1;
        DataMemoryBarrier(2,3);
        iVar5 = FUN_005fd95c(*(long *)(lRam00000000006cd1c0 + lVar7 * 8) + 0x400,0,&DAT_005fd92c,0);
        *piVar1 = iVar5;
code_r0x00607460:
        lVar7 = *(long *)(lRam00000000006cd1c0 + lVar7 * 8);
        *(undefined4 *)(lVar7 + 0x400) = 0;
        DataMemoryBarrier(2,3);
        *(undefined4 *)(lVar7 + 0x150) = 0;
        return 1;
      }
      while (*puVar2 == (uVar6 | uVar6 << 0x20)) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar4) {
          *puVar2 = 0xffffffff00000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          lVar7 = (long)(iVar5 + -1);
          goto code_r0x00607460;
        }
      }
    }
    ClearExclusiveLocal();
  } while( true );
}


/* Address: 00607484 | recovered_607484 */

undefined8 recovered_607484(long param_1)

{
  ulong uVar1;
  
  uVar1 = *(long *)(param_1 + 0x80) + 1;
  *(ulong *)(*(long *)(param_1 + 0x10) + (*(ulong *)(param_1 + 0x18) & uVar1) * 8) = uVar1;
  return 1;
}


/* Address: 006074b0 | recovered_6074b0 */

undefined8 recovered_6074b0(long param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  
  piVar1 = (int *)(param_1 + 0x24);
  do {
    iVar3 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar3 == 1) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    piVar1 = (int *)(param_1 + 0x1c);
    iVar3 = *(int *)(param_1 + 0x1c);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    uVar2 = uRam00000000006cd084;
    if (uRam00000000006cd088 != 0) {
      uVar2 = uRam00000000006cd088;
    }
    if ((uVar2 < (uint)(*(int *)(param_1 + 0x18) - iVar3)) &&
       ((iRam00000000006b1298 == 1 ||
        ((iRam00000000006b1298 == 2 && ((int)uVar2 < iRam00000000006cd200)))))) {
      _sched_yield();
    }
    return 1;
  }
  return 0;
}


/* Address: 0060756c | recovered_60756c */

undefined8 recovered_60756c(long param_1)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  DataMemoryBarrier(2,3);
  iVar5 = *(int *)(param_1 + 0x24) + -1;
  *(int *)(param_1 + 0x24) = iVar5;
  if (iVar5 != 0) {
    return 0;
  }
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 0x20) = 0;
  piVar1 = (int *)(param_1 + 0x14);
  puVar2 = (ulong *)(param_1 + 0x10);
  do {
    iVar5 = *piVar1;
    uVar6 = (ulong)iVar5;
    if (iVar5 == -1) {
      while (*piVar1 == -1) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          return 1;
        }
      }
    }
    else {
      DataMemoryBarrier(2,3);
      if (iVar5 != *(int *)puVar2) {
        lVar7 = uVar6 - 1;
        DataMemoryBarrier(2,3);
        iVar5 = FUN_005fd95c(*(long *)(lRam00000000006cd1c0 + lVar7 * 8) + 0x400,0,&DAT_005fd92c,0);
        *piVar1 = iVar5;
code_r0x00607660:
        lVar7 = *(long *)(lRam00000000006cd1c0 + lVar7 * 8);
        *(undefined4 *)(lVar7 + 0x400) = 0;
        DataMemoryBarrier(2,3);
        *(undefined4 *)(lVar7 + 0x150) = 0;
        return 1;
      }
      while (*puVar2 == (uVar6 | uVar6 << 0x20)) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar4) {
          *puVar2 = 0xffffffff00000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
        if (cVar3 == '\0') {
          lVar7 = (long)(iVar5 + -1);
          goto code_r0x00607660;
        }
      }
    }
    ClearExclusiveLocal();
  } while( true );
}


/* Address: 00607684 | recovered_607684 */

undefined8 recovered_607684(long param_1)

{
  ulong uVar1;
  int iVar2;
  
  DataMemoryBarrier(2,3);
  iVar2 = *(int *)(param_1 + 0x8c) + -1;
  *(int *)(param_1 + 0x8c) = iVar2;
  if (iVar2 != 0) {
    return 0;
  }
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 0x88) = 0;
  uVar1 = *(long *)(param_1 + 0x80) + 1;
  *(ulong *)(*(long *)(param_1 + 0x10) + (*(ulong *)(param_1 + 0x18) & uVar1) * 8) = uVar1;
  return 1;
}


/* Address: 006076d4 | recovered_6076d4 */

undefined8 recovered_6076d4(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x1c) != iVar2) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x18);
  do {
    if (*piVar1 != iVar2) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  return 1;
}


/* Address: 0060771c | recovered_60771c */

undefined8 recovered_60771c(long param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x14);
  if (*piVar3 != 0) {
    return 0;
  }
  do {
    if (*piVar3 != 0) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar2) {
      *piVar3 = -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return 1;
}


/* Address: 00607754 | recovered_607754 */

undefined8 recovered_607754(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  
  puVar1 = (ulong *)(param_1 + 0x40);
  uVar4 = *puVar1;
  if (*(ulong *)(*(long *)(param_1 + 0x10) + (*(ulong *)(param_1 + 0x18) & uVar4) * 8) != uVar4) {
    return 0;
  }
  do {
    if (*puVar1 != uVar4) {
      ClearExclusiveLocal();
      return 0;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar3) {
      *puVar1 = uVar4 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  *(ulong *)(param_1 + 0x80) = uVar4;
  return 1;
}


/* Address: 006077b8 | recovered_6077b8 */

int recovered_6077b8(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    piVar1 = (int *)(param_1 + 0x24);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    return iVar2 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x1c) == iVar2) {
    piVar1 = (int *)(param_1 + 0x18);
    do {
      if (*piVar1 != iVar2) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(int *)(param_1 + 0x20) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 0060783c | recovered_60783c */

int recovered_60783c(long param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x20) + -1 == param_2) {
    iVar1 = *(int *)(param_1 + 0x24) + 1;
    *(int *)(param_1 + 0x24) = iVar1;
    return iVar1;
  }
  piVar4 = (int *)(param_1 + 0x14);
  if (*piVar4 == 0) {
    do {
      if (*piVar4 != 0) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    *(undefined4 *)(param_1 + 0x24) = 1;
    DataMemoryBarrier(2,3);
    *(int *)(param_1 + 0x20) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 006078b4 | recovered_6078b4 */

int recovered_6078b4(long param_1,int param_2)

{
  int iVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  
  if (*(int *)(param_1 + 0x88) + -1 == param_2) {
    iVar1 = *(int *)(param_1 + 0x8c) + 1;
    *(int *)(param_1 + 0x8c) = iVar1;
    return iVar1;
  }
  puVar2 = (ulong *)(param_1 + 0x40);
  uVar5 = *puVar2;
  if (*(ulong *)(*(long *)(param_1 + 0x10) + (*(ulong *)(param_1 + 0x18) & uVar5) * 8) == uVar5) {
    do {
      if (*puVar2 != uVar5) {
        ClearExclusiveLocal();
        return 0;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
      if (bVar4) {
        *puVar2 = uVar5 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    *(ulong *)(param_1 + 0x80) = uVar5;
    DataMemoryBarrier(2,3);
    *(undefined4 *)(param_1 + 0x8c) = 1;
    DataMemoryBarrier(2,3);
    *(int *)(param_1 + 0x88) = param_2 + 1;
    return 1;
  }
  return 0;
}


/* Address: 00607954 | recovered_607954 */

void recovered_607954(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  return;
}


/* Address: 00607974 | recovered_607974 */

void recovered_607974(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0xffffffff;
  return;
}


/* Address: 00607998 | recovered_607998 */

void recovered_607998(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  if (*plVar1 != 0) {
    FUN_005cef58(*plVar1);
    *plVar1 = 0;
  }
  if (param_1[5] != 0) {
    FUN_005cef58();
    param_1[5] = 0;
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0xffffffff;
  return;
}


/* Address: 00607a08 | recovered_607a08 */

void recovered_607a08(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[9] = 0;
  return;
}


/* Address: 00607a2c | recovered_607a2c */

void recovered_607a2c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


/* Address: 00607a4c | recovered_607a4c */

void recovered_607a4c(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  if (*plVar1 != 0) {
    FUN_005cef58(*plVar1);
    *plVar1 = 0;
  }
  if (param_1[5] != 0) {
    FUN_005cef58();
    param_1[5] = 0;
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0;
  return;
}


/* Address: 00607ab8 | FUN_00607ab8 */

void FUN_00607ab8(undefined8 param_1,undefined8 param_2,int param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  lVar9 = *(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8);
  if ((iRam00000000006cd190 == 0) || (FUN_005d9198(param_2,2,param_1), param_8 != 0)) {
    if ((int)param_8 < 1) goto LAB_00607bbc;
    uVar7 = *param_6;
    uVar8 = *param_5;
    if ((int)uVar7 < (int)uVar8) goto LAB_00607bcc;
    bVar6 = true;
  }
  else {
    FUN_005d8cec(0x400c1,2,param_1);
LAB_00607bbc:
    uVar8 = *param_5;
    uVar7 = *param_6;
    if ((int)uVar8 < (int)uVar7) {
LAB_00607bcc:
      if (param_4 != (uint *)0x0) {
        *param_4 = 0;
      }
      *param_7 = param_8;
      return;
    }
    bVar6 = false;
  }
  if (param_3 < 0x49) {
    uVar2 = *(uint *)(*(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8) + 0x20);
    lVar9 = *(long *)(lVar9 + 0x40);
    iVar3 = *(int *)(lVar9 + 0x288);
  }
  else {
    param_3 = param_3 + -0x3a;
    lVar9 = *(long *)(lVar9 + 0x40);
    uVar2 = *(uint *)(lVar9 + 0x180);
    lVar9 = *(long *)(lVar9 + 400);
    iVar3 = *(int *)(lVar9 + 0x288);
  }
  if (iVar3 != 0) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 1;
    }
joined_r0x00607c1c:
    if (bVar6) {
      uVar7 = (*param_6 - *param_5) + 1;
    }
    else {
      uVar7 = *param_6 + ~*param_5;
    }
    *param_7 = uVar7;
    return;
  }
  uVar4 = *(uint *)(lVar9 + 0x1cc);
  if (uVar4 - 1 == 0) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 1;
    }
    goto joined_r0x00607c1c;
  }
  if (param_8 == 0xffffffff) {
    uVar10 = uVar8 - uVar7;
  }
  else if (param_8 == 1) {
    uVar10 = uVar7 - uVar8;
  }
  else {
    uVar10 = 0;
    if (-param_8 != 0) {
      uVar10 = (uVar8 - uVar7) / -param_8;
    }
    uVar1 = 0;
    if (param_8 != 0) {
      uVar1 = (uVar7 - uVar8) / param_8;
    }
    if (bVar6) {
      uVar10 = uVar1;
    }
  }
  uVar1 = uVar10 + 1;
  if (((iRam00000000006cd190 != 0) && (uVar1 == 0)) && (uVar7 != uVar8)) {
    FUN_005d8cec(0x400c0,2,param_1);
  }
  if (param_3 == 0x21) {
    if ((int)param_9 < 2) {
      param_9 = 1;
    }
    iVar3 = param_9 * param_8;
    *param_7 = uVar4 * iVar3;
    uVar7 = *param_5 + uVar2 * iVar3;
    *param_5 = uVar7;
    *param_6 = (iVar3 - param_8) + uVar7;
    if (param_4 == (uint *)0x0) {
      return;
    }
    uVar7 = 0;
    if (param_9 != 0) {
      uVar7 = uVar10 / param_9;
    }
    uVar8 = 0;
    if (uVar4 != 0) {
      uVar8 = uVar7 / uVar4;
    }
    uVar7 = uVar7 - uVar8 * uVar4;
    goto LAB_00607dec;
  }
  if (param_3 != 0x2d) {
    if (param_3 != 0x22) {
      FUN_005d8634("assertion failure",
                   "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_sched.cpp",0x176)
      ;
      return;
    }
    if (uVar1 < uVar4) {
      if (uVar2 < uVar1) {
        uVar7 = *param_5 + uVar2 * param_8;
        *param_5 = uVar7;
        *param_6 = uVar7;
      }
      else {
        *param_5 = *param_6 + param_8;
      }
    }
    else {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar1 / uVar4;
      }
      uVar8 = uVar1 - uVar7 * uVar4;
      if (iRam00000000006b1234 != 0x29) {
        if (uVar8 != 0) {
          uVar7 = uVar7 + 1;
        }
        uVar4 = *param_6;
        uVar8 = *param_5 + uVar7 * param_8 * uVar2;
        *param_5 = uVar8;
        uVar8 = uVar8 + (uVar7 * param_8 - param_8);
        *param_6 = uVar8;
        if (bVar6) {
          if ((int)uVar8 < (int)*param_5) {
            uVar8 = 0x7fffffff;
            *param_6 = 0x7fffffff;
          }
          if (param_4 != (uint *)0x0) {
            *param_4 = (uint)((int)*param_5 <= (int)uVar4 && (int)(uVar4 - param_8) < (int)uVar8);
            uVar8 = *param_6;
          }
          if ((int)uVar8 <= (int)uVar4) goto LAB_00607f28;
        }
        else {
          if ((int)*param_5 < (int)uVar8) {
            uVar8 = 0x80000000;
            *param_6 = 0x80000000;
          }
          if (param_4 != (uint *)0x0) {
            *param_4 = (uint)((int)uVar4 <= (int)*param_5 && (int)uVar8 < (int)(uVar4 - param_8));
            uVar8 = *param_6;
          }
          if ((int)uVar4 <= (int)uVar8) goto LAB_00607f28;
        }
        *param_6 = uVar4;
        goto LAB_00607f28;
      }
      uVar10 = uVar2;
      if (uVar8 <= uVar2) {
        uVar10 = uVar8;
      }
      uVar5 = *param_5 + (uVar10 + uVar7 * uVar2) * param_8;
      *param_5 = uVar5;
      uVar10 = 0;
      if (uVar8 <= uVar2) {
        uVar10 = param_8;
      }
      *param_6 = (uVar7 * param_8 - uVar10) + uVar5;
      uVar10 = uVar4 - 1;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)(uVar2 == uVar10);
      *param_7 = uVar1;
      return;
    }
LAB_00607f28:
    *param_7 = uVar1;
    return;
  }
  uVar7 = *param_6;
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = (uVar10 + uVar4) / uVar4;
  }
  uVar4 = (param_9 + uVar8) - 1 & -param_9;
  uVar8 = *param_5 + uVar4 * param_8 * uVar2;
  *param_5 = uVar8;
  uVar8 = uVar8 + (uVar4 * param_8 - param_8);
  *param_6 = uVar8;
  if (bVar6) {
    if ((int)uVar7 < (int)uVar8) {
LAB_00607de0:
      *param_6 = uVar7;
    }
  }
  else if ((int)uVar8 < (int)uVar7) goto LAB_00607de0;
  if (param_4 == (uint *)0x0) {
    return;
  }
  uVar7 = 0;
  if (uVar4 != 0) {
    uVar7 = uVar10 / uVar4;
  }
LAB_00607dec:
  *param_4 = (uint)(uVar2 == uVar7);
  return;
}


/* Address: 00607f30 | FUN_00607f30 */

void FUN_00607f30(undefined8 param_1,undefined8 param_2,int param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  lVar9 = *(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8);
  if ((iRam00000000006cd190 == 0) || (FUN_005d9198(param_2,2,param_1), param_8 != 0)) {
    if ((int)param_8 < 1) goto LAB_00608034;
    uVar7 = *param_6;
    uVar8 = *param_5;
    if (uVar7 < uVar8) goto LAB_00608044;
    bVar6 = true;
  }
  else {
    FUN_005d8cec(0x400c1,2,param_1);
LAB_00608034:
    uVar8 = *param_5;
    uVar7 = *param_6;
    if (uVar8 < uVar7) {
LAB_00608044:
      if (param_4 != (uint *)0x0) {
        *param_4 = 0;
      }
      *param_7 = param_8;
      return;
    }
    bVar6 = false;
  }
  if (param_3 < 0x49) {
    uVar2 = *(uint *)(*(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8) + 0x20);
    lVar9 = *(long *)(lVar9 + 0x40);
    iVar3 = *(int *)(lVar9 + 0x288);
  }
  else {
    param_3 = param_3 + -0x3a;
    lVar9 = *(long *)(lVar9 + 0x40);
    uVar2 = *(uint *)(lVar9 + 0x180);
    lVar9 = *(long *)(lVar9 + 400);
    iVar3 = *(int *)(lVar9 + 0x288);
  }
  if (iVar3 != 0) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 1;
    }
joined_r0x00608094:
    if (bVar6) {
      uVar7 = (*param_6 - *param_5) + 1;
    }
    else {
      uVar7 = *param_6 + ~*param_5;
    }
    *param_7 = uVar7;
    return;
  }
  uVar4 = *(uint *)(lVar9 + 0x1cc);
  if (uVar4 - 1 == 0) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 1;
    }
    goto joined_r0x00608094;
  }
  if (param_8 == 0xffffffff) {
    uVar10 = uVar8 - uVar7;
  }
  else if (param_8 == 1) {
    uVar10 = uVar7 - uVar8;
  }
  else {
    uVar10 = 0;
    if (-param_8 != 0) {
      uVar10 = (uVar8 - uVar7) / -param_8;
    }
    uVar1 = 0;
    if (param_8 != 0) {
      uVar1 = (uVar7 - uVar8) / param_8;
    }
    if (bVar6) {
      uVar10 = uVar1;
    }
  }
  uVar1 = uVar10 + 1;
  if (((iRam00000000006cd190 != 0) && (uVar1 == 0)) && (uVar7 != uVar8)) {
    FUN_005d8cec(0x400c0,2,param_1);
  }
  if (param_3 == 0x21) {
    if ((int)param_9 < 2) {
      param_9 = 1;
    }
    iVar3 = param_9 * param_8;
    *param_7 = uVar4 * iVar3;
    uVar7 = *param_5 + uVar2 * iVar3;
    *param_5 = uVar7;
    *param_6 = (iVar3 - param_8) + uVar7;
    if (param_4 == (uint *)0x0) {
      return;
    }
    uVar7 = 0;
    if (param_9 != 0) {
      uVar7 = uVar10 / param_9;
    }
    uVar8 = 0;
    if (uVar4 != 0) {
      uVar8 = uVar7 / uVar4;
    }
    uVar7 = uVar7 - uVar8 * uVar4;
    goto LAB_00608264;
  }
  if (param_3 != 0x2d) {
    if (param_3 != 0x22) {
      FUN_005d8634("assertion failure",
                   "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_sched.cpp",0x176)
      ;
      return;
    }
    if (uVar1 < uVar4) {
      if (uVar2 < uVar1) {
        uVar7 = *param_5 + uVar2 * param_8;
        *param_5 = uVar7;
        *param_6 = uVar7;
      }
      else {
        *param_5 = *param_6 + param_8;
      }
    }
    else {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar1 / uVar4;
      }
      uVar8 = uVar1 - uVar7 * uVar4;
      if (iRam00000000006b1234 != 0x29) {
        if (uVar8 != 0) {
          uVar7 = uVar7 + 1;
        }
        uVar4 = *param_6;
        uVar8 = *param_5 + uVar7 * param_8 * uVar2;
        *param_5 = uVar8;
        uVar8 = uVar8 + (uVar7 * param_8 - param_8);
        *param_6 = uVar8;
        if (bVar6) {
          if (uVar8 < *param_5) {
            uVar8 = 0xffffffff;
            *param_6 = 0xffffffff;
          }
          if (param_4 != (uint *)0x0) {
            *param_4 = (uint)(*param_5 <= uVar4 && uVar4 - param_8 < uVar8);
            uVar8 = *param_6;
          }
          if (uVar8 <= uVar4) goto LAB_006083a0;
        }
        else {
          if (*param_5 < uVar8) {
            uVar8 = 0;
            *param_6 = 0;
          }
          if (param_4 != (uint *)0x0) {
            *param_4 = (uint)(uVar4 <= *param_5 && uVar8 < uVar4 - param_8);
            uVar8 = *param_6;
          }
          if (uVar4 <= uVar8) goto LAB_006083a0;
        }
        *param_6 = uVar4;
        goto LAB_006083a0;
      }
      uVar10 = uVar2;
      if (uVar8 <= uVar2) {
        uVar10 = uVar8;
      }
      uVar5 = *param_5 + (uVar10 + uVar7 * uVar2) * param_8;
      *param_5 = uVar5;
      uVar10 = 0;
      if (uVar8 <= uVar2) {
        uVar10 = param_8;
      }
      *param_6 = (uVar7 * param_8 - uVar10) + uVar5;
      uVar10 = uVar4 - 1;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)(uVar2 == uVar10);
      *param_7 = uVar1;
      return;
    }
LAB_006083a0:
    *param_7 = uVar1;
    return;
  }
  uVar7 = *param_6;
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = (uVar10 + uVar4) / uVar4;
  }
  uVar4 = (param_9 + uVar8) - 1 & -param_9;
  uVar8 = *param_5 + uVar4 * param_8 * uVar2;
  *param_5 = uVar8;
  uVar8 = uVar8 + (uVar4 * param_8 - param_8);
  *param_6 = uVar8;
  if (bVar6) {
    if (uVar7 < uVar8) {
LAB_00608258:
      *param_6 = uVar7;
    }
  }
  else if (uVar8 < uVar7) goto LAB_00608258;
  if (param_4 == (uint *)0x0) {
    return;
  }
  uVar7 = 0;
  if (uVar4 != 0) {
    uVar7 = uVar10 / uVar4;
  }
LAB_00608264:
  *param_4 = (uint)(uVar2 == uVar7);
  return;
}


/* Address: 006083a8 | FUN_006083a8 */

void FUN_006083a8(undefined8 param_1,undefined8 param_2,int param_3,uint *param_4,ulong *param_5,
                 ulong *param_6,ulong *param_7,ulong param_8,ulong param_9)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  lVar9 = *(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8);
  if ((iRam00000000006cd190 == 0) || (FUN_005d9198(param_2,2,param_1), param_8 != 0)) {
    if ((long)param_8 < 1) goto LAB_00608494;
    uVar6 = *param_6;
    uVar7 = *param_5;
    if ((long)uVar6 < (long)uVar7) goto LAB_006084a4;
    bVar5 = true;
  }
  else {
    FUN_005d8cec(0x400c1,2,param_1);
LAB_00608494:
    uVar7 = *param_5;
    uVar6 = *param_6;
    if ((long)uVar7 < (long)uVar6) {
LAB_006084a4:
      if (param_4 != (uint *)0x0) {
        *param_4 = 0;
      }
      *param_7 = param_8;
      return;
    }
    bVar5 = false;
  }
  if (param_3 < 0x49) {
    uVar2 = *(uint *)(*(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8) + 0x20);
    lVar9 = *(long *)(lVar9 + 0x40);
    iVar3 = *(int *)(lVar9 + 0x288);
  }
  else {
    param_3 = param_3 + -0x3a;
    lVar9 = *(long *)(lVar9 + 0x40);
    uVar2 = *(uint *)(lVar9 + 0x180);
    lVar9 = *(long *)(lVar9 + 400);
    iVar3 = *(int *)(lVar9 + 0x288);
  }
  if (iVar3 != 0) {
LAB_006084e8:
    if (param_4 != (uint *)0x0) {
      *param_4 = 1;
    }
    uVar10 = uVar6 + ~uVar7;
    if (bVar5) {
      uVar10 = (uVar6 - uVar7) + 1;
    }
    *param_7 = uVar10;
    return;
  }
  uVar4 = *(uint *)(lVar9 + 0x1cc);
  uVar10 = (ulong)uVar4;
  if (uVar4 == 1) goto LAB_006084e8;
  if (param_8 == 0xffffffffffffffff) {
    uVar11 = uVar7 - uVar6;
  }
  else if (param_8 == 1) {
    uVar11 = uVar6 - uVar7;
  }
  else if (bVar5) {
    uVar11 = 0;
    if (param_8 != 0) {
      uVar11 = (uVar6 - uVar7) / param_8;
    }
  }
  else {
    uVar11 = 0;
    if (-param_8 != 0) {
      uVar11 = (uVar7 - uVar6) / -param_8;
    }
  }
  uVar1 = uVar11 + 1;
  if (((iRam00000000006cd190 != 0) && (uVar1 == 0)) && (uVar6 != uVar7)) {
    FUN_005d8cec(0x400c0,2,param_1);
  }
  if (param_3 == 0x21) {
    if ((long)param_9 < 2) {
      param_9 = 1;
    }
    lVar9 = param_9 * param_8;
    *param_7 = lVar9 * uVar10;
    uVar6 = *param_5 + lVar9 * (ulong)uVar2;
    *param_5 = uVar6;
    *param_6 = (lVar9 - param_8) + uVar6;
    if (param_4 == (uint *)0x0) {
      return;
    }
    uVar6 = 0;
    if (param_9 != 0) {
      uVar6 = uVar11 / param_9;
    }
    uVar7 = 0;
    if (uVar10 != 0) {
      uVar7 = uVar6 / uVar10;
    }
    bVar5 = uVar6 - uVar7 * uVar10 == (ulong)uVar2;
    goto LAB_006086d8;
  }
  if (param_3 != 0x2d) {
    if (param_3 != 0x22) {
      FUN_005d8634("assertion failure",
                   "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_sched.cpp",0x176)
      ;
      return;
    }
    if (uVar1 < uVar10) {
      uVar6 = (ulong)uVar2;
      if (uVar6 < uVar1) {
        uVar7 = *param_5 + uVar6 * param_8;
        *param_5 = uVar7;
        *param_6 = uVar7;
      }
      else {
        *param_5 = *param_6 + param_8;
      }
      if (param_4 == (uint *)0x0) goto LAB_00608814;
      bVar5 = uVar11 == uVar6;
LAB_00608754:
      *param_4 = (uint)bVar5;
      *param_7 = uVar1;
      return;
    }
    uVar6 = 0;
    if (uVar10 != 0) {
      uVar6 = uVar1 / uVar10;
    }
    uVar7 = uVar1 - uVar6 * uVar10;
    if (iRam00000000006b1234 == 0x29) {
      uVar11 = (ulong)uVar2;
      uVar10 = uVar11;
      if (uVar7 <= uVar11) {
        uVar10 = uVar7;
      }
      uVar8 = *param_5 + (uVar10 + uVar6 * uVar11) * param_8;
      *param_5 = uVar8;
      uVar10 = 0;
      if (uVar7 <= uVar11) {
        uVar10 = param_8;
      }
      *param_6 = (uVar6 * param_8 - uVar10) + uVar8;
      if (param_4 == (uint *)0x0) goto LAB_00608814;
      bVar5 = uVar2 == uVar4 - 1;
      goto LAB_00608754;
    }
    if (uVar7 != 0) {
      uVar6 = uVar6 + 1;
    }
    uVar10 = *param_6;
    uVar7 = *param_5 + uVar6 * param_8 * (ulong)uVar2;
    *param_5 = uVar7;
    uVar7 = uVar7 + (uVar6 * param_8 - param_8);
    *param_6 = uVar7;
    if (bVar5) {
      if ((long)uVar7 < (long)*param_5) {
        uVar7 = 0x7fffffffffffffff;
        *param_6 = 0x7fffffffffffffff;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)((long)*param_5 <= (long)uVar10 && (long)(uVar10 - param_8) < (long)uVar7);
      }
      if ((long)uVar7 <= (long)uVar10) goto LAB_00608814;
    }
    else {
      if ((long)*param_5 < (long)uVar7) {
        uVar7 = 0x8000000000000000;
        *param_6 = 0x8000000000000000;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)((long)uVar10 <= (long)*param_5 && (long)uVar7 < (long)(uVar10 - param_8));
      }
      if ((long)uVar10 <= (long)uVar7) goto LAB_00608814;
    }
    *param_6 = uVar10;
LAB_00608814:
    *param_7 = uVar1;
    return;
  }
  uVar7 = *param_6;
  uVar6 = 0;
  if (uVar10 != 0) {
    uVar6 = (uVar11 + uVar10) / uVar10;
  }
  uVar10 = (param_9 + uVar6) - 1 & -param_9;
  uVar6 = *param_5 + uVar10 * param_8 * (ulong)uVar2;
  *param_5 = uVar6;
  uVar6 = uVar6 + (uVar10 * param_8 - param_8);
  *param_6 = uVar6;
  if (bVar5) {
    if ((long)uVar7 < (long)uVar6) {
LAB_006086c8:
      *param_6 = uVar7;
    }
  }
  else if ((long)uVar6 < (long)uVar7) goto LAB_006086c8;
  if (param_4 == (uint *)0x0) {
    return;
  }
  uVar6 = 0;
  if (uVar10 != 0) {
    uVar6 = uVar11 / uVar10;
  }
  bVar5 = uVar6 == uVar2;
LAB_006086d8:
  *param_4 = (uint)bVar5;
  return;
}


/* Address: 0060881c | recovered_60881c */

/* WARNING: Removing unreachable block (ram,0x005d864c) */

void recovered_60881c(undefined8 param_1,undefined8 param_2,int param_3,uint *param_4,ulong *param_5
                     ,ulong *param_6,ulong *param_7,ulong param_8,ulong param_9)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  lVar9 = *(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8);
  if ((iRam00000000006cd190 == 0) || (FUN_005d9198(param_2,2,param_1), param_8 != 0)) {
    if ((long)param_8 < 1) goto LAB_00608908;
    uVar6 = *param_6;
    uVar7 = *param_5;
    if (uVar6 < uVar7) goto LAB_00608918;
    bVar5 = true;
  }
  else {
    FUN_005d8cec(0x400c1,2,param_1);
LAB_00608908:
    uVar7 = *param_5;
    uVar6 = *param_6;
    if (uVar7 < uVar6) {
LAB_00608918:
      if (param_4 != (uint *)0x0) {
        *param_4 = 0;
      }
      *param_7 = param_8;
      return;
    }
    bVar5 = false;
  }
  if (param_3 < 0x49) {
    uVar2 = *(uint *)(*(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8) + 0x20);
    lVar9 = *(long *)(lVar9 + 0x40);
    iVar3 = *(int *)(lVar9 + 0x288);
  }
  else {
    param_3 = param_3 + -0x3a;
    lVar9 = *(long *)(lVar9 + 0x40);
    uVar2 = *(uint *)(lVar9 + 0x180);
    lVar9 = *(long *)(lVar9 + 400);
    iVar3 = *(int *)(lVar9 + 0x288);
  }
  if (iVar3 != 0) {
LAB_0060895c:
    if (param_4 != (uint *)0x0) {
      *param_4 = 1;
    }
    uVar10 = uVar6 + ~uVar7;
    if (bVar5) {
      uVar10 = (uVar6 - uVar7) + 1;
    }
    *param_7 = uVar10;
    return;
  }
  uVar4 = *(uint *)(lVar9 + 0x1cc);
  uVar10 = (ulong)uVar4;
  if (uVar4 == 1) goto LAB_0060895c;
  if (param_8 == 0xffffffffffffffff) {
    uVar11 = uVar7 - uVar6;
  }
  else if (param_8 == 1) {
    uVar11 = uVar6 - uVar7;
  }
  else if (bVar5) {
    uVar11 = 0;
    if (param_8 != 0) {
      uVar11 = (uVar6 - uVar7) / param_8;
    }
  }
  else {
    uVar11 = 0;
    if (-param_8 != 0) {
      uVar11 = (uVar7 - uVar6) / -param_8;
    }
  }
  uVar1 = uVar11 + 1;
  if (((iRam00000000006cd190 != 0) && (uVar1 == 0)) && (uVar6 != uVar7)) {
    FUN_005d8cec(0x400c0,2,param_1);
  }
  if (param_3 == 0x21) {
    if ((long)param_9 < 2) {
      param_9 = 1;
    }
    lVar9 = param_9 * param_8;
    *param_7 = lVar9 * uVar10;
    uVar6 = *param_5 + lVar9 * (ulong)uVar2;
    *param_5 = uVar6;
    *param_6 = (lVar9 - param_8) + uVar6;
    if (param_4 == (uint *)0x0) {
      return;
    }
    uVar6 = 0;
    if (param_9 != 0) {
      uVar6 = uVar11 / param_9;
    }
    uVar7 = 0;
    if (uVar10 != 0) {
      uVar7 = uVar6 / uVar10;
    }
    bVar5 = uVar6 - uVar7 * uVar10 == (ulong)uVar2;
    goto LAB_00608b4c;
  }
  if (param_3 != 0x2d) {
    if (param_3 != 0x22) {
      _strrchr("/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_sched.cpp",0x2f);
      FUN_005da344(0x4000d);
      FUN_005da344(&UNK_00050001);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(&stack0xffffffffffffffc8);
    }
    if (uVar1 < uVar10) {
      uVar6 = (ulong)uVar2;
      if (uVar6 < uVar1) {
        uVar7 = *param_5 + uVar6 * param_8;
        *param_5 = uVar7;
        *param_6 = uVar7;
      }
      else {
        *param_5 = *param_6 + param_8;
      }
      if (param_4 == (uint *)0x0) goto LAB_00608c88;
      bVar5 = uVar11 == uVar6;
LAB_00608bc8:
      *param_4 = (uint)bVar5;
      *param_7 = uVar1;
      return;
    }
    uVar6 = 0;
    if (uVar10 != 0) {
      uVar6 = uVar1 / uVar10;
    }
    uVar7 = uVar1 - uVar6 * uVar10;
    if (iRam00000000006b1234 == 0x29) {
      uVar11 = (ulong)uVar2;
      uVar10 = uVar11;
      if (uVar7 <= uVar11) {
        uVar10 = uVar7;
      }
      uVar8 = *param_5 + (uVar10 + uVar6 * uVar11) * param_8;
      *param_5 = uVar8;
      uVar10 = 0;
      if (uVar7 <= uVar11) {
        uVar10 = param_8;
      }
      *param_6 = (uVar6 * param_8 - uVar10) + uVar8;
      if (param_4 == (uint *)0x0) goto LAB_00608c88;
      bVar5 = uVar2 == uVar4 - 1;
      goto LAB_00608bc8;
    }
    if (uVar7 != 0) {
      uVar6 = uVar6 + 1;
    }
    uVar10 = *param_6;
    uVar7 = *param_5 + uVar6 * param_8 * (ulong)uVar2;
    *param_5 = uVar7;
    uVar7 = uVar7 + (uVar6 * param_8 - param_8);
    *param_6 = uVar7;
    if (bVar5) {
      if (uVar7 < *param_5) {
        uVar7 = 0xffffffffffffffff;
        *param_6 = 0xffffffffffffffff;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(*param_5 <= uVar10 && uVar10 - param_8 < uVar7);
      }
      if (uVar7 <= uVar10) goto LAB_00608c88;
    }
    else {
      if (*param_5 < uVar7) {
        uVar7 = 0;
        *param_6 = 0;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(uVar10 <= *param_5 && uVar7 < uVar10 - param_8);
      }
      if (uVar10 <= uVar7) goto LAB_00608c88;
    }
    *param_6 = uVar10;
LAB_00608c88:
    *param_7 = uVar1;
    return;
  }
  uVar7 = *param_6;
  uVar6 = 0;
  if (uVar10 != 0) {
    uVar6 = (uVar11 + uVar10) / uVar10;
  }
  uVar10 = (param_9 + uVar6) - 1 & -param_9;
  uVar6 = *param_5 + uVar10 * param_8 * (ulong)uVar2;
  *param_5 = uVar6;
  uVar6 = uVar6 + (uVar10 * param_8 - param_8);
  *param_6 = uVar6;
  if (bVar5) {
    if (uVar7 < uVar6) {
LAB_00608b3c:
      *param_6 = uVar7;
    }
  }
  else if (uVar6 < uVar7) goto LAB_00608b3c;
  if (param_4 == (uint *)0x0) {
    return;
  }
  uVar6 = 0;
  if (uVar10 != 0) {
    uVar6 = uVar11 / uVar10;
  }
  bVar5 = uVar6 == uVar2;
LAB_00608b4c:
  *param_4 = (uint)bVar5;
  return;
}


/* Address: 00608c90 | recovered_608c90 */

void recovered_608c90(undefined8 param_1,undefined8 param_2,int param_3,uint *param_4,int *param_5,
                     int *param_6,int *param_7,int *param_8,uint param_9,uint param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  if (iRam00000000006cd190 != 0) {
    FUN_005d9198(param_2,2,param_1);
    if (param_9 == 0) {
      FUN_005d8cec(0x400c1,2,param_1);
LAB_00608d24:
      if (*param_6 <= *param_5) goto LAB_00608d4c;
    }
    else {
      if ((int)param_9 < 1) goto LAB_00608d24;
      if (*param_5 <= *param_6) goto LAB_00608d4c;
    }
    FUN_005d8cec(0x400fa,2,param_1);
  }
LAB_00608d4c:
  uVar8 = -param_9;
  lVar9 = *(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8);
  uVar3 = *(uint *)(lVar9 + 0x20);
  uVar4 = *(uint *)(lVar9 + 0xd4);
  if (param_9 == 1) {
    iVar12 = *param_6;
    iVar11 = *param_5;
    uVar10 = iVar12 - iVar11;
  }
  else if (param_9 == 0xffffffff) {
    iVar11 = *param_5;
    iVar12 = *param_6;
    uVar10 = iVar11 - iVar12;
  }
  else if ((int)param_9 < 1) {
    iVar11 = *param_5;
    iVar12 = *param_6;
    uVar10 = 0;
    if (uVar8 != 0) {
      uVar10 = (uint)(iVar11 - iVar12) / uVar8;
    }
  }
  else {
    iVar12 = *param_6;
    iVar11 = *param_5;
    uVar10 = 0;
    if (param_9 != 0) {
      uVar10 = (uint)(iVar12 - iVar11) / param_9;
    }
  }
  uVar5 = *(uint *)(lVar9 + 100);
  uVar6 = *(uint *)(*(long *)(lVar9 + 0x40) + 0x180);
  uVar1 = uVar10 + 1;
  *param_8 = iVar12 - iVar11;
  iVar12 = iRam00000000006b1234;
  if (uVar1 <= uVar4) {
    if (uVar6 < uVar1 && uVar3 == 0) {
      iVar12 = *param_5 + uVar6 * param_9;
      *param_5 = iVar12;
      *param_7 = iVar12;
      *param_6 = iVar12;
    }
    else {
      *param_7 = *param_6;
      *param_5 = *param_6 + param_9;
    }
    if (param_4 == (uint *)0x0) {
      return;
    }
    *param_4 = (uint)(uVar3 == 0 && uVar6 == uVar10);
    return;
  }
  uVar10 = 0;
  if (uVar4 != 0) {
    uVar10 = uVar1 / uVar4;
  }
  uVar1 = uVar1 - uVar10 * uVar4;
  if (iRam00000000006b1234 == 0x29) {
    uVar2 = uVar6;
    if (uVar1 <= uVar6) {
      uVar2 = uVar1;
    }
    iVar11 = *param_5 + (uVar2 + uVar10 * uVar6) * param_9;
    *param_5 = iVar11;
    uVar2 = 0;
    if (uVar1 <= uVar6) {
      uVar2 = param_9;
    }
    *param_7 = (uVar10 * param_9 - uVar2) + iVar11;
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)(uVar6 == uVar4 - 1);
    }
  }
  else {
    if (uVar1 != 0) {
      uVar10 = uVar10 + 1;
    }
    iVar7 = *param_6;
    iVar11 = *param_5 + uVar10 * param_9 * uVar6;
    *param_5 = iVar11;
    iVar11 = iVar11 + (uVar10 * param_9 - param_9);
    *param_7 = iVar11;
    if ((int)param_9 < 1) {
      if (*param_5 < iVar11) {
        iVar11 = -0x80000000;
        *param_7 = -0x80000000;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(iVar7 <= *param_5 && iVar11 < (int)(iVar7 - param_9));
        iVar11 = *param_7;
      }
      if (iVar11 < iVar7) {
        *param_7 = iVar7;
        iVar11 = iVar7;
      }
      if (*param_5 < iVar11) goto LAB_00608ef4;
    }
    else {
      if (iVar11 < *param_5) {
        iVar11 = 0x7fffffff;
        *param_7 = 0x7fffffff;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(*param_5 <= iVar7 && (int)(iVar7 - param_9) < iVar11);
        iVar11 = *param_7;
      }
      if (iVar7 < iVar11) {
        *param_7 = iVar7;
        iVar11 = iVar7;
      }
      if (iVar11 < *param_5) {
LAB_00608ef4:
        *param_6 = iVar11;
        return;
      }
    }
  }
  if (param_9 == 1) {
    iVar7 = *param_7;
    iVar11 = *param_5;
    uVar4 = iVar7 - iVar11;
  }
  else if (param_9 == 0xffffffff) {
    iVar11 = *param_5;
    iVar7 = *param_7;
    uVar4 = iVar11 - iVar7;
  }
  else if ((int)param_9 < 2) {
    iVar11 = *param_5;
    iVar7 = *param_7;
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = (uint)(iVar11 - iVar7) / uVar8;
    }
  }
  else {
    iVar7 = *param_7;
    iVar11 = *param_5;
    uVar4 = 0;
    if (param_9 != 0) {
      uVar4 = (uint)(iVar7 - iVar11) / param_9;
    }
  }
  if (param_3 == 0x21) {
    if ((int)param_10 < 2) {
      param_10 = 1;
    }
    iVar11 = param_10 * param_9;
    *param_8 = uVar5 * iVar11;
    iVar12 = *param_5 + uVar3 * iVar11;
    *param_5 = iVar12;
    *param_6 = (iVar11 - param_9) + iVar12;
    if (param_4 == (uint *)0x0) {
      return;
    }
    if (*param_4 == 0) {
      return;
    }
    uVar8 = 0;
    if (param_10 != 0) {
      uVar8 = uVar4 / param_10;
    }
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar4 = uVar8 / uVar5;
    }
    uVar4 = uVar8 - uVar4 * uVar5;
  }
  else {
    if (param_3 != 0x22) {
      FUN_005d8634("assertion failure",
                   "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_sched.cpp",0x27d)
      ;
      return;
    }
    uVar8 = uVar4 + 1;
    if (uVar5 < uVar8) {
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = uVar8 / uVar5;
      }
      uVar8 = uVar8 - uVar4 * uVar5;
      if (iVar12 != 0x29) {
        if (uVar8 != 0) {
          uVar4 = uVar4 + 1;
        }
        iVar11 = iVar11 + uVar4 * param_9 * uVar3;
        *param_5 = iVar11;
        iVar11 = iVar11 + (uVar4 * param_9 - param_9);
        *param_6 = iVar11;
        if ((int)param_9 < 1) {
          if (*param_5 < iVar11) {
            iVar11 = -0x80000000;
            *param_6 = -0x80000000;
          }
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) &&
             ((*param_5 < iVar7 || ((int)(iVar7 - param_9) <= iVar11)))) {
            *param_4 = 0;
            iVar11 = *param_6;
          }
          if (iVar7 <= iVar11) {
            return;
          }
        }
        else {
          if (iVar11 < *param_5) {
            iVar11 = 0x7fffffff;
            *param_6 = 0x7fffffff;
          }
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) &&
             ((iVar7 < *param_5 || (iVar11 <= (int)(iVar7 - param_9))))) {
            *param_4 = 0;
            iVar11 = *param_6;
          }
          if (iVar11 <= iVar7) {
            return;
          }
        }
        *param_6 = iVar7;
        return;
      }
      uVar10 = uVar3;
      if (uVar8 <= uVar3) {
        uVar10 = uVar8;
      }
      iVar11 = iVar11 + (uVar10 + uVar4 * uVar3) * param_9;
      *param_5 = iVar11;
      uVar10 = 0;
      if (uVar8 <= uVar3) {
        uVar10 = param_9;
      }
      *param_6 = (uVar4 * param_9 - uVar10) + iVar11;
      if (param_4 == (uint *)0x0) {
        return;
      }
      if (*param_4 == 0) {
        return;
      }
      uVar4 = uVar5 - 1;
    }
    else {
      if (uVar3 < uVar8) {
        iVar11 = iVar11 + uVar3 * param_9;
        *param_5 = iVar11;
        *param_6 = iVar11;
      }
      else {
        *param_5 = *param_6 + param_9;
      }
      if (param_4 == (uint *)0x0) {
        return;
      }
      if (*param_4 == 0) {
        return;
      }
    }
  }
  if (uVar3 != uVar4) {
    *param_4 = 0;
  }
  return;
}


/* Address: 006091f4 | recovered_6091f4 */

void recovered_6091f4(undefined8 param_1,undefined8 param_2,int param_3,uint *param_4,uint *param_5,
                     uint *param_6,uint *param_7,int *param_8,uint param_9,uint param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (iRam00000000006cd190 != 0) {
    FUN_005d9198(param_2,2,param_1);
    if (param_9 == 0) {
      FUN_005d8cec(0x400c1,2,param_1);
LAB_00609288:
      if (*param_6 <= *param_5) goto LAB_006092b0;
    }
    else {
      if ((int)param_9 < 1) goto LAB_00609288;
      if (*param_5 <= *param_6) goto LAB_006092b0;
    }
    FUN_005d8cec(0x400fa,2,param_1);
  }
LAB_006092b0:
  uVar6 = -param_9;
  lVar7 = *(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8);
  uVar2 = *(uint *)(lVar7 + 0x20);
  uVar8 = *(uint *)(lVar7 + 0xd4);
  if (param_9 == 1) {
    uVar11 = *param_6;
    uVar10 = *param_5;
    uVar9 = uVar11 - uVar10;
  }
  else if (param_9 == 0xffffffff) {
    uVar10 = *param_5;
    uVar11 = *param_6;
    uVar9 = uVar10 - uVar11;
  }
  else if ((int)param_9 < 1) {
    uVar10 = *param_5;
    uVar11 = *param_6;
    uVar9 = 0;
    if (uVar6 != 0) {
      uVar9 = (uVar10 - uVar11) / uVar6;
    }
  }
  else {
    uVar11 = *param_6;
    uVar10 = *param_5;
    uVar9 = 0;
    if (param_9 != 0) {
      uVar9 = (uVar11 - uVar10) / param_9;
    }
  }
  uVar3 = *(uint *)(lVar7 + 100);
  uVar4 = *(uint *)(*(long *)(lVar7 + 0x40) + 0x180);
  uVar1 = uVar9 + 1;
  *param_8 = uVar11 - uVar10;
  iVar5 = iRam00000000006b1234;
  if (uVar1 <= uVar8) {
    if (uVar4 < uVar1 && uVar2 == 0) {
      uVar8 = *param_5 + uVar4 * param_9;
      *param_5 = uVar8;
      *param_7 = uVar8;
      *param_6 = uVar8;
    }
    else {
      *param_7 = *param_6;
      *param_5 = *param_6 + param_9;
    }
    if (param_4 == (uint *)0x0) {
      return;
    }
    *param_4 = (uint)(uVar2 == 0 && uVar4 == uVar9);
    return;
  }
  uVar11 = 0;
  if (uVar8 != 0) {
    uVar11 = uVar1 / uVar8;
  }
  uVar1 = uVar1 - uVar11 * uVar8;
  if (iRam00000000006b1234 == 0x29) {
    uVar10 = uVar4;
    if (uVar1 <= uVar4) {
      uVar10 = uVar1;
    }
    uVar9 = *param_5 + (uVar10 + uVar11 * uVar4) * param_9;
    *param_5 = uVar9;
    uVar10 = 0;
    if (uVar1 <= uVar4) {
      uVar10 = param_9;
    }
    *param_7 = (uVar11 * param_9 - uVar10) + uVar9;
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)(uVar4 == uVar8 - 1);
    }
  }
  else {
    if (uVar1 != 0) {
      uVar11 = uVar11 + 1;
    }
    uVar10 = *param_6;
    uVar8 = *param_5 + uVar11 * param_9 * uVar4;
    *param_5 = uVar8;
    uVar8 = uVar8 + (uVar11 * param_9 - param_9);
    *param_7 = uVar8;
    if ((int)param_9 < 1) {
      if (*param_5 < uVar8) {
        uVar8 = 0;
        *param_7 = 0;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(uVar10 <= *param_5 && uVar8 < uVar10 - param_9);
        uVar8 = *param_7;
      }
      if (uVar8 < uVar10) {
        *param_7 = uVar10;
        uVar8 = uVar10;
      }
      if (*param_5 < uVar8) goto LAB_00609458;
    }
    else {
      if (uVar8 < *param_5) {
        uVar8 = 0xffffffff;
        *param_7 = 0xffffffff;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(*param_5 <= uVar10 && uVar10 - param_9 < uVar8);
        uVar8 = *param_7;
      }
      if (uVar10 < uVar8) {
        *param_7 = uVar10;
        uVar8 = uVar10;
      }
      if (uVar8 < *param_5) {
LAB_00609458:
        *param_6 = uVar8;
        return;
      }
    }
  }
  if (param_9 == 1) {
    uVar11 = *param_7;
    uVar8 = *param_5;
    uVar10 = uVar11 - uVar8;
  }
  else if (param_9 == 0xffffffff) {
    uVar8 = *param_5;
    uVar11 = *param_7;
    uVar10 = uVar8 - uVar11;
  }
  else if ((int)param_9 < 2) {
    uVar8 = *param_5;
    uVar11 = *param_7;
    uVar10 = 0;
    if (uVar6 != 0) {
      uVar10 = (uVar8 - uVar11) / uVar6;
    }
  }
  else {
    uVar11 = *param_7;
    uVar8 = *param_5;
    uVar10 = 0;
    if (param_9 != 0) {
      uVar10 = (uVar11 - uVar8) / param_9;
    }
  }
  if (param_3 == 0x21) {
    if ((int)param_10 < 2) {
      param_10 = 1;
    }
    iVar5 = param_10 * param_9;
    *param_8 = uVar3 * iVar5;
    uVar8 = *param_5 + uVar2 * iVar5;
    *param_5 = uVar8;
    *param_6 = (iVar5 - param_9) + uVar8;
    if (param_4 == (uint *)0x0) {
      return;
    }
    if (*param_4 == 0) {
      return;
    }
    uVar8 = 0;
    if (param_10 != 0) {
      uVar8 = uVar10 / param_10;
    }
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = uVar8 / uVar3;
    }
    uVar10 = uVar8 - uVar6 * uVar3;
  }
  else {
    if (param_3 != 0x22) {
      FUN_005d8634("assertion failure",
                   "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_sched.cpp",0x27d)
      ;
      return;
    }
    uVar6 = uVar10 + 1;
    if (uVar3 < uVar6) {
      uVar10 = 0;
      if (uVar3 != 0) {
        uVar10 = uVar6 / uVar3;
      }
      uVar6 = uVar6 - uVar10 * uVar3;
      if (iVar5 != 0x29) {
        if (uVar6 != 0) {
          uVar10 = uVar10 + 1;
        }
        uVar8 = uVar8 + uVar10 * param_9 * uVar2;
        *param_5 = uVar8;
        uVar8 = uVar8 + (uVar10 * param_9 - param_9);
        *param_6 = uVar8;
        if ((int)param_9 < 1) {
          if (*param_5 < uVar8) {
            uVar8 = 0;
            *param_6 = 0;
          }
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) &&
             ((*param_5 < uVar11 || (uVar11 - param_9 <= uVar8)))) {
            *param_4 = 0;
            uVar8 = *param_6;
          }
          if (uVar11 <= uVar8) {
            return;
          }
        }
        else {
          if (uVar8 < *param_5) {
            uVar8 = 0xffffffff;
            *param_6 = 0xffffffff;
          }
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) &&
             ((uVar11 < *param_5 || (uVar8 <= uVar11 - param_9)))) {
            *param_4 = 0;
            uVar8 = *param_6;
          }
          if (uVar8 <= uVar11) {
            return;
          }
        }
        *param_6 = uVar11;
        return;
      }
      uVar11 = uVar2;
      if (uVar6 <= uVar2) {
        uVar11 = uVar6;
      }
      uVar8 = uVar8 + (uVar11 + uVar10 * uVar2) * param_9;
      *param_5 = uVar8;
      uVar11 = 0;
      if (uVar6 <= uVar2) {
        uVar11 = param_9;
      }
      *param_6 = (uVar10 * param_9 - uVar11) + uVar8;
      if (param_4 == (uint *)0x0) {
        return;
      }
      if (*param_4 == 0) {
        return;
      }
      uVar10 = uVar3 - 1;
    }
    else {
      if (uVar2 < uVar6) {
        uVar8 = uVar8 + uVar2 * param_9;
        *param_5 = uVar8;
        *param_6 = uVar8;
      }
      else {
        *param_5 = *param_6 + param_9;
      }
      if (param_4 == (uint *)0x0) {
        return;
      }
      if (*param_4 == 0) {
        return;
      }
    }
  }
  if (uVar2 != uVar10) {
    *param_4 = 0;
  }
  return;
}


/* Address: 00609758 | recovered_609758 */

void recovered_609758(undefined8 param_1,undefined8 param_2,int param_3,uint *param_4,long *param_5,
                     long *param_6,long *param_7,long *param_8,ulong param_9,ulong param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  if (iRam00000000006cd190 != 0) {
    FUN_005d9198(param_2,2,param_1);
    if (param_9 == 0) {
      FUN_005d8cec(0x400c1,2,param_1);
LAB_006097ec:
      if (*param_6 <= *param_5) goto code_r0x0060981c;
    }
    else {
      if ((long)param_9 < 1) goto LAB_006097ec;
      if (*param_5 <= *param_6) goto code_r0x0060981c;
    }
    FUN_005d8cec(0x400fa,2,param_1);
  }
code_r0x0060981c:
  lVar7 = *(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8);
  uVar10 = -param_9;
  uVar1 = *(uint *)(lVar7 + 0x20);
  uVar6 = (ulong)uVar1;
  uVar2 = *(uint *)(lVar7 + 0xd4);
  uVar13 = (ulong)uVar2;
  uVar3 = *(uint *)(*(long *)(lVar7 + 0x40) + 0x180);
  uVar11 = (ulong)uVar3;
  if (param_9 == 1) {
    uVar9 = *param_6 - *param_5;
    uVar4 = *(uint *)(lVar7 + 100);
    *param_8 = *param_6 - *param_5;
    iVar5 = iRam00000000006b1234;
  }
  else if (param_9 == 0xffffffffffffffff) {
    uVar9 = *param_5 - *param_6;
    uVar4 = *(uint *)(lVar7 + 100);
    *param_8 = *param_6 - *param_5;
    iVar5 = iRam00000000006b1234;
  }
  else if ((long)param_9 < 1) {
    uVar9 = 0;
    if (uVar10 != 0) {
      uVar9 = (ulong)(*param_5 - *param_6) / uVar10;
    }
    uVar4 = *(uint *)(lVar7 + 100);
    *param_8 = *param_6 - *param_5;
    iVar5 = iRam00000000006b1234;
  }
  else {
    uVar9 = 0;
    if (param_9 != 0) {
      uVar9 = (ulong)(*param_6 - *param_5) / param_9;
    }
    uVar4 = *(uint *)(lVar7 + 100);
    *param_8 = *param_6 - *param_5;
    iVar5 = iRam00000000006b1234;
  }
  uVar14 = uVar9 + 1;
  iRam00000000006b1234 = iVar5;
  if (uVar14 <= uVar13) {
    if (uVar11 < uVar14 && uVar1 == 0) {
      lVar7 = *param_5 + uVar11 * param_9;
      *param_5 = lVar7;
      *param_7 = lVar7;
      *param_6 = lVar7;
    }
    else {
      *param_7 = *param_6;
      *param_5 = *param_6 + param_9;
    }
    if (param_4 == (uint *)0x0) {
      return;
    }
    *param_4 = (uint)(uVar1 == 0 && uVar9 == uVar11);
    return;
  }
  uVar8 = (ulong)uVar4;
  uVar9 = 0;
  if (uVar13 != 0) {
    uVar9 = uVar14 / uVar13;
  }
  uVar14 = uVar14 - uVar9 * uVar13;
  if (iVar5 == 0x29) {
    uVar13 = uVar11;
    if (uVar14 <= uVar11) {
      uVar13 = uVar14;
    }
    lVar7 = *param_5 + (uVar13 + uVar9 * uVar11) * param_9;
    *param_5 = lVar7;
    uVar13 = 0;
    if (uVar14 <= uVar11) {
      uVar13 = param_9;
    }
    lVar7 = lVar7 + (uVar9 * param_9 - uVar13);
    *param_7 = lVar7;
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)(uVar3 == uVar2 - 1);
    }
  }
  else {
    if (uVar14 != 0) {
      uVar9 = uVar9 + 1;
    }
    lVar12 = *param_6;
    lVar7 = *param_5 + uVar9 * param_9 * uVar11;
    *param_5 = lVar7;
    lVar7 = lVar7 + (uVar9 * param_9 - param_9);
    *param_7 = lVar7;
    if ((long)param_9 < 1) {
      if (*param_5 < lVar7) {
        lVar7 = -0x8000000000000000;
        *param_7 = -0x8000000000000000;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(lVar12 <= *param_5 && lVar7 < (long)(lVar12 - param_9));
      }
      if (lVar7 < lVar12) {
        *param_7 = lVar12;
        lVar7 = lVar12;
      }
      if (*param_5 < lVar7) goto LAB_00609a84;
    }
    else {
      if (lVar7 < *param_5) {
        lVar7 = 0x7fffffffffffffff;
        *param_7 = 0x7fffffffffffffff;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(*param_5 <= lVar12 && (long)(lVar12 - param_9) < lVar7);
      }
      if (lVar12 < lVar7) {
        *param_7 = lVar12;
        lVar7 = lVar12;
      }
      if (lVar7 < *param_5) goto LAB_00609a84;
    }
  }
  if (param_9 == 1) {
    lVar12 = *param_5;
    uVar11 = lVar7 - lVar12;
joined_r0x00609be8:
    if (param_3 != 0x21) goto LAB_00609aa4;
LAB_00609b74:
    if ((long)param_10 < 2) {
      param_10 = 1;
    }
    lVar7 = param_10 * param_9;
    *param_8 = lVar7 * uVar8;
    lVar12 = *param_5 + lVar7 * uVar6;
    *param_5 = lVar12;
    *param_6 = (lVar7 - param_9) + lVar12;
    if (param_4 == (uint *)0x0) {
      return;
    }
    if (*param_4 == 0) {
      return;
    }
    uVar10 = 0;
    if (param_10 != 0) {
      uVar10 = uVar11 / param_10;
    }
    uVar11 = 0;
    if (uVar8 != 0) {
      uVar11 = uVar10 / uVar8;
    }
    uVar11 = uVar10 - uVar11 * uVar8;
  }
  else {
    if (param_9 == 0xffffffffffffffff) {
      lVar12 = *param_5;
      uVar11 = lVar12 - lVar7;
      goto joined_r0x00609be8;
    }
    lVar12 = *param_5;
    if ((long)param_9 < 2) {
      uVar11 = 0;
      if (uVar10 != 0) {
        uVar11 = (ulong)(lVar12 - lVar7) / uVar10;
      }
      goto joined_r0x00609be8;
    }
    uVar11 = 0;
    if (param_9 != 0) {
      uVar11 = (ulong)(lVar7 - lVar12) / param_9;
    }
    if (param_3 == 0x21) goto LAB_00609b74;
LAB_00609aa4:
    if (param_3 != 0x22) {
      FUN_005d8634("assertion failure",
                   "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_sched.cpp",0x27d)
      ;
      return;
    }
    uVar10 = uVar11 + 1;
    if (uVar8 < uVar10) {
      uVar11 = 0;
      if (uVar8 != 0) {
        uVar11 = uVar10 / uVar8;
      }
      uVar10 = uVar10 - uVar11 * uVar8;
      if (iVar5 != 0x29) {
        if (uVar10 != 0) {
          uVar11 = uVar11 + 1;
        }
        lVar12 = lVar12 + uVar11 * param_9 * uVar6;
        *param_5 = lVar12;
        lVar12 = lVar12 + (uVar11 * param_9 - param_9);
        *param_6 = lVar12;
        if ((long)param_9 < 1) {
          if (*param_5 < lVar12) {
            lVar12 = -0x8000000000000000;
            *param_6 = -0x8000000000000000;
          }
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) &&
             ((*param_5 < lVar7 || ((long)(lVar7 - param_9) <= lVar12)))) {
            *param_4 = 0;
          }
          if (lVar7 <= lVar12) {
            return;
          }
        }
        else {
          if (lVar12 < *param_5) {
            lVar12 = 0x7fffffffffffffff;
            *param_6 = 0x7fffffffffffffff;
          }
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) &&
             ((lVar7 < *param_5 || (lVar12 <= (long)(lVar7 - param_9))))) {
            *param_4 = 0;
          }
          if (lVar12 <= lVar7) {
            return;
          }
        }
LAB_00609a84:
        *param_6 = lVar7;
        return;
      }
      uVar13 = uVar6;
      if (uVar10 <= uVar6) {
        uVar13 = uVar10;
      }
      lVar12 = lVar12 + (uVar13 + uVar11 * uVar6) * param_9;
      *param_5 = lVar12;
      uVar13 = 0;
      if (uVar10 <= uVar6) {
        uVar13 = param_9;
      }
      *param_6 = (uVar11 * param_9 - uVar13) + lVar12;
      if (param_4 == (uint *)0x0) {
        return;
      }
      if (*param_4 == 0) {
        return;
      }
      if (uVar1 == uVar4 - 1) {
        return;
      }
      goto LAB_00609c80;
    }
    if (uVar6 < uVar10) {
      lVar12 = lVar12 + uVar6 * param_9;
      *param_5 = lVar12;
      *param_6 = lVar12;
    }
    else {
      *param_5 = *param_6 + param_9;
    }
    if (param_4 == (uint *)0x0) {
      return;
    }
    if (*param_4 == 0) {
      return;
    }
  }
  if (uVar11 == uVar6) {
    return;
  }
LAB_00609c80:
  *param_4 = 0;
  return;
}


/* Address: 00609ce4 | recovered_609ce4 */

void recovered_609ce4(undefined8 param_1,undefined8 param_2,int param_3,uint *param_4,ulong *param_5
                     ,ulong *param_6,ulong *param_7,long *param_8,ulong param_9,ulong param_10)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  if (iRam00000000006cd190 != 0) {
    FUN_005d9198(param_2,2,param_1);
    if (param_9 == 0) {
      FUN_005d8cec(0x400c1,2,param_1);
LAB_00609d78:
      if (*param_6 <= *param_5) goto code_r0x00609da8;
    }
    else {
      if ((long)param_9 < 1) goto LAB_00609d78;
      if (*param_5 <= *param_6) goto code_r0x00609da8;
    }
    FUN_005d8cec(0x400fa,2,param_1);
  }
code_r0x00609da8:
  lVar8 = *(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8);
  uVar10 = -param_9;
  uVar2 = *(uint *)(lVar8 + 0x20);
  uVar7 = (ulong)uVar2;
  uVar3 = *(uint *)(lVar8 + 0xd4);
  uVar13 = (ulong)uVar3;
  uVar4 = *(uint *)(*(long *)(lVar8 + 0x40) + 0x180);
  uVar12 = (ulong)uVar4;
  if (param_9 == 1) {
    uVar11 = *param_6 - *param_5;
    uVar5 = *(uint *)(lVar8 + 100);
    *param_8 = *param_6 - *param_5;
    iVar6 = iRam00000000006b1234;
  }
  else if (param_9 == 0xffffffffffffffff) {
    uVar11 = *param_5 - *param_6;
    uVar5 = *(uint *)(lVar8 + 100);
    *param_8 = *param_6 - *param_5;
    iVar6 = iRam00000000006b1234;
  }
  else if ((long)param_9 < 1) {
    uVar11 = 0;
    if (uVar10 != 0) {
      uVar11 = (*param_5 - *param_6) / uVar10;
    }
    uVar5 = *(uint *)(lVar8 + 100);
    *param_8 = *param_6 - *param_5;
    iVar6 = iRam00000000006b1234;
  }
  else {
    uVar11 = 0;
    if (param_9 != 0) {
      uVar11 = (*param_6 - *param_5) / param_9;
    }
    uVar5 = *(uint *)(lVar8 + 100);
    *param_8 = *param_6 - *param_5;
    iVar6 = iRam00000000006b1234;
  }
  uVar14 = uVar11 + 1;
  iRam00000000006b1234 = iVar6;
  if (uVar14 <= uVar13) {
    if (uVar12 < uVar14 && uVar2 == 0) {
      uVar7 = *param_5 + uVar12 * param_9;
      *param_5 = uVar7;
      *param_7 = uVar7;
      *param_6 = uVar7;
    }
    else {
      *param_7 = *param_6;
      *param_5 = *param_6 + param_9;
    }
    if (param_4 == (uint *)0x0) {
      return;
    }
    *param_4 = (uint)(uVar2 == 0 && uVar11 == uVar12);
    return;
  }
  uVar9 = (ulong)uVar5;
  uVar11 = 0;
  if (uVar13 != 0) {
    uVar11 = uVar14 / uVar13;
  }
  uVar14 = uVar14 - uVar11 * uVar13;
  if (iVar6 == 0x29) {
    uVar13 = uVar12;
    if (uVar14 <= uVar12) {
      uVar13 = uVar14;
    }
    uVar13 = *param_5 + (uVar13 + uVar11 * uVar12) * param_9;
    *param_5 = uVar13;
    uVar1 = 0;
    if (uVar14 <= uVar12) {
      uVar1 = param_9;
    }
    uVar13 = uVar13 + (uVar11 * param_9 - uVar1);
    *param_7 = uVar13;
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)(uVar4 == uVar3 - 1);
    }
  }
  else {
    if (uVar14 != 0) {
      uVar11 = uVar11 + 1;
    }
    uVar14 = *param_6;
    uVar13 = *param_5 + uVar11 * param_9 * uVar12;
    *param_5 = uVar13;
    uVar13 = uVar13 + (uVar11 * param_9 - param_9);
    *param_7 = uVar13;
    if ((long)param_9 < 1) {
      if (*param_5 < uVar13) {
        uVar13 = 0;
        *param_7 = 0;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(uVar14 <= *param_5 && uVar13 < uVar14 - param_9);
      }
      if (uVar13 < uVar14) {
        *param_7 = uVar14;
        uVar13 = uVar14;
      }
      if (*param_5 < uVar13) goto LAB_0060a010;
    }
    else {
      if (uVar13 < *param_5) {
        uVar13 = 0xffffffffffffffff;
        *param_7 = 0xffffffffffffffff;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)(*param_5 <= uVar14 && uVar14 - param_9 < uVar13);
      }
      if (uVar14 < uVar13) {
        *param_7 = uVar14;
        uVar13 = uVar14;
      }
      if (uVar13 < *param_5) goto LAB_0060a010;
    }
  }
  if (param_9 == 1) {
    uVar12 = *param_5;
    uVar11 = uVar13 - uVar12;
joined_r0x0060a174:
    if (param_3 != 0x21) goto LAB_0060a030;
LAB_0060a100:
    if ((long)param_10 < 2) {
      param_10 = 1;
    }
    lVar8 = param_10 * param_9;
    *param_8 = lVar8 * uVar9;
    uVar10 = *param_5 + lVar8 * uVar7;
    *param_5 = uVar10;
    *param_6 = (lVar8 - param_9) + uVar10;
    if (param_4 == (uint *)0x0) {
      return;
    }
    if (*param_4 == 0) {
      return;
    }
    uVar10 = 0;
    if (param_10 != 0) {
      uVar10 = uVar11 / param_10;
    }
    uVar12 = 0;
    if (uVar9 != 0) {
      uVar12 = uVar10 / uVar9;
    }
    uVar11 = uVar10 - uVar12 * uVar9;
  }
  else {
    if (param_9 == 0xffffffffffffffff) {
      uVar12 = *param_5;
      uVar11 = uVar12 - uVar13;
      goto joined_r0x0060a174;
    }
    uVar12 = *param_5;
    if ((long)param_9 < 2) {
      uVar11 = 0;
      if (uVar10 != 0) {
        uVar11 = (uVar12 - uVar13) / uVar10;
      }
      goto joined_r0x0060a174;
    }
    uVar11 = 0;
    if (param_9 != 0) {
      uVar11 = (uVar13 - uVar12) / param_9;
    }
    if (param_3 == 0x21) goto LAB_0060a100;
LAB_0060a030:
    if (param_3 != 0x22) {
      FUN_005d8634("assertion failure",
                   "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_sched.cpp",0x27d)
      ;
      return;
    }
    uVar10 = uVar11 + 1;
    if (uVar9 < uVar10) {
      uVar11 = 0;
      if (uVar9 != 0) {
        uVar11 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar11 * uVar9;
      if (iVar6 != 0x29) {
        if (uVar10 != 0) {
          uVar11 = uVar11 + 1;
        }
        uVar12 = uVar12 + uVar11 * param_9 * uVar7;
        *param_5 = uVar12;
        uVar12 = uVar12 + (uVar11 * param_9 - param_9);
        *param_6 = uVar12;
        if ((long)param_9 < 1) {
          if (*param_5 < uVar12) {
            uVar12 = 0;
            *param_6 = 0;
          }
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) &&
             ((*param_5 < uVar13 || (uVar13 - param_9 <= uVar12)))) {
            *param_4 = 0;
          }
          if (uVar13 <= uVar12) {
            return;
          }
        }
        else {
          if (uVar12 < *param_5) {
            uVar12 = 0xffffffffffffffff;
            *param_6 = 0xffffffffffffffff;
          }
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) &&
             ((uVar13 < *param_5 || (uVar12 <= uVar13 - param_9)))) {
            *param_4 = 0;
          }
          if (uVar12 <= uVar13) {
            return;
          }
        }
LAB_0060a010:
        *param_6 = uVar13;
        return;
      }
      uVar13 = uVar7;
      if (uVar10 <= uVar7) {
        uVar13 = uVar10;
      }
      uVar12 = uVar12 + (uVar13 + uVar11 * uVar7) * param_9;
      *param_5 = uVar12;
      uVar13 = 0;
      if (uVar10 <= uVar7) {
        uVar13 = param_9;
      }
      *param_6 = (uVar11 * param_9 - uVar13) + uVar12;
      if (param_4 == (uint *)0x0) {
        return;
      }
      if (*param_4 == 0) {
        return;
      }
      if (uVar2 == uVar5 - 1) {
        return;
      }
      goto LAB_0060a20c;
    }
    if (uVar7 < uVar10) {
      uVar12 = uVar12 + uVar7 * param_9;
      *param_5 = uVar12;
      *param_6 = uVar12;
    }
    else {
      *param_5 = *param_6 + param_9;
    }
    if (param_4 == (uint *)0x0) {
      return;
    }
    if (*param_4 == 0) {
      return;
    }
  }
  if (uVar11 == uVar7) {
    return;
  }
LAB_0060a20c:
  *param_4 = 0;
  return;
}


/* Address: 0060a270 | recovered_60a270 */

void recovered_60a270(undefined8 param_1,int param_2,uint *param_3,int *param_4,int *param_5,
                     int *param_6,uint param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  
  iVar10 = *param_4;
  iVar2 = *param_5;
  if (iRam00000000006cd190 == 0) goto code_r0x0060a318;
  if (param_7 == 0) {
    FUN_005d8cec(0x400c1,2,param_1);
LAB_0060a2f0:
    if (iVar2 <= iVar10) goto code_r0x0060a318;
  }
  else {
    if ((int)param_7 < 1) goto LAB_0060a2f0;
    if (iVar10 <= iVar2) goto code_r0x0060a318;
  }
  FUN_005d8cec(0x400fa,2,param_1);
code_r0x0060a318:
  lVar9 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
  uVar3 = *(uint *)(lVar9 + 0xd4);
  iVar8 = *(int *)(*(long *)(lVar9 + 0x40) + 0x180);
  if (param_7 == 0xffffffff) {
    uVar11 = iVar10 - iVar2;
  }
  else if (param_7 == 1) {
    uVar11 = iVar2 - iVar10;
  }
  else {
    uVar11 = 0;
    if (-param_7 != 0) {
      uVar11 = (uint)(iVar10 - iVar2) / -param_7;
    }
    uVar5 = 0;
    if (param_7 != 0) {
      uVar5 = (uint)(iVar2 - iVar10) / param_7;
    }
    if (0 < (int)param_7) {
      uVar11 = uVar5;
    }
  }
  if ((int)param_8 < 2) {
    param_8 = 1;
  }
  iVar4 = param_8 * param_7;
  *param_6 = uVar3 * iVar4;
  iVar10 = iVar10 + iVar8 * iVar4;
  *param_4 = iVar10;
  iVar10 = (iVar4 - param_7) + iVar10;
  *param_5 = iVar10;
  if (param_3 != (uint *)0x0) {
    uVar5 = 0;
    if (param_8 != 0) {
      uVar5 = uVar11 / param_8;
    }
    uVar11 = 0;
    if (uVar3 != 0) {
      uVar11 = uVar5 / uVar3;
    }
    *param_3 = (uint)(iVar8 == uVar5 - uVar11 * uVar3);
    iVar10 = *param_5;
  }
  iVar4 = *param_4;
  iVar8 = iVar2;
  if ((int)param_7 < 1) {
    iVar1 = -0x80000000;
    if (iVar10 <= iVar4) {
      iVar1 = iVar10;
    }
    if (iVar2 <= iVar1) {
      iVar8 = iVar1;
    }
    bVar7 = true;
    if (iVar10 <= iVar4) {
      bVar7 = iVar1 - iVar2 < 0;
    }
    if (bVar7 == (iVar10 <= iVar4 && SBORROW4(iVar1,iVar2))) {
      return;
    }
  }
  else {
    iVar1 = 0x7fffffff;
    if (iVar4 <= iVar10) {
      iVar1 = iVar10;
    }
    if (iVar1 <= iVar2) {
      iVar8 = iVar1;
    }
    bVar7 = iVar4 <= iVar10;
    bVar6 = false;
    if (bVar7) {
      bVar6 = iVar1 - iVar2 < 0;
    }
    if (bVar7 && iVar1 == iVar2 || bVar6 != (bVar7 && SBORROW4(iVar1,iVar2))) {
      return;
    }
  }
  *param_5 = iVar8;
  return;
}


/* Address: 0060a420 | recovered_60a420 */

void recovered_60a420(undefined8 param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,
                     int *param_6,uint param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *param_4;
  uVar2 = *param_5;
  if (iRam00000000006cd190 == 0) goto code_r0x0060a4c8;
  if (param_7 == 0) {
    FUN_005d8cec(0x400c1,2,param_1);
LAB_0060a4a0:
    if (uVar2 <= uVar7) goto code_r0x0060a4c8;
  }
  else {
    if ((int)param_7 < 1) goto LAB_0060a4a0;
    if (uVar7 <= uVar2) goto code_r0x0060a4c8;
  }
  FUN_005d8cec(0x400fa,2,param_1);
code_r0x0060a4c8:
  lVar6 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
  uVar5 = *(uint *)(lVar6 + 0xd4);
  iVar3 = *(int *)(*(long *)(lVar6 + 0x40) + 0x180);
  if (param_7 == 0xffffffff) {
    uVar8 = uVar7 - uVar2;
  }
  else if (param_7 == 1) {
    uVar8 = uVar2 - uVar7;
  }
  else {
    uVar8 = 0;
    if (-param_7 != 0) {
      uVar8 = (uVar7 - uVar2) / -param_7;
    }
    uVar1 = 0;
    if (param_7 != 0) {
      uVar1 = (uVar2 - uVar7) / param_7;
    }
    if (0 < (int)param_7) {
      uVar8 = uVar1;
    }
  }
  if ((int)param_8 < 2) {
    param_8 = 1;
  }
  iVar4 = param_8 * param_7;
  *param_6 = uVar5 * iVar4;
  uVar7 = uVar7 + iVar3 * iVar4;
  *param_4 = uVar7;
  uVar7 = (iVar4 - param_7) + uVar7;
  *param_5 = uVar7;
  if (param_3 != (uint *)0x0) {
    uVar7 = 0;
    if (param_8 != 0) {
      uVar7 = uVar8 / param_8;
    }
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = uVar7 / uVar5;
    }
    *param_3 = (uint)(iVar3 == uVar7 - uVar8 * uVar5);
    uVar7 = *param_5;
  }
  uVar8 = *param_4;
  uVar5 = uVar2;
  if ((int)param_7 < 1) {
    uVar1 = 0;
    if (uVar7 <= uVar8) {
      uVar1 = uVar7;
    }
    if (uVar2 <= uVar1) {
      uVar5 = uVar1;
    }
    if (uVar7 <= uVar8 && uVar2 <= uVar1) {
      return;
    }
  }
  else {
    uVar1 = uVar7;
    if (uVar7 < uVar8) {
      uVar1 = 0xffffffff;
    }
    if (uVar1 <= uVar2) {
      uVar5 = uVar1;
    }
    if (uVar8 <= uVar7 && uVar1 < uVar2 || uVar8 <= uVar7 && uVar1 == uVar2) {
      return;
    }
  }
  *param_5 = uVar5;
  return;
}


/* Address: 0060a5c8 | recovered_60a5c8 */

void recovered_60a5c8(undefined8 param_1,int param_2,uint *param_3,long *param_4,long *param_5,
                     long *param_6,ulong param_7,ulong param_8)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *param_4;
  lVar10 = *param_5;
  if (iRam00000000006cd190 == 0) goto code_r0x0060a670;
  if (param_7 == 0) {
    FUN_005d8cec(0x400c1,2,param_1);
LAB_0060a648:
    if (lVar10 <= lVar11) goto code_r0x0060a670;
  }
  else {
    if ((long)param_7 < 1) goto LAB_0060a648;
    if (lVar11 <= lVar10) goto code_r0x0060a670;
  }
  FUN_005d8cec(0x400fa,2,param_1);
code_r0x0060a670:
  lVar5 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
  uVar6 = (ulong)*(uint *)(lVar5 + 0xd4);
  uVar7 = (ulong)*(uint *)(*(long *)(lVar5 + 0x40) + 0x180);
  if (param_7 == 0xffffffffffffffff) {
    uVar9 = lVar11 - lVar10;
  }
  else if (param_7 == 1) {
    uVar9 = lVar10 - lVar11;
  }
  else {
    uVar9 = 0;
    if (-param_7 != 0) {
      uVar9 = (ulong)(lVar11 - lVar10) / -param_7;
    }
    uVar2 = 0;
    if (param_7 != 0) {
      uVar2 = (ulong)(lVar10 - lVar11) / param_7;
    }
    if (0 < (long)param_7) {
      uVar9 = uVar2;
    }
  }
  if ((long)param_8 < 2) {
    param_8 = 1;
  }
  lVar5 = param_8 * param_7;
  *param_6 = lVar5 * uVar6;
  lVar11 = lVar11 + lVar5 * uVar7;
  *param_4 = lVar11;
  lVar11 = lVar11 + (lVar5 - param_7);
  *param_5 = lVar11;
  if (param_3 != (uint *)0x0) {
    uVar2 = 0;
    if (param_8 != 0) {
      uVar2 = uVar9 / param_8;
    }
    uVar9 = 0;
    if (uVar6 != 0) {
      uVar9 = uVar2 / uVar6;
    }
    *param_3 = (uint)(uVar2 - uVar9 * uVar6 == uVar7);
  }
  lVar8 = *param_4;
  lVar5 = lVar10;
  if ((long)param_7 < 1) {
    lVar1 = -0x8000000000000000;
    if (lVar11 <= lVar8) {
      lVar1 = lVar11;
    }
    if (lVar10 <= lVar1) {
      lVar5 = lVar1;
    }
    bVar4 = true;
    if (lVar11 <= lVar8) {
      bVar4 = lVar1 - lVar10 < 0;
    }
    if (bVar4 == (lVar11 <= lVar8 && SBORROW8(lVar1,lVar10))) {
      return;
    }
  }
  else {
    lVar1 = 0x7fffffffffffffff;
    if (lVar8 <= lVar11) {
      lVar1 = lVar11;
    }
    if (lVar1 <= lVar10) {
      lVar5 = lVar1;
    }
    bVar4 = lVar8 <= lVar11;
    bVar3 = false;
    if (bVar4) {
      bVar3 = lVar1 - lVar10 < 0;
    }
    if (bVar4 && lVar1 == lVar10 || bVar3 != (bVar4 && SBORROW8(lVar1,lVar10))) {
      return;
    }
  }
  *param_5 = lVar5;
  return;
}


/* Address: 0060a774 | recovered_60a774 */

void recovered_60a774(undefined8 param_1,int param_2,uint *param_3,ulong *param_4,ulong *param_5,
                     long *param_6,ulong param_7,ulong param_8)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = *param_4;
  uVar6 = *param_5;
  if (iRam00000000006cd190 == 0) goto code_r0x0060a81c;
  if (param_7 == 0) {
    FUN_005d8cec(0x400c1,2,param_1);
LAB_0060a7f4:
    if (uVar6 <= uVar7) goto code_r0x0060a81c;
  }
  else {
    if ((long)param_7 < 1) goto LAB_0060a7f4;
    if (uVar7 <= uVar6) goto code_r0x0060a81c;
  }
  FUN_005d8cec(0x400fa,2,param_1);
code_r0x0060a81c:
  lVar2 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
  uVar3 = (ulong)*(uint *)(lVar2 + 0xd4);
  uVar4 = (ulong)*(uint *)(*(long *)(lVar2 + 0x40) + 0x180);
  if (param_7 == 0xffffffffffffffff) {
    uVar5 = uVar7 - uVar6;
  }
  else if (param_7 == 1) {
    uVar5 = uVar6 - uVar7;
  }
  else {
    uVar5 = 0;
    if (-param_7 != 0) {
      uVar5 = (uVar7 - uVar6) / -param_7;
    }
    uVar1 = 0;
    if (param_7 != 0) {
      uVar1 = (uVar6 - uVar7) / param_7;
    }
    if (0 < (long)param_7) {
      uVar5 = uVar1;
    }
  }
  if ((long)param_8 < 2) {
    param_8 = 1;
  }
  lVar2 = param_8 * param_7;
  *param_6 = lVar2 * uVar3;
  uVar7 = uVar7 + lVar2 * uVar4;
  *param_4 = uVar7;
  uVar7 = uVar7 + (lVar2 - param_7);
  *param_5 = uVar7;
  if (param_3 != (uint *)0x0) {
    uVar1 = 0;
    if (param_8 != 0) {
      uVar1 = uVar5 / param_8;
    }
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = uVar1 / uVar3;
    }
    *param_3 = (uint)(uVar1 - uVar5 * uVar3 == uVar4);
  }
  uVar4 = *param_4;
  uVar3 = uVar6;
  if ((long)param_7 < 1) {
    uVar5 = 0;
    if (uVar7 <= uVar4) {
      uVar5 = uVar7;
    }
    if (uVar6 <= uVar5) {
      uVar3 = uVar5;
    }
    if (uVar7 <= uVar4 && uVar6 <= uVar5) {
      return;
    }
  }
  else {
    uVar5 = uVar7;
    if (uVar7 < uVar4) {
      uVar5 = 0xffffffffffffffff;
    }
    if (uVar5 <= uVar6) {
      uVar3 = uVar5;
    }
    if (uVar4 <= uVar7 && uVar5 < uVar6 || uVar4 <= uVar7 && uVar5 == uVar6) {
      return;
    }
  }
  *param_5 = uVar3;
  return;
}


/* Address: 0060a918 | recovered_60a918 */

void recovered_60a918(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auStack_38 [24];
  
  lVar3 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
  if (lVar3 != 0) {
    uVar2 = func_0x0061f5d0(*(undefined8 *)(lVar3 + 0x18));
    if ((int)uVar2 != 0 && (int)uVar2 != 3) {
      FUN_005da344(0x40024);
      FUN_005da3f8(uVar2);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_38);
    }
    if (iRam00000000006b1298 == 1) {
<EXTERNAL>__sched_yield:
      (*(code *)PTR__sched_yield_00688b00)();
      return;
    }
    if (iRam00000000006b1298 == 2) {
      iVar1 = iRam00000000006cd084;
      if (iRam00000000006cd088 != 0) {
        iVar1 = iRam00000000006cd088;
      }
      if (iVar1 < iRam00000000006cd200) goto <EXTERNAL>__sched_yield;
    }
  }
  return;
}


/* Address: 0060aa0c | _sched_yield */

void _sched_yield(void)

{
  (*(code *)PTR__sched_yield_00688b00)();
  return;
}


/* Address: 0060aa10 | FUN_0060aa10 */

void FUN_0060aa10(uint param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined auStack_320 [32];
  undefined auStack_300 [16];
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined auStack_2b8 [24];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined auStack_258 [24];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined auStack_1f8 [24];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined auStack_198 [24];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined auStack_138 [24];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined auStack_e8 [24];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined auStack_98 [24];
  long lStack_80;
  undefined auStack_78 [64];
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_00688648;
  *(uint *)((long)param_2 + 0x24) = param_1;
  if (((((int)param_1 < 0) ||
       (lVar3 = *(long *)(lRam00000000006cd1c8 + (ulong)param_1 * 8), lVar3 == 0)) ||
      (lVar4 = *(long *)(lRam00000000006cd1c0 + (ulong)param_1 * 8), lVar4 == 0)) ||
     (lVar4 != *(long *)(lVar3 + 0x18))) {
    DataMemoryBarrier(2,3);
    uVar2 = _pthread_attr_init(auStack_78);
    if ((int)uVar2 != 0) {
      FUN_005da344(0x4001e);
      FUN_005da3f8(uVar2);
      uStack_c8 = uRam00000000006cd350;
      uStack_d0 = uRam00000000006cd348;
      uStack_c0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_98);
    }
    uVar2 = _pthread_attr_setdetachstate(auStack_78,1);
    if ((int)uVar2 != 0) {
      FUN_005da344(0x40020);
      FUN_005da3f8(uVar2);
      uStack_118 = uRam00000000006cd350;
      uStack_120 = uRam00000000006cd348;
      uStack_110 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_e8);
    }
    uVar2 = _pthread_attr_setstacksize(auStack_78,param_3 + (int)param_1 * lRam00000000006cd040 * 2)
    ;
    if ((int)uVar2 != 0) {
      FUN_005da344(0x4001d);
      FUN_005da3f8(uVar2);
      FUN_005da344(&UNK_0005000e);
      uStack_178 = uRam00000000006cd350;
      uStack_180 = uRam00000000006cd348;
      uStack_170 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_138);
    }
    uVar2 = _pthread_create(&lStack_80,auStack_78,recovered_60ae94,param_2);
    iVar1 = (int)uVar2;
    if ((iVar1 != 0) || (lStack_80 == 0)) {
      if (iVar1 == 0xc) {
        FUN_005da344(0x4001d);
        FUN_005da3f8(0xc);
        FUN_005da344(&UNK_00050010);
        uStack_238 = uRam00000000006cd350;
        uStack_240 = uRam00000000006cd348;
        uStack_230 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
        FUN_005da740(auStack_1f8);
      }
      if (iVar1 != 0x23) {
        if (iVar1 == 0x16) {
          FUN_005da344(0x4001d);
          FUN_005da3f8(0x16);
          FUN_005da344(&UNK_0005000f);
          uStack_1d8 = uRam00000000006cd350;
          uStack_1e0 = uRam00000000006cd348;
          uStack_1d0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
          FUN_005da740(auStack_198);
        }
        FUN_005da344(0x400b2);
        FUN_005da3f8(uVar2);
        uStack_2e8 = uRam00000000006cd350;
        uStack_2f0 = uRam00000000006cd348;
        uStack_2e0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
        FUN_005da740(auStack_2b8);
      }
      FUN_005da344(0x40022);
      FUN_005da3f8(0x23);
      FUN_005da344(&UNK_00050011);
      uStack_298 = uRam00000000006cd350;
      uStack_2a0 = uRam00000000006cd348;
      uStack_290 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_258);
    }
    param_2[3] = lStack_80;
    iVar1 = _pthread_attr_destroy(auStack_78);
    if (iVar1 != 0) {
      FUN_005da3f8();
      FUN_005da344(0x4001f);
      FUN_005da574(1,auStack_320);
      if (iRam00000000006b1210 == 0) {
        FUN_005eef68(auStack_300);
      }
    }
    DataMemoryBarrier(2,3);
    if (*(long *)PTR____stack_chk_guard_00688648 != lStack_38) {
LAB_0060abe0:
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
  }
  else {
    uVar2 = _pthread_self();
    param_2[3] = uVar2;
    *param_2 = auStack_78;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 1;
    FUN_005db89c(param_2);
    if (*(long *)PTR____stack_chk_guard_00688648 != lStack_38) goto LAB_0060abe0;
  }
  return;
}


/* Address: 0060ae94 | recovered_60ae94 */

void recovered_60ae94(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined auStack_e8 [24];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_60 [24];
  undefined auStack_48 [24];
  
  if ((iRam00000000006cd00c != 0) &&
     (uVar1 = _pthread_setspecific(uRam00000000006cd000,(long)*(int *)((long)param_1 + 0x24) + 1),
     (int)uVar1 != 0)) {
    FUN_005da344(0x400b2);
    FUN_005da3f8(uVar1);
    uStack_78 = uRam00000000006cd350;
    uStack_80 = uRam00000000006cd348;
    uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_48);
  }
  uVar1 = func_0x0061f6cc(0,auStack_60);
  if ((int)uVar1 != 0) {
    FUN_005da344(0x400b2);
    FUN_005da3f8(uVar1);
    uStack_c8 = uRam00000000006cd350;
    uStack_d0 = uRam00000000006cd348;
    uStack_c0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_98);
  }
  uVar1 = _pthread_setcancelstate(1,&uStack_80);
  if ((int)uVar1 == 0) {
    DataMemoryBarrier(2,3);
    *param_1 = auStack_48;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 1;
    FUN_005db89c(param_1);
    func_0x005e05c8(param_1);
    return;
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_e8);
}


/* Address: 0060b038 | recovered_60b038 */

void recovered_60b038(int param_1)

{
                    /* WARNING: Subroutine does not return */
  _pthread_exit((long)param_1);
}


/* Address: 0060b048 | FUN_0060b048 */

void FUN_0060b048(long param_1)

{
  undefined auStack_18 [8];
  
  DataMemoryBarrier(2,3);
  _pthread_join(*(undefined8 *)(param_1 + 0x18),auStack_18);
  DataMemoryBarrier(2,3);
  return;
}


/* Address: 0060b074 | FUN_0060b074 */

void FUN_0060b074(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long alStack_90 [2];
  code *pcStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_38 [24];
  
  if (iRam00000000006cd340 == 0 && param_1 != 0) {
    return;
  }
  uRam00000000006cc904 = 0;
  DataMemoryBarrier(2,3);
  if (param_1 == 0) {
    iVar2 = _sigaction(1,0,0x6cc9d0);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(2,0,0x6cc9e0);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(3,0,0x6cc9f0);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(4,0,0x6cca00);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(6,0,0x6cca20);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(8,0,0x6cca40);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(10,0,0x6cca60);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(0xb,0,0x6cca70);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(0xc,0,0x6cca80);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    iVar2 = _sigaction(0xf,0,0x6ccab0);
    if (iVar2 != 0) goto LAB_0060b5c0;
    DataMemoryBarrier(2,3);
    uVar5 = 0x6cca90;
    plVar4 = (long *)0x0;
  }
  else {
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(1,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cc9d0) {
      uRam00000000006cc904 = uRam00000000006cc904 | 1;
    }
    else {
      iVar2 = _sigaction(1,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(2,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cc9e0) {
      uRam00000000006cc904 = uRam00000000006cc904 | 2;
    }
    else {
      iVar2 = _sigaction(2,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(3,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cc9f0) {
      uRam00000000006cc904 = uRam00000000006cc904 | 4;
    }
    else {
      iVar2 = _sigaction(3,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(4,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cca00) {
      uRam00000000006cc904 = uRam00000000006cc904 | 8;
    }
    else {
      iVar2 = _sigaction(4,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(6,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cca20) {
      uRam00000000006cc904 = uRam00000000006cc904 | 0x20;
    }
    else {
      iVar2 = _sigaction(6,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(8,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cca40) {
      uRam00000000006cc904 = uRam00000000006cc904 | 0x80;
    }
    else {
      iVar2 = _sigaction(8,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(10,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cca60) {
      uRam00000000006cc904 = uRam00000000006cc904 | 0x200;
    }
    else {
      iVar2 = _sigaction(10,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(0xb,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cca70) {
      uRam00000000006cc904 = uRam00000000006cc904 | 0x400;
    }
    else {
      iVar2 = _sigaction(0xb,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(0xc,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cca80) {
      uRam00000000006cc904 = uRam00000000006cc904 | 0x800;
    }
    else {
      iVar2 = _sigaction(0xc,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(0xf,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006ccab0) {
      uRam00000000006cc904 = uRam00000000006cc904 | 0x4000;
    }
    else {
      iVar2 = _sigaction(0xf,alStack_90,0);
      if (iVar2 != 0) goto LAB_0060b5c0;
    }
    DataMemoryBarrier(2,3);
    pcStack_80 = recovered_60b63c;
    uStack_78 = 0xffffffff;
    iVar2 = _sigaction(0xd,&pcStack_80,alStack_90);
    if (iVar2 != 0) goto LAB_0060b5c0;
    if (alStack_90[0] == lRam00000000006cca90) {
      uRam00000000006cc904 = uRam00000000006cc904 | 0x1000;
      goto LAB_0060b628;
    }
    plVar4 = alStack_90;
    uVar5 = 0;
  }
  iVar2 = _sigaction(0xd,plVar4,uVar5);
  if (iVar2 == 0) {
LAB_0060b628:
    DataMemoryBarrier(2,3);
    return;
  }
LAB_0060b5c0:
  puVar3 = (undefined4 *)___error();
  uVar1 = *puVar3;
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
  uStack_68 = uRam00000000006cd350;
  uStack_70 = uRam00000000006cd348;
  uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_38);
}


/* Address: 0060b63c | recovered_60b63c */

void recovered_60b63c(uint param_1)

{
  if ((uRam00000000006cd2c0 != 0 || 0xe < param_1) && (uRam00000000006cd2c0 != 0 || param_1 != 0xf)
      || (1 << (ulong)(param_1 & 0x1f) & 0x9d5eU) == 0) {
    return;
  }
  if (iRam00000000006cd15c != 0) {
    FUN_005d86c0();
  }
  DataMemoryBarrier(2,3);
  uRam00000000006cd2c0 = param_1;
  DataMemoryBarrier(2,3);
  uRam00000000006cd2c4 = 1;
  DataMemoryBarrier(2,3);
  return;
}


/* Address: 0060b6bc | FUN_0060b6bc */

void FUN_0060b6bc(void)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  code *apcStack_b0 [2];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined auStack_68 [24];
  
  lVar7 = 0x6cc9d0;
  lVar6 = 0;
  do {
    lVar1 = lVar6 + 1;
    uVar3 = 1 << (ulong)((uint)lVar6 & 0x1f);
    if ((uRam00000000006cc904 & uVar3) != 0) {
      DataMemoryBarrier(2,3);
      iVar4 = _sigaction(lVar1,lVar7,apcStack_b0);
      if ((iVar4 != 0) ||
         (((apcStack_b0[0] != recovered_60b63c && (apcStack_b0[0] != recovered_60d658)) &&
          (iVar4 = _sigaction(lVar1,apcStack_b0,0), iVar4 != 0)))) {
        puVar5 = (undefined4 *)___error();
        uVar2 = *puVar5;
        FUN_005da344(0x400b2);
        FUN_005da3f8(uVar2);
        uStack_98 = uRam00000000006cd350;
        uStack_a0 = uRam00000000006cd348;
        uStack_90 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
        FUN_005da740(auStack_68);
      }
      uRam00000000006cc904 = uRam00000000006cc904 & (uVar3 ^ 0xffffffff);
      DataMemoryBarrier(2,3);
    }
    lVar7 = lVar7 + 0x10;
    lVar6 = lVar1;
    if (lVar1 == 0x1f) {
      return;
    }
  } while( true );
}


/* Address: 0060b7ec | recovered_60b7ec */

void recovered_60b7ec(undefined8 param_1)

{
  undefined8 uVar1;
  undefined auStack_40 [28];
  undefined auStack_24 [4];
  
  uVar1 = _pthread_setcancelstate(param_1,auStack_24);
  if ((int)uVar1 == 0) {
    return;
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_40);
}


/* Address: 0060b870 | recovered_60b870 */

void recovered_60b870(undefined8 param_1)

{
  undefined8 uVar1;
  undefined auStack_38 [24];
  
  uVar1 = _pthread_setcancelstate(0,param_1);
  if ((int)uVar1 == 0) {
    return;
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_38);
}


/* Address: 0060b8f8 | FUN_0060b8f8 */

void FUN_0060b8f8(void)

{
  undefined8 uVar1;
  undefined auStack_38 [24];
  
  if (iRam00000000006b1290 != 0) {
    uVar1 = _pthread_atfork(recovered_60b9a4,recovered_60b9d0,recovered_60b9fc);
    if ((int)uVar1 != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_38);
    }
    iRam00000000006b1290 = 0;
  }
  return;
}


/* Address: 0060b9a4 | recovered_60b9a4 */

void recovered_60b9a4(void)

{
  FUN_00602bb4(&DAT_006b12c0,0xfffffffe);
  FUN_00602bb4(&DAT_006b1300,0xfffffffe);
  return;
}


/* Address: 0060b9d0 | recovered_60b9d0 */

void recovered_60b9d0(void)

{
  FUN_00602c44(&DAT_006b12c0,0xfffffffe);
  FUN_00602c44(&DAT_006b1300,0xfffffffe);
  return;
}


/* Address: 0060b9fc | recovered_60b9fc */

void recovered_60b9fc(void)

{
  FUN_00602c44(&DAT_006b1300,0xfffffffe);
  iRam00000000006cc908 = iRam00000000006cc908 + 1;
  uRam00000000006cd018 = 0;
  uRam00000000006cd014 = 0;
  uRam00000000006cd008 = 0;
  uRam00000000006cd00c = 0;
  uRam00000000006cd010 = 0;
  uRam00000000006cd01c = 0;
  uRam00000000006cd204 = 0;
  uRam00000000006cd200 = 0;
  uRam00000000006cd208 = 0;
  uRam00000000006cd360 = 0;
  uRam00000000006cd210 = 0;
  for (; pplRam00000000006cd020 != (long **)0x0;
      pplRam00000000006cd020 = (long **)pplRam00000000006cd020[3]) {
    if (**pplRam00000000006cd020 != 0) {
      **pplRam00000000006cd020 = 0;
    }
  }
  uRam00000000006cc900 = 0;
  FUN_00602cd4(&DAT_006b12c0);
  FUN_00602cd4(&DAT_006b2100);
  FUN_00602cd4(&DAT_006b2140);
  FUN_00602cd4(&DAT_006b2c80);
  return;
}


/* Address: 0060bb18 | FUN_0060bb18 */

void FUN_0060bb18(void)

{
  undefined8 uVar1;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_38 [24];
  
  uVar1 = _pthread_mutexattr_init(0x6cc920);
  if ((int)uVar1 != 0) {
    FUN_005da344(0x400b2);
    FUN_005da3f8(uVar1);
    uStack_68 = uRam00000000006cd350;
    uStack_70 = uRam00000000006cd348;
    uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  uVar1 = _pthread_condattr_init(0x6cc930);
  if ((int)uVar1 == 0) {
    return;
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_88);
}


/* Address: 0060bc08 | FUN_0060bc08 */

void FUN_0060bc08(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_48 [24];
  
  iVar3 = *(int *)(param_1 + 0x500);
  iVar1 = iRam00000000006cc908 + 1;
  if (iVar3 != iVar1) {
    puVar2 = (undefined8 *)(param_1 + 0x500);
    if (iVar3 == -1) {
LAB_0060bc90:
      do {
      } while ((int)*puVar2 != iVar1);
    }
    else {
      do {
        if (*(int *)puVar2 != iVar3) {
          ClearExclusiveLocal();
          goto LAB_0060bc90;
        }
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar5) {
          *(int *)puVar2 = -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      uVar6 = _pthread_cond_init(param_1 + 0x480,0x6cc930);
      if ((int)uVar6 != 0) {
        FUN_005da344(0x400b2);
        FUN_005da3f8(uVar6);
        uStack_78 = uRam00000000006cd350;
        uStack_80 = uRam00000000006cd348;
        uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
        FUN_005da740(auStack_48);
      }
      uVar6 = _pthread_mutex_init(param_1 + 0x4c0,0x6cc920);
      if ((int)uVar6 != 0) {
        FUN_005da344(0x400b2);
        FUN_005da3f8(uVar6);
                    /* WARNING: Subroutine does not return */
        FUN_005da740(auStack_98);
      }
      *(int *)puVar2 = iVar1;
    }
  }
  return;
}


/* Address: 0060bd60 | FUN_0060bd60 */

void FUN_0060bd60(long param_1)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  undefined auStack_88 [24];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_38 [24];
  
  puVar1 = (undefined8 *)(param_1 + 0x500);
  if (iRam00000000006cc908 < (int)*puVar1) {
    uVar4 = _pthread_cond_destroy(param_1 + 0x480);
    if ((uVar4 & 0xffffffef) != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar4);
      uStack_68 = uRam00000000006cd350;
      uStack_70 = uRam00000000006cd348;
      uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_38);
    }
    uVar4 = _pthread_mutex_destroy(param_1 + 0x4c0);
    if ((uVar4 & 0xffffffef) != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar4);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_88);
    }
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *(int *)puVar1 = *(int *)puVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


/* Address: 0060be7c | FUN_0060be7c */

bool FUN_0060be7c(long param_1)

{
  int iVar1;
  
  iVar1 = _pthread_mutex_trylock(param_1 + 0x4c0);
  return iVar1 == 0;
}


/* Address: 0060be9c | FUN_0060be9c */

void FUN_0060be9c(long param_1)

{
  undefined8 uVar1;
  undefined auStack_38 [24];
  
  uVar1 = _pthread_mutex_lock(param_1 + 0x4c0);
  if ((int)uVar1 == 0) {
    return;
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_38);
}


/* Address: 0060bf20 | FUN_0060bf20 */

void FUN_0060bf20(long param_1)

{
  undefined8 uVar1;
  undefined auStack_38 [24];
  
  uVar1 = _pthread_mutex_unlock(param_1 + 0x4c0);
  if ((int)uVar1 == 0) {
    return;
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_38);
}


/* Address: 0060bfa4 | FUN_0060bfa4 */

void FUN_0060bfa4(int param_1,ulong **param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  undefined auStack_68 [24];
  
  lVar8 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
  FUN_0060bc08(lVar8);
  lVar1 = lVar8 + 0x4c0;
  uVar5 = _pthread_mutex_lock(lVar1);
  if ((int)uVar5 != 0) {
    FUN_005da344(0x400b2);
    FUN_005da3f8(uVar5);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  puVar7 = *param_2;
  do {
    uVar2 = *(uint *)puVar7;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar7,0x10);
    if (bVar4) {
      *(uint *)puVar7 = uVar2 | 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iRam00000000006b1240 == 0x7fffffff && iRam00000000006cd344 != 1) {
    puVar7 = *param_2;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar7,0x10);
      if (bVar4) {
        *(uint *)puVar7 = *(uint *)puVar7 & 0xfffffffe;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else if (*(uint *)((long)param_2 + 0xc) == uVar2) {
    puVar7 = *param_2;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar7,0x10);
      if (bVar4) {
        *(uint *)puVar7 = *(uint *)puVar7 & 0xfffffffe;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    *(ulong ***)(lVar8 + 0x158) = param_2;
    if ((**param_2 & 1) != 0) {
      *(undefined4 *)(lVar8 + 0x1a0) = 0;
      if (*(char *)(lVar8 + 0x19c) != '\0') {
        *(undefined *)(lVar8 + 0x19c) = 0;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x6cd240,0x10);
          if (bVar4) {
            cVar3 = ExclusiveMonitorsStatus();
            iRam00000000006cd240 = iRam00000000006cd240 + -1;
          }
        } while (cVar3 != '\0');
      }
      do {
        uVar6 = _pthread_cond_wait(lVar8 + 0x480,lVar1);
        if ((0x3c < (uint)uVar6) || ((1L << (uVar6 & 0x3f) & 0x1000000000000011U) == 0))
        goto LAB_0060c1b0;
      } while ((**param_2 & 1) != 0);
      *(undefined4 *)(lVar8 + 0x1a0) = 1;
      if (*(int *)(lVar8 + 0x60) != 0) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x6cd240,0x10);
          if (bVar4) {
            cVar3 = ExclusiveMonitorsStatus();
            iRam00000000006cd240 = iRam00000000006cd240 + 1;
          }
        } while (cVar3 != '\0');
        *(undefined *)(lVar8 + 0x19c) = 1;
      }
    }
  }
  uVar6 = _pthread_mutex_unlock(lVar1);
  if ((int)uVar6 == 0) {
    return;
  }
LAB_0060c1b0:
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar6);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_68);
}


/* Address: 0060c1f4 | FUN_0060c1f4 */

void FUN_0060c1f4(int param_1,ulong **param_2)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  undefined auStack_68 [24];
  
  lVar8 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
  FUN_0060bc08(lVar8);
  lVar1 = lVar8 + 0x4c0;
  uVar4 = _pthread_mutex_lock(lVar1);
  if ((int)uVar4 != 0) {
    FUN_005da344(0x400b2);
    FUN_005da3f8(uVar4);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  puVar7 = *param_2;
  do {
    puVar6 = (ulong *)*puVar7;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(puVar7,0x10);
    if (bVar3) {
      *puVar7 = (ulong)puVar6 | 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iRam00000000006b1240 == 0x7fffffff && iRam00000000006cd344 != 1) {
    puVar7 = *param_2;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar7,0x10);
      if (bVar3) {
        *puVar7 = *puVar7 & 0xfffffffffffffffe;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param_2[2] == puVar6) {
    puVar7 = *param_2;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar7,0x10);
      if (bVar3) {
        *puVar7 = *puVar7 & 0xfffffffffffffffe;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    *(ulong ***)(lVar8 + 0x158) = param_2;
    if ((**param_2 & 1) != 0) {
      *(undefined4 *)(lVar8 + 0x1a0) = 0;
      if (*(char *)(lVar8 + 0x19c) != '\0') {
        *(undefined *)(lVar8 + 0x19c) = 0;
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x6cd240,0x10);
          if (bVar3) {
            cVar2 = ExclusiveMonitorsStatus();
            iRam00000000006cd240 = iRam00000000006cd240 + -1;
          }
        } while (cVar2 != '\0');
      }
      do {
        uVar5 = _pthread_cond_wait(lVar8 + 0x480,lVar1);
        if ((0x3c < (uint)uVar5) || ((1L << (uVar5 & 0x3f) & 0x1000000000000011U) == 0))
        goto LAB_0060c400;
      } while ((**param_2 & 1) != 0);
      *(undefined4 *)(lVar8 + 0x1a0) = 1;
      if (*(int *)(lVar8 + 0x60) != 0) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x6cd240,0x10);
          if (bVar3) {
            cVar2 = ExclusiveMonitorsStatus();
            iRam00000000006cd240 = iRam00000000006cd240 + 1;
          }
        } while (cVar2 != '\0');
        *(undefined *)(lVar8 + 0x19c) = 1;
      }
    }
  }
  uVar5 = _pthread_mutex_unlock(lVar1);
  if ((int)uVar5 == 0) {
    return;
  }
LAB_0060c400:
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar5);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_68);
}


/* Address: 0060c444 | FUN_0060c444 */

void FUN_0060c444(int param_1,ulong **param_2)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong auStack_68 [3];
  
  lVar7 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
  FUN_0060bc08(lVar7);
  lVar1 = lVar7 + 0x4c0;
  uVar4 = _pthread_mutex_lock(lVar1);
  if ((int)uVar4 != 0) {
    FUN_005da344(0x400b2);
    FUN_005da3f8(uVar4);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_68);
  }
  puVar6 = *param_2;
  do {
    uVar5 = *puVar6;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(puVar6,0x10);
    if (bVar3) {
      *puVar6 = uVar5 | 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iRam00000000006b1240 == 0x7fffffff && iRam00000000006cd344 != 1) {
    puVar6 = *param_2;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar6,0x10);
      if (bVar3) {
        *puVar6 = *puVar6 & 0xfffffffffffffffe;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    auStack_68[0] = uVar5;
    if (param_2[2] ==
        (ulong *)(ulong)*(byte *)((long)auStack_68 + (ulong)*(uint *)((long)param_2 + 0x24))) {
      puVar6 = *param_2;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar6,0x10);
        if (bVar3) {
          *puVar6 = *puVar6 & 0xfffffffffffffffe;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      *(ulong ***)(lVar7 + 0x158) = param_2;
      if ((**param_2 & 1) != 0) {
        *(undefined4 *)(lVar7 + 0x1a0) = 0;
        if (*(char *)(lVar7 + 0x19c) != '\0') {
          *(undefined *)(lVar7 + 0x19c) = 0;
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(0x6cd240,0x10);
            if (bVar3) {
              cVar2 = ExclusiveMonitorsStatus();
              iRam00000000006cd240 = iRam00000000006cd240 + -1;
            }
          } while (cVar2 != '\0');
        }
        do {
          uVar5 = _pthread_cond_wait(lVar7 + 0x480,lVar1);
          if ((0x3c < (uint)uVar5) || ((1L << (uVar5 & 0x3f) & 0x1000000000000011U) == 0))
          goto LAB_0060c660;
        } while ((**param_2 & 1) != 0);
        *(undefined4 *)(lVar7 + 0x1a0) = 1;
        if (*(int *)(lVar7 + 0x60) != 0) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(0x6cd240,0x10);
            if (bVar3) {
              cVar2 = ExclusiveMonitorsStatus();
              iRam00000000006cd240 = iRam00000000006cd240 + 1;
            }
          } while (cVar2 != '\0');
          *(undefined *)(lVar7 + 0x19c) = 1;
        }
      }
    }
  }
  uVar5 = _pthread_mutex_unlock(lVar1);
  if ((int)uVar5 == 0) {
    return;
  }
LAB_0060c660:
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar5);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_68);
}


/* Address: 0060c6a4 | FUN_0060c6a4 */

void FUN_0060c6a4(int param_1,uint **param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  uint *puVar5;
  long lVar6;
  undefined auStack_48 [24];
  
  lVar6 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
  FUN_0060bc08(lVar6);
  uVar4 = _pthread_mutex_lock(lVar6 + 0x4c0);
  if ((int)uVar4 == 0) {
    if (((param_2 != (uint **)0x0) ||
        (param_2 = *(uint ***)(lVar6 + 0x158), param_2 != (uint **)0x0)) &&
       (*(int *)(param_2 + 1) == 0)) {
      puVar5 = *param_2;
      do {
        uVar1 = *puVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar5,0x10);
        if (bVar3) {
          *puVar5 = uVar1 & 0xfffffffe;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((uVar1 & 1) != 0) {
        *(undefined8 *)(lVar6 + 0x158) = 0;
        uVar4 = _pthread_cond_signal(lVar6 + 0x480);
        if ((int)uVar4 != 0) {
          FUN_005da344(0x400b2);
          FUN_005da3f8(uVar4);
                    /* WARNING: Subroutine does not return */
          FUN_005da740(auStack_48);
        }
      }
    }
    uVar4 = _pthread_mutex_unlock(lVar6 + 0x4c0);
    if ((int)uVar4 == 0) {
      return;
    }
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar4);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_48);
}


/* Address: 0060c808 | FUN_0060c808 */

void FUN_0060c808(int param_1,ulong **param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  undefined auStack_48 [24];
  
  lVar6 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
  FUN_0060bc08(lVar6);
  uVar3 = _pthread_mutex_lock(lVar6 + 0x4c0);
  if ((int)uVar3 == 0) {
    if (((param_2 != (ulong **)0x0) ||
        (param_2 = *(ulong ***)(lVar6 + 0x158), param_2 != (ulong **)0x0)) &&
       (*(int *)(param_2 + 1) == 1)) {
      puVar5 = *param_2;
      do {
        uVar4 = *puVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(puVar5,0x10);
        if (bVar2) {
          *puVar5 = uVar4 & 0xfffffffffffffffe;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((uVar4 & 1) != 0) {
        *(undefined8 *)(lVar6 + 0x158) = 0;
        uVar3 = _pthread_cond_signal(lVar6 + 0x480);
        if ((int)uVar3 != 0) {
          FUN_005da344(0x400b2);
          FUN_005da3f8(uVar3);
                    /* WARNING: Subroutine does not return */
          FUN_005da740(auStack_48);
        }
      }
    }
    uVar3 = _pthread_mutex_unlock(lVar6 + 0x4c0);
    if ((int)uVar3 == 0) {
      return;
    }
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar3);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_48);
}


/* Address: 0060c970 | FUN_0060c970 */

void FUN_0060c970(int param_1,ulong **param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  undefined auStack_48 [24];
  
  lVar6 = *(long *)(lRam00000000006cd1c0 + (long)param_1 * 8);
  FUN_0060bc08(lVar6);
  uVar3 = _pthread_mutex_lock(lVar6 + 0x4c0);
  if ((int)uVar3 == 0) {
    if (((param_2 != (ulong **)0x0) ||
        (param_2 = *(ulong ***)(lVar6 + 0x158), param_2 != (ulong **)0x0)) &&
       (*(int *)(param_2 + 1) == 2)) {
      puVar5 = *param_2;
      do {
        uVar4 = *puVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(puVar5,0x10);
        if (bVar2) {
          *puVar5 = uVar4 & 0xfffffffffffffffe;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((uVar4 & 1) != 0) {
        *(undefined8 *)(lVar6 + 0x158) = 0;
        uVar3 = _pthread_cond_signal(lVar6 + 0x480);
        if ((int)uVar3 != 0) {
          FUN_005da344(0x400b2);
          FUN_005da3f8(uVar3);
                    /* WARNING: Subroutine does not return */
          FUN_005da740(auStack_48);
        }
      }
    }
    uVar3 = _pthread_mutex_unlock(lVar6 + 0x4c0);
    if ((int)uVar3 == 0) {
      return;
    }
  }
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar3);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_48);
}


/* Address: 0060cad8 | FUN_0060cad8 */

void FUN_0060cad8(int param_1)

{
  undefined8 uVar1;
  undefined auStack_38 [24];
  
  if ((iRam00000000006cd00c != 0) &&
     (uVar1 = _pthread_setspecific(uRam00000000006cd000,(long)(param_1 + 1)), (int)uVar1 != 0)) {
    FUN_005da344(0x400b2);
    FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
    FUN_005da740(auStack_38);
  }
  return;
}


/* Address: 0060cb80 | FUN_0060cb80 */

int FUN_0060cb80(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam00000000006cd00c != 0) {
    iVar2 = _pthread_getspecific(uRam00000000006cd000);
    iVar1 = -2;
    if (iVar2 != 0) {
      iVar1 = iVar2 + -1;
    }
    return iVar1;
  }
  return -3;
}


/* Address: 0060cbcc | recovered_60cbcc */

double recovered_60cbcc(void)

{
  long alStack_30 [2];
  long lStack_20;
  
  _times(alStack_30);
  return (double)(unkuint9)(ulong)(lStack_20 + alStack_30[0]) / 1000000.0;
}


/* Address: 0060cc0c | recovered_60cc0c */

void recovered_60cc0c(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined auStack_d8 [24];
  undefined auStack_c0 [32];
  undefined8 uStack_a0;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  iVar2 = _getrusage(0,auStack_c0);
  if (iVar2 == 0) {
    *param_1 = uStack_a0;
    param_1[2] = uStack_78;
    param_1[1] = uStack_80;
    param_1[4] = uStack_68;
    param_1[3] = uStack_70;
    param_1[5] = uStack_60;
    param_1[7] = uStack_38;
    param_1[6] = uStack_40;
    return;
  }
  puVar3 = (undefined4 *)___error();
  uVar1 = *puVar3;
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_d8);
}


/* Address: 0060ccd4 | FUN_0060ccd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060ccd4(double *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined auStack_48 [24];
  long lStack_30;
  int iStack_28;
  
  iVar2 = _gettimeofday(&lStack_30,0);
  if (iVar2 == 0) {
    *param_1 = (((double)lStack_30 * 1000000000.0 + (double)(iStack_28 * 1000)) -
               ((double)lRam00000000006cc910 * 1000000000.0 + (double)lRam00000000006cc918)) *
               _UNK_0064eaf0;
    return;
  }
  puVar3 = (undefined4 *)___error();
  uVar1 = *puVar3;
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_48);
}


/* Address: 0060cdc0 | recovered_60cdc0 */

void recovered_60cdc0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined auStack_48 [24];
  undefined8 uStack_30;
  int iStack_28;
  
  iVar2 = _gettimeofday(&uStack_30,0);
  if (iVar2 == 0) {
    uRam00000000006cc910 = uStack_30;
    lRam00000000006cc918 = (long)iStack_28 * 1000;
    return;
  }
  puVar3 = (undefined4 *)___error();
  uVar1 = *puVar3;
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_48);
}


/* Address: 0060ce68 | recovered_60ce68 */

undefined8 recovered_60ce68(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _fopen(param_1,"rb");
  if (lVar1 != 0) {
    uVar2 = func_0x0061f8c4(lVar1,param_2,register0x00000008);
    _fclose(lVar1);
    return uVar2;
  }
  return 0;
}


/* Address: 0060cedc | FUN_0060cedc */

void FUN_0060cedc(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined auStack_228 [24];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined auStack_1d8 [24];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined auStack_188 [24];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined auStack_138 [24];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined auStack_e8 [24];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined auStack_b8 [24];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_84;
  undefined auStack_80 [24];
  undefined auStack_68 [4];
  int iStack_64;
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_00688648;
  if ((bRam00000000006cc900 & 1) == 0) {
    iStack_84 = 0xc;
    uVar2 = _mach_host_self();
    iVar1 = _host_info(uVar2,1,auStack_68,&iStack_84);
    if ((iVar1 == 0) && (iStack_84 == 0xc)) {
      if (iStack_64 < 1) {
        iStack_64 = 2;
      }
    }
    else {
      FUN_005da344(0x40077);
      uStack_98 = uRam00000000006cd350;
      uStack_a0 = uRam00000000006cd348;
      uStack_90 = uRam00000000006cd358;
      FUN_005da574(1,auStack_80);
      FUN_005da344(0x40078);
      uStack_c8 = uRam00000000006cd350;
      uStack_d0 = uRam00000000006cd348;
      uStack_c0 = uRam00000000006cd358;
      FUN_005da574(0,auStack_b8);
      iStack_64 = 2;
    }
    iRam00000000006cd084 = iStack_64;
    iVar1 = _getrlimit(3,&uStack_a0);
    if (iVar1 == 0) {
      uRam00000000006b1180 = uStack_a0;
      FUN_005e2f00();
    }
    lVar3 = _sysconf(0x60);
    if (lVar3 != 0) {
      iVar1 = _sysconf(0x5e);
      iRam00000000006b1220 = 0x7fffffff;
      if (1 < iVar1) {
        iRam00000000006b1220 = iVar1;
      }
      uVar4 = _sysconf(0x5d);
      uRam00000000006b1218 = 0x4000;
      if (1 < uVar4) {
        uRam00000000006b1218 = uVar4;
      }
    }
    uRam00000000006b1248 = 0x7fffffff;
    uVar2 = _pthread_key_create(0x6cd000,&LAB_005e06d8);
    if ((int)uVar2 != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar2);
      uStack_118 = uRam00000000006cd350;
      uStack_120 = uRam00000000006cd348;
      uStack_110 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_e8);
    }
    uVar2 = _pthread_mutexattr_init(auStack_68);
    if ((int)uVar2 != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar2);
      uStack_168 = uRam00000000006cd350;
      uStack_170 = uRam00000000006cd348;
      uStack_160 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_138);
    }
    uVar2 = _pthread_mutex_init(0x6cc940,auStack_68);
    if ((int)uVar2 != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar2);
      uStack_1b8 = uRam00000000006cd350;
      uStack_1c0 = uRam00000000006cd348;
      uStack_1b0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_188);
    }
    uVar2 = _pthread_condattr_init(auStack_80);
    if ((int)uVar2 != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar2);
      uStack_208 = uRam00000000006cd350;
      uStack_210 = uRam00000000006cd348;
      uStack_200 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_1d8);
    }
    uVar2 = _pthread_cond_init(0x6cc980,auStack_80);
    if ((int)uVar2 != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar2);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_228);
    }
    bRam00000000006cc900 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_00688648 != lStack_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 0060d294 | FUN_0060d294 */

void FUN_0060d294(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined auStack_e8 [24];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined auStack_98 [24];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined auStack_48 [24];
  
  if (cRam00000000006cc900 == '\x01') {
    uVar1 = _pthread_key_delete(uRam00000000006cd000);
    if ((int)uVar1 != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar1);
      uStack_78 = uRam00000000006cd350;
      uStack_80 = uRam00000000006cd348;
      uStack_70 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_48);
    }
    uVar2 = _pthread_mutex_destroy(0x6cc940);
    if ((uVar2 & 0xffffffef) != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar2);
      uStack_c8 = uRam00000000006cd350;
      uStack_d0 = uRam00000000006cd348;
      uStack_c0 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_98);
    }
    uVar2 = _pthread_cond_destroy(0x6cc980);
    if ((uVar2 & 0xffffffef) != 0) {
      FUN_005da344(0x400b2);
      FUN_005da3f8(uVar2);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_e8);
    }
    cRam00000000006cc900 = '\0';
  }
  return;
}


/* Address: 0060d414 | recovered_60d414 */

void recovered_60d414(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0061f764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sleep_00688b28)((param_1 + 500) / 1000);
  return;
}


/* Address: 0060d434 | recovered_60d434 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_60d434(double *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined auStack_48 [24];
  long lStack_30;
  int iStack_28;
  
  iVar2 = _gettimeofday(&lStack_30,0);
  if (iVar2 == 0) {
    *param_1 = (double)(long)iStack_28 * _UNK_00641a78 + (double)lStack_30;
    return;
  }
  puVar3 = (undefined4 *)___error();
  uVar1 = *puVar3;
  FUN_005da344(0x400b2);
  FUN_005da3f8(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_005da740(auStack_48);
}


/* Address: 0060d4ec | FUN_0060d4ec */

void FUN_0060d4ec(undefined8 *param_1)

{
  *param_1 = 0x3eb0c6f7a0b5ed8d;
  return;
}


/* Address: 0060d504 | FUN_0060d504 */

long FUN_0060d504(void)

{
  long lStack_20;
  int iStack_18;
  
  _gettimeofday(&lStack_20,0);
  return lStack_20 * 1000000000 + (long)iStack_18 * 1000;
}


/* Address: 0060d544 | FUN_0060d544 */

bool FUN_0060d544(undefined8 param_1)

{
  int iVar1;
  undefined auStack_20 [12];
  undefined auStack_14 [4];
  
  iVar1 = _vm_read_overwrite(*(undefined4 *)PTR__mach_task_self__006888c8,param_1,1,auStack_14,
                             auStack_20);
  return iVar1 == 0;
}


/* Address: 0060d584 | FUN_0060d584 */

void FUN_0060d584(void)

{
  bool bVar1;
  int iVar2;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  long lStack_18;
  
  lStack_18 = *(long *)PTR____stack_chk_guard_00688648;
  iVar2 = _getloadavg(&dStack_30,3);
  bVar1 = true;
  if (dRam00000000006b1250 < 180.0) {
    bVar1 = iVar2 + -1 < 0;
  }
  if (bVar1 != (dRam00000000006b1250 < 180.0 && SBORROW4(iVar2,1))) {
    bVar1 = true;
    if (180.0 <= dRam00000000006b1250 && dRam00000000006b1250 < 600.0) {
      bVar1 = iVar2 + -2 < 0;
    }
    dStack_30 = dStack_28;
    if ((bVar1 != ((180.0 <= dRam00000000006b1250 && dRam00000000006b1250 < 600.0) &&
                  SBORROW4(iVar2,2))) &&
       (dStack_30 = dStack_20, dRam00000000006b1250 < 600.0 || iVar2 != 3)) {
      iVar2 = -1;
      goto LAB_0060d630;
    }
  }
  iVar2 = (int)dStack_30;
LAB_0060d630:
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2);
}


/* Address: 0060d658 | recovered_60d658 */

void recovered_60d658(void)

{
  return;
}


/* Address: 0060d65c | recovered_60d65c */

bool recovered_60d65c(undefined8 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  bool bVar6;
  
  if (iRam00000000006cd0e0 != 0) {
    lVar5 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
    if (param_3 - 1U < 3) {
      piVar1 = (int *)(*(long *)(lVar5 + 0x40) + 0x2c8);
      do {
        if (*piVar1 != 0) {
          ClearExclusiveLocal();
          return *piVar1 == param_3;
        }
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = param_3;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      return true;
    }
    if (param_3 == 4) {
      lVar5 = *(long *)(*(long *)(lVar5 + 0x178) + 0x88);
      if (lVar5 != 0) {
        piVar1 = (int *)(lVar5 + 4);
        do {
          iVar2 = *piVar1;
          if (iVar2 != 0) {
            bVar6 = false;
            ClearExclusiveLocal();
            goto LAB_0060d754;
          }
          cVar3 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = 4;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        bVar6 = true;
LAB_0060d754:
        return bVar6 || iVar2 == 4;
      }
      uVar4 = 0x6e;
    }
    else {
      uVar4 = 0x73;
    }
    FUN_005d8634("assertion failure",
                 "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_cancel.cpp",uVar4);
  }
  return false;
}


/* Address: 0060d770 | recovered_60d770 */

bool recovered_60d770(undefined8 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (iRam00000000006cd0e0 != 0) {
    lVar3 = *(long *)(lRam00000000006cd1c0 + (long)param_2 * 8);
    if (param_3 - 1U < 3) {
      puVar1 = (undefined8 *)(*(long *)(lVar3 + 0x40) + 0x2c8);
      if ((int)*puVar1 == 0) {
        return false;
      }
      if ((int)*puVar1 == param_3) {
        return true;
      }
      uVar2 = 0xb6;
    }
    else {
      if (param_3 == 4) {
        lVar3 = *(long *)(*(long *)(lVar3 + 0x178) + 0x88);
        if (lVar3 == 0) {
          return false;
        }
        return (int)*(undefined8 *)(lVar3 + 4) != 0;
      }
      uVar2 = 0xde;
    }
    FUN_005d8634("assertion failure",
                 "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_cancel.cpp",uVar2);
  }
  return false;
}


/* Address: 0060d834 | recovered_60d834 */

undefined4 recovered_60d834(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(*(long *)(lRam00000000006cd1c0 + (long)(int)param_2 * 8) + 0x40);
  FUN_005d5ff4();
  if (iRam00000000006cd0e0 != 0) {
    switch(*(undefined4 *)(lVar2 + 0x2c8)) {
    case 0:
      return *(undefined4 *)(lVar2 + 0x2c8);
    case 1:
      FUN_005d5ff4(param_1,param_2);
      *(undefined4 *)(lVar2 + 0x2c8) = 0;
      return 1;
    case 2:
    case 3:
      FUN_005d5ff4(param_1,param_2);
      *(undefined4 *)(lVar2 + 0x2c8) = 0;
      FUN_005d5ff4(param_1,param_2);
      return 1;
    case 4:
      uVar1 = 0x118;
      break;
    default:
      uVar1 = 0x11e;
    }
    FUN_005d8634("assertion failure",
                 "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_cancel.cpp",uVar1);
  }
  return 0;
}


/* Address: 0060d938 | recovered_60d938 */

bool recovered_60d938(int param_1)

{
  int iVar1;
  long lVar2;
  
  if (iRam00000000006cd0e0 != 0) {
    iVar1 = FUN_005dabfc();
    lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
    if (param_1 - 1U < 3) {
      return (int)*(undefined8 *)(*(long *)(lVar2 + 0x40) + 0x2c8) == param_1;
    }
    if ((param_1 == 4) && (lVar2 = *(long *)(*(long *)(lVar2 + 0x178) + 0x88), lVar2 != 0)) {
      return (int)*(undefined8 *)(lVar2 + 4) != 0;
    }
  }
  return false;
}


/* Address: 0060d9d8 | recovered_60d9d8 */

void recovered_60d9d8(int param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar3 = (ulong)param_1;
  if (iRam00000000006cd008 == 0) {
    FUN_00602bb4(&DAT_006b12c0,0xfffffffe);
    if (iRam00000000006cd008 == 0) {
      FUN_005dacac();
    }
    FUN_00602c44(&DAT_006b12c0,0xfffffffe);
  }
  uVar1 = (uVar3 & 0xfffffffffffff000) + 0x1000;
  uVar2 = uVar3 & 0xfffffffffffff000;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  if ((uVar3 & 0xfff) != 0) {
    uVar3 = uVar2;
  }
  FUN_00602bb4(&DAT_006b12c0,0xfffffffe);
  if (iRam00000000006cd018 == 0) {
    uVar1 = uVar3;
    if (0x7ffffffffffffffe < uVar3) {
      uVar1 = 0x7fffffffffffffff;
    }
    uRam00000000006b1180 = uRam00000000006b1218;
    if (uRam00000000006b1218 <= uVar3) {
      uRam00000000006b1180 = uVar1;
    }
    uRam00000000006cd184 = 1;
    FUN_00602c44(&DAT_006b12c0,0xfffffffe);
    return;
  }
  FUN_00602c44(&DAT_006b12c0,0xfffffffe);
  return;
}


/* Address: 0060d9e0 | recovered_60d9e0 */

void recovered_60d9e0(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  if (iRam00000000006cd008 == 0) {
    FUN_00602bb4(&DAT_006b12c0,0xfffffffe);
    if (iRam00000000006cd008 == 0) {
      FUN_005dacac();
    }
    FUN_00602c44(&DAT_006b12c0,0xfffffffe);
  }
  uVar1 = (param_1 & 0xfffffffffffff000) + 0x1000;
  uVar2 = param_1 & 0xfffffffffffff000;
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  if ((param_1 & 0xfff) != 0) {
    param_1 = uVar2;
  }
  FUN_00602bb4(&DAT_006b12c0,0xfffffffe);
  if (iRam00000000006cd018 == 0) {
    uVar1 = param_1;
    if (0x7ffffffffffffffe < param_1) {
      uVar1 = 0x7fffffffffffffff;
    }
    uRam00000000006b1180 = uRam00000000006b1218;
    if (uRam00000000006b1218 <= param_1) {
      uRam00000000006b1180 = uVar1;
    }
    uRam00000000006cd184 = 1;
    FUN_00602c44(&DAT_006b12c0,0xfffffffe);
    return;
  }
  FUN_00602c44(&DAT_006b12c0,0xfffffffe);
  return;
}


/* Address: 0060d9e4 | recovered_60d9e4 */

undefined4 recovered_60d9e4(void)

{
  if (iRam00000000006cd008 != 0) {
    return uRam00000000006b1180;
  }
  FUN_005e0e64();
  return uRam00000000006b1180;
}


/* Address: 0060da28 | recovered_60da28 */

undefined8 recovered_60da28(void)

{
  if (iRam00000000006cd008 != 0) {
    return uRam00000000006b1180;
  }
  FUN_005e0e64();
  return uRam00000000006b1180;
}


/* Address: 0060da6c | FUN_0060da6c */

void FUN_0060da6c(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_005dabfc();
  lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  FUN_005e2670(param_1,lVar2,*(undefined4 *)(lVar2 + 0x20));
  return;
}


/* Address: 0060daa4 | FUN_0060daa4 */

undefined4 FUN_0060daa4(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  iVar1 = FUN_005dabfc();
  lVar4 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  lVar3 = (long)*(int *)(lVar4 + 0x20);
  uVar2 = 0x7fffffff;
  if (iRam00000000006b1240 != 0x7fffffff) {
    lVar4 = *(long *)(*(long *)(lVar4 + 0x40) + 0x240);
    if ((iRam00000000006cd0b8 != 0) &&
       (*(char *)(*(long *)(*(long *)(lVar4 + lVar3 * 8) + 0x178) + 0x45) == '\0')) {
      return 0;
    }
    uVar2 = *(undefined4 *)(*(long *)(*(long *)(lVar4 + lVar3 * 8) + 0x178) + 0x48);
  }
  return uVar2;
}


/* Address: 0060db24 | recovered_60db24 */

/* WARNING: Removing unreachable block (ram,0x005e1950) */
/* WARNING: Removing unreachable block (ram,0x005e1a6c) */
/* WARNING: Removing unreachable block (ram,0x005e1910) */
/* WARNING: Removing unreachable block (ram,0x005e1930) */
/* WARNING: Removing unreachable block (ram,0x005e1a08) */
/* WARNING: Removing unreachable block (ram,0x005e1a20) */
/* WARNING: Removing unreachable block (ram,0x005e1a34) */
/* WARNING: Removing unreachable block (ram,0x005e1a50) */
/* WARNING: Removing unreachable block (ram,0x005e1a54) */
/* WARNING: Removing unreachable block (ram,0x005e1a58) */

void recovered_60db24(void)

{
  int iVar1;
  long lVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [8];
  
  iVar1 = FUN_005dabfc();
  lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  if ((int)*(undefined8 *)(*(long *)(lVar2 + 0x48) + 4) == 0) {
    *(undefined4 *)(lVar2 + 0xc0) = 0;
    *(undefined4 *)(*(long *)(lVar2 + 0x178) + 0x4c) = 1;
    uRam00000000006cd0b4 = 1;
    FUN_005da344(0x40001);
    uStack_38 = uRam00000000006cd350;
    uStack_30 = uRam00000000006cd358;
    FUN_005da574(0,auStack_28);
    return;
  }
  FUN_005da344(0x40063);
  FUN_005da574(1,&uStack_38);
  return;
}


/* Address: 0060db2c | recovered_60db2c */

/* WARNING: Removing unreachable block (ram,0x005e18fc) */
/* WARNING: Removing unreachable block (ram,0x005e1950) */
/* WARNING: Removing unreachable block (ram,0x005e19c0) */
/* WARNING: Removing unreachable block (ram,0x005e1904) */
/* WARNING: Removing unreachable block (ram,0x005e1a08) */
/* WARNING: Removing unreachable block (ram,0x005e1a20) */
/* WARNING: Removing unreachable block (ram,0x005e19b8) */

void recovered_60db2c(void)

{
  int iVar1;
  long lVar2;
  undefined auStack_38 [24];
  
  iVar1 = FUN_005dabfc();
  lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  if ((int)*(undefined8 *)(*(long *)(lVar2 + 0x48) + 4) != 0) {
    FUN_005da344(0x40063);
    FUN_005da574(1,auStack_38);
    return;
  }
  *(undefined4 *)(lVar2 + 0xc0) = 0;
  iVar1 = iRam00000000006cd0a0;
  if (iRam00000000006cd09c != 0) {
    iVar1 = iRam00000000006cd09c;
  }
  *(int *)(*(long *)(lVar2 + 0x178) + 0x4c) = iVar1;
  uRam00000000006cd0b4 = 2;
  if (iRam00000000006b1298 == 1 && iRam00000000006cd194 == 0) {
    iRam00000000006b1298 = 2;
    return;
  }
  return;
}


/* Address: 0060db34 | recovered_60db34 */

/* WARNING: Removing unreachable block (ram,0x005e19b0) */
/* WARNING: Removing unreachable block (ram,0x005e19b8) */
/* WARNING: Removing unreachable block (ram,0x005e1a6c) */
/* WARNING: Removing unreachable block (ram,0x005e19c0) */
/* WARNING: Removing unreachable block (ram,0x005e18f4) */
/* WARNING: Removing unreachable block (ram,0x005e18fc) */
/* WARNING: Removing unreachable block (ram,0x005e1950) */
/* WARNING: Removing unreachable block (ram,0x005e1904) */
/* WARNING: Removing unreachable block (ram,0x005e1a34) */
/* WARNING: Removing unreachable block (ram,0x005e1a50) */
/* WARNING: Removing unreachable block (ram,0x005e1a54) */
/* WARNING: Removing unreachable block (ram,0x005e1a58) */

void recovered_60db34(void)

{
  int iVar1;
  long lVar2;
  undefined auStack_38 [24];
  
  iVar1 = FUN_005dabfc();
  lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  if ((int)*(undefined8 *)(*(long *)(lVar2 + 0x48) + 4) != 0) {
    FUN_005da344(0x40063);
    FUN_005da574(1,auStack_38);
    return;
  }
  *(undefined4 *)(lVar2 + 0xc0) = 0;
  iVar1 = iRam00000000006cd0a0;
  if (iRam00000000006cd09c != 0) {
    iVar1 = iRam00000000006cd09c;
  }
  *(int *)(*(long *)(lVar2 + 0x178) + 0x4c) = iVar1;
  uRam00000000006cd0b4 = 3;
  if (iRam00000000006b1240 != 0x7fffffff) {
    return;
  }
  iRam00000000006b1240 = 200;
  return;
}


/* Address: 0060db3c | recovered_60db3c */

void recovered_60db3c(int param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [8];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined auStack_28 [8];
  
  iVar1 = FUN_005dabfc();
  lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  if ((int)*(undefined8 *)(*(long *)(lVar2 + 0x48) + 4) != 0) {
    FUN_005da344(0x40063);
    uStack_48 = uRam00000000006cd350;
    uStack_50 = uRam00000000006cd348;
    uStack_40 = uRam00000000006cd358;
    FUN_005da574(1,&uStack_38);
    return;
  }
  if ((param_1 == 3) || (param_1 == 2)) {
    *(undefined4 *)(lVar2 + 0xc0) = 0;
    iVar1 = iRam00000000006cd0a0;
    if (iRam00000000006cd09c != 0) {
      iVar1 = iRam00000000006cd09c;
    }
  }
  else {
    if (param_1 != 1) {
      FUN_005da344(0x4008c);
                    /* WARNING: Subroutine does not return */
      FUN_005da740(&uStack_68);
    }
    *(undefined4 *)(lVar2 + 0xc0) = 0;
    iVar1 = 1;
  }
  *(int *)(*(long *)(lVar2 + 0x178) + 0x4c) = iVar1;
  iRam00000000006cd0b4 = param_1;
  if (param_1 == 3) {
    if (iRam00000000006b1240 == 0x7fffffff) {
      iRam00000000006b1240 = 200;
      return;
    }
  }
  else if (param_1 == 2) {
    if (iRam00000000006b1298 == 1 && iRam00000000006cd194 == 0) {
      iRam00000000006b1298 = 2;
      return;
    }
  }
  else {
    if (param_1 != 1) {
      FUN_005da344(0x4008c);
      uStack_68 = uRam00000000006cd350;
      uStack_60 = uRam00000000006cd358;
                    /* WARNING: Subroutine does not return */
      FUN_005da740(auStack_58);
    }
    FUN_005da344(0x40001);
    uStack_38 = uRam00000000006cd350;
    uStack_40 = uRam00000000006cd348;
    uStack_30 = uRam00000000006cd358;
    FUN_005da574(0,auStack_28);
  }
  return;
}


/* Address: 0060db40 | recovered_60db40 */

undefined4 recovered_60db40(void)

{
  if (iRam00000000006cd008 != 0) {
    return uRam00000000006cd0b4;
  }
  FUN_005e0e64();
  return uRam00000000006cd0b4;
}


/* Address: 0060db84 | recovered_60db84 */

void recovered_60db84(int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if (iRam00000000006cd008 == 0) {
    bVar1 = param_1 + -1 < 0;
  }
  if (bVar1 == (iRam00000000006cd008 == 0 && SBORROW4(param_1,1))) {
    iRam00000000006b1224 = param_1;
  }
  return;
}


/* Address: 0060dbac | recovered_60dbac */

undefined8 recovered_60dbac(void)

{
  return 0xffffffff;
}


/* Address: 0060dbb4 | recovered_60dbb4 */

undefined8 recovered_60dbb4(void)

{
  return 0xffffffff;
}


/* Address: 0060dbbc | recovered_60dbbc */

undefined8 recovered_60dbbc(void)

{
  return 0;
}


/* Address: 0060dbc4 | recovered_60dbc4 */

void recovered_60dbc4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* Address: 0060dbcc | recovered_60dbcc */

void recovered_60dbcc(void)

{
  return;
}


/* Address: 0060dbd0 | recovered_60dbd0 */

undefined8 recovered_60dbd0(void)

{
  return 0xffffffff;
}


/* Address: 0060dbd8 | recovered_60dbd8 */

undefined8 recovered_60dbd8(void)

{
  return 0xffffffff;
}


/* Address: 0060dbe0 | recovered_60dbe0 */

undefined8 recovered_60dbe0(void)

{
  return 0xffffffff;
}


/* Address: 0060dbe8 | FUN_0060dbe8 */

void FUN_0060dbe8(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005def2c(param_1,uVar1);
  return;
}


/* Address: 0060dc10 | recovered_60dc10 */

undefined4 recovered_60dc10(void)

{
  int iVar1;
  
  iVar1 = FUN_005dabfc(0);
  return *(undefined4 *)
          (*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x40) + 0x1cc);
}


/* Address: 0060dc18 | recovered_60dc18 */

undefined4 recovered_60dc18(void)

{
  int iVar1;
  
  if (iRam00000000006cd014 == 0) {
    FUN_005e0ed8();
  }
  iVar1 = FUN_005dabfc();
  return *(undefined4 *)
          (*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x178) + 0x4c);
}


/* Address: 0060dc58 | recovered_60dc58 */

undefined8 recovered_60dc58(void)

{
  return 0xfffffffe;
}


/* Address: 0060dc60 | recovered_60dc60 */

void recovered_60dc60(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005cffa8(uVar1,param_1,param_2,param_3);
  return;
}


/* Address: 0060dc9c | recovered_60dc9c */

void recovered_60dc9c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d0284(uVar1,param_1);
  return;
}


/* Address: 0060dcc0 | recovered_60dcc0 */

void recovered_60dcc0(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d02b4(uVar1,param_1);
  return;
}


/* Address: 0060dce4 | recovered_60dce4 */

void recovered_60dce4(void)

{
  FUN_005dabfc();
  FUN_005d02ec();
  return;
}


/* Address: 0060dcf8 | recovered_60dcf8 */

void recovered_60dcf8(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if (iRam00000000006cd008 == 0) {
    FUN_005e0e64();
  }
  iVar1 = FUN_005da9bc();
  uVar5 = *(undefined8 *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  uVar2 = thunk_FUN_005cf364(uVar5,param_2 + 1);
  lVar3 = _strncpy(uVar2,param_1,param_2);
  *(undefined *)(lVar3 + param_2) = 0;
  lVar3 = lRam00000000006cd100;
  uVar4 = _strlen();
  if (0x1ff < uVar4) {
    _strncpy(lVar3,uVar2,0x1ff);
    *(undefined *)(lVar3 + 0x1ff) = 0;
    FUN_005cff10(uVar5,uVar2);
    return;
  }
  _strncpy(lVar3,uVar2,uVar4);
  FUN_005cff10(uVar5,uVar2);
  return;
}


/* Address: 0060ddc4 | recovered_60ddc4 */

ulong recovered_60ddc4(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (iRam00000000006cd008 == 0) {
    FUN_005e0e64();
  }
  lVar2 = lRam00000000006cd100;
  uVar3 = _strlen(lRam00000000006cd100);
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar4 = param_2 - 1;
    uVar1 = uVar3;
    if (param_2 <= uVar3) {
      uVar1 = uVar4;
    }
    _strncpy(param_1,lVar2,uVar1);
    if (param_2 <= uVar3) {
      *(undefined *)(param_1 + uVar4) = *(undefined *)(lVar2 + uVar4);
      return uVar3;
    }
    _memset(param_1 + uVar3,0x20,param_2 - uVar3);
  }
  return uVar3;
}


/* Address: 0060de7c | recovered_60de7c */

void recovered_60de7c(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (iRam00000000006cd014 == 0) {
    FUN_005e0ed8();
  }
  uVar2 = FUN_005da9bc();
  iVar1 = FUN_005da9bc();
  uVar5 = *(undefined8 *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  uVar3 = thunk_FUN_005cf364(uVar5,param_2 + 1);
  lVar4 = _strncpy(uVar3,param_1,param_2);
  *(undefined *)(lVar4 + param_2) = 0;
  FUN_005dd000(uVar2,uVar3);
  FUN_005cff10(uVar5,uVar3);
  return;
}


/* Address: 0060df10 | recovered_60df10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 recovered_60df10(long param_1,undefined8 param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined *puStack_278;
  undefined8 uStack_270;
  undefined auStack_268 [512];
  long lStack_68;
  
  lStack_68 = *(long *)PTR____stack_chk_guard_00688648;
  if (iRam00000000006cd014 == 0) {
    FUN_005e0ed8();
  }
  uVar4 = FUN_005da9bc();
  puStack_278 = auStack_268;
  uStack_270 = _UNK_0064e6a8;
  auStack_268[0] = 0;
  iVar3 = FUN_005da9bc();
  uVar7 = *(undefined8 *)(lRam00000000006cd1c0 + (long)iVar3 * 8);
  uVar5 = thunk_FUN_005cf364(uVar7,param_4 + 1);
  lVar6 = _strncpy(uVar5,param_2,param_4);
  *(undefined *)(lVar6 + param_4) = 0;
  uVar4 = FUN_005e1d6c(uVar4,uVar5,&puStack_278);
  puVar2 = puStack_278;
  if ((param_1 != 0) && (param_3 != 0)) {
    uVar9 = (ulong)uStack_270._4_4_;
    uVar8 = param_3 - 1;
    uVar1 = uVar9;
    if (param_3 <= uVar9) {
      uVar1 = uVar8;
    }
    _strncpy(param_1,puStack_278,uVar1);
    if (uVar9 < param_3) {
      _memset(param_1 + uVar9,0x20,param_3 - uVar9);
    }
    else {
      *(undefined *)(param_1 + uVar8) = puVar2[uVar8];
    }
  }
  FUN_005eeac0(&puStack_278);
  FUN_005cff10(uVar7,uVar5);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_68) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0060e070 | FUN_0060e070 */

undefined4 FUN_0060e070(void)

{
  int iVar1;
  
  iVar1 = FUN_005dabfc();
  return *(undefined4 *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x20);
}


/* Address: 0060e098 | recovered_60e098 */

undefined4 recovered_60e098(void)

{
  if (iRam00000000006cd008 != 0) {
    return uRam00000000006cd200;
  }
  FUN_005e0e64();
  return uRam00000000006cd200;
}


/* Address: 0060e0dc | recovered_60e0dc */

undefined4 recovered_60e0dc(void)

{
  if (iRam00000000006cd014 != 0) {
    return uRam00000000006cd088;
  }
  FUN_005e0ed8();
  return uRam00000000006cd088;
}


/* Address: 0060e120 | recovered_60e120 */

void recovered_60e120(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined auStack_38 [24];
  
  FUN_005da344(0x4010e);
  FUN_005da574(0,auStack_38);
  iVar2 = FUN_005dabfc();
  lVar3 = *(long *)(lRam00000000006cd1c0 + (long)iVar2 * 8);
  FUN_005dee98(lVar3);
  lVar3 = *(long *)(lVar3 + 0x178);
  iVar1 = *(int *)(lVar3 + 0x54);
  iVar2 = 0x7fffffff;
  if (iVar1 != 1) {
    iVar2 = iVar1;
  }
  if (param_1 == 0) {
    iVar2 = 1;
  }
  *(int *)(lVar3 + 0x54) = iVar2;
  return;
}


/* Address: 0060e1d0 | recovered_60e1d0 */

bool recovered_60e1d0(void)

{
  int iVar1;
  undefined auStack_28 [24];
  
  FUN_005da344(0x4010e);
  FUN_005da574(0,auStack_28);
  iVar1 = FUN_005dabfc();
  return 1 < *(int *)(*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x178) + 0x54);
}


/* Address: 0060e25c | recovered_60e25c */

void recovered_60e25c(int param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_005dabfc();
  lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  FUN_005dee98(lVar2);
  *(bool *)(*(long *)(lVar2 + 0x178) + 0x44) = param_1 != 0;
  return;
}


/* Address: 0060e2a4 | recovered_60e2a4 */

bool recovered_60e2a4(void)

{
  int iVar1;
  
  iVar1 = FUN_005dabfc();
  return *(char *)(*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x178) + 0x44) !=
         '\0';
}


/* Address: 0060e2d8 | recovered_60e2d8 */

bool recovered_60e2d8(void)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_005dabfc();
  lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
  if (*(long *)(lVar2 + 0x78) != 0) {
    return *(int *)(*(long *)(lVar2 + 0x40) + 0x29c) != 0;
  }
  return *(int *)(*(long *)(lVar2 + 0x48) + 4) != 0;
}


/* Address: 0060e338 | recovered_60e338 */

void recovered_60e338(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005df450(uVar1,param_1,param_2);
  return;
}


/* Address: 0060e364 | recovered_60e364 */

void recovered_60e364(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005df5f8(uVar1,param_1,param_2);
  return;
}


/* Address: 0060e390 | recovered_60e390 */

void recovered_60e390(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005df338(uVar1,param_1);
  return;
}


/* Address: 0060e3b4 | recovered_60e3b4 */

void recovered_60e3b4(void)

{
  FUN_005dabfc();
  FUN_005df434();
  return;
}


/* Address: 0060e3c8 | recovered_60e3c8 */

undefined4 recovered_60e3c8(void)

{
  int iVar1;
  
  iVar1 = FUN_005dabfc();
  return *(undefined4 *)
          (*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x40) + 0x29c);
}


/* Address: 0060e3f4 | recovered_60e3f4 */

undefined4 recovered_60e3f4(void)

{
  int iVar1;
  
  iVar1 = FUN_005dabfc();
  return *(undefined4 *)
          (*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x40) + 0x250);
}


/* Address: 0060e420 | recovered_60e420 */

void recovered_60e420(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005df728(uVar1,param_1);
  return;
}


/* Address: 0060e444 | recovered_60e444 */

void recovered_60e444(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005df830(uVar1,param_1);
  return;
}


/* Address: 0060e468 | recovered_60e468 */

undefined4 recovered_60e468(void)

{
  int iVar1;
  
  if (iRam00000000006cd008 == 0) {
    FUN_005e0e64();
  }
  iVar1 = FUN_005dabfc();
  return *(undefined4 *)
          (*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x178) + 0x50);
}


/* Address: 0060e4a8 | recovered_60e4a8 */

uint recovered_60e4a8(void)

{
  int iVar1;
  
  if (iRam00000000006cd018 != 0) {
    iVar1 = FUN_005dabfc();
    return *(uint *)(*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x178) + 4) >> 1
           & 1;
  }
  return 0;
}


/* Address: 0060e4f4 | recovered_60e4f4 */

undefined4 recovered_60e4f4(void)

{
  int iVar1;
  
  iVar1 = FUN_005dabfc();
  return *(undefined4 *)
          (*(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8) + 0x178) + 0x60);
}


/* Address: 0060e520 | recovered_60e520 */

undefined8 recovered_60e520(void)

{
  return 0;
}


/* Address: 0060e528 | recovered_60e528 */

undefined8 recovered_60e528(void)

{
  return 0;
}


/* Address: 0060e530 | recovered_60e530 */

void recovered_60e530(void)

{
  return;
}


/* Address: 0060e534 | recovered_60e534 */

undefined8 recovered_60e534(void)

{
  return 0xffffffff;
}


/* Address: 0060e53c | recovered_60e53c */

undefined8 recovered_60e53c(void)

{
  return 0;
}


/* Address: 0060e544 | recovered_60e544 */

void recovered_60e544(void)

{
  return;
}


/* Address: 0060e548 | recovered_60e548 */

undefined4 recovered_60e548(void)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = FUN_005dabfc();
  lVar8 = *(long *)(lRam00000000006cd1c0 + (long)iVar4 * 8);
  if (*(long *)(lVar8 + 0x78) == 0) {
    return 1;
  }
  lVar6 = *(long *)(lVar8 + 0x40);
  iVar7 = *(int *)(lVar6 + 0x250);
  iVar9 = *(int *)(lVar6 + 0x288);
  iVar4 = *(int *)(lVar8 + 0x80) + 1;
  iVar2 = iVar9;
  if (iVar7 <= iVar4) {
LAB_005e1d4c:
    uVar5 = 1;
    if ((lVar6 != 0) && (iVar9 < 2)) {
      uVar5 = *(undefined4 *)(*(long *)(lVar6 + 400) + 0x1cc);
    }
    return uVar5;
  }
  do {
    bVar3 = iVar4 < iVar7;
    iVar10 = iVar2;
    iVar9 = iVar2;
    if (0 < iVar2) {
      do {
        iVar9 = iVar10;
        if (iVar7 <= iVar4) break;
        iVar9 = iVar10 + -1;
        iVar7 = iVar7 + -1;
        bVar3 = iVar4 < iVar7;
        bVar1 = 1 < iVar10;
        iVar10 = iVar9;
      } while (bVar1);
    }
    if ((iVar2 == 0) || (iVar9 != 0)) {
      if (bVar3) {
        lVar6 = *(long *)(lVar6 + 400);
        iVar7 = iVar7 + -1;
      }
    }
    else {
      lVar6 = *(long *)(lVar6 + 400);
    }
    if (iVar7 <= iVar4) goto LAB_005e1d4c;
    iVar2 = *(int *)(lVar6 + 0x288);
  } while( true );
}


/* Address: 0060e54c | recovered_60e54c */

undefined4 recovered_60e54c(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = FUN_005dabfc();
  lVar7 = *(long *)(lRam00000000006cd1c0 + (long)iVar4 * 8);
  if (*(long *)(lVar7 + 0x78) != 0) {
    lVar5 = *(long *)(lVar7 + 0x40);
    iVar6 = *(int *)(lVar5 + 0x250);
    iVar8 = *(int *)(lVar5 + 0x288);
    iVar4 = *(int *)(lVar7 + 0x80) + 1;
    iVar1 = iVar8;
    if (iVar4 < iVar6) {
      do {
        bVar2 = iVar4 < iVar6;
        iVar9 = iVar1;
        iVar8 = iVar1;
        if (0 < iVar1) {
          do {
            iVar8 = iVar9;
            if (iVar6 <= iVar4) break;
            iVar8 = iVar9 + -1;
            iVar6 = iVar6 + -1;
            bVar2 = iVar4 < iVar6;
            bVar3 = 1 < iVar9;
            iVar9 = iVar8;
          } while (bVar3);
        }
        if ((iVar1 == 0) || (iVar8 != 0)) {
          if (bVar2) {
            lVar5 = *(long *)(lVar5 + 400);
            iVar6 = iVar6 + -1;
          }
        }
        else {
          lVar5 = *(long *)(lVar5 + 400);
        }
        if (iVar6 <= iVar4) break;
        iVar1 = *(int *)(lVar5 + 0x288);
      } while( true );
    }
    bVar3 = lVar5 != 0;
    bVar2 = false;
    if (bVar3) {
      bVar2 = iVar8 + -1 < 0;
    }
    if (bVar3 && iVar8 == 1 || bVar2 != (bVar3 && SBORROW4(iVar8,1))) {
      return *(undefined4 *)(lVar5 + 0x180);
    }
  }
  return 0;
}


/* Address: 0060e550 | recovered_60e550 */

undefined8 recovered_60e550(void)

{
  return 0;
}


/* Address: 0060e558 | recovered_60e558 */

void recovered_60e558(void)

{
  return;
}


/* Address: 0060e55c | recovered_60e55c */

undefined8 recovered_60e55c(void)

{
  return 0;
}


/* Address: 0060e564 | recovered_60e564 */

undefined8 recovered_60e564(void)

{
  return 1;
}


/* Address: 0060e56c | recovered_60e56c */

undefined8 recovered_60e56c(void)

{
  return 0xfffffff6;
}


/* Address: 0060e574 | recovered_60e574 */

void recovered_60e574(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d6f20(0,uVar1,param_1,param_2);
  return;
}


/* Address: 0060e5a8 | recovered_60e5a8 */

void recovered_60e5a8(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d702c(0,uVar1,param_1,param_2);
  return;
}


/* Address: 0060e5dc | recovered_60e5dc */

void recovered_60e5dc(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d7110(0,uVar1,param_1);
  return;
}


/* Address: 0060e608 | recovered_60e608 */

void recovered_60e608(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d71a8(0,uVar1,param_1);
  return;
}


/* Address: 0060e634 | recovered_60e634 */

void recovered_60e634(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d7248(0,uVar1,param_1);
  return;
}


/* Address: 0060e660 | recovered_60e660 */

void recovered_60e660(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d7274(0,uVar1,param_1);
  return;
}


/* Address: 0060e68c | recovered_60e68c */

void recovered_60e68c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d72a0(0,uVar1,param_1);
  return;
}


/* Address: 0060e6b8 | recovered_60e6b8 */

void recovered_60e6b8(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d72cc(0,uVar1,param_1);
  return;
}


/* Address: 0060e6e4 | recovered_60e6e4 */

void recovered_60e6e4(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d72f8(0,uVar1,param_1);
  return;
}


/* Address: 0060e710 | recovered_60e710 */

void recovered_60e710(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d7324(0,uVar1,param_1);
  return;
}


/* Address: 0060e73c | recovered_60e73c */

void recovered_60e73c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d7350(0,uVar1,param_1);
  return;
}


/* Address: 0060e768 | recovered_60e768 */

void recovered_60e768(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_005dabfc();
  FUN_005d7394(0,uVar1,param_1);
  return;
}


/* Address: 0060e794 | recovered_60e794 */

undefined8 recovered_60e794(void)

{
  undefined8 uStack_18;
  
  if (iRam00000000006cd008 != 0) {
    recovered_60d434(&uStack_18);
    return uStack_18;
  }
  FUN_005e0e64();
  recovered_60d434(&uStack_18);
  return uStack_18;
}


/* Address: 0060e7e4 | recovered_60e7e4 */

undefined8 recovered_60e7e4(void)

{
  undefined8 uStack_18;
  
  if (iRam00000000006cd008 != 0) {
    FUN_0060d4ec(&uStack_18);
    return uStack_18;
  }
  FUN_005e0e64();
  FUN_0060d4ec(&uStack_18);
  return uStack_18;
}


/* Address: 0060e834 | recovered_60e834 */

long recovered_60e834(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = FUN_005dabfc();
  lVar2 = FUN_005cf364(*(undefined8 *)(lRam00000000006cd1c0 + (long)iVar1 * 8),param_1 + 8);
  lVar3 = lVar2;
  if (lVar2 != 0) {
    lVar3 = lVar2 + 8;
    *(long *)lVar2 = lVar2;
  }
  return lVar3;
}


/* Address: 0060e838 | recovered_60e838 */

ulong recovered_60e838(long param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  
  if ((param_2 & param_2 - 1) == 0) {
    iVar1 = FUN_005dabfc();
    uVar2 = FUN_005cf364(*(undefined8 *)(lRam00000000006cd1c0 + (long)iVar1 * 8),
                         param_2 + 8 + param_1);
    uVar3 = uVar2;
    if (uVar2 != 0) {
      uVar3 = param_2 + 8 + uVar2 & -param_2;
      *(ulong *)(uVar3 - 8) = uVar2;
    }
    return uVar3;
  }
  puVar4 = (undefined4 *)___error();
  *puVar4 = 0x16;
  return 0;
}


/* Address: 0060e83c | recovered_60e83c */

long recovered_60e83c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = FUN_005dabfc();
  lVar2 = FUN_005cf364(*(undefined8 *)(lRam00000000006cd1c0 + (long)iVar1 * 8),param_2 * param_1 + 8
                      );
  lVar3 = lVar2;
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -0x10) == 0) {
      lVar3 = *(long *)(lVar2 + -0x28) + -0x28;
    }
    else {
      lVar3 = -0x20 - *(long *)(lVar2 + -0x10);
    }
    _bzero(lVar2,lVar3);
    lVar3 = lVar2 + 8;
    *(long *)lVar2 = lVar2;
  }
  return lVar3;
}


/* Address: 0060e840 | recovered_60e840 */

long recovered_60e840(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  if (param_1 == 0) {
    iVar1 = FUN_005dabfc();
    lVar5 = FUN_005cf364(*(undefined8 *)(lRam00000000006cd1c0 + (long)iVar1 * 8),param_2 + 8);
    lVar2 = lVar5;
    if (lVar5 != 0) {
      lVar2 = lVar5 + 8;
      *(long *)lVar5 = lVar5;
    }
    return lVar2;
  }
  if (param_2 != 0) {
    iVar1 = FUN_005dabfc();
    uVar4 = *(undefined8 *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
    lVar5 = *(long *)(param_1 + -8);
    param_2 = param_2 + 8;
    lVar2 = FUN_005cf364(uVar4,param_2);
    if (lVar2 != 0 && lVar5 != 0) {
      if (*(long *)(lVar5 + -0x10) == 0) {
        lVar3 = *(long *)(lVar5 + -0x28) + -0x28;
      }
      else {
        lVar3 = -0x20 - *(long *)(lVar5 + -0x10);
      }
      if (lVar3 <= param_2) {
        param_2 = lVar3;
      }
      _memcpy(lVar2,lVar5,param_2);
      FUN_005cfadc(uVar4,lVar5);
    }
    if (lVar2 != 0) {
      *(long *)lVar2 = lVar2;
      return lVar2 + 8;
    }
    return 0;
  }
  if (*(long *)(param_1 + -8) == 0) {
    FUN_005d8634("assertion failure",
                 "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_alloc.cpp",0x486);
  }
  iVar1 = FUN_005da9bc();
  FUN_005cfadc(*(undefined8 *)(lRam00000000006cd1c0 + (long)iVar1 * 8),*(undefined8 *)(param_1 + -8)
              );
  return 0;
}


/* Address: 0060e844 | recovered_60e844 */

void recovered_60e844(long param_1)

{
  long **pplVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  
  if (iRam00000000006cd008 == 0 || param_1 == 0) {
    return;
  }
  iVar4 = FUN_005da9bc();
  lVar6 = *(long *)(lRam00000000006cd1c0 + (long)iVar4 * 8);
  plVar5 = *(long **)(lVar6 + 0x100);
  if (plVar5 != (long *)0x0) {
    pplVar1 = (long **)(lVar6 + 0x100);
    do {
      if (*pplVar1 != plVar5) {
        do {
          ClearExclusiveLocal();
          plVar5 = *pplVar1;
          while (*pplVar1 == plVar5) {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pplVar1,0x10);
            if (bVar3) {
              *pplVar1 = (long *)0x0;
              cVar2 = ExclusiveMonitorsStatus();
            }
            if (cVar2 == '\0') goto joined_r0x005cfdd8;
          }
        } while( true );
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pplVar1,0x10);
      if (bVar3) {
        *pplVar1 = (long *)0x0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    do {
      plVar5 = (long *)*plVar5;
      FUN_005cfadc(lVar6);
joined_r0x005cfdd8:
    } while (plVar5 != (long *)0x0);
  }
  if (*(long *)(param_1 + -8) == 0) {
    FUN_005d8634("assertion failure",
                 "/Users/runner/work/ncnn/ncnn/openmp-11.0.0.src/runtime/src/kmp_alloc.cpp",0x49c);
    FUN_005cfadc(lVar6,*(undefined8 *)(param_1 + -8));
    return;
  }
  FUN_005cfadc(lVar6);
  return;
}


/* Address: 0060e848 | recovered_60e848 */

void recovered_60e848(void)

{
  uRam00000000006b1210 = 6;
  return;
}


/* Address: 0060e85c | recovered_60e85c */

void recovered_60e85c(void)

{
  uRam00000000006b1210 = 0;
  return;
}


/* Address: 0060e86c | recovered_60e86c */

void recovered_60e86c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = _strlen();
  FUN_005e2764(param_1,uVar1);
  return;
}


/* Address: 0060e894 | recovered_60e894 */

undefined4 recovered_60e894(void)

{
  if (iRam00000000006cd008 != 0) {
    return uRam00000000006cd0e0;
  }
  FUN_005e0e64();
  return uRam00000000006cd0e0;
}


/* Address: 0060e8d8 | recovered_60e8d8 */

bool recovered_60e8d8(int param_1)

{
  int iVar1;
  long lVar2;
  
  if (iRam00000000006cd0e0 != 0) {
    iVar1 = FUN_005dabfc();
    lVar2 = *(long *)(lRam00000000006cd1c0 + (long)iVar1 * 8);
    if (param_1 - 1U < 3) {
      return (int)*(undefined8 *)(*(long *)(lVar2 + 0x40) + 0x2c8) == param_1;
    }
    if ((param_1 == 4) && (lVar2 = *(long *)(*(long *)(lVar2 + 0x178) + 0x88), lVar2 != 0)) {
      return (int)*(undefined8 *)(lVar2 + 4) != 0;
    }
  }
  return false;
}


/* Address: 0060e8dc | recovered_60e8dc */

undefined4 recovered_60e8dc(void)

{
  if (iRam00000000006cd008 != 0) {
    return uRam00000000006cd13c;
  }
  FUN_005e0e64();
  return uRam00000000006cd13c;
}


/* Address: 0060e920 | recovered_60e920 */

undefined8 recovered_60e920(void)

{
  return 0xfffffff6;
}


/* Address: 0060e928 | recovered_60e928 */

undefined8 recovered_60e928(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((int)param_2 == -10) {
    uVar1 = FUN_005d85e8(param_1);
    return uVar1;
  }
  UNRECOVERED_JUMPTABLE = (code *)_dlsym(0xfffffffffffffffe,"tgt_pause_resource");
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0060e97c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return uVar1;
  }
  return 1;
}


/* Address: 0060e990 | recovered_60e990 */

int recovered_60e990(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar3 = (code *)_dlsym(0xfffffffffffffffe,"tgt_pause_resource");
  if (pcVar3 != (code *)0x0) {
    iVar1 = (*pcVar3)(param_1,0xfffffff5);
    iVar2 = FUN_005d85e8(param_1);
    return iVar2 + iVar1;
  }
  iVar1 = FUN_005d85e8(param_1);
  return iVar1;
}


/* Address: 0060e9fc | recovered_60e9fc */

undefined8 recovered_60e9fc(void)

{
  return 0x7fffffff;
}


/* Address: 0060ea04 | recovered_60ea04 */

void recovered_60ea04(int *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  
  if (*param_1 == 1) {
    lVar10 = *(long *)(param_1 + 6);
    uVar8 = FUN_005da9bc();
    FUN_00602680(param_1 + 2,uVar8);
    uVar3 = *(uint *)(lVar10 + -0xfc);
    *param_1 = 0;
    FUN_00602860(param_1 + 2,uVar8);
    if ((uVar3 >> 4 & 1) != 0) {
      if ((-1 < (int)uVar8) &&
         (lVar14 = *(long *)(lVar10 + -0xf8), iVar6 = FUN_005da9bc(),
         *(long *)(*(long *)(lRam00000000006cd1c0 + (long)iVar6 * 8) + 0x40) == lVar14)) {
        *(uint *)(lVar10 + -0xfc) = *(uint *)(lVar10 + -0xfc) | 0x400000;
        piVar9 = *(int **)(lVar10 + -0x78);
        if (piVar9 != (int *)0x0) {
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar5) {
              *piVar9 = *piVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        puVar2 = (undefined8 *)(lVar10 + -0x7c);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar5) {
            *(int *)puVar2 = *(int *)puVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        piVar9 = (int *)(*(long *)(lVar10 + -0xe8) + 0x84);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = *piVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar5) {
            *(int *)puVar2 = *(int *)puVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        uVar11 = *(undefined8 *)(lRam00000000006cd1c0 + (uVar8 & 0xffffffff) * 8);
        do {
        } while (0 < (int)*puVar2);
        FUN_005f4f10(uVar8,lVar10 + -0x100);
        FUN_005f50cc(lVar10 + -0x100,uVar11);
        return;
      }
      *(uint *)(lVar10 + -0xfc) = *(uint *)(lVar10 + -0xfc) | 0x400000;
      piVar9 = *(int **)(lVar10 + -0x78);
      if (piVar9 != (int *)0x0) {
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = *piVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      piVar9 = (int *)(lVar10 + -0x7c);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = *piVar9 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar6 = *(int *)(*(long *)(lVar10 + -0xf8) + 0x1cc);
      iVar12 = 1;
      do {
        iVar13 = 0;
        while( true ) {
          iVar7 = 0;
          if (iVar6 != 0) {
            iVar7 = (iVar13 + 1) / iVar6;
          }
          iVar13 = (iVar13 + 1) - iVar7 * iVar6;
          if (iVar13 == 0) break;
          iVar7 = FUN_005f3c84(iVar13,lVar10,iVar12);
          if (iVar7 != 0) goto LAB_005f4010;
        }
        iVar12 = iVar12 << 1;
        uVar8 = FUN_005f3c84(0,lVar10,iVar12);
      } while ((uVar8 & 1) == 0);
LAB_005f4010:
      piVar1 = (int *)(*(long *)(lVar10 + -0xe8) + 0x84);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = *piVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
  return;
}


/* Address: 0060ea08 | recovered_60ea08 */

void recovered_60ea08(undefined8 param_1)

{
  FUN_00602bb4(&DAT_006b12c0,0xfffffffe);
  if (iRam00000000006cd008 == 0) {
    FUN_005dacac();
  }
  FUN_005e3ab0((int)param_1 == 0,param_1);
  FUN_00602c44(&DAT_006b12c0,0xfffffffe);
  return;
}


/* Address: 0060ea0c | FUN_0060ea0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060ea0c(void)

{
  undefined *puStack_248;
  undefined8 uStack_240;
  undefined auStack_238 [512];
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_00688648;
  if ((bRam00000000006ccbc0 & 1) == 0) {
    bRam00000000006ccbc0 = 1;
    puStack_248 = auStack_238;
    uStack_240 = _UNK_0064e6a8;
    auStack_238[0] = 0;
    FUN_005eec90(&puStack_248,"%s\n");
    FUN_005eec90(&puStack_248,"%s\n");
    FUN_005eec90(&puStack_248,"%s\n");
    FUN_005eec90(&puStack_248,"%s\n");
    FUN_005eec90(&puStack_248,"%s\n");
    FUN_005eec90(&puStack_248,"%s\n");
    FUN_005eec90(&puStack_248,"%s\n");
    FUN_005eec90(&puStack_248,"%sdynamic error checking: %s\n");
    FUN_005eec90(&puStack_248,"%sthread affinity support: %s\n");
    FUN_005da8c8("%s");
    FUN_005eeac0(&puStack_248);
  }
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0060ebb8 | FUN_0060ebb8 */

void FUN_0060ebb8(void)

{
  if ((bRam00000000006ccbc4 & 1) == 0) {
    bRam00000000006ccbc4 = 1;
  }
  return;
}


/* Address: 0060ebd0 | ___kmp_invoke_microtask */

undefined8
___kmp_invoke_microtask
          (code *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = (uint)param_4;
  uStack_18 = (undefined4)param_3;
  puVar2 = param_5;
  if ((((uVar1 != 0) && (param_3 = *param_5, uVar1 != 1)) && (param_4 = param_5[1], uVar1 != 2)) &&
     ((puVar2 = (undefined8 *)param_5[2], uVar1 != 3 && (param_6 = param_5[3], uVar1 != 4)))) {
    param_7 = param_5[4];
    iVar3 = uVar1 - 5;
    if (iVar3 != 0) {
      param_5 = param_5 + 5;
      param_8 = *param_5;
      puVar4 = (undefined8 *)(&stack0xfffffffffffffff0 + (ulong)((uVar1 >> 1) + 1) * -0x10);
      while (iVar3 = iVar3 + -1, iVar3 != 0) {
        param_5 = param_5 + 1;
        *puVar4 = *param_5;
        puVar4 = puVar4 + 1;
      }
    }
  }
  uStack_14 = param_2;
  (*param_1)(&uStack_14,&uStack_18,param_3,param_4,puVar2,param_6,param_7,param_8);
  return 1;
}


/* Address: 0060f3b4 | recovered_60f3b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_60f3b4(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  undefined8 uStack_28;
  
  objc_selector_sharedInstance(PTR_PTR_006b0060);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getEnrolledFaces();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_faces);
  *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_faces) = uVar3;
  _objc_release(uVar4);
  _objc_release(uVar2);
  puVar1 = PTR___dispatch_main_q_00688670;
  _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
  puStack_48 = PTR___NSConcreteStackBlock_00688290;
  uStack_40 = _UNK_0064a628;
  pcStack_38 = recovered_60f470;
  puStack_30 = &UNK_006a9690;
  uStack_28 = *(undefined8 *)(param_1 + 0x20);
  _dispatch_async(puVar1,&puStack_48);
  return;
}


/* Address: 0060f470 | recovered_60f470 */

void recovered_60f470(long param_1)

{
  undefined8 uVar1;
  
  objc_selector_facesCollectionView(*(undefined8 *)(param_1 + 0x20));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_reloadData();
  _objc_release(uVar1);
  return;
}


/* Address: 0060f4a4 | recovered_60f4a4 */

void recovered_60f4a4(undefined8 param_1,long param_2)

{
  (*(code *)PTR__objc_retain_00688980)(*(undefined8 *)(param_2 + 0x20));
  return;
}


/* Address: 0060f4ac | recovered_60f4ac */

void recovered_60f4ac(long param_1)

{
  (*(code *)PTR__objc_release_00688978)(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0060f5b4 | recovered_60f5b4 */

void recovered_60f5b4(void)

{
  return;
}


/* Address: 0060f7cc | recovered_60f7cc */

void recovered_60f7cc(long param_1)

{
  SEL extraout_x1;
  undefined auVar1 [16];
  
  objc_selector_sharedInstance(PTR_PTR_006b0060);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_deleteEnrolledFace_(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar1._0_8_);
  objc_selector_loadFaces(*(ID *)(param_1 + 0x28),extraout_x1);
  return;
}


/* Address: 0060f814 | recovered_60f814 */

void recovered_60f814(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  return;
}


/* Address: 0060f83c | recovered_60f83c */

void recovered_60f83c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 006111f4 | recovered_6111f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_6111f4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  undefined8 uStack_28;
  
  if ((int)param_2 != 0) {
    objc_selector_sessionQueue(*(undefined8 *)(param_1 + 0x20));
    uVar1 = _objc_retainAutoreleasedReturnValue();
    puStack_48 = PTR___NSConcreteStackBlock_00688290;
    uStack_40 = _UNK_0064a628;
    pcStack_38 = recovered_6112a4;
    puStack_30 = &UNK_006a9690;
    uStack_28 = *(undefined8 *)(param_1 + 0x20);
    _dispatch_async(uVar1,&puStack_48);
    _objc_release(uVar1);
    return;
  }
  objc_selector_showAlertWithTitle_message_cancelText_cb_(*(undefined8 *)(param_1 + 0x20),param_2,&cf_Error,
               &cf_Pleasegrantpermissiontousecamerafromsettings,&cf_OK,0);
  return;
}


/* Address: 006112a4 | recovered_6112a4 */

void recovered_6112a4(long param_1)

{
  undefined8 uVar1;
  
  objc_selector_configureSession(*(undefined8 *)(param_1 + 0x20));
  objc_selector_session(*(undefined8 *)(param_1 + 0x20));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_startRunning();
  _objc_release(uVar1);
  return;
}


/* Address: 006112e4 | recovered_6112e4 */

void recovered_6112e4(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0061fdf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_00688948)
            (*(undefined8 *)(param_1 + 0x20),PTR_s_configureSession_006af1e0);
  return;
}


/* Address: 00611380 | recovered_611380 */

void recovered_611380(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = objc_selector_authorizationStatusForMediaType_(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,param_2,
                       *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  if (lVar1 == 3) {
    objc_selector_session(*(undefined8 *)(param_1 + 0x20));
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_startRunning();
    _objc_release(uVar2);
    return;
  }
  return;
}


/* Address: 00611830 | recovered_611830 */

void recovered_611830(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00621a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_00688948)
            (*(undefined8 *)(param_1 + 0x20),PTR_s_showAlertWithTitle_message_cance_006afd88,
             &cf_Error,&cf_Couldnotconfigurecamera,&cf_OK,0);
  return;
}


/* Address: 00611854 | recovered_611854 */

void recovered_611854(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_006b00e0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_windows();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_firstObject();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  objc_selector_windowScene(uVar3);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar4 = objc_selector_interfaceOrientation();
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  objc_selector_previewView(*(undefined8 *)(param_1 + 0x20));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_layer();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  objc_selector_connection(uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setVideoOrientation_(auVar6._0_8_,auVar6._8_8_,lVar4);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar1);
  _objc_release(uVar3);
  return;
}


/* Address: 0061194c | recovered_61194c */

void recovered_61194c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00621a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_00688948)
            (*(undefined8 *)(param_1 + 0x20),PTR_s_showAlertWithTitle_message_cance_006afd88,
             &cf_Error,&cf_Couldnotconfigurecamera,&cf_OK,0);
  return;
}


/* Address: 00611ab8 | recovered_611ab8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_611ab8(undefined8 param_1,double param_2,long param_3)

{
  double dVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  cfstringStruct *pcVar6;
  double dVar7;
  undefined auVar8 [16];
  
  if (*(long *)(param_3 + 0x20) == 0) {
    objc_selector_saveButton(*(undefined8 *)(param_3 + 0x28));
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setAlpha_(0x3fe0000000000000);
    _objc_release(uVar2);
    objc_selector_saveButton(*(undefined8 *)(param_3 + 0x28));
    auVar8 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setEnabled_(auVar8._0_8_,auVar8._8_8_,0);
    _objc_release(auVar8._0_8_);
    objc_selector_systemRedColor(PTR__OBJC_CLASS___UIColor_006b0068);
    _objc_retainAutoreleasedReturnValue();
    uVar2 = _objc_retainAutorelease();
    uVar3 = objc_selector_CGColor();
    objc_selector_previewView(*(undefined8 *)(param_3 + 0x28));
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_superview();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_layer();
    auVar8 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBorderColor_(auVar8._0_8_,auVar8._8_8_,uVar3);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar2);
    objc_selector_captionLabel(*(undefined8 *)(param_3 + 0x28));
    auVar8 = _objc_retainAutoreleasedReturnValue();
    pcVar6 = &cf_Nofacedetected;
  }
  else {
    dVar7 = (double)objc_selector_size();
    dVar1 = _UNK_0064ec70;
    if ((dVar7 < _UNK_0064ec70) || (objc_selector_size(*(undefined8 *)(param_3 + 0x20)), param_2 < dVar1))
    {
      objc_selector_saveButton(*(undefined8 *)(param_3 + 0x28));
      uVar2 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setAlpha_(0x3fe0000000000000);
      _objc_release(uVar2);
      objc_selector_saveButton(*(undefined8 *)(param_3 + 0x28));
      auVar8 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setEnabled_(auVar8._0_8_,auVar8._8_8_,0);
      _objc_release(auVar8._0_8_);
      objc_selector_systemYellowColor(PTR__OBJC_CLASS___UIColor_006b0068);
      _objc_retainAutoreleasedReturnValue();
      uVar2 = _objc_retainAutorelease();
      uVar3 = objc_selector_CGColor();
      objc_selector_previewView(*(undefined8 *)(param_3 + 0x28));
      uVar4 = _objc_retainAutoreleasedReturnValue();
      objc_selector_superview();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      objc_selector_layer();
      auVar8 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setBorderColor_(auVar8._0_8_,auVar8._8_8_,uVar3);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar5);
      _objc_release(uVar4);
      _objc_release(uVar2);
      objc_selector_captionLabel(*(undefined8 *)(param_3 + 0x28));
      auVar8 = _objc_retainAutoreleasedReturnValue();
      pcVar6 = &cf_Movecloser;
    }
    else {
      objc_selector_saveButton(*(undefined8 *)(param_3 + 0x28));
      uVar2 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setAlpha_(0x3ff0000000000000);
      _objc_release(uVar2);
      objc_selector_saveButton(*(undefined8 *)(param_3 + 0x28));
      auVar8 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setEnabled_(auVar8._0_8_,auVar8._8_8_,1);
      _objc_release(auVar8._0_8_);
      objc_selector_systemGreenColor(PTR__OBJC_CLASS___UIColor_006b0068);
      _objc_retainAutoreleasedReturnValue();
      uVar2 = _objc_retainAutorelease();
      uVar3 = objc_selector_CGColor();
      objc_selector_previewView(*(undefined8 *)(param_3 + 0x28));
      uVar4 = _objc_retainAutoreleasedReturnValue();
      objc_selector_superview();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      objc_selector_layer();
      auVar8 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setBorderColor_(auVar8._0_8_,auVar8._8_8_,uVar3);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar5);
      _objc_release(uVar4);
      _objc_release(uVar2);
      objc_selector_captionLabel(*(undefined8 *)(param_3 + 0x28));
      auVar8 = _objc_retainAutoreleasedReturnValue();
      pcVar6 = &cf___;
    }
  }
  objc_selector_setText_(auVar8._0_8_,auVar8._8_8_,pcVar6);
  _objc_release(auVar8._0_8_);
  return;
}


/* Address: 00611f08 | recovered_611f08 */

void recovered_611f08(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_006b0098,param_2,*(undefined8 *)(param_1 + 0x20),
               *(undefined8 *)(param_1 + 0x28),1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_006b00a0,auVar2._8_8_,*(undefined8 *)(param_1 + 0x30)
               ,1,*(undefined8 *)(param_1 + 0x40));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar1,auVar2._8_8_,auVar2._0_8_);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x38),extraout_x1,uVar1,1,0);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


/* Address: 00611f9c | recovered_611f9c */

void recovered_611f9c(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  _objc_retain(*(undefined8 *)(param_2 + 0x38));
  __Block_object_assign(param_1 + 0x40,*(undefined8 *)(param_2 + 0x40),7);
  return;
}


/* Address: 00611fe8 | recovered_611fe8 */

void recovered_611fe8(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x40));
  _objc_release(*(undefined8 *)(param_1 + 0x38));
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0061213c | recovered_61213c */

void recovered_61213c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00620290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_00688948)(*(undefined8 *)(param_1 + 0x20),PTR_s_dismiss__006af3e0,0);
  return;
}


/* Address: 00612e24 | recovered_612e24 */

uint recovered_612e24(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_2);
  objc_selector_identifier(*(undefined8 *)(param_1 + 0x20));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_objectForKeyedSubscript_(uVar2,auVar3._8_8_,&cf_identifier);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar1 = objc_selector_isEqualToString_(auVar3._0_8_,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return uVar1 ^ 1;
}


/* Address: 00612ee8 | recovered_612ee8 */

void recovered_612ee8(undefined8 param_1,long param_2)

{
  (*(code *)PTR__objc_retain_00688980)(*(undefined8 *)(param_2 + 0x20));
  return;
}


/* Address: 00612ef0 | recovered_612ef0 */

void recovered_612ef0(long param_1)

{
  (*(code *)PTR__objc_release_00688978)(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00613228 | recovered_613228 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_613228(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  _NSClassFromString(&cf_SpringBoard);
  objc_selector_sharedApplication();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_keyWindow();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  objc_selector_flashView(*(undefined8 *)(param_4 + 0x20));
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar3 == 0) {
    uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIView_006b00d0);
    objc_selector_frame(uVar2);
    objc_selector_frame(uVar2);
    auVar5 = objc_selector_initWithFrame_(0,0,param_3,uVar1);
    objc_selector_setFlashView_(*(undefined8 *)(param_4 + 0x20),auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    objc_selector_flashView(*(undefined8 *)(param_4 + 0x20));
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTag_(auVar5._0_8_,auVar5._8_8_,0x30e);
    _objc_release(auVar5._0_8_);
    objc_selector_colorWithRed_green_blue_alpha_(0x3ff0000000000000,_UNK_0064ec80,_UNK_0064ec88,0x3ff0000000000000,
                 PTR__OBJC_CLASS___UIColor_006b0068);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    objc_selector_flashView(*(undefined8 *)(param_4 + 0x20));
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBackgroundColor_(auVar5._0_8_,auVar5._8_8_,uVar1);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar1);
    objc_selector_flashView(*(undefined8 *)(param_4 + 0x20));
    uVar1 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setAlpha_(0x3ff0000000000000);
    _objc_release(uVar1);
    objc_selector_flashView(*(undefined8 *)(param_4 + 0x20));
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_addSubview_(uVar2,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    objc_selector_mainScreen(PTR__OBJC_CLASS___UIScreen_006b0130);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    uVar4 = objc_selector_brightness();
    *(undefined8 *)(*(long *)(param_4 + 0x20) + 8) = uVar4;
    _objc_release(uVar1);
    objc_selector_mainScreen(PTR__OBJC_CLASS___UIScreen_006b0130);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBrightness_(0x3fe0000000000000);
    _objc_release(uVar1);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 006134e4 | recovered_6134e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_6134e4(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined *puStack_70;
  undefined8 uStack_68;
  code *pcStack_60;
  undefined *puStack_58;
  undefined8 uStack_50;
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  undefined8 uStack_28;
  
  objc_selector_flashView(*(undefined8 *)(param_1 + 0x20));
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 != 0) {
    objc_selector_mainScreen(PTR__OBJC_CLASS___UIScreen_006b0130);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBrightness_(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8));
    _objc_release(uVar2);
    puStack_48 = PTR___NSConcreteStackBlock_00688290;
    uStack_40 = _UNK_0064a628;
    pcStack_38 = recovered_6135e4;
    puStack_30 = &UNK_006a9820;
    uStack_50 = *(undefined8 *)(param_1 + 0x20);
    puStack_70 = PTR___NSConcreteStackBlock_00688290;
    uStack_68 = _UNK_0064a628;
    pcStack_60 = recovered_613630;
    puStack_58 = &UNK_006a9850;
    uStack_28 = uStack_50;
    objc_selector_animateWithDuration_delay_options_animations_completion_(_UNK_0064ec90,0,PTR__OBJC_CLASS___UIView_006b00d0,extraout_x1,2,&puStack_48,
                 &puStack_70);
  }
  return;
}


/* Address: 006135e4 | recovered_6135e4 */

void recovered_6135e4(long param_1)

{
  undefined8 uVar1;
  
  objc_selector_flashView(*(undefined8 *)(param_1 + 0x20));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setAlpha_(0);
  _objc_release(uVar1);
  return;
}


/* Address: 00613630 | recovered_613630 */

void recovered_613630(long param_1)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  
  objc_selector_flashView(*(undefined8 *)(param_1 + 0x20));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_removeFromSuperview();
  _objc_release(uVar1);
  objc_selector_setFlashView_(*(undefined8 *)(param_1 + 0x20),extraout_x1,0);
  return;
}


/* Address: 006138c0 | recovered_6138c0 */

void recovered_6138c0(long param_1,undefined8 param_2,long param_3)

{
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),param_3 != 0);
  return;
}


/* Address: 006138e4 | recovered_6138e4 */

void recovered_6138e4(long param_1,long param_2)

{
  (*(code *)PTR___Block_object_assign_00688278)(param_1 + 0x20,*(undefined8 *)(param_2 + 0x20),7);
  return;
}


/* Address: 006139ec | recovered_6139ec */

void recovered_6139ec(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00621a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_00688948)(*(undefined8 *)(param_1 + 0x20),PTR_s_startCamera_006afdb0);
  return;
}


/* Address: 00614950 | recovered_614950 */

void recovered_614950(void)

{
  return;
}


/* Address: 00614a78 | __ZN9RecognizeC2Ev */

void __ZN9RecognizeC2Ev(void)

{
  long lVar1;
  
  lVar1 = FUN_0029cc00();
  *(undefined8 *)(lVar1 + 0x50) = 0;
  *(undefined8 *)(lVar1 + 0x58) = 0;
  *(undefined4 *)(lVar1 + 0x68) = 0;
  *(undefined8 *)(lVar1 + 0x60) = 0;
  *(undefined8 *)(lVar1 + 0x78) = 0;
  *(undefined8 *)(lVar1 + 0x80) = 0;
  *(undefined8 *)(lVar1 + 0x70) = 0;
  *(undefined4 *)(lVar1 + 0x88) = 0;
  *(undefined8 *)(lVar1 + 0x98) = 0;
  *(undefined8 *)(lVar1 + 0x90) = 0;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined8 *)(lVar1 + 0xa0) = 0;
  return;
}


/* Address: 00614aac | __ZN9RecognizeC1Ev */

void __ZN9RecognizeC1Ev(void)

{
  long lVar1;
  
  lVar1 = FUN_0029cc00();
  *(undefined8 *)(lVar1 + 0x50) = 0;
  *(undefined8 *)(lVar1 + 0x58) = 0;
  *(undefined4 *)(lVar1 + 0x68) = 0;
  *(undefined8 *)(lVar1 + 0x60) = 0;
  *(undefined8 *)(lVar1 + 0x78) = 0;
  *(undefined8 *)(lVar1 + 0x80) = 0;
  *(undefined8 *)(lVar1 + 0x70) = 0;
  *(undefined4 *)(lVar1 + 0x88) = 0;
  *(undefined8 *)(lVar1 + 0x98) = 0;
  *(undefined8 *)(lVar1 + 0x90) = 0;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined8 *)(lVar1 + 0xa0) = 0;
  return;
}


/* Address: 00614ae0 | recovered_614ae0 */

void recovered_614ae0(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  FUN_0029ccc0();
  if (*(long *)(param_1 + 0x98) != 0) {
    *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0x98);
    __ZdlPv();
  }
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar4 != (int *)0x0) {
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      if (*(long **)(param_1 + 0x70) == (long *)0x0) {
        if (*(long *)(param_1 + 0x50) != 0) {
          _free(*(undefined8 *)(*(long *)(param_1 + 0x50) + -8));
        }
      }
      else {
        (**(code **)(**(long **)(param_1 + 0x70) + 0x18))();
      }
    }
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_0029aa9c(param_1);
  return;
}


/* Address: 00614b7c | recovered_614b7c */

void recovered_614b7c(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  FUN_0029ccc0();
  if (*(long *)(param_1 + 0x98) != 0) {
    *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0x98);
    __ZdlPv();
  }
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar4 != (int *)0x0) {
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      if (*(long **)(param_1 + 0x70) == (long *)0x0) {
        if (*(long *)(param_1 + 0x50) != 0) {
          _free(*(undefined8 *)(*(long *)(param_1 + 0x50) + -8));
        }
      }
      else {
        (**(code **)(**(long **)(param_1 + 0x70) + 0x18))();
      }
    }
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_0029aa9c(param_1);
  return;
}


/* Address: 00614b80 | __ZN9Recognize10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE */

void __ZN9Recognize10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
               (undefined8 param_1,long **param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 ****ppppuVar1;
  long **pplVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 ****ppppuStack_58;
  long *plStack_50;
  ulong uStack_48;
  
  ppppuStack_58 = (undefined8 ****)0x0;
  plStack_50 = (long *)0x0;
  uStack_48 = 0;
  if ((char)*(byte *)((long)param_2 + 0x17) < '\0') {
    pplVar2 = (long **)*param_2;
    plVar3 = param_2[1];
  }
  else {
    plVar3 = (long *)(ulong)*(byte *)((long)param_2 + 0x17);
    pplVar2 = param_2;
  }
  if (0xffffffffffffffef < (long)plVar3 + 10U) {
    FUN_00616514(&ppppuStack_58);
    goto LAB_00614d38;
  }
  if ((long)plVar3 + 10U < 0x17) {
    ppppuVar1 = &ppppuStack_58;
    uStack_48 = (long)plVar3 << 0x38;
    if (plVar3 != (long *)0x0) goto LAB_00614c04;
  }
  else {
    uVar4 = (long)plVar3 + 0x1aU & 0xfffffffffffffff0;
    ppppuVar1 = (undefined8 ****)__Znwm(uVar4);
    uStack_48 = uVar4 | 0x8000000000000000;
    ppppuStack_58 = ppppuVar1;
    plStack_50 = plVar3;
LAB_00614c04:
    _memcpy(ppppuVar1,pplVar2,plVar3);
  }
  *(undefined *)((long)ppppuVar1 + (long)plVar3) = 0;
  __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm
            (&ppppuStack_58,"ncnn.param",10);
  ppppuVar1 = ppppuStack_58;
  if (-1 < (long)uStack_48) {
    ppppuVar1 = &ppppuStack_58;
  }
  FUN_002a055c(param_1,ppppuVar1);
  if ((long)uStack_48 < 0) {
    __ZdlPv(ppppuStack_58);
  }
  ppppuStack_58 = (undefined8 ****)0x0;
  plStack_50 = (long *)0x0;
  uStack_48 = 0;
  if ((char)*(byte *)((long)param_2 + 0x17) < '\0') {
    pplVar2 = (long **)*param_2;
    plVar3 = param_2[1];
  }
  else {
    plVar3 = (long *)(ulong)*(byte *)((long)param_2 + 0x17);
    pplVar2 = param_2;
  }
  if ((long *)0xffffffffffffffef < plVar3 + 1) {
    FUN_00616514(&ppppuStack_58);
LAB_00614d38:
                    /* WARNING: Treating indirect jump as call */
    UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x614d3c);
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  if (plVar3 + 1 < (long *)0x17) {
    ppppuVar1 = &ppppuStack_58;
    uStack_48 = (long)plVar3 << 0x38;
    if (plVar3 == (long *)0x0) goto LAB_00614cc8;
  }
  else {
    ppppuVar1 = (undefined8 ****)__Znwm((ulong)(plVar3 + 3) & 0xfffffffffffffff0);
    uStack_48 = (ulong)(plVar3 + 3) & 0xfffffffffffffff0 | 0x8000000000000000;
    ppppuStack_58 = ppppuVar1;
    plStack_50 = plVar3;
  }
  _memcpy(ppppuVar1,pplVar2,plVar3);
LAB_00614cc8:
  *(undefined *)((long)ppppuVar1 + (long)plVar3) = 0;
  __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm
            (&ppppuStack_58,"ncnn.bin",8);
  ppppuVar1 = ppppuStack_58;
  if (-1 < (long)uStack_48) {
    ppppuVar1 = &ppppuStack_58;
  }
  FUN_002a0764(param_1,ppppuVar1);
  if ((long)uStack_48 < 0) {
    __ZdlPv(ppppuStack_58);
  }
  return;
}


/* Address: 00614d64 | __ZN9Recognize8RecogNetERN4ncnn3MatE */

void __ZN9Recognize8RecogNetERN4ncnn3MatE(long param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lStack_78;
  int *piStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined auStack_30 [16];
  
  FUN_002a08d0();
  FUN_002a1338(auStack_30,1);
  FUN_002a1368(auStack_30,"data",param_2);
  uStack_38 = 0;
  piStack_70 = (int *)0x0;
  uStack_68 = 0;
  lStack_78 = 0;
  uStack_60 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_58 = (long *)0x0;
  uStack_40 = 0;
  FUN_002a15b8(auStack_30,"fc1",&lStack_78,0);
  FUN_00614ecc((long *)(param_1 + 0x98),0x80);
  lVar4 = 0;
  lVar5 = *(long *)(param_1 + 0x98);
  do {
    *(undefined4 *)(lVar5 + lVar4) = *(undefined4 *)(lStack_78 + lVar4);
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x200);
  if (piStack_70 != (int *)0x0) {
    do {
      iVar1 = *piStack_70;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piStack_70,0x10);
      if (bVar3) {
        *piStack_70 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      if (plStack_58 == (long *)0x0) {
        if (lStack_78 != 0) {
          _free(*(undefined8 *)(lStack_78 + -8));
        }
      }
      else {
        (**(code **)(*plStack_58 + 0x18))();
      }
    }
  }
  thunk_FUN_002a0b90(auStack_30);
  return;
}


/* Address: 00614ecc | FUN_00614ecc */

void FUN_00614ecc(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < param_2) {
    FUN_004e8c14(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}


/* Address: 00614ef8 | __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE */

void __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
               (long param_1,int *param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined8 uStack_f8;
  long *plStack_e8;
  undefined8 uStack_c0;
  undefined4 auStack_b8 [2];
  undefined4 *puStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  long lStack_68;
  long lStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_a0 = 0x42ff0000;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  puStack_b0 = &uStack_a0;
  lStack_60 = (long)&uStack_9c + 4;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_f8 = 0;
  uStack_108 = 0x1010000;
  auStack_b8[0] = 0x2010000;
  uStack_a8 = 0;
  uStack_c0 = 0x7000000070;
  piStack_100 = param_2;
  puStack_58 = &uStack_50;
  __ZN2cv6resizeERKNS_11_InputArrayERKNS_12_OutputArrayENS_5Size_IiEEddi
            (0,0,&uStack_108,auStack_b8,&uStack_c0,1);
  FUN_00293b1c(CONCAT44(uStack_8c,uStack_90),0x10002,uStack_94,uStack_9c._4_4_,0);
  __ZN9Recognize8RecogNetERN4ncnn3MatE(param_1,&uStack_108);
  if (param_1 + 0x98 != param_3) {
    FUN_006165a0(param_3,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  }
  if (piStack_100 != (int *)0x0) {
    do {
      iVar2 = *piStack_100;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piStack_100,0x10);
      if (bVar4) {
        *piStack_100 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      if (plStack_e8 == (long *)0x0) {
        if (CONCAT44(uStack_104,uStack_108) != 0) {
          _free(*(undefined8 *)(CONCAT44(uStack_104,uStack_108) + -8));
        }
      }
      else {
        (**(code **)(*plStack_e8 + 0x18))();
      }
    }
  }
  if (lStack_68 != 0) {
    piVar1 = (int *)(lStack_68 + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(&uStack_a0);
    }
  }
  lStack_68 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  if (0 < (int)uStack_9c) {
    lVar5 = 0;
    do {
      *(undefined4 *)(lStack_60 + lVar5 * 4) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)uStack_9c);
  }
  if (puStack_58 != &uStack_50) {
    __ZN2cv8fastFreeEPv();
  }
  return;
}


/* Address: 00615100 | recovered_615100 */

long recovered_615100(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  
  if (*(long *)(param_1 + 0x38) != 0) {
    piVar1 = (int *)(*(long *)(param_1 + 0x38) + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(param_1);
    }
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (0 < *(int *)(param_1 + 4)) {
    lVar5 = 0;
    lVar6 = *(long *)(param_1 + 0x40);
    do {
      *(undefined4 *)(lVar6 + lVar5 * 4) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 < *(int *)(param_1 + 4));
  }
  if (*(long *)(param_1 + 0x48) != param_1 + 0x50) {
    __ZN2cv8fastFreeEPv();
  }
  return param_1;
}


/* Address: 00615194 | __Z13calculSimilarRNSt3__16vectorIfNS_9allocatorIfEEEES4_ */

double __Z13calculSimilarRNSt3__16vectorIfNS_9allocatorIfEEEES4_(float **param_1,float **param_2)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  undefined auVar9 [16];
  long lStack_70;
  long lStack_68;
  undefined8 uStack_60;
  long lStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  pfVar1 = *param_1;
  lVar2 = (long)param_1[1] - (long)pfVar1 >> 2;
  if (lVar2 != (long)param_2[1] - (long)*param_2 >> 2) {
    auVar9 = FUN_0061e9c0();
    lStack_58 = 0;
    lStack_50 = 0;
    uStack_48 = 0;
    __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
              (&_facenet,auVar9._0_8_,&lStack_58);
    lStack_70 = 0;
    lStack_68 = 0;
    uStack_60 = 0;
    __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
              (&_facenet,auVar9._8_8_,&lStack_70);
    dVar4 = (double)__Z13calculSimilarRNSt3__16vectorIfNS_9allocatorIfEEEES4_(&lStack_58,&lStack_70)
    ;
    if (lStack_70 != 0) {
      lStack_68 = lStack_70;
      __ZdlPv();
    }
    if (lStack_58 != 0) {
      lStack_50 = lStack_58;
      __ZdlPv();
    }
    return (double)(ulong)(uint)(float)dVar4;
  }
  if (param_1[1] == pfVar1) {
    dVar5 = 0.0;
    dVar6 = 0.0;
    dVar4 = 0.0;
  }
  else {
    dVar4 = 0.0;
    dVar6 = 0.0;
    dVar5 = 0.0;
    pfVar3 = *param_2;
    do {
      fVar7 = *pfVar1;
      fVar8 = *pfVar3;
      dVar5 = dVar5 + (double)(fVar7 * fVar8);
      dVar6 = dVar6 + (double)(fVar7 * fVar7);
      dVar4 = dVar4 + (double)(fVar8 * fVar8);
      lVar2 = lVar2 + -1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    } while (lVar2 != 0);
  }
  return ((dVar5 / SQRT(dVar6)) / SQRT(dVar4) + 1.0) * 0.5;
}


/* Address: 0061523c | __Z8getScoreRN2cv3MatES1_ */

float __Z8getScoreRN2cv3MatES1_(undefined8 param_1,undefined8 param_2)

{
  double dVar1;
  long lStack_60;
  long lStack_58;
  undefined8 uStack_50;
  long lStack_48;
  long lStack_40;
  undefined8 uStack_38;
  
  lStack_48 = 0;
  lStack_40 = 0;
  uStack_38 = 0;
  __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
            (&_facenet,param_1,&lStack_48);
  lStack_60 = 0;
  lStack_58 = 0;
  uStack_50 = 0;
  __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
            (&_facenet,param_2,&lStack_60);
  dVar1 = (double)__Z13calculSimilarRNSt3__16vectorIfNS_9allocatorIfEEEES4_(&lStack_48,&lStack_60);
  if (lStack_60 != 0) {
    lStack_58 = lStack_60;
    __ZdlPv();
  }
  if (lStack_48 != 0) {
    lStack_40 = lStack_48;
    __ZdlPv();
  }
  return (float)dVar1;
}


/* Address: 0061530c | __Z24averageFrequencyForImageRN2cv3MatE */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double __Z24averageFrequencyForImageRN2cv3MatE(undefined8 param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  long lStack_198;
  undefined4 *puStack_190;
  undefined8 *puStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 auStack_170 [2];
  undefined4 *puStack_168;
  undefined8 uStack_160;
  undefined4 auStack_158 [2];
  double *pdStack_150;
  undefined8 uStack_148;
  undefined4 auStack_140 [2];
  undefined8 *puStack_138;
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined4 *puStack_120;
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  long lStack_98;
  undefined4 *puStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_d0 = 0x1010000;
  uStack_c8 = (undefined4)param_1;
  uVar6 = uStack_c8;
  uStack_c4 = (undefined4)((ulong)param_1 >> 0x20);
  uVar7 = uStack_c4;
  uStack_1d0 = 0x2010000;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_70 = 0xffffffffffffffff;
  uStack_68 = 0x300000003;
  uStack_1c8 = uStack_c8;
  uStack_1c4 = uStack_c4;
  __ZN2cv4blurERKNS_11_InputArrayERKNS_12_OutputArrayENS_5Size_IiEENS_6Point_IiEEi
            (&uStack_d0,&uStack_1d0,&uStack_68,&uStack_70,4);
  uStack_d0 = 0x42ff0000;
  puStack_90 = &uStack_c8;
  uStack_c4 = 0;
  uStack_c0 = 0;
  iStack_cc = 0;
  uStack_c8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_a4 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  lStack_98 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1d0 = 0x1010000;
  uStack_f0 = CONCAT44(uStack_f0._4_4_,0x2010000);
  uStack_e0 = 0;
  uStack_1c8 = uVar6;
  uStack_1c4 = uVar7;
  puStack_e8 = &uStack_d0;
  puStack_88 = &uStack_80;
  __ZN2cv9LaplacianERKNS_11_InputArrayERKNS_12_OutputArrayEiiddi
            (0x3ff0000000000000,0,&uStack_1d0,&uStack_f0,6,1,4);
  puStack_e8 = (undefined4 *)0x0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_108 = 0;
  dStack_110 = 0.0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  auStack_128[0] = 0x1010000;
  auStack_140[0] = 0xc2020006;
  uStack_130 = _UNK_0064ecb0;
  auStack_158[0] = 0xc2020006;
  pdStack_150 = &dStack_110;
  uStack_148 = _UNK_0064ecb0;
  uStack_1d0 = 0x42ff0000;
  puStack_190 = &uStack_1c8;
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  iStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1a4 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  lStack_198 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  uStack_180 = 0;
  uStack_178 = 0;
  uStack_160 = 0;
  auStack_170[0] = 0x1010000;
  puStack_188 = &uStack_180;
  puStack_168 = &uStack_1d0;
  puStack_138 = &uStack_f0;
  puStack_120 = &uStack_d0;
  __ZN2cv10meanStdDevERKNS_11_InputArrayERKNS_12_OutputArrayES5_S2_
            (auStack_128,auStack_140,auStack_158,auStack_170);
  if (lStack_198 != 0) {
    piVar1 = (int *)(lStack_198 + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(&uStack_1d0);
    }
  }
  lStack_198 = 0;
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1a8 = 0;
  uStack_1a4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  if (0 < iStack_1cc) {
    lVar8 = 0;
    do {
      puStack_190[lVar8] = 0;
      lVar8 = lVar8 + 1;
    } while (lVar8 < iStack_1cc);
  }
  if (puStack_188 != &uStack_180) {
    __ZN2cv8fastFreeEPv();
  }
  dVar5 = dStack_110;
  if (lStack_98 != 0) {
    piVar1 = (int *)(lStack_98 + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(&uStack_d0);
    }
  }
  if (0 < iStack_cc) {
    lVar8 = 0;
    do {
      puStack_90[lVar8] = 0;
      lVar8 = lVar8 + 1;
    } while (lVar8 < iStack_cc);
    if (0 < iStack_cc) {
      lVar8 = 0;
      do {
        puStack_90[lVar8] = 0;
        lVar8 = lVar8 + 1;
      } while (lVar8 < iStack_cc);
    }
  }
  lStack_98 = 0;
  uStack_a4 = 0;
  uStack_a8 = 0;
  uStack_ac = 0;
  uStack_b0 = 0;
  uStack_b4 = 0;
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0;
  if (puStack_88 != &uStack_80) {
    __ZN2cv8fastFreeEPv();
  }
  return dVar5 * dVar5;
}


/* Address: 00616478 | FUN_00616478 */

long * FUN_00616478(long **param_1,undefined8 param_2)

{
  long *plVar1;
  long **pplVar2;
  
  plVar1 = (long *)_strlen(param_2);
  if ((long *)0xffffffffffffffef < plVar1) {
    FUN_00616514(param_1);
                    /* WARNING: Subroutine does not return */
    __ZNKSt3__121__basic_string_commonILb1EE20__throw_length_errorEv();
  }
  if (plVar1 < (long *)0x17) {
    *(char *)((long)param_1 + 0x17) = (char)plVar1;
    pplVar2 = param_1;
    if (plVar1 == (long *)0x0) goto LAB_006164f0;
  }
  else {
    pplVar2 = (long **)__Znwm((ulong)(plVar1 + 2) & 0xfffffffffffffff0);
    param_1[1] = plVar1;
    param_1[2] = (long *)((ulong)(plVar1 + 2) & 0xfffffffffffffff0 | 0x8000000000000000);
    *param_1 = (long *)pplVar2;
  }
  _memcpy(pplVar2,param_2,plVar1);
LAB_006164f0:
  *(undefined *)((long)pplVar2 + (long)plVar1) = 0;
  return (long *)param_1;
}


/* Address: 00616514 | FUN_00616514 */

void FUN_00616514(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__121__basic_string_commonILb1EE20__throw_length_errorEv();
}


/* Address: 00616520 | FUN_00616520 */

void FUN_00616520(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = ___cxa_allocate_exception(0x10);
  FUN_00616570(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar1,PTR___ZTISt12length_error_00688518,PTR___ZNSt12length_errorD1Ev_00688300);
}


/* Address: 00616570 | FUN_00616570 */

void FUN_00616570(void)

{
  long *plVar1;
  
  plVar1 = (long *)__ZNSt11logic_errorC2EPKc();
  *plVar1 = (long)(PTR___ZTVSt12length_error_00688570 + 0x10);
  return;
}


/* Address: 00616594 | FUN_00616594 */

void FUN_00616594(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv();
}


/* Address: 006165a0 | FUN_006165a0 */

void FUN_006165a0(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined auVar9 [16];
  
  lVar6 = param_3 - param_2;
  uVar8 = lVar6 >> 2;
  uVar5 = param_1[2];
  lVar7 = *param_1;
  if ((ulong)((long)(uVar5 - lVar7) >> 2) < uVar8) {
    if (lVar7 != 0) {
      param_1[1] = lVar7;
      __ZdlPv(lVar7);
      uVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (lVar6 < 0) {
      auVar9 = FUN_00616594(param_1);
      uVar5 = auVar9._8_8_;
      plVar3 = auVar9._0_8_;
      if (uVar5 >> 0x3e == 0) {
        lVar6 = __Znwm(uVar5 << 2);
        *plVar3 = lVar6;
        plVar3[1] = lVar6;
        plVar3[2] = lVar6 + uVar5 * 4;
        return;
      }
      FUN_00616594(plVar3);
      uVar4 = _objc_autoreleasePoolPush();
      FUN_0029cc00(&_facenet);
      uRam00000000006ce4f8 = 0;
      uRam00000000006ce500 = 0;
      uRam00000000006ce510 = 0;
      uRam00000000006ce508 = 0;
      uRam00000000006ce520 = 0;
      uRam00000000006ce528 = 0;
      uRam00000000006ce518 = 0;
      uRam00000000006ce530 = 0;
      uRam00000000006ce540 = 0;
      uRam00000000006ce538 = 0;
      uRam00000000006ce550 = 0;
      uRam00000000006ce548 = 0;
      ___cxa_atexit(recovered_614b7c,&_facenet,0);
      _objc_autoreleasePoolPop(uVar4);
      return;
    }
    uVar1 = (long)uVar5 >> 1;
    if ((ulong)((long)uVar5 >> 1) <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x7ffffffffffffffb < uVar5) {
      uVar1 = 0x3fffffffffffffff;
    }
    FUN_006166d8(param_1,uVar1);
    lVar7 = param_1[1];
    if (param_3 != param_2) {
      _memcpy(lVar7,param_2,lVar6);
      lVar7 = lVar7 + lVar6;
    }
    param_1[1] = lVar7;
  }
  else {
    uVar5 = param_1[1] - lVar7 >> 2;
    lVar6 = param_2 + (param_1[1] - lVar7);
    if (uVar8 <= uVar5) {
      lVar6 = param_3;
    }
    lVar2 = lVar6 - param_2;
    if (lVar2 != 0) {
      _memmove(lVar7,param_2,lVar2);
    }
    if (uVar5 < uVar8) {
      lVar7 = param_1[1];
      param_3 = param_3 - lVar6;
      if (0 < param_3) {
        _memcpy(lVar7,lVar6,param_3);
        lVar7 = lVar7 + param_3;
      }
      param_1[1] = lVar7;
    }
    else {
      param_1[1] = lVar7 + lVar2;
    }
  }
  return;
}


/* Address: 006166d8 | FUN_006166d8 */

void FUN_006166d8(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_2 >> 0x3e == 0) {
    lVar1 = __Znwm(param_2 << 2);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + param_2 * 4;
    return;
  }
  FUN_00616594(param_1);
  uVar2 = _objc_autoreleasePoolPush();
  FUN_0029cc00(&_facenet);
  uRam00000000006ce4f8 = 0;
  uRam00000000006ce500 = 0;
  uRam00000000006ce510 = 0;
  uRam00000000006ce508 = 0;
  uRam00000000006ce520 = 0;
  uRam00000000006ce528 = 0;
  uRam00000000006ce518 = 0;
  uRam00000000006ce530 = 0;
  uRam00000000006ce540 = 0;
  uRam00000000006ce538 = 0;
  uRam00000000006ce550 = 0;
  uRam00000000006ce548 = 0;
  ___cxa_atexit(recovered_614b7c,&_facenet,0);
  _objc_autoreleasePoolPop(uVar2);
  return;
}


/* Address: 00616788 | __Z8cmpScore4BboxS_ */

bool __Z8cmpScore4BboxS_(float *param_1,float *param_2)

{
  return *param_1 < *param_2;
}


/* Address: 0061679c | __Z7cmpArea4BboxS_ */

bool __Z7cmpArea4BboxS_(long param_1,long param_2)

{
  return *(float *)(param_2 + 0x14) <= *(float *)(param_1 + 0x14);
}


/* Address: 006167b0 | recovered_6167b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long recovered_6167b0(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = FUN_0029cc00();
  FUN_0029cc00(lVar4 + 0x50);
  FUN_0029cc00(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  uVar3 = _UNK_0064ecd8;
  uVar2 = _UNK_0064ecd0;
  uVar1 = _UNK_0064ecc0;
  *(undefined8 *)(param_1 + 0x140) = _UNK_0064ecc8;
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  *(undefined8 *)(param_1 + 0x150) = uVar3;
  *(undefined8 *)(param_1 + 0x148) = uVar2;
  *(undefined8 *)(param_1 + 0x158) = 0xc3c000000;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0x3f4ccccd3f4ccccd;
  *(undefined8 *)(param_1 + 0x200) = 0x283f19999a;
  *(undefined4 *)(param_1 + 0x208) = 0x3f358106;
  return param_1;
}


/* Address: 006167b4 | recovered_6167b4 */

void recovered_6167b4(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  FUN_0029ccc0();
  FUN_0029ccc0(param_1 + 0x50);
  FUN_0029ccc0(param_1 + 0xa0);
  if (*(long *)(param_1 + 0x1d8) != 0) {
    *(long *)(param_1 + 0x1e0) = *(long *)(param_1 + 0x1d8);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x1c0) != 0) {
    *(long *)(param_1 + 0x1c8) = *(long *)(param_1 + 0x1c0);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x1a8) != 0) {
    *(long *)(param_1 + 0x1b0) = *(long *)(param_1 + 0x1a8);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 400) != 0) {
    *(long *)(param_1 + 0x198) = *(long *)(param_1 + 400);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x178) != 0) {
    *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x178);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x160) != 0) {
    *(long *)(param_1 + 0x168) = *(long *)(param_1 + 0x160);
    __ZdlPv();
  }
  piVar4 = *(int **)(param_1 + 0xf8);
  if (piVar4 != (int *)0x0) {
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      if (*(long **)(param_1 + 0x110) == (long *)0x0) {
        if (*(long *)(param_1 + 0xf0) != 0) {
          _free(*(undefined8 *)(*(long *)(param_1 + 0xf0) + -8));
        }
      }
      else {
        (**(code **)(**(long **)(param_1 + 0x110) + 0x18))();
      }
    }
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  FUN_0029aa9c(param_1 + 0xa0);
  FUN_0029aa9c(param_1 + 0x50);
  FUN_0029aa9c(param_1);
  return;
}


/* Address: 006167b8 | __ZN5MTCNNC2Ev */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __ZN5MTCNNC2Ev(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = FUN_0029cc00();
  FUN_0029cc00(lVar4 + 0x50);
  FUN_0029cc00(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  uVar3 = _UNK_0064ecd8;
  uVar2 = _UNK_0064ecd0;
  uVar1 = _UNK_0064ecc0;
  *(undefined8 *)(param_1 + 0x140) = _UNK_0064ecc8;
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  *(undefined8 *)(param_1 + 0x150) = uVar3;
  *(undefined8 *)(param_1 + 0x148) = uVar2;
  *(undefined8 *)(param_1 + 0x158) = 0xc3c000000;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0x3f4ccccd3f4ccccd;
  *(undefined8 *)(param_1 + 0x200) = 0x283f19999a;
  *(undefined4 *)(param_1 + 0x208) = 0x3f358106;
  return param_1;
}


/* Address: 006168a0 | recovered_6168a0 */

void recovered_6168a0(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  FUN_0029ccc0();
  FUN_0029ccc0(param_1 + 0x50);
  FUN_0029ccc0(param_1 + 0xa0);
  if (*(long *)(param_1 + 0x1d8) != 0) {
    *(long *)(param_1 + 0x1e0) = *(long *)(param_1 + 0x1d8);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x1c0) != 0) {
    *(long *)(param_1 + 0x1c8) = *(long *)(param_1 + 0x1c0);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x1a8) != 0) {
    *(long *)(param_1 + 0x1b0) = *(long *)(param_1 + 0x1a8);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 400) != 0) {
    *(long *)(param_1 + 0x198) = *(long *)(param_1 + 400);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x178) != 0) {
    *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x178);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x160) != 0) {
    *(long *)(param_1 + 0x168) = *(long *)(param_1 + 0x160);
    __ZdlPv();
  }
  piVar4 = *(int **)(param_1 + 0xf8);
  if (piVar4 != (int *)0x0) {
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      if (*(long **)(param_1 + 0x110) == (long *)0x0) {
        if (*(long *)(param_1 + 0xf0) != 0) {
          _free(*(undefined8 *)(*(long *)(param_1 + 0xf0) + -8));
        }
      }
      else {
        (**(code **)(**(long **)(param_1 + 0x110) + 0x18))();
      }
    }
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  FUN_0029aa9c(param_1 + 0xa0);
  FUN_0029aa9c(param_1 + 0x50);
  FUN_0029aa9c(param_1);
  return;
}


/* Address: 006169bc | __ZN5MTCNN9loadModelENSt3__16vectorINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS5_IS7_EEEES9_ */

void __ZN5MTCNN9loadModelENSt3__16vectorINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS5_IS7_EEEES9_
               (long param_1,long **param_2,long **param_3)

{
  long *plVar1;
  
  plVar1 = *param_2;
  if (*(char *)((long)plVar1 + 0x17) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a055c(param_1,plVar1);
  plVar1 = *param_3;
  if (*(char *)((long)plVar1 + 0x17) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a0764(param_1,plVar1);
  plVar1 = *param_2 + 3;
  if (*(char *)((long)*param_2 + 0x2f) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a055c(param_1 + 0x50,plVar1);
  plVar1 = *param_3 + 3;
  if (*(char *)((long)*param_3 + 0x2f) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a0764(param_1 + 0x50,plVar1);
  plVar1 = *param_2 + 6;
  if (*(char *)((long)*param_2 + 0x47) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a055c(param_1 + 0xa0,plVar1);
  plVar1 = *param_3 + 6;
  if (*(char *)((long)*param_3 + 0x47) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a0764(param_1 + 0xa0,plVar1);
  return;
}


/* Address: 00616a8c | __ZN5MTCNN10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE */

void __ZN5MTCNN10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
               (undefined8 param_1,long **param_2)

{
  long *plVar1;
  long **pplVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined auStack_108 [24];
  undefined auStack_f0 [24];
  undefined8 auStack_d8 [2];
  char cStack_c1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_80;
  long lStack_78;
  long lStack_70;
  undefined8 uStack_68;
  long lStack_60;
  long lStack_58;
  
  uStack_68 = 0;
  lStack_60 = 0;
  lStack_58 = 0;
  iVar5 = 1;
  uStack_80 = 0;
  lStack_78 = 0;
  lStack_70 = 0;
  do {
    __ZN2cv6formatEPKcz("det%d.param");
    plVar1 = param_2[1];
    pplVar2 = (long **)*param_2;
    if (-1 < (char)*(byte *)((long)param_2 + 0x17)) {
      plVar1 = (long *)(ulong)*(byte *)((long)param_2 + 0x17);
      pplVar2 = param_2;
    }
    puVar4 = (undefined8 *)
             __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_c0,0,pplVar2,plVar1);
    uStack_98 = puVar4[1];
    uStack_a0 = *puVar4;
    lStack_90 = puVar4[2];
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    if (lStack_b0 < 0) {
      __ZdlPv(uStack_c0);
    }
    lVar3 = lStack_60;
    if (lStack_60 == lStack_58) {
      FUN_00619fe4(&uStack_68,&uStack_a0);
    }
    else {
      __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC1ERKS5_(lStack_60,&uStack_a0)
      ;
      lStack_60 = lVar3 + 0x18;
    }
    __ZN2cv6formatEPKcz("det%d.bin");
    plVar1 = param_2[1];
    pplVar2 = (long **)*param_2;
    if (-1 < (char)*(byte *)((long)param_2 + 0x17)) {
      plVar1 = (long *)(ulong)*(byte *)((long)param_2 + 0x17);
      pplVar2 = param_2;
    }
    puVar4 = (undefined8 *)
             __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_d8,0,pplVar2,plVar1);
    uStack_b8 = puVar4[1];
    uStack_c0 = *puVar4;
    lStack_b0 = puVar4[2];
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    if (cStack_c1 < '\0') {
      __ZdlPv(auStack_d8[0]);
    }
    lVar3 = lStack_78;
    if (lStack_78 == lStack_70) {
      FUN_00619fe4(&uStack_80,&uStack_c0);
    }
    else {
      __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC1ERKS5_(lStack_78,&uStack_c0)
      ;
      lStack_78 = lVar3 + 0x18;
    }
    if (lStack_b0 < 0) {
      __ZdlPv(uStack_c0);
    }
    if (lStack_90 < 0) {
      __ZdlPv(uStack_a0);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  FUN_001724c0(auStack_f0,&uStack_68);
  FUN_001724c0(auStack_108,&uStack_80);
  __ZN5MTCNN9loadModelENSt3__16vectorINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS5_IS7_EEEES9_
            (param_1,auStack_f0,auStack_108);
  FUN_00619f58(auStack_108);
  FUN_00619f58(auStack_f0);
  FUN_00619f58(&uStack_80);
  FUN_00619f58(&uStack_68);
  return;
}


/* Address: 00616d34 | __ZN5MTCNN10SetMinFaceEi */

void __ZN5MTCNN10SetMinFaceEi(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x204) = param_2;
  return;
}


/* Address: 00616d3c | __ZN5MTCNN12generateBboxEN4ncnn3MatES1_RNSt3__16vectorI4BboxNS2_9allocatorIS4_EEEEf */

void __ZN5MTCNN12generateBboxEN4ncnn3MatES1_RNSt3__16vectorI4BboxNS2_9allocatorIS4_EEEEf
               (float param_1,long param_2,long *param_3,long *param_4,long param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float fStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  iVar4 = *(int *)(param_3 + 6);
  if (0 < iVar4) {
    iVar8 = 0;
    pfVar10 = (float *)(*param_3 + param_3[2] * param_3[8]);
    iVar1 = *(int *)((long)param_3 + 0x2c);
    param_1 = 1.0 / param_1;
    do {
      if (0 < iVar1) {
        iVar4 = 0;
        iVar11 = (int)(param_1 * (float)(iVar8 << 1 | 1));
        iVar9 = (int)(param_1 * (float)(iVar8 * 2 + 0xd));
        do {
          fStack_c0 = *pfVar10;
          if (*(float *)(param_2 + 0x1f8) < fStack_c0) {
            iStack_bc = (int)(param_1 * (float)(iVar4 << 1 | 1));
            iStack_b4 = (int)(param_1 * (float)(iVar4 * 2 + 0xd));
            fStack_ac = (float)((iStack_b4 - iStack_bc) * (iVar9 - iVar11));
            lVar5 = param_4[8];
            lVar7 = param_4[2];
            puVar2 = (undefined4 *)(*param_4 + (long)(iVar4 + iVar8 * iVar1) * 4);
            lVar6 = 0x40;
            do {
              *(undefined4 *)((long)&fStack_c0 + lVar6) = *puVar2;
              lVar6 = lVar6 + 4;
              puVar2 = (undefined4 *)((long)puVar2 + lVar5 * lVar7);
            } while (lVar6 != 0x50);
            puVar3 = *(undefined8 **)(param_5 + 8);
            if (puVar3 == *(undefined8 **)(param_5 + 0x10)) {
              iStack_b8 = iVar11;
              iStack_b0 = iVar9;
              FUN_0061a278(param_5,&fStack_c0);
            }
            else {
              puVar3[1] = CONCAT44(iStack_b4,iVar11);
              *puVar3 = CONCAT44(iStack_bc,fStack_c0);
              puVar3[7] = uStack_88;
              puVar3[6] = uStack_90;
              puVar3[9] = uStack_78;
              puVar3[8] = uStack_80;
              puVar3[3] = uStack_a8;
              puVar3[2] = CONCAT44(fStack_ac,iVar9);
              puVar3[5] = uStack_98;
              puVar3[4] = uStack_a0;
              *(undefined8 **)(param_5 + 8) = puVar3 + 10;
            }
          }
          pfVar10 = pfVar10 + 1;
          iVar4 = iVar4 + 1;
          iVar1 = *(int *)((long)param_3 + 0x2c);
        } while (iVar4 < iVar1);
        iVar4 = *(int *)(param_3 + 6);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar4);
  }
  return;
}


/* Address: 00616ee8 | recovered_616ee8 */

void recovered_616ee8(float param_1,undefined8 param_2,long *param_3,long *param_4,
                     undefined8 param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  code *pcStack_88;
  
  if (*param_3 != param_3[1]) {
    pcStack_88 = __Z8cmpScore4BboxS_;
    FUN_0061a48c(*param_3,param_3[1],&pcStack_88);
    lVar7 = *param_4;
    lVar3 = param_4[1];
    if (lVar7 != lVar3) {
      lVar2 = param_3[1];
      uVar13 = NEON_fmov(0x3f800000,4);
LAB_00616f6c:
      lVar5 = *param_3;
      if (lVar5 != lVar2) {
        uVar6 = 0;
        lVar3 = lVar5;
        do {
          lVar2 = *param_4;
          iVar1 = (int)((ulong)(lVar7 - lVar2) >> 4) * -0x33333333;
          uVar4 = (param_4[1] - lVar2 >> 4) * -0x3333333333333333;
          if (uVar4 < (ulong)(long)iVar1 || uVar4 - (long)iVar1 == 0) goto LAB_006171a8;
          uVar4 = (ulong)iVar1;
          lVar5 = lVar5 + uVar6 * 0x50;
          lVar2 = lVar2 + uVar4 * 0x50;
          uVar9 = NEON_smax(*(undefined8 *)(lVar5 + 4),*(undefined8 *)(lVar2 + 4),4);
          uVar9 = NEON_scvtf(uVar9,4);
          uVar11 = NEON_smin(*(undefined8 *)(lVar2 + 0xc),*(undefined8 *)(lVar5 + 0xc),4);
          uVar11 = NEON_scvtf(uVar11,4);
          fVar8 = ((float)uVar11 - (float)uVar9) + (float)uVar13;
          fVar10 = ((float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar9 >> 0x20)) +
                   (float)((ulong)uVar13 >> 0x20);
          uVar12 = NEON_fcmgt(CONCAT44(fVar10,fVar8),0,4);
          if ((uVar12 & 1) == 0) {
            fVar8 = 0.0;
          }
          if ((uVar12 & 0x100000000) == 0) {
            fVar10 = 0.0;
          }
          fVar8 = fVar8 * fVar10;
          iVar1 = __ZNKSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEPKc
                            (param_5,"Union");
          if (iVar1 == 0) {
            uVar12 = (param_3[1] - *param_3 >> 4) * -0x3333333333333333;
            if (uVar12 < uVar6 || uVar12 - uVar6 == 0) goto LAB_006171b0;
            uVar12 = (param_4[1] - *param_4 >> 4) * -0x3333333333333333;
            if (uVar12 < uVar4 || uVar12 - uVar4 == 0) goto LAB_006171a8;
            fVar10 = (*(float *)(*param_3 + uVar6 * 0x50 + 0x14) +
                     *(float *)(*param_4 + uVar4 * 0x50 + 0x14)) - fVar8;
LAB_006170bc:
            fVar8 = fVar8 / fVar10;
          }
          else {
            iVar1 = __ZNKSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEPKc
                              (param_5,"Min");
            if (iVar1 == 0) {
              uVar12 = (param_3[1] - *param_3 >> 4) * -0x3333333333333333;
              if (uVar12 < uVar6 || uVar12 - uVar6 == 0) goto LAB_006171b0;
              uVar12 = (param_4[1] - *param_4 >> 4) * -0x3333333333333333;
              if (uVar12 < uVar4 || uVar12 - uVar4 == 0) goto LAB_006171a8;
              lVar2 = *param_3 + uVar6 * 0x50;
              lVar5 = *param_4 + uVar4 * 0x50;
              if (*(float *)(lVar5 + 0x14) <= *(float *)(lVar2 + 0x14)) {
                lVar2 = lVar5;
              }
              fVar10 = *(float *)(lVar2 + 0x14);
              goto LAB_006170bc;
            }
          }
          lVar2 = param_3[1];
          if (fVar8 <= param_1) {
LAB_00617138:
            lVar3 = lVar3 + 0x50;
          }
          else {
            uVar12 = (lVar2 - *param_3 >> 4) * -0x3333333333333333;
            if (uVar12 < uVar6 || uVar12 - uVar6 == 0) goto LAB_006171b0;
            uVar12 = (param_4[1] - *param_4 >> 4) * -0x3333333333333333;
            if (uVar12 < uVar4 || uVar12 - uVar4 == 0) {
LAB_006171a8:
                    /* WARNING: Subroutine does not return */
              FUN_0061b7ac(param_4);
            }
            if (*(float *)(*param_3 + uVar6 * 0x50) <= *(float *)(*param_4 + uVar4 * 0x50))
            goto LAB_00617138;
            lVar2 = lVar2 - (lVar3 + 0x50);
            if (lVar2 != 0) {
              _memmove(lVar3,lVar3 + 0x50,lVar2);
            }
            lVar2 = lVar3 + lVar2;
            param_3[1] = lVar2;
          }
          if (lVar3 == lVar2) goto LAB_00617170;
          lVar5 = *param_3;
          iVar1 = (int)((ulong)(lVar3 - lVar5) >> 4) * -0x33333333;
          uVar6 = (ulong)iVar1;
          uVar4 = (lVar2 - lVar5 >> 4) * -0x3333333333333333;
          if (uVar4 < (ulong)(long)iVar1 || uVar4 - (long)iVar1 == 0) {
LAB_006171b0:
                    /* WARNING: Subroutine does not return */
            FUN_0061b7ac(param_3);
          }
        } while( true );
      }
      goto LAB_00617174;
    }
  }
  return;
LAB_00617170:
  lVar3 = param_4[1];
LAB_00617174:
  lVar7 = lVar7 + 0x50;
  if (lVar7 == lVar3) {
    return;
  }
  goto LAB_00616f6c;
}


/* Address: 006171b8 | __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE */

void __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
               (float param_1,undefined8 param_2,undefined8 **param_3,undefined8 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long ***ppplVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long **pplVar7;
  long **pplVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long ***ppplVar13;
  ulong uVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *puStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  long ***ppplStack_b0;
  long **pplStack_a8;
  long lStack_a0;
  long **pplStack_98;
  long **pplStack_90;
  undefined8 uStack_88;
  
  if (*param_3 != param_3[1]) {
    pplStack_98 = (long **)__Z8cmpScore4BboxS_;
    FUN_0061a48c(*param_3,param_3[1],&pplStack_98);
    pplStack_98 = (long **)0x0;
    pplStack_90 = (long **)0x0;
    uStack_88 = 0;
    pplStack_a8 = (long **)0x0;
    lStack_a0 = 0;
    uVar12 = ((long)param_3[1] - (long)*param_3 >> 4) * -0x3333333333333333;
    ppplStack_b0 = &pplStack_a8;
    FUN_006175e8(&pplStack_98,(long)(int)uVar12);
    if (0 < (int)uVar12) {
      lVar10 = 0;
      iVar3 = 0;
      do {
        puStack_c8 = (undefined8 *)CONCAT44(iVar3,*(undefined4 *)((long)*param_3 + lVar10));
        FUN_0061b804(&ppplStack_b0,&puStack_c8);
        iVar3 = iVar3 + 1;
        lVar10 = lVar10 + 0x50;
      } while (((uVar12 & 0xffffffff) * 4 + (uVar12 & 0xffffffff)) * 0x10 - lVar10 != 0);
    }
    if (lStack_a0 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      uVar23 = NEON_fmov(0x3f800000,4);
      lVar10 = lStack_a0;
      do {
        pplVar7 = pplStack_a8;
        if (pplStack_a8 == (long **)0x0) {
          ppplVar13 = &pplStack_98;
          if ((long ***)*pplStack_98 == &pplStack_a8) {
            do {
              pplVar7 = *ppplVar13;
              ppplVar13 = (long ***)(pplVar7 + 2);
            } while ((long **)**ppplVar13 == pplVar7);
          }
          pplVar8 = *ppplVar13;
        }
        else {
          do {
            pplVar8 = pplVar7;
            pplVar7 = (long **)pplVar8[1];
          } while ((long **)pplVar8[1] != (long **)0x0);
        }
        uVar11 = (ulong)*(int *)(pplVar8 + 4);
        *(int *)((long)pplStack_98 + uVar12 * 4) = *(int *)(pplVar8 + 4);
        ppplVar13 = ppplStack_b0;
        while (ppplVar13 != &pplStack_a8) {
          uVar14 = (ulong)*(int *)(ppplVar13 + 4);
          puVar5 = *param_3;
          uVar6 = ((long)param_3[1] - (long)puVar5 >> 4) * -0x3333333333333333;
          bVar2 = uVar6 - uVar14 == 0;
          bVar1 = false;
          if (uVar6 >= uVar14 && !bVar2) {
            bVar1 = uVar6 - uVar11 == 0;
          }
          if (((uVar6 < uVar14 || bVar2) || uVar6 < uVar11) || bVar1) {
LAB_00617594:
                    /* WARNING: Subroutine does not return */
            FUN_0061b7ac(param_3);
          }
          uVar16 = NEON_smax(*(undefined8 *)((long)puVar5 + uVar14 * 0x50 + 4),
                             *(undefined8 *)((long)puVar5 + uVar11 * 0x50 + 4),4);
          uVar16 = NEON_scvtf(uVar16,4);
          uVar18 = NEON_smin(*(undefined8 *)((long)puVar5 + uVar11 * 0x50 + 0xc),
                             *(undefined8 *)((long)puVar5 + uVar14 * 0x50 + 0xc),4);
          uVar18 = NEON_scvtf(uVar18,4);
          fVar15 = ((float)uVar18 - (float)uVar16) + (float)uVar23;
          fVar17 = ((float)((ulong)uVar18 >> 0x20) - (float)((ulong)uVar16 >> 0x20)) +
                   (float)((ulong)uVar23 >> 0x20);
          uVar6 = NEON_fcmgt(CONCAT44(fVar17,fVar15),0,4);
          if ((uVar6 & 1) == 0) {
            fVar15 = 0.0;
          }
          if ((uVar6 & 0x100000000) == 0) {
            fVar17 = 0.0;
          }
          fVar15 = fVar15 * fVar17;
          iVar3 = __ZNKSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEPKc
                            (param_4,"Union");
          if (iVar3 == 0) {
            puVar5 = *param_3;
            uVar6 = ((long)param_3[1] - (long)puVar5 >> 4) * -0x3333333333333333;
            bVar2 = uVar6 - uVar14 == 0;
            bVar1 = false;
            if (uVar6 >= uVar14 && !bVar2) {
              bVar1 = uVar6 - uVar11 == 0;
            }
            if (((uVar6 < uVar14 || bVar2) || uVar6 < uVar11) || bVar1) goto LAB_00617594;
            fVar17 = (*(float *)((long)puVar5 + uVar14 * 0x50 + 0x14) +
                     *(float *)((long)puVar5 + uVar11 * 0x50 + 0x14)) - fVar15;
LAB_00617434:
            fVar15 = fVar15 / fVar17;
          }
          else {
            iVar3 = __ZNKSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEPKc
                              (param_4,"Min");
            if (iVar3 == 0) {
              puVar5 = *param_3;
              uVar6 = ((long)param_3[1] - (long)puVar5 >> 4) * -0x3333333333333333;
              bVar2 = uVar6 - uVar14 == 0;
              bVar1 = false;
              if (uVar6 >= uVar14 && !bVar2) {
                bVar1 = uVar6 - uVar11 == 0;
              }
              if (((uVar6 < uVar14 || bVar2) || uVar6 < uVar11) || bVar1) goto LAB_00617594;
              if (*(float *)((long)puVar5 + uVar11 * 0x50 + 0x14) <=
                  *(float *)((long)puVar5 + uVar14 * 0x50 + 0x14)) {
                uVar14 = uVar11;
              }
              fVar17 = *(float *)((long)puVar5 + uVar14 * 0x50 + 0x14);
              goto LAB_00617434;
            }
          }
          if (fVar15 <= param_1) {
            ppplVar4 = (long ***)ppplVar13[1];
            lVar10 = lStack_a0;
            if ((long ***)ppplVar13[1] == (long ***)0x0) {
              ppplVar4 = ppplVar13 + 2;
              bVar1 = (long ***)**ppplVar4 != ppplVar13;
              ppplVar13 = (long ***)*ppplVar4;
              if (bVar1) {
                do {
                  pplVar7 = *ppplVar4;
                  ppplVar4 = (long ***)(pplVar7 + 2);
                  ppplVar13 = (long ***)*ppplVar4;
                } while (*ppplVar13 != pplVar7);
              }
            }
            else {
              do {
                ppplVar13 = ppplVar4;
                ppplVar4 = (long ***)*ppplVar13;
              } while ((long ***)*ppplVar13 != (long ***)0x0);
            }
          }
          else {
            ppplVar4 = (long ***)FUN_0061ba94(&ppplStack_b0,ppplVar13);
            __ZdlPv(ppplVar13);
            lVar10 = lStack_a0;
            ppplVar13 = ppplVar4;
          }
        }
        uVar12 = uVar12 + 1;
      } while (lVar10 != 0);
    }
    uVar11 = uVar12 & 0xffffffff;
    FUN_006175e8(&pplStack_98,uVar11);
    puStack_c8 = (undefined8 *)0x0;
    puStack_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    FUN_00617614(&puStack_c8,uVar11);
    pplVar7 = pplStack_98;
    puVar5 = puStack_c8;
    if ((int)uVar12 != 0) {
      do {
        puVar9 = *param_3 + (long)*(int *)pplVar7 * 10;
        uVar23 = puVar9[6];
        uVar18 = puVar9[9];
        uVar16 = puVar9[8];
        uVar22 = puVar9[3];
        uVar21 = puVar9[2];
        uVar20 = puVar9[5];
        uVar19 = puVar9[4];
        puVar5[7] = puVar9[7];
        puVar5[6] = uVar23;
        puVar5[9] = uVar18;
        puVar5[8] = uVar16;
        puVar5[3] = uVar22;
        puVar5[2] = uVar21;
        puVar5[5] = uVar20;
        puVar5[4] = uVar19;
        uVar23 = *puVar9;
        puVar5[1] = puVar9[1];
        *puVar5 = uVar23;
        uVar11 = uVar11 - 1;
        pplVar7 = (long **)((long)pplVar7 + 4);
        puVar5 = puVar5 + 10;
      } while (uVar11 != 0);
    }
    if (&puStack_c8 != param_3) {
      FUN_0061c03c(param_3,puStack_c8,puStack_c0);
    }
    if (puStack_c8 != (undefined8 *)0x0) {
      puStack_c0 = puStack_c8;
      __ZdlPv();
    }
    FUN_0061b7b8(&ppplStack_b0,pplStack_a8);
    if (pplStack_98 != (long **)0x0) {
      pplStack_90 = pplStack_98;
      __ZdlPv();
    }
  }
  return;
}


/* Address: 006175e8 | FUN_006175e8 */

void FUN_006175e8(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < param_2) {
    FUN_0018f044(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}


/* Address: 00617614 | FUN_00617614 */

void FUN_00617614(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 4;
  uVar2 = lVar1 * -0x3333333333333333;
  if (uVar2 < param_2) {
    FUN_0061be9c(param_1,param_2 + lVar1 * 0x3333333333333333);
    return;
  }
  if (uVar2 >= param_2 && uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0x50;
  }
  return;
}


/* Address: 00617650 | __ZN5MTCNN6refineERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEERKiS8_b */

void __ZN5MTCNN6refineERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEERKiS8_b
               (undefined8 param_1,long *param_2,int *param_3,int *param_4,int param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  double dVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined auVar12 [16];
  undefined8 uVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  undefined auStack_28 [8];
  
  puVar6 = (undefined8 *)param_2[1];
  if ((undefined8 *)*param_2 == puVar6) {
    plVar4 = (long *)FUN_002693e4(PTR___ZNSt3__14coutE_00688410,"Bbox is empty!!",0xf);
    __ZNKSt3__18ios_base6getlocEv((long)plVar4 + *(long *)(*plVar4 + -0x18));
    plVar5 = (long *)__ZNKSt3__16locale9use_facetERNS0_2idE
                               (auStack_28,PTR___ZNSt3__15ctypeIcE2idE_00688418);
    uVar11 = (**(code **)(*plVar5 + 0x38))(plVar5,10);
    __ZNSt3__16localeD1Ev(auStack_28);
    __ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEE3putEc(plVar4,uVar11);
    __ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEE5flushEv(plVar4);
  }
  else {
    puVar7 = (undefined8 *)*param_2 + 8;
    uVar11 = NEON_fmov(0x3f800000,4);
    auVar12 = NEON_fmov(0x3fe0000000000000,8);
    uVar13 = NEON_fmov(0xbf800000,4);
    do {
      if (param_5 == 0) {
        iVar15 = *(int *)((long)puVar7 + -0x3c);
      }
      else {
        uVar2 = *(undefined8 *)((long)puVar7 + -0x3c);
        uVar19 = *(undefined8 *)((long)puVar7 + -0x34);
        uVar21 = NEON_scvtf(CONCAT44(((int)((ulong)uVar19 >> 0x20) - (int)((ulong)uVar2 >> 0x20)) +
                                     1,((int)uVar19 - (int)uVar2) + 1),4);
        uVar19 = NEON_scvtf(uVar19,4);
        fVar22 = (float)((ulong)uVar21 >> 0x20);
        uVar2 = NEON_scvtf(uVar2,4);
        fVar14 = (float)uVar2 + (float)uVar21 * (float)*puVar7;
        fVar16 = (float)((ulong)uVar2 >> 0x20) + fVar22 * (float)((ulong)*puVar7 >> 0x20);
        fVar18 = (((float)uVar19 + (float)uVar21 * (float)puVar7[1]) - fVar14) + (float)uVar11;
        fVar20 = (((float)((ulong)uVar19 >> 0x20) + fVar22 * (float)((ulong)puVar7[1] >> 0x20)) -
                 fVar16) + (float)((ulong)uVar11 >> 0x20);
        fVar22 = fVar20;
        if (fVar20 <= fVar18) {
          fVar22 = fVar18;
        }
        dVar3 = ((double)fVar14 + auVar12._0_8_ * (double)fVar18) - auVar12._0_8_ * (double)fVar22;
        dVar17 = ((double)fVar16 + auVar12._8_8_ * (double)fVar20) - auVar12._8_8_ * (double)fVar22;
        *(ulong *)((long)puVar7 + -0x34) =
             CONCAT44((int)(float)(int)(fVar22 + (float)dVar17 + (float)((ulong)uVar13 >> 0x20)),
                      (int)(float)(int)(fVar22 + (float)dVar3 + (float)uVar13));
        iVar15 = (int)(float)(int)dVar3;
        *(ulong *)((long)puVar7 + -0x3c) = CONCAT44((int)(float)(int)dVar17,iVar15);
      }
      if (iVar15 < 0) {
        iVar15 = 0;
        *(undefined4 *)((long)puVar7 + -0x3c) = 0;
      }
      iVar8 = *(int *)(puVar7 + -7);
      if (iVar8 < 0) {
        iVar8 = 0;
        *(undefined4 *)(puVar7 + -7) = 0;
      }
      iVar9 = *(int *)((long)puVar7 + -0x34);
      if (*param_4 < iVar9) {
        iVar9 = *param_4 + -1;
        *(int *)((long)puVar7 + -0x34) = iVar9;
      }
      iVar10 = *(int *)(puVar7 + -6);
      if (*param_3 < iVar10) {
        iVar10 = *param_3 + -1;
        *(int *)(puVar7 + -6) = iVar10;
      }
      *(float *)((long)puVar7 + -0x2c) = (float)((iVar10 - iVar8) * (iVar9 - iVar15));
      puVar1 = puVar7 + 2;
      puVar7 = puVar7 + 10;
    } while (puVar1 != puVar6);
  }
  return;
}


/* Address: 00617814 | __ZN5MTCNN14extractMaxFaceERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEE */

void __ZN5MTCNN14extractMaxFaceERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEE
               (undefined8 param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  code *pcStack_38;
  
  if (*param_2 != param_2[1]) {
    pcStack_38 = __Z7cmpArea4BboxS_;
    FUN_0061a48c(*param_2,param_2[1],&pcStack_38);
    lVar3 = *param_2;
    lVar1 = lVar3 + 0x50;
    if (lVar1 != param_2[1]) {
      lVar5 = param_2[1] - (lVar3 + 0xa0);
      if (lVar5 == 0) {
        lVar4 = 0;
      }
      else {
        do {
          _memmove(lVar1,lVar3 + 0xa0,lVar5);
          param_2[1] = lVar1 + lVar5;
          lVar4 = (lVar1 + lVar5) - (lVar3 + 0xa0);
          bVar2 = lVar5 != 0x50;
          lVar5 = lVar4;
        } while (bVar2);
      }
      param_2[1] = lVar1 + lVar4;
    }
  }
  return;
}


/* Address: 006178b4 | __ZN5MTCNN4PNetEf */

void __ZN5MTCNN4PNetEf(float param_1,long param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 auStack_1e8 [2];
  char cStack_1d1;
  long lStack_1d0;
  int *piStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  long *plStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined8 uStack_190;
  long lStack_188;
  int *piStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  long *plStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined8 uStack_148;
  long lStack_140;
  long lStack_138;
  undefined8 uStack_130;
  long lStack_128;
  int *piStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  long *plStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  long lStack_e0;
  int *piStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  long *plStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined auStack_98 [16];
  long lStack_88;
  int *piStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  
  iVar1 = *(int *)(param_2 + 500);
  iVar2 = *(int *)(param_2 + 0x1f0);
  uStack_48 = 0;
  piStack_80 = (int *)0x0;
  uStack_78 = 0;
  lStack_88 = 0;
  uStack_70 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_68 = (long *)0x0;
  uStack_50 = 0;
  FUN_002a1f14(&lStack_e0);
  FUN_00291e18(param_2 + 0xf0,&lStack_88,(int)((float)iVar2 * param_1),(int)((float)iVar1 * param_1)
               ,&lStack_e0);
  FUN_002a08d0(param_2);
  FUN_002a1338(auStack_98,1);
  FUN_002a1368(auStack_98,"data",&lStack_88);
  uStack_a0 = 0;
  piStack_d8 = (int *)0x0;
  uStack_d0 = 0;
  lStack_e0 = 0;
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  plStack_c0 = (long *)0x0;
  uStack_a8 = 0;
  uStack_e8 = 0;
  piStack_120 = (int *)0x0;
  uStack_118 = 0;
  lStack_128 = 0;
  uStack_110 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  plStack_108 = (long *)0x0;
  uStack_f0 = 0;
  FUN_002a15b8(auStack_98,"prob1",&lStack_e0,0);
  FUN_002a15b8(auStack_98,"conv4-2",&lStack_128,0);
  lStack_140 = 0;
  lStack_138 = 0;
  uStack_130 = 0;
  lStack_188 = lStack_e0;
  piStack_180 = piStack_d8;
  uStack_178 = uStack_d0;
  uStack_170 = uStack_c8;
  plStack_168 = plStack_c0;
  uStack_158 = uStack_b0;
  uStack_160 = uStack_b8;
  uStack_150 = uStack_a8;
  uStack_148 = uStack_a0;
  if (piStack_d8 != (int *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piStack_d8,0x10);
      if (bVar4) {
        *piStack_d8 = *piStack_d8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  lStack_1d0 = lStack_128;
  piStack_1c8 = piStack_120;
  uStack_1c0 = uStack_118;
  uStack_1b8 = uStack_110;
  plStack_1b0 = plStack_108;
  uStack_1a0 = uStack_f8;
  uStack_1a8 = uStack_100;
  uStack_198 = uStack_f0;
  uStack_190 = uStack_e8;
  if (piStack_120 != (int *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piStack_120,0x10);
      if (bVar4) {
        *piStack_120 = *piStack_120 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  __ZN5MTCNN12generateBboxEN4ncnn3MatES1_RNSt3__16vectorI4BboxNS2_9allocatorIS4_EEEEf
            (param_1,param_2,&lStack_188,&lStack_1d0,&lStack_140);
  if (piStack_1c8 != (int *)0x0) {
    do {
      iVar1 = *piStack_1c8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piStack_1c8,0x10);
      if (bVar4) {
        *piStack_1c8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) {
      if (plStack_1b0 == (long *)0x0) {
        if (lStack_1d0 != 0) {
          _free(*(undefined8 *)(lStack_1d0 + -8));
        }
      }
      else {
        (**(code **)(*plStack_1b0 + 0x18))();
      }
    }
  }
  uStack_190 = 0;
  piStack_1c8 = (int *)0x0;
  uStack_1c0 = 0;
  lStack_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  uStack_198 = 0;
  if (piStack_180 != (int *)0x0) {
    do {
      iVar1 = *piStack_180;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piStack_180,0x10);
      if (bVar4) {
        *piStack_180 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) {
      if (plStack_168 == (long *)0x0) {
        if (lStack_188 != 0) {
          _free(*(undefined8 *)(lStack_188 + -8));
        }
      }
      else {
        (**(code **)(*plStack_168 + 0x18))();
      }
    }
  }
  uStack_148 = 0;
  piStack_180 = (int *)0x0;
  uStack_178 = 0;
  lStack_188 = 0;
  uStack_170 = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  uVar6 = *(undefined4 *)(param_2 + 0x138);
  uVar5 = FUN_00616478(auStack_1e8,"Union");
  __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
            (uVar6,uVar5,&lStack_140,auStack_1e8);
  if (cStack_1d1 < '\0') {
    __ZdlPv(auStack_1e8[0]);
  }
  FUN_00617e90(param_2 + 0x1a8,*(undefined8 *)(param_2 + 0x1b0),lStack_140,lStack_138);
  if (lStack_140 != 0) {
    lStack_138 = lStack_140;
    __ZdlPv();
  }
  if (piStack_120 != (int *)0x0) {
    do {
      iVar1 = *piStack_120;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piStack_120,0x10);
      if (bVar4) {
        *piStack_120 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) {
      if (plStack_108 == (long *)0x0) {
        if (lStack_128 != 0) {
          _free(*(undefined8 *)(lStack_128 + -8));
        }
      }
      else {
        (**(code **)(*plStack_108 + 0x18))();
      }
    }
  }
  if (piStack_d8 != (int *)0x0) {
    do {
      iVar1 = *piStack_d8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piStack_d8,0x10);
      if (bVar4) {
        *piStack_d8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) {
      if (plStack_c0 == (long *)0x0) {
        if (lStack_e0 != 0) {
          _free(*(undefined8 *)(lStack_e0 + -8));
        }
      }
      else {
        (**(code **)(*plStack_c0 + 0x18))();
      }
    }
  }
  thunk_FUN_002a0b90(auStack_98);
  if (piStack_80 != (int *)0x0) {
    do {
      iVar1 = *piStack_80;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piStack_80,0x10);
      if (bVar4) {
        *piStack_80 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) {
      if (plStack_68 == (long *)0x0) {
        if (lStack_88 != 0) {
          _free(*(undefined8 *)(lStack_88 + -8));
        }
      }
      else {
        (**(code **)(*plStack_68 + 0x18))();
      }
    }
  }
  return;
}


/* Address: 00617e90 | FUN_00617e90 */

long FUN_00617e90(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lStack_68;
  long lStack_60;
  undefined8 *puStack_58;
  
  if (0 < (long)param_4 - (long)param_3) {
    lVar8 = ((long)param_4 - (long)param_3) / 0x50;
    puVar3 = (undefined8 *)param_1[1];
    if ((param_1[2] - (long)puVar3 >> 4) * -0x3333333333333333 < lVar8) {
      lVar10 = *param_1;
      uVar4 = lVar8 + ((long)puVar3 - lVar10 >> 4) * -0x3333333333333333;
      if (0x333333333333333 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0061a3a4(param_1);
      }
      lVar5 = param_1[2] - lVar10 >> 4;
      uVar7 = lVar5 * -0x6666666666666666;
      if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
        uVar7 = uVar4;
      }
      if (0x199999999999998 < (ulong)(lVar5 * -0x3333333333333333)) {
        uVar7 = 0x333333333333333;
      }
      FUN_0061a3b0(&lStack_68,uVar7,(param_2 - lVar10 >> 4) * -0x3333333333333333,param_1 + 2);
      puVar3 = puStack_58;
      if (param_4 != param_3) {
        puVar3 = puStack_58 + lVar8 * 10;
        lVar8 = lVar8 * 0x50;
        do {
          uVar11 = *param_3;
          puStack_58[1] = param_3[1];
          *puStack_58 = uVar11;
          uVar12 = param_3[3];
          uVar11 = param_3[2];
          uVar14 = param_3[5];
          uVar13 = param_3[4];
          uVar15 = param_3[6];
          uVar17 = param_3[9];
          uVar16 = param_3[8];
          puStack_58[7] = param_3[7];
          puStack_58[6] = uVar15;
          puStack_58[9] = uVar17;
          puStack_58[8] = uVar16;
          puStack_58[3] = uVar12;
          puStack_58[2] = uVar11;
          puStack_58[5] = uVar14;
          puStack_58[4] = uVar13;
          puStack_58 = puStack_58 + 10;
          param_3 = param_3 + 10;
          lVar8 = lVar8 + -0x50;
        } while (lVar8 != 0);
      }
      puStack_58 = puVar3;
      param_2 = FUN_0061c214(param_1,&lStack_68,param_2);
      if ((long)puStack_58 - lStack_60 != 0) {
        puStack_58 = puStack_58 +
                     ((((long)puStack_58 - lStack_60) - 0x50U) / 0x50 ^ 0xffffffffffffffff) * 10;
      }
      if (lStack_68 != 0) {
        __ZdlPv();
      }
    }
    else {
      lVar10 = (long)puVar3 - param_2 >> 4;
      puVar6 = puVar3;
      if (lVar10 * -0x3333333333333333 < lVar8) {
        for (puVar9 = param_3 + lVar10 * 2; puVar9 != param_4; puVar9 = puVar9 + 10) {
          uVar11 = *puVar9;
          puVar6[1] = puVar9[1];
          *puVar6 = uVar11;
          uVar12 = puVar9[3];
          uVar11 = puVar9[2];
          uVar14 = puVar9[5];
          uVar13 = puVar9[4];
          uVar15 = puVar9[6];
          uVar17 = puVar9[9];
          uVar16 = puVar9[8];
          puVar6[7] = puVar9[7];
          puVar6[6] = uVar15;
          puVar6[9] = uVar17;
          puVar6[8] = uVar16;
          puVar6[3] = uVar12;
          puVar6[2] = uVar11;
          puVar6[5] = uVar14;
          puVar6[4] = uVar13;
          puVar6 = puVar6 + 10;
        }
        param_1[1] = (long)puVar6;
        param_4 = param_3 + lVar10 * 2;
        if ((long)puVar3 - param_2 < 1) {
          return param_2;
        }
      }
      puVar2 = (undefined8 *)(param_2 + lVar8 * 0x50);
      puVar1 = puVar6;
      for (puVar9 = puVar6 + lVar8 * -10; puVar9 < puVar3; puVar9 = puVar9 + 10) {
        uVar11 = *puVar9;
        puVar1[1] = puVar9[1];
        *puVar1 = uVar11;
        uVar12 = puVar9[3];
        uVar11 = puVar9[2];
        uVar14 = puVar9[5];
        uVar13 = puVar9[4];
        uVar15 = puVar9[6];
        uVar17 = puVar9[9];
        uVar16 = puVar9[8];
        puVar1[7] = puVar9[7];
        puVar1[6] = uVar15;
        puVar1[9] = uVar17;
        puVar1[8] = uVar16;
        puVar1[3] = uVar12;
        puVar1[2] = uVar11;
        puVar1[5] = uVar14;
        puVar1[4] = uVar13;
        puVar1 = puVar1 + 10;
      }
      param_1[1] = (long)puVar1;
      if (puVar6 != puVar2) {
        _memmove(puVar2,param_2);
      }
      if ((long)param_4 - (long)param_3 != 0) {
        _memmove(param_2,param_3,(long)param_4 - (long)param_3);
      }
    }
  }
  return param_2;
}


/* Address: 00618120 | __ZN5MTCNN4PNetEv */

void __ZN5MTCNN4PNetEv(long param_1)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  float *pfVar11;
  ulong uVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined8 auStack_248 [2];
  char cStack_231;
  long lStack_230;
  int *piStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  long *plStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined8 uStack_1f0;
  long lStack_1e8;
  int *piStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  long *plStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1a8;
  long lStack_1a0;
  long lStack_198;
  undefined8 uStack_190;
  long lStack_188;
  int *piStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  long *plStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined8 uStack_148;
  long lStack_140;
  int *piStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  long *plStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined auStack_f8 [16];
  long lStack_e8;
  int *piStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  float *pfStack_a0;
  float *pfStack_98;
  float *pfStack_90;
  
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x1a8);
  iVar2 = *(int *)(param_1 + 0x1f0);
  if (*(int *)(param_1 + 500) <= *(int *)(param_1 + 0x1f0)) {
    iVar2 = *(int *)(param_1 + 500);
  }
  iVar6 = *(int *)(param_1 + 0x15c);
  fVar15 = (float)iVar6 / (float)*(int *)(param_1 + 0x204);
  fVar17 = fVar15 * (float)iVar2;
  fVar18 = *(float *)(param_1 + 0x208);
  pfStack_a0 = (float *)0x0;
  pfStack_98 = (float *)0x0;
  pfStack_90 = (float *)0x0;
  if ((float)iVar6 < fVar17) {
    pfVar8 = (float *)0x0;
    pfVar7 = (float *)0x0;
    pfVar10 = (float *)0x0;
    pfVar13 = (float *)0x0;
    do {
      if (pfVar10 == pfVar8) {
        uVar9 = (long)pfVar10 - (long)pfVar13;
        uVar12 = ((long)uVar9 >> 2) + 1;
        if (uVar12 >> 0x3e != 0) {
          pfStack_a0 = pfVar7;
          pfStack_90 = pfVar10;
          FUN_00616594(&pfStack_a0);
LAB_0061869c:
                    /* WARNING: Treating indirect jump as call */
          UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x6186a0);
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
        uVar1 = (long)uVar9 >> 1;
        if ((ulong)((long)uVar9 >> 1) <= uVar12) {
          uVar1 = uVar12;
        }
        if (0x7ffffffffffffffb < uVar9) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pfVar7 = (float *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) {
            pfStack_a0 = pfVar7;
            pfStack_90 = pfVar10;
            FUN_00616520("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            goto LAB_0061869c;
          }
          pfVar7 = (float *)__Znwm(uVar1 << 2);
        }
        pfVar11 = pfVar7 + ((long)uVar9 >> 2) + 1;
        pfVar7[(long)uVar9 >> 2] = fVar15;
        if (0 < (long)uVar9) {
          _memcpy(pfVar7,pfVar13,uVar9);
        }
        pfVar8 = pfVar7 + uVar1;
        pfVar14 = pfVar7;
        pfStack_98 = pfVar11;
        if (pfVar13 != (float *)0x0) {
          __ZdlPv(pfVar13);
          iVar6 = *(int *)(param_1 + 0x15c);
        }
      }
      else {
        pfVar11 = pfVar10 + 1;
        *pfVar10 = fVar15;
        pfVar14 = pfVar13;
        pfStack_98 = pfVar11;
      }
      fVar17 = fVar18 * fVar17;
      fVar15 = fVar18 * fVar15;
      pfVar10 = pfVar11;
      pfVar13 = pfVar14;
    } while ((float)iVar6 < fVar17);
    pfStack_a0 = pfVar7;
    pfStack_90 = pfVar8;
    if (pfVar11 != pfVar14) {
      uVar12 = 0;
      do {
        iVar2 = *(int *)(param_1 + 500);
        fVar15 = pfVar14[uVar12];
        iVar6 = *(int *)(param_1 + 0x1f0);
        uStack_a8 = 0;
        piStack_e0 = (int *)0x0;
        uStack_d8 = 0;
        lStack_e8 = 0;
        uStack_d0 = 0;
        uStack_c0 = 0;
        uStack_b8 = 0;
        plStack_c8 = (long *)0x0;
        uStack_b0 = 0;
        FUN_002a1f14(&lStack_140);
        FUN_00291e18(param_1 + 0xf0,&lStack_e8,(int)(fVar15 * (float)iVar6),
                     (int)(fVar15 * (float)iVar2),&lStack_140);
        FUN_002a08d0(param_1);
        FUN_002a1338(auStack_f8,1);
        FUN_002a1368(auStack_f8,"data",&lStack_e8);
        uStack_100 = 0;
        piStack_138 = (int *)0x0;
        uStack_130 = 0;
        uStack_148 = 0;
        lStack_140 = 0;
        uStack_128 = 0;
        uStack_118 = 0;
        uStack_110 = 0;
        plStack_120 = (long *)0x0;
        uStack_108 = 0;
        piStack_180 = (int *)0x0;
        uStack_178 = 0;
        lStack_188 = 0;
        uStack_170 = 0;
        uStack_160 = 0;
        uStack_158 = 0;
        plStack_168 = (long *)0x0;
        uStack_150 = 0;
        FUN_002a15b8(auStack_f8,"prob1",&lStack_140,0);
        FUN_002a15b8(auStack_f8,"conv4-2",&lStack_188,0);
        lStack_1a0 = 0;
        lStack_198 = 0;
        uStack_190 = 0;
        lStack_1e8 = lStack_140;
        piStack_1e0 = piStack_138;
        uStack_1d8 = uStack_130;
        uStack_1d0 = uStack_128;
        plStack_1c8 = plStack_120;
        uStack_1b8 = uStack_110;
        uStack_1c0 = uStack_118;
        uStack_1b0 = uStack_108;
        uStack_1a8 = uStack_100;
        if (piStack_138 != (int *)0x0) {
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piStack_138,0x10);
            if (bVar4) {
              *piStack_138 = *piStack_138 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        lStack_230 = lStack_188;
        piStack_228 = piStack_180;
        uStack_220 = uStack_178;
        uStack_218 = uStack_170;
        plStack_210 = plStack_168;
        uStack_200 = uStack_158;
        uStack_208 = uStack_160;
        uStack_1f8 = uStack_150;
        uStack_1f0 = uStack_148;
        if (piStack_180 != (int *)0x0) {
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piStack_180,0x10);
            if (bVar4) {
              *piStack_180 = *piStack_180 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        __ZN5MTCNN12generateBboxEN4ncnn3MatES1_RNSt3__16vectorI4BboxNS2_9allocatorIS4_EEEEf
                  (pfStack_a0[uVar12],param_1,&lStack_1e8,&lStack_230,&lStack_1a0);
        if (piStack_228 != (int *)0x0) {
          do {
            iVar2 = *piStack_228;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piStack_228,0x10);
            if (bVar4) {
              *piStack_228 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 == 0) {
            if (plStack_210 == (long *)0x0) {
              if (lStack_230 != 0) {
                _free(*(undefined8 *)(lStack_230 + -8));
              }
            }
            else {
              (**(code **)(*plStack_210 + 0x18))();
            }
          }
        }
        uStack_1f0 = 0;
        piStack_228 = (int *)0x0;
        uStack_220 = 0;
        lStack_230 = 0;
        uStack_218 = 0;
        uStack_208 = 0;
        uStack_200 = 0;
        uStack_1f8 = 0;
        if (piStack_1e0 != (int *)0x0) {
          do {
            iVar2 = *piStack_1e0;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piStack_1e0,0x10);
            if (bVar4) {
              *piStack_1e0 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 == 0) {
            if (plStack_1c8 == (long *)0x0) {
              if (lStack_1e8 != 0) {
                _free(*(undefined8 *)(lStack_1e8 + -8));
              }
            }
            else {
              (**(code **)(*plStack_1c8 + 0x18))();
            }
          }
        }
        uStack_1a8 = 0;
        piStack_1e0 = (int *)0x0;
        uStack_1d8 = 0;
        lStack_1e8 = 0;
        uStack_1d0 = 0;
        uStack_1c0 = 0;
        uStack_1b8 = 0;
        uStack_1b0 = 0;
        uVar16 = *(undefined4 *)(param_1 + 0x138);
        uVar5 = FUN_00616478(auStack_248,"Union");
        __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
                  (uVar16,uVar5,&lStack_1a0,auStack_248);
        if (cStack_231 < '\0') {
          __ZdlPv(auStack_248[0]);
        }
        FUN_00617e90(param_1 + 0x1a8,*(undefined8 *)(param_1 + 0x1b0),lStack_1a0,lStack_198);
        if (lStack_1a0 != 0) {
          lStack_198 = lStack_1a0;
          __ZdlPv();
        }
        if (piStack_180 != (int *)0x0) {
          do {
            iVar2 = *piStack_180;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piStack_180,0x10);
            if (bVar4) {
              *piStack_180 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 == 0) {
            if (plStack_168 == (long *)0x0) {
              if (lStack_188 != 0) {
                _free(*(undefined8 *)(lStack_188 + -8));
              }
            }
            else {
              (**(code **)(*plStack_168 + 0x18))();
            }
          }
        }
        if (piStack_138 != (int *)0x0) {
          do {
            iVar2 = *piStack_138;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piStack_138,0x10);
            if (bVar4) {
              *piStack_138 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 == 0) {
            if (plStack_120 == (long *)0x0) {
              if (lStack_140 != 0) {
                _free(*(undefined8 *)(lStack_140 + -8));
              }
            }
            else {
              (**(code **)(*plStack_120 + 0x18))();
            }
          }
        }
        thunk_FUN_002a0b90(auStack_f8);
        if (piStack_e0 != (int *)0x0) {
          do {
            iVar2 = *piStack_e0;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piStack_e0,0x10);
            if (bVar4) {
              *piStack_e0 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 == 0) {
            if (plStack_c8 == (long *)0x0) {
              if (lStack_e8 != 0) {
                _free(*(undefined8 *)(lStack_e8 + -8));
              }
            }
            else {
              (**(code **)(*plStack_c8 + 0x18))();
            }
          }
        }
        uVar12 = uVar12 + 1;
        pfVar14 = pfStack_a0;
      } while (uVar12 < (ulong)((long)pfStack_98 - (long)pfStack_a0 >> 2));
    }
    if (pfVar14 != (float *)0x0) {
      __ZdlPv(pfVar14);
    }
  }
  return;
}


/* Address: 006188d8 | __ZN5MTCNN4RNetEv */

void __ZN5MTCNN4RNetEv(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lStack_198;
  int *piStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  long *plStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined8 uStack_158;
  long lStack_150;
  int *piStack_148;
  long lStack_140;
  undefined4 uStack_138;
  long *plStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  long lStack_110;
  undefined auStack_108 [16];
  long lStack_f8;
  int *piStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  long *plStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  int *piStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  long *plStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  
  *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_1 + 0x1c0);
  puVar11 = *(undefined8 **)(param_1 + 0x1a8);
  if (puVar11 != *(undefined8 **)(param_1 + 0x1b0)) {
    do {
      uStack_70 = 0;
      uStack_98 = 0;
      piStack_a8 = (int *)0x0;
      uStack_a0 = 0;
      lStack_b0 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      plStack_90 = (long *)0x0;
      uStack_78 = 0;
      iVar5 = *(int *)(param_1 + 500);
      uVar1 = *(undefined4 *)((long)puVar11 + 4);
      uVar3 = *(undefined4 *)(puVar11 + 1);
      iVar6 = *(int *)(param_1 + 0x1f0);
      iVar2 = *(int *)((long)puVar11 + 0xc);
      iVar4 = *(int *)(puVar11 + 2);
      FUN_002a1f14(&lStack_f8);
      FUN_00291980(param_1 + 0xf0,&lStack_b0,uVar3,iVar5 - iVar4,uVar1,iVar6 - iVar2,&lStack_f8);
      uStack_b8 = 0;
      piStack_f0 = (int *)0x0;
      uStack_e8 = 0;
      lStack_f8 = 0;
      uStack_e0 = 0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      plStack_d8 = (long *)0x0;
      uStack_c0 = 0;
      FUN_002a1f14(&lStack_150);
      FUN_00291e18(&lStack_b0,&lStack_f8,0x18,0x18,&lStack_150);
      FUN_002a08d0(param_1 + 0x50);
      FUN_002a1338(auStack_108,1);
      FUN_002a1368(auStack_108,"data",&lStack_f8);
      lStack_110 = 0;
      piStack_148 = (int *)0x0;
      lStack_140 = 0;
      uStack_158 = 0;
      lStack_150 = 0;
      uStack_138 = 0;
      uStack_128 = 0;
      uStack_120 = 0;
      plStack_130 = (long *)0x0;
      uStack_118 = 0;
      piStack_190 = (int *)0x0;
      uStack_188 = 0;
      lStack_198 = 0;
      uStack_180 = 0;
      uStack_170 = 0;
      uStack_168 = 0;
      plStack_178 = (long *)0x0;
      uStack_160 = 0;
      FUN_002a15b8(auStack_108,"prob1",&lStack_150,0);
      FUN_002a15b8(auStack_108,"conv5-2",&lStack_198,0);
      if (*(float *)(param_1 + 0x1fc) < *(float *)(lStack_150 + 4)) {
        lVar10 = 0;
        do {
          *(undefined4 *)((long)puVar11 + lVar10 + 0x40) = *(undefined4 *)(lStack_198 + lVar10);
          lVar10 = lVar10 + 4;
        } while (lVar10 != 0x10);
        *(float *)((long)puVar11 + 0x14) =
             (float)((*(int *)(puVar11 + 2) - *(int *)(puVar11 + 1)) *
                    (*(int *)((long)puVar11 + 0xc) - *(int *)((long)puVar11 + 4)));
        *(undefined4 *)puVar11 = *(undefined4 *)(lStack_150 + lStack_140 * lStack_110);
        puVar9 = *(undefined8 **)(param_1 + 0x1c8);
        if (puVar9 == *(undefined8 **)(param_1 + 0x1d0)) {
          FUN_0061a278(param_1 + 0x1c0,puVar11);
        }
        else {
          uVar12 = *puVar11;
          puVar9[1] = puVar11[1];
          *puVar9 = uVar12;
          uVar13 = puVar11[3];
          uVar12 = puVar11[2];
          uVar15 = puVar11[5];
          uVar14 = puVar11[4];
          uVar16 = puVar11[6];
          uVar18 = puVar11[9];
          uVar17 = puVar11[8];
          puVar9[7] = puVar11[7];
          puVar9[6] = uVar16;
          puVar9[9] = uVar18;
          puVar9[8] = uVar17;
          puVar9[3] = uVar13;
          puVar9[2] = uVar12;
          puVar9[5] = uVar15;
          puVar9[4] = uVar14;
          *(undefined8 **)(param_1 + 0x1c8) = puVar9 + 10;
        }
      }
      if (piStack_190 != (int *)0x0) {
        do {
          iVar2 = *piStack_190;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piStack_190,0x10);
          if (bVar8) {
            *piStack_190 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) {
          if (plStack_178 == (long *)0x0) {
            if (lStack_198 != 0) {
              _free(*(undefined8 *)(lStack_198 + -8));
            }
          }
          else {
            (**(code **)(*plStack_178 + 0x18))();
          }
        }
      }
      if (piStack_148 != (int *)0x0) {
        do {
          iVar2 = *piStack_148;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piStack_148,0x10);
          if (bVar8) {
            *piStack_148 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) {
          if (plStack_130 == (long *)0x0) {
            if (lStack_150 != 0) {
              _free(*(undefined8 *)(lStack_150 + -8));
            }
          }
          else {
            (**(code **)(*plStack_130 + 0x18))();
          }
        }
      }
      thunk_FUN_002a0b90(auStack_108);
      if (piStack_f0 != (int *)0x0) {
        do {
          iVar2 = *piStack_f0;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piStack_f0,0x10);
          if (bVar8) {
            *piStack_f0 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) {
          if (plStack_d8 == (long *)0x0) {
            if (lStack_f8 != 0) {
              _free(*(undefined8 *)(lStack_f8 + -8));
            }
          }
          else {
            (**(code **)(*plStack_d8 + 0x18))();
          }
        }
      }
      if (piStack_a8 != (int *)0x0) {
        do {
          iVar2 = *piStack_a8;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piStack_a8,0x10);
          if (bVar8) {
            *piStack_a8 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) {
          if (plStack_90 == (long *)0x0) {
            if (lStack_b0 != 0) {
              _free(*(undefined8 *)(lStack_b0 + -8));
            }
          }
          else {
            (**(code **)(*plStack_90 + 0x18))();
          }
        }
      }
      puVar11 = puVar11 + 10;
    } while (puVar11 != *(undefined8 **)(param_1 + 0x1b0));
  }
  return;
}


/* Address: 00618db8 | __ZN5MTCNN4ONetEv */

void __ZN5MTCNN4ONetEv(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  long lStack_1e0;
  int *piStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  long *plStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined8 uStack_1a0;
  long lStack_198;
  int *piStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  long *plStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined8 uStack_158;
  long lStack_150;
  int *piStack_148;
  long lStack_140;
  undefined4 uStack_138;
  long *plStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  long lStack_110;
  undefined auStack_108 [16];
  long lStack_f8;
  int *piStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  long *plStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  int *piStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  long *plStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  
  *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0x1d8);
  puVar10 = *(undefined8 **)(param_1 + 0x1c0);
  if (puVar10 != *(undefined8 **)(param_1 + 0x1c8)) {
    do {
      uStack_70 = 0;
      uStack_98 = 0;
      piStack_a8 = (int *)0x0;
      uStack_a0 = 0;
      lStack_b0 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      plStack_90 = (long *)0x0;
      uStack_78 = 0;
      iVar4 = *(int *)(param_1 + 500);
      uVar18 = *(undefined4 *)((long)puVar10 + 4);
      uVar2 = *(undefined4 *)(puVar10 + 1);
      iVar5 = *(int *)(param_1 + 0x1f0);
      iVar1 = *(int *)((long)puVar10 + 0xc);
      iVar3 = *(int *)(puVar10 + 2);
      FUN_002a1f14(&lStack_f8);
      FUN_00291980(param_1 + 0xf0,&lStack_b0,uVar2,iVar4 - iVar3,uVar18,iVar5 - iVar1,&lStack_f8);
      uStack_b8 = 0;
      piStack_f0 = (int *)0x0;
      uStack_e8 = 0;
      lStack_f8 = 0;
      uStack_e0 = 0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      plStack_d8 = (long *)0x0;
      uStack_c0 = 0;
      FUN_002a1f14(&lStack_150);
      FUN_00291e18(&lStack_b0,&lStack_f8,0x30,0x30,&lStack_150);
      FUN_002a08d0(param_1 + 0xa0);
      FUN_002a1338(auStack_108,1);
      FUN_002a1368(auStack_108,"data",&lStack_f8);
      lStack_110 = 0;
      piStack_148 = (int *)0x0;
      lStack_140 = 0;
      uStack_158 = 0;
      lStack_150 = 0;
      uStack_138 = 0;
      uStack_128 = 0;
      uStack_120 = 0;
      plStack_130 = (long *)0x0;
      uStack_118 = 0;
      piStack_190 = (int *)0x0;
      uStack_188 = 0;
      uStack_1a0 = 0;
      lStack_198 = 0;
      uStack_180 = 0;
      uStack_170 = 0;
      uStack_168 = 0;
      plStack_178 = (long *)0x0;
      uStack_160 = 0;
      piStack_1d8 = (int *)0x0;
      uStack_1d0 = 0;
      lStack_1e0 = 0;
      uStack_1c8 = 0;
      uStack_1b8 = 0;
      uStack_1b0 = 0;
      plStack_1c0 = (long *)0x0;
      uStack_1a8 = 0;
      FUN_002a15b8(auStack_108,"prob1",&lStack_150,0);
      FUN_002a15b8(auStack_108,"conv6-2",&lStack_198,0);
      FUN_002a15b8(auStack_108,"conv6-3",&lStack_1e0,0);
      if (*(float *)(param_1 + 0x200) < *(float *)(lStack_150 + 4)) {
        lVar8 = 0;
        do {
          *(undefined4 *)((long)puVar10 + lVar8 + 0x40) = *(undefined4 *)(lStack_198 + lVar8);
          lVar8 = lVar8 + 4;
        } while (lVar8 != 0x10);
        lVar8 = 0;
        iVar1 = *(int *)((long)puVar10 + 4);
        iVar3 = *(int *)(puVar10 + 1);
        iVar4 = *(int *)((long)puVar10 + 0xc) - iVar1;
        iVar5 = *(int *)(puVar10 + 2) - iVar3;
        *(float *)((long)puVar10 + 0x14) = (float)(iVar5 * iVar4);
        *(undefined4 *)puVar10 = *(undefined4 *)(lStack_150 + lStack_140 * lStack_110);
        do {
          uVar18 = NEON_fmadd((float)iVar4,*(undefined4 *)(lStack_1e0 + lVar8),(float)iVar1);
          *(undefined4 *)((long)puVar10 + lVar8 + 0x18) = uVar18;
          uVar18 = NEON_fmadd((float)iVar5,((undefined4 *)(lStack_1e0 + lVar8))[5],(float)iVar3);
          *(undefined4 *)((long)puVar10 + lVar8 + 0x2c) = uVar18;
          lVar8 = lVar8 + 4;
        } while (lVar8 != 0x14);
        puVar9 = *(undefined8 **)(param_1 + 0x1e0);
        if (puVar9 == *(undefined8 **)(param_1 + 0x1e8)) {
          FUN_0061a278(param_1 + 0x1d8,puVar10);
        }
        else {
          uVar11 = *puVar10;
          puVar9[1] = puVar10[1];
          *puVar9 = uVar11;
          uVar12 = puVar10[3];
          uVar11 = puVar10[2];
          uVar14 = puVar10[5];
          uVar13 = puVar10[4];
          uVar15 = puVar10[6];
          uVar17 = puVar10[9];
          uVar16 = puVar10[8];
          puVar9[7] = puVar10[7];
          puVar9[6] = uVar15;
          puVar9[9] = uVar17;
          puVar9[8] = uVar16;
          puVar9[3] = uVar12;
          puVar9[2] = uVar11;
          puVar9[5] = uVar14;
          puVar9[4] = uVar13;
          *(undefined8 **)(param_1 + 0x1e0) = puVar9 + 10;
        }
      }
      if (piStack_1d8 != (int *)0x0) {
        do {
          iVar1 = *piStack_1d8;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piStack_1d8,0x10);
          if (bVar7) {
            *piStack_1d8 = iVar1 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar1 + -1 == 0) {
          if (plStack_1c0 == (long *)0x0) {
            if (lStack_1e0 != 0) {
              _free(*(undefined8 *)(lStack_1e0 + -8));
            }
          }
          else {
            (**(code **)(*plStack_1c0 + 0x18))();
          }
        }
      }
      if (piStack_190 != (int *)0x0) {
        do {
          iVar1 = *piStack_190;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piStack_190,0x10);
          if (bVar7) {
            *piStack_190 = iVar1 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar1 + -1 == 0) {
          if (plStack_178 == (long *)0x0) {
            if (lStack_198 != 0) {
              _free(*(undefined8 *)(lStack_198 + -8));
            }
          }
          else {
            (**(code **)(*plStack_178 + 0x18))();
          }
        }
      }
      if (piStack_148 != (int *)0x0) {
        do {
          iVar1 = *piStack_148;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piStack_148,0x10);
          if (bVar7) {
            *piStack_148 = iVar1 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar1 + -1 == 0) {
          if (plStack_130 == (long *)0x0) {
            if (lStack_150 != 0) {
              _free(*(undefined8 *)(lStack_150 + -8));
            }
          }
          else {
            (**(code **)(*plStack_130 + 0x18))();
          }
        }
      }
      thunk_FUN_002a0b90(auStack_108);
      if (piStack_f0 != (int *)0x0) {
        do {
          iVar1 = *piStack_f0;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piStack_f0,0x10);
          if (bVar7) {
            *piStack_f0 = iVar1 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar1 + -1 == 0) {
          if (plStack_d8 == (long *)0x0) {
            if (lStack_f8 != 0) {
              _free(*(undefined8 *)(lStack_f8 + -8));
            }
          }
          else {
            (**(code **)(*plStack_d8 + 0x18))();
          }
        }
      }
      if (piStack_a8 != (int *)0x0) {
        do {
          iVar1 = *piStack_a8;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piStack_a8,0x10);
          if (bVar7) {
            *piStack_a8 = iVar1 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar1 + -1 == 0) {
          if (plStack_90 == (long *)0x0) {
            if (lStack_b0 != 0) {
              _free(*(undefined8 *)(lStack_b0 + -8));
            }
          }
          else {
            (**(code **)(*plStack_90 + 0x18))();
          }
        }
      }
      puVar10 = puVar10 + 10;
    } while (puVar10 != *(undefined8 **)(param_1 + 0x1c8));
  }
  return;
}


/* Address: 006193a8 | __ZN5MTCNN6detectERN4ncnn3MatERNSt3__16vectorI4BboxNS3_9allocatorIS5_EEEE */

void __ZN5MTCNN6detectERN4ncnn3MatERNSt3__16vectorI4BboxNS3_9allocatorIS5_EEEE
               (long param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 auStack_98 [2];
  char cStack_81;
  undefined8 auStack_80 [2];
  char cStack_69;
  undefined8 auStack_68 [2];
  char cStack_51;
  
  puVar1 = (undefined8 *)(param_1 + 0xf0);
  if (puVar1 == param_2) {
    uVar11 = *(undefined4 *)(param_1 + 0x11c);
    uVar10 = *(undefined4 *)(param_1 + 0x120);
  }
  else {
    piVar9 = (int *)param_2[1];
    if (piVar9 != (int *)0x0) {
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar7) {
          *piVar9 = *piVar9 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    piVar9 = *(int **)(param_1 + 0xf8);
    if (piVar9 != (int *)0x0) {
      do {
        iVar5 = *piVar9;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar7) {
          *piVar9 = iVar5 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar5 + -1 == 0) {
        if (*(long **)(param_1 + 0x110) == (long *)0x0) {
          if (*(long *)(param_1 + 0xf0) != 0) {
            _free(*(undefined8 *)(*(long *)(param_1 + 0xf0) + -8));
          }
        }
        else {
          (**(code **)(**(long **)(param_1 + 0x110) + 0x18))();
        }
      }
    }
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0x128) = 0;
    uVar8 = *param_2;
    *(undefined8 *)(param_1 + 0xf8) = param_2[1];
    *(undefined8 *)(param_1 + 0xf0) = uVar8;
    *(undefined8 *)(param_1 + 0x100) = param_2[2];
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 3);
    *(undefined8 *)(param_1 + 0x110) = param_2[4];
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 5);
    uVar8 = *(undefined8 *)((long)param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x124) = *(undefined8 *)((long)param_2 + 0x34);
    *(undefined8 *)(param_1 + 0x11c) = uVar8;
    *(undefined8 *)(param_1 + 0x130) = param_2[8];
    uVar10 = (undefined4)((ulong)uVar8 >> 0x20);
    uVar11 = (undefined4)uVar8;
  }
  *(undefined4 *)(param_1 + 0x1f0) = uVar11;
  *(undefined4 *)(param_1 + 500) = uVar10;
  FUN_00290a8c(puVar1,param_1 + 0x144,param_1 + 0x150);
  __ZN5MTCNN4PNetEv(param_1);
  if (*(long *)(param_1 + 0x1b0) != *(long *)(param_1 + 0x1a8)) {
    uVar11 = *(undefined4 *)(param_1 + 0x138);
    uVar8 = FUN_00616478(auStack_68,"Union");
    uVar8 = __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
                      (uVar11,uVar8,param_1 + 0x1a8,auStack_68);
    lVar2 = param_1 + 0x1f0;
    lVar3 = param_1 + 500;
    if (cStack_51 < '\0') {
      uVar8 = __ZdlPv(auStack_68[0]);
    }
    __ZN5MTCNN6refineERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEERKiS8_b
              (uVar8,param_1 + 0x1a8,lVar3,lVar2,1);
    __ZN5MTCNN4RNetEv(param_1);
    if (*(long *)(param_1 + 0x1c8) != *(long *)(param_1 + 0x1c0)) {
      uVar11 = *(undefined4 *)(param_1 + 0x13c);
      uVar8 = FUN_00616478(auStack_80,"Union");
      uVar8 = __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
                        (uVar11,uVar8,param_1 + 0x1c0,auStack_80);
      if (cStack_69 < '\0') {
        uVar8 = __ZdlPv(auStack_80[0]);
      }
      __ZN5MTCNN6refineERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEERKiS8_b
                (uVar8,param_1 + 0x1c0,lVar3,lVar2,1);
      uVar8 = __ZN5MTCNN4ONetEv(param_1);
      if (*(long *)(param_1 + 0x1e0) != *(long *)(param_1 + 0x1d8)) {
        lVar4 = param_1 + 0x1d8;
        __ZN5MTCNN6refineERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEERKiS8_b
                  (uVar8,lVar4,lVar3,lVar2,1);
        uVar11 = *(undefined4 *)(param_1 + 0x140);
        uVar8 = FUN_00616478(auStack_98,"Min");
        __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
                  (uVar11,uVar8,lVar4,auStack_98);
        if (cStack_81 < '\0') {
          __ZdlPv(auStack_98[0]);
        }
        if (lVar4 != param_3) {
          FUN_0061c03c(param_3,*(undefined8 *)(param_1 + 0x1d8),*(undefined8 *)(param_1 + 0x1e0));
        }
      }
    }
  }
  return;
}


/* Address: 00619658 | __Z16extract_face_boxRN2cv3MatE */

void __Z16extract_face_boxRN2cv3MatE(long param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 *in_x8;
  long lVar7;
  undefined4 auStack_118 [4];
  undefined8 uStack_108;
  undefined auStack_100 [4];
  int iStack_fc;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long lStack_c8;
  long lStack_c0;
  undefined *puStack_b8;
  undefined auStack_b0 [16];
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  long lStack_90;
  long lStack_88;
  undefined8 uStack_80;
  long lStack_78;
  int *piStack_70;
  long *plStack_58;
  
  FUN_00293b1c(*(undefined8 *)(param_1 + 0x10),0x10002,*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 8),0);
  lStack_90 = 0;
  lStack_88 = 0;
  uStack_80 = 0;
  __ZN5MTCNN6detectERN4ncnn3MatERNSt3__16vectorI4BboxNS3_9allocatorIS5_EEEE
            (&_mtcnn,&lStack_78,&lStack_90);
  iVar6 = (int)((ulong)(lStack_88 - lStack_90) >> 4) * -0x33333333;
  if (iVar6 < 1) {
LAB_00619778:
    *in_x8 = 0x42ff0000;
    *(undefined8 *)(in_x8 + 3) = 0;
    *(undefined8 *)(in_x8 + 1) = 0;
    *(undefined8 *)(in_x8 + 7) = 0;
    *(undefined8 *)(in_x8 + 5) = 0;
    *(undefined8 *)(in_x8 + 0xb) = 0;
    *(undefined8 *)(in_x8 + 9) = 0;
    *(undefined8 *)(in_x8 + 0xe) = 0;
    *(undefined8 *)(in_x8 + 0xc) = 0;
    *(undefined8 *)(in_x8 + 0x14) = 0;
    *(undefined4 **)(in_x8 + 0x10) = in_x8 + 2;
    *(undefined4 **)(in_x8 + 0x12) = in_x8 + 0x14;
    *(undefined8 *)(in_x8 + 0x16) = 0;
    if (lStack_90 != 0) {
LAB_006197ac:
      lStack_88 = lStack_90;
      __ZdlPv();
    }
LAB_006197b4:
    if (piStack_70 != (int *)0x0) {
      do {
        iVar6 = *piStack_70;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piStack_70,0x10);
        if (bVar5) {
          *piStack_70 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 + -1 == 0) {
        if (plStack_58 == (long *)0x0) {
          if (lStack_78 != 0) {
            _free(*(undefined8 *)(lStack_78 + -8));
          }
        }
        else {
          (**(code **)(*plStack_58 + 0x18))();
        }
      }
    }
    return;
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
LAB_006196dc:
  iStack_a0 = *(int *)(lStack_90 + 4);
  iStack_9c = *(int *)(lStack_90 + 8);
  uStack_98 = (*(int *)(lStack_90 + 0xc) - iStack_a0) + 1;
  uStack_94 = (*(int *)(lStack_90 + 0x10) - iStack_9c) + 1;
  if (iStack_a0 < 0) {
    iStack_a0 = 0;
  }
  if (iStack_9c < 0) {
    iStack_9c = 0;
  }
  if (iVar3 <= (int)uStack_98) {
    uStack_98 = iVar3 - 1;
  }
  if (iVar2 <= (int)uStack_94) {
    uStack_94 = iVar2 - 1;
  }
  if (((((int)uStack_98 < 0) || (iVar3 < (int)(uStack_98 + iStack_a0))) || ((int)uStack_94 < 0)) ||
     (((iVar2 < (int)(uStack_94 + iStack_9c) || (uStack_98 < 0x14)) || (uStack_94 < 0x14))))
  goto LAB_00619754;
  __ZN2cv3MatC1ERKS0_RKNS_5Rect_IiEE(auStack_100,param_1,&iStack_a0);
  *in_x8 = 0x42ff0000;
  *(undefined8 *)(in_x8 + 3) = 0;
  *(undefined8 *)(in_x8 + 1) = 0;
  *(undefined8 *)(in_x8 + 7) = 0;
  *(undefined8 *)(in_x8 + 5) = 0;
  *(undefined8 *)(in_x8 + 0xb) = 0;
  *(undefined8 *)(in_x8 + 9) = 0;
  *(undefined8 *)(in_x8 + 0xe) = 0;
  *(undefined8 *)(in_x8 + 0xc) = 0;
  *(undefined8 *)(in_x8 + 0x14) = 0;
  *(undefined4 **)(in_x8 + 0x10) = in_x8 + 2;
  *(undefined4 **)(in_x8 + 0x12) = in_x8 + 0x14;
  *(undefined8 *)(in_x8 + 0x16) = 0;
  auStack_118[0] = 0x2010000;
  uStack_108 = 0;
  __ZNK2cv3Mat6copyToERKNS_12_OutputArrayE(auStack_100,auStack_118);
  if (lStack_c8 != 0) {
    piVar1 = (int *)(lStack_c8 + 0x14);
    do {
      iVar6 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_100);
    }
  }
  lStack_c8 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  if (0 < iStack_fc) {
    lVar7 = 0;
    do {
      *(undefined4 *)(lStack_c0 + lVar7 * 4) = 0;
      lVar7 = lVar7 + 1;
    } while (lVar7 < iStack_fc);
  }
  if (puStack_b8 != auStack_b0) {
    __ZN2cv8fastFreeEPv();
  }
  if (lStack_90 == 0) goto LAB_006197b4;
  goto LAB_006197ac;
LAB_00619754:
  iVar6 = iVar6 + -1;
  if (iVar6 == 0) goto LAB_00619778;
  goto LAB_006196dc;
}


/* Address: 00619f58 | FUN_00619f58 */

long * FUN_00619f58(long *param_1)

{
  if (*param_1 != 0) {
    FUN_00619f90(param_1);
    __ZdlPv(*param_1);
  }
  return param_1;
}


/* Address: 00619f90 | FUN_00619f90 */

/* WARNING: Removing unreachable block (ram,0x00619fbc) */

void FUN_00619f90(long *param_1)

{
  long lVar1;
  
  for (lVar1 = param_1[1]; lVar1 != *param_1; lVar1 = lVar1 + -0x18) {
  }
  param_1[1] = *param_1;
  return;
}


/* Address: 00619fe4 | FUN_00619fe4 */

void FUN_00619fe4(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  long lStack_30;
  
  uVar1 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0061a114(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar4 = lVar2 * 0x5555555555555556;
  if (uVar4 < uVar1 || uVar4 - uVar1 == 0) {
    uVar4 = uVar1;
  }
  if (0x555555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar4 = 0xaaaaaaaaaaaaaaa;
  }
  FUN_0061a120(&lStack_48,uVar4);
  __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC1ERKS5_(lStack_38,param_2);
  lVar2 = lStack_38 + 0x18;
  lStack_38 = *param_1;
  lVar3 = param_1[1];
  lStack_48 = lStack_38;
  if (lVar3 != lStack_38) {
    do {
      uVar6 = *(undefined8 *)(lVar3 + -0x10);
      uVar5 = *(undefined8 *)(lVar3 + -0x18);
      *(undefined8 *)(lStack_40 + -8) = *(undefined8 *)(lVar3 + -8);
      *(undefined8 *)(lStack_40 + -0x10) = uVar6;
      *(undefined8 *)(lStack_40 + -0x18) = uVar5;
      *(undefined8 *)(lVar3 + -0x10) = 0;
      *(undefined8 *)(lVar3 + -8) = 0;
      *(undefined8 *)(lVar3 + -0x18) = 0;
      lVar3 = lVar3 + -0x18;
      lStack_40 = lStack_40 + -0x18;
    } while (lVar3 != lStack_38);
    lStack_38 = param_1[1];
    lStack_48 = *param_1;
  }
  *param_1 = lStack_40;
  param_1[1] = lVar2;
  lVar2 = param_1[2];
  param_1[2] = lStack_30;
  lStack_40 = lStack_48;
  lStack_30 = lVar2;
  FUN_0061a1a0(&lStack_48);
  return;
}


/* Address: 0061a114 | FUN_0061a114 */

void FUN_0061a114(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv();
}


/* Address: 0061a120 | FUN_0061a120 */

long * FUN_0061a120(long *param_1,ulong param_2,long param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    lVar1 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_2) {
      plVar2 = (long *)FUN_00616520(
                                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                   );
      FUN_0061a1d4(plVar2,plVar2[1]);
      if (*plVar2 != 0) {
        __ZdlPv();
      }
      return plVar2;
    }
    lVar1 = __Znwm(param_2 * 0x18);
  }
  lVar3 = lVar1 + param_3 * 0x18;
  *param_1 = lVar1;
  param_1[1] = lVar3;
  param_1[2] = lVar3;
  param_1[3] = lVar1 + param_2 * 0x18;
  return param_1;
}


/* Address: 0061a1a0 | FUN_0061a1a0 */

long * FUN_0061a1a0(long *param_1)

{
  FUN_0061a1d4(param_1,param_1[1]);
  if (*param_1 != 0) {
    __ZdlPv();
  }
  return param_1;
}


/* Address: 0061a1d4 | FUN_0061a1d4 */

/* WARNING: Removing unreachable block (ram,0x0061a204) */

void FUN_0061a1d4(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  while (lVar1 != param_2) {
    lVar1 = lVar1 + -0x18;
    *(long *)(param_1 + 0x10) = lVar1;
  }
  return;
}


/* Address: 0061a228 | recovered_61a228 */

void recovered_61a228(long *param_1,ulong param_2)

{
  long lVar1;
  
  if (param_2 < 0xaaaaaaaaaaaaaab) {
    lVar1 = __Znwm(param_2 * 0x18);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + param_2 * 0x18;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0061a114(param_1);
}


/* Address: 0061a278 | FUN_0061a278 */

void FUN_0061a278(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lStack_48;
  long lStack_40;
  undefined8 *puStack_38;
  long lStack_30;
  
  uVar1 = (param_1[1] - *param_1 >> 4) * -0x3333333333333333 + 1;
  if (uVar1 < 0x333333333333334) {
    lVar2 = param_1[2] - *param_1 >> 4;
    uVar4 = lVar2 * -0x6666666666666666;
    if (uVar4 < uVar1 || uVar4 - uVar1 == 0) {
      uVar4 = uVar1;
    }
    if (0x199999999999998 < (ulong)(lVar2 * -0x3333333333333333)) {
      uVar4 = 0x333333333333333;
    }
    FUN_0061a3b0(&lStack_48,uVar4);
    uVar5 = *param_2;
    puStack_38[1] = param_2[1];
    *puStack_38 = uVar5;
    uVar5 = param_2[6];
    uVar7 = param_2[9];
    uVar6 = param_2[8];
    uVar11 = param_2[3];
    uVar10 = param_2[2];
    uVar9 = param_2[5];
    uVar8 = param_2[4];
    puStack_38[7] = param_2[7];
    puStack_38[6] = uVar5;
    puStack_38[9] = uVar7;
    puStack_38[8] = uVar6;
    puStack_38[3] = uVar11;
    puStack_38[2] = uVar10;
    puStack_38[5] = uVar9;
    puStack_38[4] = uVar8;
    puStack_38 = puStack_38 + 10;
    lStack_48 = *param_1;
    lVar2 = param_1[1];
    lStack_40 = lStack_40 - (lVar2 - lStack_48);
    if (0 < lVar2 - lStack_48) {
      _memcpy();
      lStack_48 = *param_1;
      lVar2 = param_1[1];
    }
    *param_1 = lStack_40;
    param_1[1] = (long)puStack_38;
    lVar3 = param_1[2];
    param_1[2] = lStack_30;
    puStack_38 = (undefined8 *)lVar2;
    if (lVar2 - lStack_48 != 0) {
      puStack_38 = (undefined8 *)
                   (lVar2 + (((lVar2 - lStack_48) - 0x50U) / 0x50 ^ 0xffffffffffffffff) * 0x50);
    }
    if (lStack_48 != 0) {
      lStack_40 = lStack_48;
      lStack_30 = lVar3;
      __ZdlPv(lStack_48);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0061a3a4(param_1);
}


/* Address: 0061a3a4 | FUN_0061a3a4 */

void FUN_0061a3a4(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv();
}


/* Address: 0061a3b0 | FUN_0061a3b0 */

long * FUN_0061a3b0(long *param_1,ulong param_2,long param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    lVar1 = 0;
  }
  else {
    if (0x333333333333333 < param_2) {
      plVar2 = (long *)FUN_00616520(
                                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                   );
      lVar1 = plVar2[2] - plVar2[1];
      if (lVar1 != 0) {
        plVar2[2] = plVar2[2] + ((lVar1 - 0x50U) / 0x50 ^ 0xffffffffffffffff) * 0x50;
      }
      if (*plVar2 != 0) {
        __ZdlPv();
      }
      return plVar2;
    }
    lVar1 = __Znwm(param_2 * 0x50);
  }
  lVar3 = lVar1 + param_3 * 0x50;
  *param_1 = lVar1;
  param_1[1] = lVar3;
  param_1[2] = lVar3;
  param_1[3] = lVar1 + param_2 * 0x50;
  return param_1;
}


/* Address: 0061a48c | FUN_0061a48c */

void FUN_0061a48c(undefined8 *param_1,undefined8 *param_2,code **param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
LAB_0061a4c8:
  puVar12 = param_2 + -10;
  puVar7 = param_1;
LAB_0061a4d0:
  while( true ) {
    param_1 = puVar7;
    puVar5 = (undefined *)((long)param_2 - (long)param_1);
    switch(((long)puVar5 >> 4) * -0x3333333333333333) {
    case 0:
    case 1:
      return;
    case 2:
      uStack_108 = param_2[-9];
      uStack_110 = *puVar12;
      uStack_d8 = param_2[-3];
      uStack_e0 = param_2[-4];
      uStack_c8 = param_2[-1];
      uStack_d0 = param_2[-2];
      uStack_f8 = param_2[-7];
      uStack_100 = param_2[-8];
      uStack_e8 = param_2[-5];
      uStack_f0 = param_2[-6];
      uStack_148 = param_1[3];
      uStack_150 = param_1[2];
      uStack_138 = param_1[5];
      uStack_140 = param_1[4];
      uStack_128 = param_1[7];
      uStack_130 = param_1[6];
      uStack_118 = param_1[9];
      uStack_120 = param_1[8];
      uStack_158 = param_1[1];
      uStack_160 = *param_1;
      iVar2 = (**param_3)(&uStack_110,&uStack_160);
      if (iVar2 != 0) {
        uVar16 = param_1[1];
        uVar13 = *param_1;
        uVar17 = param_1[3];
        uVar14 = param_1[2];
        uVar20 = param_1[5];
        uVar18 = param_1[4];
        uVar24 = param_1[7];
        uVar22 = param_1[6];
        uVar28 = param_1[9];
        uVar26 = param_1[8];
        uVar15 = param_2[-4];
        uVar21 = param_2[-1];
        uVar19 = param_2[-2];
        uVar29 = param_2[-7];
        uVar27 = param_2[-8];
        uVar25 = param_2[-5];
        uVar23 = param_2[-6];
        param_1[7] = param_2[-3];
        param_1[6] = uVar15;
        param_1[9] = uVar21;
        param_1[8] = uVar19;
        param_1[3] = uVar29;
        param_1[2] = uVar27;
        param_1[5] = uVar25;
        param_1[4] = uVar23;
        uVar15 = *puVar12;
        param_1[1] = param_2[-9];
        *param_1 = uVar15;
        param_2[-3] = uVar24;
        param_2[-4] = uVar22;
        param_2[-1] = uVar28;
        param_2[-2] = uVar26;
        param_2[-7] = uVar17;
        param_2[-8] = uVar14;
        param_2[-5] = uVar20;
        param_2[-6] = uVar18;
        param_2[-9] = uVar16;
        *puVar12 = uVar13;
        return;
      }
      return;
    case 3:
      FUN_0061abc4(param_1,param_1 + 10,puVar12,param_3);
      return;
    case 4:
      FUN_0061aecc(param_1,param_1 + 10,param_1 + 0x14,puVar12,param_3);
      return;
    case 5:
      FUN_0061b0d8(param_1,param_1 + 10,param_1 + 0x14,param_1 + 0x1e,puVar12,param_3);
      return;
    }
    if ((long)puVar5 < 0x9b0) {
      FUN_0061b378(param_1,param_2,param_3);
      return;
    }
    if (puVar5 < &UNK_00013831) {
      puVar7 = param_1 + (((ulong)puVar5 & 0xffffffff) / 0xa0) * 10;
      iVar2 = FUN_0061abc4(param_1,puVar7,puVar12,param_3);
    }
    else {
      puVar7 = param_1 + ((ulong)puVar5 / 0xa0) * 10;
      lVar1 = ((ulong)puVar5 / 0x140) * 4 + (ulong)puVar5 / 0x140;
      iVar2 = FUN_0061b0d8(param_1,param_1 + lVar1 * 2,puVar7,puVar7 + lVar1 * 2,puVar12,param_3);
    }
    uStack_1a8 = param_1[1];
    uStack_1b0 = *param_1;
    uStack_178 = param_1[7];
    uStack_180 = param_1[6];
    uStack_168 = param_1[9];
    uStack_170 = param_1[8];
    uStack_198 = param_1[3];
    uStack_1a0 = param_1[2];
    uStack_188 = param_1[5];
    uStack_190 = param_1[4];
    uStack_1e8 = puVar7[3];
    uStack_1f0 = puVar7[2];
    uStack_1d8 = puVar7[5];
    uStack_1e0 = puVar7[4];
    uStack_1c8 = puVar7[7];
    uStack_1d0 = puVar7[6];
    uStack_1b8 = puVar7[9];
    uStack_1c0 = puVar7[8];
    uStack_1f8 = puVar7[1];
    uStack_200 = *puVar7;
    uVar4 = (**param_3)(&uStack_1b0,&uStack_200);
    puVar8 = puVar12;
    if ((uVar4 & 1) != 0) break;
    while (puVar10 = puVar8, puVar8 = puVar10 + -10, puVar8 != param_1) {
      uStack_4c8 = puVar10[-9];
      uStack_4d0 = puVar10[-10];
      uStack_498 = puVar10[-3];
      uStack_4a0 = puVar10[-4];
      uStack_488 = puVar10[-1];
      uStack_490 = puVar10[-2];
      uStack_4b8 = puVar10[-7];
      uStack_4c0 = puVar10[-8];
      uStack_4a8 = puVar10[-5];
      uStack_4b0 = puVar10[-6];
      uStack_508 = puVar7[3];
      uStack_510 = puVar7[2];
      uStack_4f8 = puVar7[5];
      uStack_500 = puVar7[4];
      uStack_4e8 = puVar7[7];
      uStack_4f0 = puVar7[6];
      uStack_4d8 = puVar7[9];
      uStack_4e0 = puVar7[8];
      uStack_518 = puVar7[1];
      uStack_520 = *puVar7;
      iVar3 = (**param_3)(&uStack_4d0,&uStack_520);
      if (iVar3 != 0) goto code_r0x0061a61c;
    }
    puVar8 = param_1 + 10;
    uStack_248 = param_1[1];
    uStack_250 = *param_1;
    uStack_218 = param_1[7];
    uStack_220 = param_1[6];
    uStack_208 = param_1[9];
    uStack_210 = param_1[8];
    uStack_238 = param_1[3];
    uStack_240 = param_1[2];
    uStack_228 = param_1[5];
    uStack_230 = param_1[4];
    uStack_288 = param_2[-7];
    uStack_290 = param_2[-8];
    uStack_278 = param_2[-5];
    uStack_280 = param_2[-6];
    uStack_268 = param_2[-3];
    uStack_270 = param_2[-4];
    uStack_258 = param_2[-1];
    uStack_260 = param_2[-2];
    uStack_298 = param_2[-9];
    uStack_2a0 = *puVar12;
    uVar4 = (**param_3)(&uStack_250,&uStack_2a0);
    puVar7 = puVar8;
    if ((uVar4 & 1) == 0) {
      while( true ) {
        if (puVar7 == puVar12) {
          return;
        }
        uStack_2e8 = param_1[1];
        uStack_2f0 = *param_1;
        uStack_2b8 = param_1[7];
        uStack_2c0 = param_1[6];
        uStack_2a8 = param_1[9];
        uStack_2b0 = param_1[8];
        uStack_2d8 = param_1[3];
        uStack_2e0 = param_1[2];
        uStack_2c8 = param_1[5];
        uStack_2d0 = param_1[4];
        uStack_328 = puVar7[3];
        uStack_330 = puVar7[2];
        uStack_318 = puVar7[5];
        uStack_320 = puVar7[4];
        uStack_308 = puVar7[7];
        uStack_310 = puVar7[6];
        uStack_2f8 = puVar7[9];
        uStack_300 = puVar7[8];
        uStack_338 = puVar7[1];
        uStack_340 = *puVar7;
        iVar2 = (**param_3)(&uStack_2f0,&uStack_340);
        if (iVar2 != 0) break;
        puVar7 = puVar7 + 10;
      }
      uStack_b8 = puVar7[1];
      uStack_c0 = *puVar7;
      uStack_a8 = puVar7[3];
      uStack_b0 = puVar7[2];
      uStack_98 = puVar7[5];
      uStack_a0 = puVar7[4];
      uStack_88 = puVar7[7];
      uStack_90 = puVar7[6];
      uStack_78 = puVar7[9];
      uStack_80 = puVar7[8];
      uVar13 = param_2[-4];
      uVar15 = param_2[-1];
      uVar14 = param_2[-2];
      uVar19 = param_2[-7];
      uVar18 = param_2[-8];
      uVar17 = param_2[-5];
      uVar16 = param_2[-6];
      puVar7[7] = param_2[-3];
      puVar7[6] = uVar13;
      puVar7[9] = uVar15;
      puVar7[8] = uVar14;
      puVar7[3] = uVar19;
      puVar7[2] = uVar18;
      puVar7[5] = uVar17;
      puVar7[4] = uVar16;
      uVar13 = *puVar12;
      puVar8 = puVar7 + 10;
      puVar7[1] = param_2[-9];
      *puVar7 = uVar13;
      param_2[-3] = uStack_88;
      param_2[-4] = uStack_90;
      param_2[-1] = uStack_78;
      param_2[-2] = uStack_80;
      param_2[-7] = uStack_a8;
      param_2[-8] = uStack_b0;
      param_2[-5] = uStack_98;
      param_2[-6] = uStack_a0;
      param_2[-9] = uStack_b8;
      *puVar12 = uStack_c0;
    }
    puVar10 = puVar12;
    if (puVar8 == puVar12) {
      return;
    }
    while( true ) {
      puVar7 = puVar8 + -10;
      do {
        puVar9 = puVar7;
        uStack_388 = param_1[1];
        uStack_390 = *param_1;
        uStack_358 = param_1[7];
        uStack_360 = param_1[6];
        uStack_348 = param_1[9];
        uStack_350 = param_1[8];
        uStack_378 = param_1[3];
        uStack_380 = param_1[2];
        uStack_368 = param_1[5];
        uStack_370 = param_1[4];
        uStack_3c8 = puVar9[0xd];
        uStack_3d0 = puVar9[0xc];
        uStack_3b8 = puVar9[0xf];
        uStack_3c0 = puVar9[0xe];
        uStack_3a8 = puVar9[0x11];
        uStack_3b0 = puVar9[0x10];
        uStack_398 = puVar9[0x13];
        uStack_3a0 = puVar9[0x12];
        puVar7 = puVar9 + 10;
        uStack_3d8 = puVar9[0xb];
        uStack_3e0 = *puVar7;
        iVar2 = (**param_3)(&uStack_390,&uStack_3e0);
      } while (iVar2 == 0);
      puVar8 = puVar9 + 0x14;
      do {
        puVar11 = puVar10;
        uStack_428 = param_1[1];
        uStack_430 = *param_1;
        uStack_3f8 = param_1[7];
        uStack_400 = param_1[6];
        uStack_3e8 = param_1[9];
        uStack_3f0 = param_1[8];
        uStack_418 = param_1[3];
        uStack_420 = param_1[2];
        uStack_408 = param_1[5];
        uStack_410 = param_1[4];
        uStack_468 = puVar11[-7];
        uStack_470 = puVar11[-8];
        uStack_458 = puVar11[-5];
        uStack_460 = puVar11[-6];
        uStack_448 = puVar11[-3];
        uStack_450 = puVar11[-4];
        uStack_438 = puVar11[-1];
        uStack_440 = puVar11[-2];
        uStack_478 = puVar11[-9];
        uStack_480 = puVar11[-10];
        puVar10 = puVar11 + -10;
        uVar4 = (**param_3)(&uStack_430,&uStack_480);
      } while ((uVar4 & 1) != 0);
      if (puVar10 <= puVar7) break;
      uStack_b8 = puVar9[0xb];
      uStack_c0 = *puVar7;
      uStack_a8 = puVar9[0xd];
      uStack_b0 = puVar9[0xc];
      uStack_98 = puVar9[0xf];
      uStack_a0 = puVar9[0xe];
      uStack_88 = puVar9[0x11];
      uStack_90 = puVar9[0x10];
      uStack_78 = puVar9[0x13];
      uStack_80 = puVar9[0x12];
      uVar13 = puVar11[-4];
      uVar15 = puVar11[-1];
      uVar14 = puVar11[-2];
      uVar19 = puVar11[-7];
      uVar18 = puVar11[-8];
      uVar17 = puVar11[-5];
      uVar16 = puVar11[-6];
      puVar9[0x11] = puVar11[-3];
      puVar9[0x10] = uVar13;
      puVar9[0x13] = uVar15;
      puVar9[0x12] = uVar14;
      puVar9[0xd] = uVar19;
      puVar9[0xc] = uVar18;
      puVar9[0xf] = uVar17;
      puVar9[0xe] = uVar16;
      uVar13 = *puVar10;
      puVar9[0xb] = puVar11[-9];
      *puVar7 = uVar13;
      puVar11[-3] = uStack_88;
      puVar11[-4] = uStack_90;
      puVar11[-1] = uStack_78;
      puVar11[-2] = uStack_80;
      puVar11[-7] = uStack_a8;
      puVar11[-8] = uStack_b0;
      puVar11[-5] = uStack_98;
      puVar11[-6] = uStack_a0;
      puVar11[-9] = uStack_b8;
      *puVar10 = uStack_c0;
    }
  }
  goto LAB_0061a668;
code_r0x0061a61c:
  uStack_b8 = param_1[1];
  uStack_c0 = *param_1;
  uStack_a8 = param_1[3];
  uStack_b0 = param_1[2];
  uStack_98 = param_1[5];
  uStack_a0 = param_1[4];
  uStack_88 = param_1[7];
  uStack_90 = param_1[6];
  uStack_78 = param_1[9];
  uStack_80 = param_1[8];
  uVar13 = puVar10[-4];
  uVar15 = puVar10[-1];
  uVar14 = puVar10[-2];
  uVar19 = puVar10[-7];
  uVar18 = puVar10[-8];
  uVar17 = puVar10[-5];
  uVar16 = puVar10[-6];
  param_1[7] = puVar10[-3];
  param_1[6] = uVar13;
  param_1[9] = uVar15;
  param_1[8] = uVar14;
  param_1[3] = uVar19;
  param_1[2] = uVar18;
  param_1[5] = uVar17;
  param_1[4] = uVar16;
  uVar13 = *puVar8;
  param_1[1] = puVar10[-9];
  *param_1 = uVar13;
  puVar10[-3] = uStack_88;
  puVar10[-4] = uStack_90;
  puVar10[-1] = uStack_78;
  puVar10[-2] = uStack_80;
  puVar10[-7] = uStack_a8;
  puVar10[-8] = uStack_b0;
  puVar10[-5] = uStack_98;
  puVar10[-6] = uStack_a0;
  puVar10[-9] = uStack_b8;
  *puVar8 = uStack_c0;
  iVar2 = iVar2 + 1;
LAB_0061a668:
  puVar10 = param_1 + 10;
  puVar9 = puVar10;
  puVar11 = puVar7;
  if (puVar10 < puVar8) {
    while( true ) {
      puVar7 = puVar11;
      puVar10 = puVar9 + -10;
      do {
        puVar11 = puVar10;
        uStack_568 = puVar11[0xb];
        uStack_570 = puVar11[10];
        uStack_538 = puVar11[0x11];
        uStack_540 = puVar11[0x10];
        uStack_528 = puVar11[0x13];
        uStack_530 = puVar11[0x12];
        uStack_558 = puVar11[0xd];
        uStack_560 = puVar11[0xc];
        uStack_548 = puVar11[0xf];
        uStack_550 = puVar11[0xe];
        puVar10 = puVar11 + 10;
        uStack_5a8 = puVar7[3];
        uStack_5b0 = puVar7[2];
        uStack_598 = puVar7[5];
        uStack_5a0 = puVar7[4];
        uStack_588 = puVar7[7];
        uStack_590 = puVar7[6];
        uStack_578 = puVar7[9];
        uStack_580 = puVar7[8];
        uStack_5b8 = puVar7[1];
        uStack_5c0 = *puVar7;
        uVar4 = (**param_3)(&uStack_570,&uStack_5c0);
      } while ((uVar4 & 1) != 0);
      puVar9 = puVar11 + 0x14;
      do {
        puVar6 = puVar8;
        uStack_608 = puVar6[-9];
        uStack_610 = puVar6[-10];
        uStack_5d8 = puVar6[-3];
        uStack_5e0 = puVar6[-4];
        uStack_5c8 = puVar6[-1];
        uStack_5d0 = puVar6[-2];
        uStack_5f8 = puVar6[-7];
        uStack_600 = puVar6[-8];
        uStack_5e8 = puVar6[-5];
        uStack_5f0 = puVar6[-6];
        puVar8 = puVar6 + -10;
        uStack_648 = puVar7[3];
        uStack_650 = puVar7[2];
        uStack_638 = puVar7[5];
        uStack_640 = puVar7[4];
        uStack_628 = puVar7[7];
        uStack_630 = puVar7[6];
        uStack_618 = puVar7[9];
        uStack_620 = puVar7[8];
        uStack_658 = puVar7[1];
        uStack_660 = *puVar7;
        iVar3 = (**param_3)(&uStack_610,&uStack_660);
      } while (iVar3 == 0);
      if (puVar8 < puVar10) break;
      uStack_b8 = puVar11[0xb];
      uStack_c0 = *puVar10;
      uStack_a8 = puVar11[0xd];
      uStack_b0 = puVar11[0xc];
      uStack_98 = puVar11[0xf];
      uStack_a0 = puVar11[0xe];
      uStack_88 = puVar11[0x11];
      uStack_90 = puVar11[0x10];
      uStack_78 = puVar11[0x13];
      uStack_80 = puVar11[0x12];
      uVar13 = puVar6[-4];
      uVar15 = puVar6[-1];
      uVar14 = puVar6[-2];
      uVar19 = puVar6[-7];
      uVar18 = puVar6[-8];
      uVar17 = puVar6[-5];
      uVar16 = puVar6[-6];
      puVar11[0x11] = puVar6[-3];
      puVar11[0x10] = uVar13;
      puVar11[0x13] = uVar15;
      puVar11[0x12] = uVar14;
      puVar11[0xd] = uVar19;
      puVar11[0xc] = uVar18;
      puVar11[0xf] = uVar17;
      puVar11[0xe] = uVar16;
      uVar13 = *puVar8;
      puVar11[0xb] = puVar6[-9];
      *puVar10 = uVar13;
      puVar6[-3] = uStack_88;
      puVar6[-4] = uStack_90;
      puVar6[-1] = uStack_78;
      puVar6[-2] = uStack_80;
      puVar6[-7] = uStack_a8;
      puVar6[-8] = uStack_b0;
      puVar6[-5] = uStack_98;
      puVar6[-6] = uStack_a0;
      puVar6[-9] = uStack_b8;
      *puVar8 = uStack_c0;
      iVar2 = iVar2 + 1;
      puVar11 = puVar8;
      if (puVar10 != puVar7) {
        puVar11 = puVar7;
      }
    }
  }
  if (puVar10 != puVar7) {
    uStack_6a8 = puVar7[1];
    uStack_6b0 = *puVar7;
    uStack_678 = puVar7[7];
    uStack_680 = puVar7[6];
    uStack_668 = puVar7[9];
    uStack_670 = puVar7[8];
    uStack_698 = puVar7[3];
    uStack_6a0 = puVar7[2];
    uStack_688 = puVar7[5];
    uStack_690 = puVar7[4];
    uStack_6e8 = puVar10[3];
    uStack_6f0 = puVar10[2];
    uStack_6d8 = puVar10[5];
    uStack_6e0 = puVar10[4];
    uStack_6c8 = puVar10[7];
    uStack_6d0 = puVar10[6];
    uStack_6b8 = puVar10[9];
    uStack_6c0 = puVar10[8];
    uStack_6f8 = puVar10[1];
    uStack_700 = *puVar10;
    iVar3 = (**param_3)(&uStack_6b0,&uStack_700);
    if (iVar3 != 0) {
      uStack_b8 = puVar10[1];
      uStack_c0 = *puVar10;
      uStack_a8 = puVar10[3];
      uStack_b0 = puVar10[2];
      uStack_98 = puVar10[5];
      uStack_a0 = puVar10[4];
      uStack_88 = puVar10[7];
      uStack_90 = puVar10[6];
      uStack_78 = puVar10[9];
      uStack_80 = puVar10[8];
      uVar13 = puVar7[6];
      uVar15 = puVar7[9];
      uVar14 = puVar7[8];
      uVar19 = puVar7[3];
      uVar18 = puVar7[2];
      uVar17 = puVar7[5];
      uVar16 = puVar7[4];
      puVar10[7] = puVar7[7];
      puVar10[6] = uVar13;
      puVar10[9] = uVar15;
      puVar10[8] = uVar14;
      puVar10[3] = uVar19;
      puVar10[2] = uVar18;
      puVar10[5] = uVar17;
      puVar10[4] = uVar16;
      uVar13 = *puVar7;
      puVar10[1] = puVar7[1];
      *puVar10 = uVar13;
      puVar7[7] = uStack_88;
      puVar7[6] = uStack_90;
      puVar7[9] = uStack_78;
      puVar7[8] = uStack_80;
      puVar7[3] = uStack_a8;
      puVar7[2] = uStack_b0;
      puVar7[5] = uStack_98;
      puVar7[4] = uStack_a0;
      puVar7[1] = uStack_b8;
      *puVar7 = uStack_c0;
      iVar2 = iVar2 + 1;
    }
  }
  if (iVar2 == 0) {
    uVar4 = FUN_0061b4ec(param_1,puVar10,param_3);
    iVar2 = FUN_0061b4ec(puVar10 + 10,param_2,param_3);
    if (iVar2 != 0) goto LAB_0061aa84;
    puVar7 = puVar10 + 10;
    if ((uVar4 & 1) != 0) goto LAB_0061a4d0;
  }
  if (((long)param_2 - (long)puVar10 >> 4) * -0x3333333333333333 <=
      ((long)puVar10 - (long)param_1 >> 4) * -0x3333333333333333) {
    FUN_0061a48c(puVar10 + 10,param_2,param_3);
    param_2 = puVar10;
    goto LAB_0061a4c8;
  }
  FUN_0061a48c(param_1,puVar10,param_3);
  puVar7 = puVar10 + 10;
  goto LAB_0061a4d0;
LAB_0061aa84:
  param_2 = puVar10;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_0061a4c8;
}


/* Address: 0061abc4 | FUN_0061abc4 */

undefined8 FUN_0061abc4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,code **param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_b8 = param_2[5];
  uStack_c0 = param_2[4];
  uStack_a8 = param_2[7];
  uStack_b0 = param_2[6];
  uStack_98 = param_2[9];
  uStack_a0 = param_2[8];
  uStack_d8 = param_2[1];
  uStack_e0 = *param_2;
  uStack_c8 = param_2[3];
  uStack_d0 = param_2[2];
  uStack_108 = param_1[5];
  uStack_110 = param_1[4];
  uStack_f8 = param_1[7];
  uStack_100 = param_1[6];
  uStack_e8 = param_1[9];
  uStack_f0 = param_1[8];
  uStack_128 = param_1[1];
  uStack_130 = *param_1;
  uStack_118 = param_1[3];
  uStack_120 = param_1[2];
  uVar2 = (**param_4)(&uStack_e0,&uStack_130);
  if ((uVar2 & 1) == 0) {
    uStack_158 = param_3[5];
    uStack_160 = param_3[4];
    uStack_148 = param_3[7];
    uStack_150 = param_3[6];
    uStack_138 = param_3[9];
    uStack_140 = param_3[8];
    uStack_178 = param_3[1];
    uStack_180 = *param_3;
    uStack_168 = param_3[3];
    uStack_170 = param_3[2];
    uStack_1a8 = param_2[5];
    uStack_1b0 = param_2[4];
    uStack_198 = param_2[7];
    uStack_1a0 = param_2[6];
    uStack_188 = param_2[9];
    uStack_190 = param_2[8];
    uStack_1c8 = param_2[1];
    uStack_1d0 = *param_2;
    uStack_1b8 = param_2[3];
    uStack_1c0 = param_2[2];
    uVar3 = (**param_4)(&uStack_180,&uStack_1d0);
    if ((int)uVar3 == 0) {
      return uVar3;
    }
    uStack_68 = param_2[5];
    uStack_70 = param_2[4];
    uStack_58 = param_2[7];
    uStack_60 = param_2[6];
    uStack_48 = param_2[9];
    uStack_50 = param_2[8];
    uStack_88 = param_2[1];
    uStack_90 = *param_2;
    uStack_78 = param_2[3];
    uStack_80 = param_2[2];
    uVar3 = *param_3;
    param_2[1] = param_3[1];
    *param_2 = uVar3;
    uVar3 = param_3[6];
    uVar4 = param_3[9];
    uVar5 = param_3[8];
    uVar7 = param_3[3];
    uVar9 = param_3[2];
    uVar10 = param_3[5];
    uVar6 = param_3[4];
    param_2[7] = param_3[7];
    param_2[6] = uVar3;
    param_2[9] = uVar4;
    param_2[8] = uVar5;
    param_2[3] = uVar7;
    param_2[2] = uVar9;
    param_2[5] = uVar10;
    param_2[4] = uVar6;
    param_3[7] = uStack_58;
    param_3[6] = uStack_60;
    param_3[9] = uStack_48;
    param_3[8] = uStack_50;
    param_3[1] = uStack_88;
    *param_3 = uStack_90;
    param_3[3] = uStack_78;
    param_3[2] = uStack_80;
    param_3[5] = uStack_68;
    param_3[4] = uStack_70;
    uStack_218 = param_2[1];
    uStack_220 = *param_2;
    uStack_208 = param_2[3];
    uStack_210 = param_2[2];
    uStack_1e8 = param_2[7];
    uStack_1f0 = param_2[6];
    uStack_1d8 = param_2[9];
    uStack_1e0 = param_2[8];
    uStack_1f8 = param_2[5];
    uStack_200 = param_2[4];
    uStack_268 = param_1[1];
    uStack_270 = *param_1;
    uStack_258 = param_1[3];
    uStack_260 = param_1[2];
    uStack_238 = param_1[7];
    uStack_240 = param_1[6];
    uStack_228 = param_1[9];
    uStack_230 = param_1[8];
    uStack_248 = param_1[5];
    uStack_250 = param_1[4];
    iVar1 = (**param_4)(&uStack_220,&uStack_270);
    if (iVar1 != 0) {
      uVar10 = param_1[5];
      uVar3 = param_1[4];
      uVar12 = param_1[7];
      uVar8 = param_1[6];
      uVar9 = param_1[9];
      uVar5 = param_1[8];
      uVar13 = param_1[1];
      uVar14 = *param_1;
      uVar7 = param_1[3];
      uVar4 = param_1[2];
      uVar6 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = uVar6;
      uVar6 = param_2[6];
      uVar15 = param_2[9];
      uVar11 = param_2[8];
      uVar19 = param_2[3];
      uVar18 = param_2[2];
      uVar17 = param_2[5];
      uVar16 = param_2[4];
      param_1[7] = param_2[7];
      param_1[6] = uVar6;
      param_1[9] = uVar15;
      param_1[8] = uVar11;
      param_1[3] = uVar19;
      param_1[2] = uVar18;
      param_1[5] = uVar17;
      param_1[4] = uVar16;
      param_2[7] = uVar12;
      param_2[6] = uVar8;
      param_2[9] = uVar9;
      param_2[8] = uVar5;
      param_2[1] = uVar13;
      *param_2 = uVar14;
      param_2[3] = uVar7;
      param_2[2] = uVar4;
      param_2[5] = uVar10;
      param_2[4] = uVar3;
      return 2;
    }
LAB_0061aeb0:
    uVar3 = 1;
  }
  else {
    uStack_298 = param_3[5];
    uStack_2a0 = param_3[4];
    uStack_288 = param_3[7];
    uStack_290 = param_3[6];
    uStack_278 = param_3[9];
    uStack_280 = param_3[8];
    uStack_2b8 = param_3[1];
    uStack_2c0 = *param_3;
    uStack_2a8 = param_3[3];
    uStack_2b0 = param_3[2];
    uStack_2e8 = param_2[5];
    uStack_2f0 = param_2[4];
    uStack_2d8 = param_2[7];
    uStack_2e0 = param_2[6];
    uStack_2c8 = param_2[9];
    uStack_2d0 = param_2[8];
    uStack_308 = param_2[1];
    uStack_310 = *param_2;
    uStack_2f8 = param_2[3];
    uStack_300 = param_2[2];
    iVar1 = (**param_4)(&uStack_2c0,&uStack_310);
    if (iVar1 == 0) {
      uStack_68 = param_1[5];
      uStack_70 = param_1[4];
      uStack_58 = param_1[7];
      uStack_60 = param_1[6];
      uStack_48 = param_1[9];
      uStack_50 = param_1[8];
      uStack_88 = param_1[1];
      uStack_90 = *param_1;
      uStack_78 = param_1[3];
      uStack_80 = param_1[2];
      uVar3 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = uVar3;
      uVar3 = param_2[6];
      uVar4 = param_2[9];
      uVar5 = param_2[8];
      uVar7 = param_2[3];
      uVar9 = param_2[2];
      uVar10 = param_2[5];
      uVar6 = param_2[4];
      param_1[7] = param_2[7];
      param_1[6] = uVar3;
      param_1[9] = uVar4;
      param_1[8] = uVar5;
      param_1[3] = uVar7;
      param_1[2] = uVar9;
      param_1[5] = uVar10;
      param_1[4] = uVar6;
      param_2[7] = uStack_58;
      param_2[6] = uStack_60;
      param_2[9] = uStack_48;
      param_2[8] = uStack_50;
      param_2[1] = uStack_88;
      *param_2 = uStack_90;
      param_2[3] = uStack_78;
      param_2[2] = uStack_80;
      param_2[5] = uStack_68;
      param_2[4] = uStack_70;
      uStack_358 = param_3[1];
      uStack_360 = *param_3;
      uStack_348 = param_3[3];
      uStack_350 = param_3[2];
      uStack_328 = param_3[7];
      uStack_330 = param_3[6];
      uStack_318 = param_3[9];
      uStack_320 = param_3[8];
      uStack_338 = param_3[5];
      uStack_340 = param_3[4];
      uStack_3a8 = param_2[1];
      uStack_3b0 = *param_2;
      uStack_398 = param_2[3];
      uStack_3a0 = param_2[2];
      uStack_378 = param_2[7];
      uStack_380 = param_2[6];
      uStack_368 = param_2[9];
      uStack_370 = param_2[8];
      uStack_388 = param_2[5];
      uStack_390 = param_2[4];
      iVar1 = (**param_4)(&uStack_360,&uStack_3b0);
      if (iVar1 == 0) goto LAB_0061aeb0;
      uVar7 = param_2[5];
      uVar3 = param_2[4];
      uVar13 = param_2[7];
      uVar11 = param_2[6];
      uVar8 = param_2[9];
      uVar4 = param_2[8];
      uVar14 = param_2[1];
      uVar10 = *param_2;
      uVar9 = param_2[3];
      uVar5 = param_2[2];
      uVar6 = *param_3;
      param_2[1] = param_3[1];
      *param_2 = uVar6;
      uVar6 = param_3[6];
      uVar15 = param_3[9];
      uVar12 = param_3[8];
      uVar19 = param_3[3];
      uVar18 = param_3[2];
      uVar17 = param_3[5];
      uVar16 = param_3[4];
      param_2[7] = param_3[7];
      param_2[6] = uVar6;
      param_2[9] = uVar15;
      param_2[8] = uVar12;
      param_2[3] = uVar19;
      param_2[2] = uVar18;
      param_2[5] = uVar17;
      param_2[4] = uVar16;
      param_3[7] = uVar13;
      param_3[6] = uVar11;
      param_3[9] = uVar8;
      param_3[8] = uVar4;
      param_3[5] = uVar7;
      param_3[4] = uVar3;
      uVar3 = 2;
    }
    else {
      uVar7 = param_1[5];
      uVar3 = param_1[4];
      uVar13 = param_1[7];
      uVar11 = param_1[6];
      uVar8 = param_1[9];
      uVar4 = param_1[8];
      uVar14 = param_1[1];
      uVar10 = *param_1;
      uVar9 = param_1[3];
      uVar5 = param_1[2];
      uVar6 = *param_3;
      param_1[1] = param_3[1];
      *param_1 = uVar6;
      uVar6 = param_3[6];
      uVar15 = param_3[9];
      uVar12 = param_3[8];
      uVar19 = param_3[3];
      uVar18 = param_3[2];
      uVar17 = param_3[5];
      uVar16 = param_3[4];
      param_1[7] = param_3[7];
      param_1[6] = uVar6;
      param_1[9] = uVar15;
      param_1[8] = uVar12;
      param_1[3] = uVar19;
      param_1[2] = uVar18;
      param_1[5] = uVar17;
      param_1[4] = uVar16;
      param_3[7] = uVar13;
      param_3[6] = uVar11;
      param_3[9] = uVar8;
      param_3[8] = uVar4;
      param_3[5] = uVar7;
      param_3[4] = uVar3;
      uVar3 = 1;
    }
    param_3[1] = uVar14;
    *param_3 = uVar10;
    param_3[3] = uVar9;
    param_3[2] = uVar5;
  }
  return uVar3;
}


/* Address: 0061aecc | FUN_0061aecc */

ulong FUN_0061aecc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  code **param_5)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uVar2 = FUN_0061abc4();
  uStack_c8 = param_4[5];
  uStack_d0 = param_4[4];
  uStack_b8 = param_4[7];
  uStack_c0 = param_4[6];
  uStack_a8 = param_4[9];
  uStack_b0 = param_4[8];
  uStack_e8 = param_4[1];
  uStack_f0 = *param_4;
  uStack_d8 = param_4[3];
  uStack_e0 = param_4[2];
  uStack_118 = param_3[5];
  uStack_120 = param_3[4];
  uStack_108 = param_3[7];
  uStack_110 = param_3[6];
  uStack_f8 = param_3[9];
  uStack_100 = param_3[8];
  uStack_138 = param_3[1];
  uStack_140 = *param_3;
  uStack_128 = param_3[3];
  uStack_130 = param_3[2];
  iVar1 = (**param_5)(&uStack_f0,&uStack_140);
  if (iVar1 != 0) {
    uStack_78 = param_3[5];
    uStack_80 = param_3[4];
    uStack_68 = param_3[7];
    uStack_70 = param_3[6];
    uStack_58 = param_3[9];
    uStack_60 = param_3[8];
    uStack_98 = param_3[1];
    uStack_a0 = *param_3;
    uStack_88 = param_3[3];
    uStack_90 = param_3[2];
    uVar4 = *param_4;
    param_3[1] = param_4[1];
    *param_3 = uVar4;
    uVar4 = param_4[6];
    uVar6 = param_4[9];
    uVar5 = param_4[8];
    uVar10 = param_4[3];
    uVar9 = param_4[2];
    uVar8 = param_4[5];
    uVar7 = param_4[4];
    param_3[7] = param_4[7];
    param_3[6] = uVar4;
    param_3[9] = uVar6;
    param_3[8] = uVar5;
    param_3[3] = uVar10;
    param_3[2] = uVar9;
    param_3[5] = uVar8;
    param_3[4] = uVar7;
    param_4[7] = uStack_68;
    param_4[6] = uStack_70;
    param_4[9] = uStack_58;
    param_4[8] = uStack_60;
    param_4[1] = uStack_98;
    *param_4 = uStack_a0;
    param_4[3] = uStack_88;
    param_4[2] = uStack_90;
    param_4[5] = uStack_78;
    param_4[4] = uStack_80;
    uStack_188 = param_3[1];
    uStack_190 = *param_3;
    uStack_178 = param_3[3];
    uStack_180 = param_3[2];
    uStack_158 = param_3[7];
    uStack_160 = param_3[6];
    uStack_148 = param_3[9];
    uStack_150 = param_3[8];
    uStack_168 = param_3[5];
    uStack_170 = param_3[4];
    uStack_1d8 = param_2[1];
    uStack_1e0 = *param_2;
    uStack_1c8 = param_2[3];
    uStack_1d0 = param_2[2];
    uStack_1a8 = param_2[7];
    uStack_1b0 = param_2[6];
    uStack_198 = param_2[9];
    uStack_1a0 = param_2[8];
    uStack_1b8 = param_2[5];
    uStack_1c0 = param_2[4];
    iVar1 = (**param_5)(&uStack_190,&uStack_1e0);
    iVar3 = (int)uVar2;
    if (iVar1 == 0) {
      uVar2 = (ulong)(iVar3 + 1);
    }
    else {
      uStack_78 = param_2[5];
      uStack_80 = param_2[4];
      uStack_68 = param_2[7];
      uStack_70 = param_2[6];
      uStack_58 = param_2[9];
      uStack_60 = param_2[8];
      uStack_98 = param_2[1];
      uStack_a0 = *param_2;
      uStack_88 = param_2[3];
      uStack_90 = param_2[2];
      uVar4 = *param_3;
      param_2[1] = param_3[1];
      *param_2 = uVar4;
      uVar4 = param_3[6];
      uVar6 = param_3[9];
      uVar5 = param_3[8];
      uVar10 = param_3[3];
      uVar9 = param_3[2];
      uVar8 = param_3[5];
      uVar7 = param_3[4];
      param_2[7] = param_3[7];
      param_2[6] = uVar4;
      param_2[9] = uVar6;
      param_2[8] = uVar5;
      param_2[3] = uVar10;
      param_2[2] = uVar9;
      param_2[5] = uVar8;
      param_2[4] = uVar7;
      param_3[7] = uStack_68;
      param_3[6] = uStack_70;
      param_3[9] = uStack_58;
      param_3[8] = uStack_60;
      param_3[1] = uStack_98;
      *param_3 = uStack_a0;
      param_3[3] = uStack_88;
      param_3[2] = uStack_90;
      param_3[5] = uStack_78;
      param_3[4] = uStack_80;
      uStack_228 = param_2[1];
      uStack_230 = *param_2;
      uStack_218 = param_2[3];
      uStack_220 = param_2[2];
      uStack_1f8 = param_2[7];
      uStack_200 = param_2[6];
      uStack_1e8 = param_2[9];
      uStack_1f0 = param_2[8];
      uStack_208 = param_2[5];
      uStack_210 = param_2[4];
      uStack_278 = param_1[1];
      uStack_280 = *param_1;
      uStack_268 = param_1[3];
      uStack_270 = param_1[2];
      uStack_248 = param_1[7];
      uStack_250 = param_1[6];
      uStack_238 = param_1[9];
      uStack_240 = param_1[8];
      uStack_258 = param_1[5];
      uStack_260 = param_1[4];
      iVar1 = (**param_5)(&uStack_230,&uStack_280);
      if (iVar1 == 0) {
        uVar2 = (ulong)(iVar3 + 2);
      }
      else {
        uVar8 = param_1[5];
        uVar4 = param_1[4];
        uVar14 = param_1[7];
        uVar11 = param_1[6];
        uVar9 = param_1[9];
        uVar5 = param_1[8];
        uVar15 = param_1[1];
        uVar12 = *param_1;
        uVar10 = param_1[3];
        uVar6 = param_1[2];
        uVar7 = *param_2;
        param_1[1] = param_2[1];
        *param_1 = uVar7;
        uVar7 = param_2[6];
        uVar16 = param_2[9];
        uVar13 = param_2[8];
        uVar20 = param_2[3];
        uVar19 = param_2[2];
        uVar18 = param_2[5];
        uVar17 = param_2[4];
        param_1[7] = param_2[7];
        param_1[6] = uVar7;
        param_1[9] = uVar16;
        param_1[8] = uVar13;
        param_1[3] = uVar20;
        param_1[2] = uVar19;
        param_1[5] = uVar18;
        param_1[4] = uVar17;
        param_2[7] = uVar14;
        param_2[6] = uVar11;
        param_2[9] = uVar9;
        param_2[8] = uVar5;
        uVar2 = (ulong)(iVar3 + 3);
        param_2[1] = uVar15;
        *param_2 = uVar12;
        param_2[3] = uVar10;
        param_2[2] = uVar6;
        param_2[5] = uVar8;
        param_2[4] = uVar4;
      }
    }
  }
  return uVar2;
}


/* Address: 0061b0d8 | FUN_0061b0d8 */

ulong FUN_0061b0d8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,code **param_6)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uVar2 = FUN_0061aecc();
  uStack_c8 = param_5[5];
  uStack_d0 = param_5[4];
  uStack_b8 = param_5[7];
  uStack_c0 = param_5[6];
  uStack_a8 = param_5[9];
  uStack_b0 = param_5[8];
  uStack_e8 = param_5[1];
  uStack_f0 = *param_5;
  uStack_d8 = param_5[3];
  uStack_e0 = param_5[2];
  uStack_118 = param_4[5];
  uStack_120 = param_4[4];
  uStack_108 = param_4[7];
  uStack_110 = param_4[6];
  uStack_f8 = param_4[9];
  uStack_100 = param_4[8];
  uStack_138 = param_4[1];
  uStack_140 = *param_4;
  uStack_128 = param_4[3];
  uStack_130 = param_4[2];
  iVar1 = (**param_6)(&uStack_f0,&uStack_140);
  if (iVar1 != 0) {
    uStack_78 = param_4[5];
    uStack_80 = param_4[4];
    uStack_68 = param_4[7];
    uStack_70 = param_4[6];
    uStack_58 = param_4[9];
    uStack_60 = param_4[8];
    uStack_98 = param_4[1];
    uStack_a0 = *param_4;
    uStack_88 = param_4[3];
    uStack_90 = param_4[2];
    uVar4 = *param_5;
    param_4[1] = param_5[1];
    *param_4 = uVar4;
    uVar4 = param_5[6];
    uVar6 = param_5[9];
    uVar5 = param_5[8];
    uVar10 = param_5[3];
    uVar9 = param_5[2];
    uVar8 = param_5[5];
    uVar7 = param_5[4];
    param_4[7] = param_5[7];
    param_4[6] = uVar4;
    param_4[9] = uVar6;
    param_4[8] = uVar5;
    param_4[3] = uVar10;
    param_4[2] = uVar9;
    param_4[5] = uVar8;
    param_4[4] = uVar7;
    param_5[7] = uStack_68;
    param_5[6] = uStack_70;
    param_5[9] = uStack_58;
    param_5[8] = uStack_60;
    param_5[1] = uStack_98;
    *param_5 = uStack_a0;
    param_5[3] = uStack_88;
    param_5[2] = uStack_90;
    param_5[5] = uStack_78;
    param_5[4] = uStack_80;
    uStack_188 = param_4[1];
    uStack_190 = *param_4;
    uStack_178 = param_4[3];
    uStack_180 = param_4[2];
    uStack_158 = param_4[7];
    uStack_160 = param_4[6];
    uStack_148 = param_4[9];
    uStack_150 = param_4[8];
    uStack_168 = param_4[5];
    uStack_170 = param_4[4];
    uStack_1d8 = param_3[1];
    uStack_1e0 = *param_3;
    uStack_1c8 = param_3[3];
    uStack_1d0 = param_3[2];
    uStack_1a8 = param_3[7];
    uStack_1b0 = param_3[6];
    uStack_198 = param_3[9];
    uStack_1a0 = param_3[8];
    uStack_1b8 = param_3[5];
    uStack_1c0 = param_3[4];
    iVar1 = (**param_6)(&uStack_190,&uStack_1e0);
    iVar3 = (int)uVar2;
    if (iVar1 == 0) {
      uVar2 = (ulong)(iVar3 + 1);
    }
    else {
      uStack_78 = param_3[5];
      uStack_80 = param_3[4];
      uStack_68 = param_3[7];
      uStack_70 = param_3[6];
      uStack_58 = param_3[9];
      uStack_60 = param_3[8];
      uStack_98 = param_3[1];
      uStack_a0 = *param_3;
      uStack_88 = param_3[3];
      uStack_90 = param_3[2];
      uVar4 = *param_4;
      param_3[1] = param_4[1];
      *param_3 = uVar4;
      uVar4 = param_4[6];
      uVar6 = param_4[9];
      uVar5 = param_4[8];
      uVar10 = param_4[3];
      uVar9 = param_4[2];
      uVar8 = param_4[5];
      uVar7 = param_4[4];
      param_3[7] = param_4[7];
      param_3[6] = uVar4;
      param_3[9] = uVar6;
      param_3[8] = uVar5;
      param_3[3] = uVar10;
      param_3[2] = uVar9;
      param_3[5] = uVar8;
      param_3[4] = uVar7;
      param_4[7] = uStack_68;
      param_4[6] = uStack_70;
      param_4[9] = uStack_58;
      param_4[8] = uStack_60;
      param_4[1] = uStack_98;
      *param_4 = uStack_a0;
      param_4[3] = uStack_88;
      param_4[2] = uStack_90;
      param_4[5] = uStack_78;
      param_4[4] = uStack_80;
      uStack_228 = param_3[1];
      uStack_230 = *param_3;
      uStack_218 = param_3[3];
      uStack_220 = param_3[2];
      uStack_1f8 = param_3[7];
      uStack_200 = param_3[6];
      uStack_1e8 = param_3[9];
      uStack_1f0 = param_3[8];
      uStack_208 = param_3[5];
      uStack_210 = param_3[4];
      uStack_278 = param_2[1];
      uStack_280 = *param_2;
      uStack_268 = param_2[3];
      uStack_270 = param_2[2];
      uStack_248 = param_2[7];
      uStack_250 = param_2[6];
      uStack_238 = param_2[9];
      uStack_240 = param_2[8];
      uStack_258 = param_2[5];
      uStack_260 = param_2[4];
      iVar1 = (**param_6)(&uStack_230,&uStack_280);
      if (iVar1 == 0) {
        uVar2 = (ulong)(iVar3 + 2);
      }
      else {
        uStack_78 = param_2[5];
        uStack_80 = param_2[4];
        uStack_68 = param_2[7];
        uStack_70 = param_2[6];
        uStack_58 = param_2[9];
        uStack_60 = param_2[8];
        uStack_98 = param_2[1];
        uStack_a0 = *param_2;
        uStack_88 = param_2[3];
        uStack_90 = param_2[2];
        uVar4 = *param_3;
        param_2[1] = param_3[1];
        *param_2 = uVar4;
        uVar4 = param_3[6];
        uVar6 = param_3[9];
        uVar5 = param_3[8];
        uVar10 = param_3[3];
        uVar9 = param_3[2];
        uVar8 = param_3[5];
        uVar7 = param_3[4];
        param_2[7] = param_3[7];
        param_2[6] = uVar4;
        param_2[9] = uVar6;
        param_2[8] = uVar5;
        param_2[3] = uVar10;
        param_2[2] = uVar9;
        param_2[5] = uVar8;
        param_2[4] = uVar7;
        param_3[7] = uStack_68;
        param_3[6] = uStack_70;
        param_3[9] = uStack_58;
        param_3[8] = uStack_60;
        param_3[1] = uStack_98;
        *param_3 = uStack_a0;
        param_3[3] = uStack_88;
        param_3[2] = uStack_90;
        param_3[5] = uStack_78;
        param_3[4] = uStack_80;
        uStack_2c8 = param_2[1];
        uStack_2d0 = *param_2;
        uStack_2b8 = param_2[3];
        uStack_2c0 = param_2[2];
        uStack_298 = param_2[7];
        uStack_2a0 = param_2[6];
        uStack_288 = param_2[9];
        uStack_290 = param_2[8];
        uStack_2a8 = param_2[5];
        uStack_2b0 = param_2[4];
        uStack_318 = param_1[1];
        uStack_320 = *param_1;
        uStack_308 = param_1[3];
        uStack_310 = param_1[2];
        uStack_2e8 = param_1[7];
        uStack_2f0 = param_1[6];
        uStack_2d8 = param_1[9];
        uStack_2e0 = param_1[8];
        uStack_2f8 = param_1[5];
        uStack_300 = param_1[4];
        iVar1 = (**param_6)(&uStack_2d0,&uStack_320);
        if (iVar1 == 0) {
          uVar2 = (ulong)(iVar3 + 3);
        }
        else {
          uVar8 = param_1[5];
          uVar4 = param_1[4];
          uVar14 = param_1[7];
          uVar11 = param_1[6];
          uVar9 = param_1[9];
          uVar5 = param_1[8];
          uVar15 = param_1[1];
          uVar12 = *param_1;
          uVar10 = param_1[3];
          uVar6 = param_1[2];
          uVar7 = *param_2;
          param_1[1] = param_2[1];
          *param_1 = uVar7;
          uVar7 = param_2[6];
          uVar16 = param_2[9];
          uVar13 = param_2[8];
          uVar20 = param_2[3];
          uVar19 = param_2[2];
          uVar18 = param_2[5];
          uVar17 = param_2[4];
          param_1[7] = param_2[7];
          param_1[6] = uVar7;
          param_1[9] = uVar16;
          param_1[8] = uVar13;
          param_1[3] = uVar20;
          param_1[2] = uVar19;
          param_1[5] = uVar18;
          param_1[4] = uVar17;
          param_2[7] = uVar14;
          param_2[6] = uVar11;
          param_2[9] = uVar9;
          param_2[8] = uVar5;
          uVar2 = (ulong)(iVar3 + 4);
          param_2[1] = uVar15;
          *param_2 = uVar12;
          param_2[3] = uVar10;
          param_2[2] = uVar6;
          param_2[5] = uVar8;
          param_2[4] = uVar4;
        }
      }
    }
  }
  return uVar2;
}


/* Address: 0061b378 | FUN_0061b378 */

void FUN_0061b378(undefined8 *param_1,undefined8 *param_2,code **param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  FUN_0061abc4(param_1,param_1 + 10,param_1 + 0x14,param_3);
  if (param_1 + 0x1e != param_2) {
    lVar7 = 0;
    puVar5 = param_1 + 0x1e;
    puVar6 = param_1 + 0x14;
    do {
      puVar4 = puVar5;
      uStack_78 = puVar4[5];
      uStack_80 = puVar4[4];
      uStack_68 = puVar4[7];
      uStack_70 = puVar4[6];
      uStack_58 = puVar4[9];
      uStack_60 = puVar4[8];
      uStack_98 = puVar4[1];
      uStack_a0 = *puVar4;
      uStack_88 = puVar4[3];
      uStack_90 = puVar4[2];
      uStack_d8 = puVar6[3];
      uStack_e0 = puVar6[2];
      uStack_c8 = puVar6[5];
      uStack_d0 = puVar6[4];
      uStack_b8 = puVar6[7];
      uStack_c0 = puVar6[6];
      uStack_a8 = puVar6[9];
      uStack_b0 = puVar6[8];
      uStack_e8 = puVar6[1];
      uStack_f0 = *puVar6;
      iVar2 = (**param_3)(&uStack_a0,&uStack_f0);
      if (iVar2 != 0) {
        uStack_118 = puVar4[5];
        uStack_120 = puVar4[4];
        uStack_108 = puVar4[7];
        uStack_110 = puVar4[6];
        uStack_f8 = puVar4[9];
        uStack_100 = puVar4[8];
        uStack_138 = puVar4[1];
        uStack_140 = *puVar4;
        uStack_128 = puVar4[3];
        uStack_130 = puVar4[2];
        lVar1 = lVar7;
        do {
          lVar8 = lVar1;
          *(undefined8 *)((long)param_1 + lVar8 + 0x118) =
               *(undefined8 *)((long)param_1 + lVar8 + 200);
          *(undefined8 *)((long)param_1 + lVar8 + 0x110) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xc0);
          *(undefined8 *)((long)param_1 + lVar8 + 0x128) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xd8);
          *(undefined8 *)((long)param_1 + lVar8 + 0x120) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xd0);
          *(undefined8 *)((long)param_1 + lVar8 + 0x138) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xe8);
          *(undefined8 *)((long)param_1 + lVar8 + 0x130) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xe0);
          *(undefined8 *)((long)param_1 + lVar8 + 0xf8) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xa8);
          *(undefined8 *)((long)param_1 + lVar8 + 0xf0) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xa0);
          *(undefined8 *)((long)param_1 + lVar8 + 0x108) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xb8);
          *(undefined8 *)((long)param_1 + lVar8 + 0x100) =
               *(undefined8 *)((long)param_1 + lVar8 + 0xb0);
          puVar5 = param_1;
          if (lVar8 == -0xa0) goto LAB_0061b4a8;
          uStack_168 = uStack_118;
          uStack_170 = uStack_120;
          uStack_158 = uStack_108;
          uStack_160 = uStack_110;
          uStack_148 = uStack_f8;
          uStack_150 = uStack_100;
          uStack_188 = uStack_138;
          uStack_190 = uStack_140;
          uStack_178 = uStack_128;
          uStack_180 = uStack_130;
          uStack_1b8 = *(undefined8 *)((long)param_1 + lVar8 + 0x78);
          uStack_1c0 = *(undefined8 *)((long)param_1 + lVar8 + 0x70);
          uStack_1a8 = *(undefined8 *)((long)param_1 + lVar8 + 0x88);
          uStack_1b0 = *(undefined8 *)((long)param_1 + lVar8 + 0x80);
          uStack_198 = *(undefined8 *)((long)param_1 + lVar8 + 0x98);
          uStack_1a0 = *(undefined8 *)((long)param_1 + lVar8 + 0x90);
          uStack_1d8 = *(undefined8 *)((long)param_1 + lVar8 + 0x58);
          uStack_1e0 = *(undefined8 *)((long)param_1 + lVar8 + 0x50);
          uStack_1c8 = *(undefined8 *)((long)param_1 + lVar8 + 0x68);
          uStack_1d0 = *(undefined8 *)((long)param_1 + lVar8 + 0x60);
          uVar3 = (**param_3)(&uStack_190,&uStack_1e0);
          lVar1 = lVar8 + -0x50;
        } while ((uVar3 & 1) != 0);
        puVar5 = (undefined8 *)((long)param_1 + lVar8 + 0xa0);
LAB_0061b4a8:
        puVar5[5] = uStack_118;
        puVar5[4] = uStack_120;
        puVar5[7] = uStack_108;
        puVar5[6] = uStack_110;
        puVar5[9] = uStack_f8;
        puVar5[8] = uStack_100;
        puVar5[1] = uStack_138;
        *puVar5 = uStack_140;
        puVar5[3] = uStack_128;
        puVar5[2] = uStack_130;
      }
      lVar7 = lVar7 + 0x50;
      puVar5 = puVar4 + 10;
      puVar6 = puVar4;
    } while (puVar4 + 10 != param_2);
  }
  return;
}


/* Address: 0061b4ec | FUN_0061b4ec */

bool FUN_0061b4ec(undefined8 *param_1,undefined8 *param_2,code **param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  switch(((long)param_2 - (long)param_1 >> 4) * -0x3333333333333333) {
  case 0:
  case 1:
    break;
  case 2:
    uStack_c8 = param_2[-5];
    uStack_d0 = param_2[-6];
    uStack_b8 = param_2[-3];
    uStack_c0 = param_2[-4];
    uStack_a8 = param_2[-1];
    uStack_b0 = param_2[-2];
    uStack_e8 = param_2[-9];
    uStack_f0 = param_2[-10];
    uStack_d8 = param_2[-7];
    uStack_e0 = param_2[-8];
    uStack_118 = param_1[5];
    uStack_120 = param_1[4];
    uStack_108 = param_1[7];
    uStack_110 = param_1[6];
    uStack_f8 = param_1[9];
    uStack_100 = param_1[8];
    uStack_138 = param_1[1];
    uStack_140 = *param_1;
    uStack_128 = param_1[3];
    uStack_130 = param_1[2];
    iVar2 = (**param_3)(&uStack_f0,&uStack_140);
    if (iVar2 != 0) {
      uVar14 = param_1[5];
      uVar10 = param_1[4];
      uVar20 = param_1[7];
      uVar17 = param_1[6];
      uVar15 = param_1[9];
      uVar11 = param_1[8];
      uVar21 = param_1[1];
      uVar18 = *param_1;
      uVar16 = param_1[3];
      uVar12 = param_1[2];
      uVar13 = param_2[-10];
      param_1[1] = param_2[-9];
      *param_1 = uVar13;
      uVar13 = param_2[-4];
      uVar22 = param_2[-1];
      uVar19 = param_2[-2];
      uVar26 = param_2[-7];
      uVar25 = param_2[-8];
      uVar24 = param_2[-5];
      uVar23 = param_2[-6];
      param_1[7] = param_2[-3];
      param_1[6] = uVar13;
      param_1[9] = uVar22;
      param_1[8] = uVar19;
      param_1[3] = uVar26;
      param_1[2] = uVar25;
      param_1[5] = uVar24;
      param_1[4] = uVar23;
      param_2[-3] = uVar20;
      param_2[-4] = uVar17;
      param_2[-1] = uVar15;
      param_2[-2] = uVar11;
      param_2[-9] = uVar21;
      param_2[-10] = uVar18;
      param_2[-7] = uVar16;
      param_2[-8] = uVar12;
      param_2[-5] = uVar14;
      param_2[-6] = uVar10;
      return true;
    }
    break;
  case 3:
    FUN_0061abc4(param_1,param_1 + 10,param_2 + -10,param_3);
    break;
  case 4:
    FUN_0061aecc(param_1,param_1 + 10,param_1 + 0x14,param_2 + -10,param_3);
    break;
  case 5:
    FUN_0061b0d8(param_1,param_1 + 10,param_1 + 0x14,param_1 + 0x1e,param_2 + -10,param_3);
    break;
  default:
    FUN_0061abc4(param_1,param_1 + 10,param_1 + 0x14,param_3);
    if (param_1 + 0x1e != param_2) {
      lVar8 = 0;
      iVar2 = 0;
      puVar6 = param_1 + 0x1e;
      puVar7 = param_1 + 0x14;
      do {
        puVar5 = puVar6;
        uStack_168 = puVar5[5];
        uStack_170 = puVar5[4];
        uStack_158 = puVar5[7];
        uStack_160 = puVar5[6];
        uStack_148 = puVar5[9];
        uStack_150 = puVar5[8];
        uStack_188 = puVar5[1];
        uStack_190 = *puVar5;
        uStack_178 = puVar5[3];
        uStack_180 = puVar5[2];
        uStack_1c8 = puVar7[3];
        uStack_1d0 = puVar7[2];
        uStack_1b8 = puVar7[5];
        uStack_1c0 = puVar7[4];
        uStack_1a8 = puVar7[7];
        uStack_1b0 = puVar7[6];
        uStack_198 = puVar7[9];
        uStack_1a0 = puVar7[8];
        uStack_1d8 = puVar7[1];
        uStack_1e0 = *puVar7;
        iVar3 = (**param_3)(&uStack_190,&uStack_1e0);
        if (iVar3 != 0) {
          uStack_78 = puVar5[5];
          uStack_80 = puVar5[4];
          uStack_68 = puVar5[7];
          uStack_70 = puVar5[6];
          uStack_58 = puVar5[9];
          uStack_60 = puVar5[8];
          uStack_98 = puVar5[1];
          uStack_a0 = *puVar5;
          uStack_88 = puVar5[3];
          uStack_90 = puVar5[2];
          lVar1 = lVar8;
          do {
            lVar9 = lVar1;
            *(undefined8 *)((long)param_1 + lVar9 + 0x118) =
                 *(undefined8 *)((long)param_1 + lVar9 + 200);
            *(undefined8 *)((long)param_1 + lVar9 + 0x110) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xc0);
            *(undefined8 *)((long)param_1 + lVar9 + 0x128) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xd8);
            *(undefined8 *)((long)param_1 + lVar9 + 0x120) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xd0);
            *(undefined8 *)((long)param_1 + lVar9 + 0x138) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xe8);
            *(undefined8 *)((long)param_1 + lVar9 + 0x130) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xe0);
            *(undefined8 *)((long)param_1 + lVar9 + 0xf8) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xa8);
            *(undefined8 *)((long)param_1 + lVar9 + 0xf0) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xa0);
            *(undefined8 *)((long)param_1 + lVar9 + 0x108) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xb8);
            *(undefined8 *)((long)param_1 + lVar9 + 0x100) =
                 *(undefined8 *)((long)param_1 + lVar9 + 0xb0);
            puVar6 = param_1;
            if (lVar9 == -0xa0) goto LAB_0061b6f4;
            uStack_208 = uStack_78;
            uStack_210 = uStack_80;
            uStack_1f8 = uStack_68;
            uStack_200 = uStack_70;
            uStack_1e8 = uStack_58;
            uStack_1f0 = uStack_60;
            uStack_228 = uStack_98;
            uStack_230 = uStack_a0;
            uStack_218 = uStack_88;
            uStack_220 = uStack_90;
            uStack_258 = *(undefined8 *)((long)param_1 + lVar9 + 0x78);
            uStack_260 = *(undefined8 *)((long)param_1 + lVar9 + 0x70);
            uStack_248 = *(undefined8 *)((long)param_1 + lVar9 + 0x88);
            uStack_250 = *(undefined8 *)((long)param_1 + lVar9 + 0x80);
            uStack_238 = *(undefined8 *)((long)param_1 + lVar9 + 0x98);
            uStack_240 = *(undefined8 *)((long)param_1 + lVar9 + 0x90);
            uStack_278 = *(undefined8 *)((long)param_1 + lVar9 + 0x58);
            uStack_280 = *(undefined8 *)((long)param_1 + lVar9 + 0x50);
            uStack_268 = *(undefined8 *)((long)param_1 + lVar9 + 0x68);
            uStack_270 = *(undefined8 *)((long)param_1 + lVar9 + 0x60);
            uVar4 = (**param_3)(&uStack_230,&uStack_280);
            lVar1 = lVar9 + -0x50;
          } while ((uVar4 & 1) != 0);
          puVar6 = (undefined8 *)((long)param_1 + lVar9 + 0xa0);
LAB_0061b6f4:
          puVar6[5] = uStack_78;
          puVar6[4] = uStack_80;
          puVar6[7] = uStack_68;
          puVar6[6] = uStack_70;
          puVar6[9] = uStack_58;
          puVar6[8] = uStack_60;
          puVar6[1] = uStack_98;
          *puVar6 = uStack_a0;
          puVar6[3] = uStack_88;
          puVar6[2] = uStack_90;
          iVar2 = iVar2 + 1;
          if (iVar2 == 8) {
            return puVar5 + 10 == param_2;
          }
        }
        lVar8 = lVar8 + 0x50;
        puVar6 = puVar5 + 10;
        puVar7 = puVar5;
      } while (puVar5 + 10 != param_2);
    }
  }
  return true;
}


/* Address: 0061b7ac | FUN_0061b7ac */

void FUN_0061b7ac(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_out_of_rangeEv();
}


/* Address: 0061b7b8 | FUN_0061b7b8 */

void FUN_0061b7b8(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0061b7b8(param_1,*param_2);
    FUN_0061b7b8(param_1,param_2[1]);
    __ZdlPv(param_2);
    return;
  }
  return;
}


/* Address: 0061b7f8 | recovered_61b7f8 */

void recovered_61b7f8(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv();
}


/* Address: 0061b804 | FUN_0061b804 */

long FUN_0061b804(long param_1,float *param_2)

{
  long **pplVar1;
  long lVar2;
  long **pplVar3;
  long **pplVar4;
  float fVar5;
  
  lVar2 = __Znwm(0x28);
  fVar5 = *param_2;
  *(float *)(lVar2 + 0x1c) = fVar5;
  *(float *)(lVar2 + 0x20) = param_2[1];
  pplVar3 = (long **)(param_1 + 8);
  pplVar1 = (long **)*pplVar3;
  pplVar4 = pplVar3;
  if ((long **)*pplVar3 != (long **)0x0) {
    do {
      while (pplVar3 = pplVar1, fVar5 < *(float *)((long)pplVar3 + 0x1c)) {
        pplVar1 = (long **)*pplVar3;
        pplVar4 = pplVar3;
        if ((long **)*pplVar3 == (long **)0x0) goto LAB_0061b880;
      }
      pplVar1 = (long **)pplVar3[1];
    } while ((long **)pplVar3[1] != (long **)0x0);
    pplVar4 = pplVar3 + 1;
  }
LAB_0061b880:
  FUN_0061b8a0(param_1,pplVar3,pplVar4,lVar2);
  return lVar2;
}


/* Address: 0061b8a0 | FUN_0061b8a0 */

void FUN_0061b8a0(long **param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = param_2;
  *param_3 = param_4;
  if ((long *)**param_1 != (long *)0x0) {
    *param_1 = (long *)**param_1;
    param_4 = (undefined8 *)*param_3;
  }
  FUN_0061b8f4(param_1[1],param_4);
  param_1[2] = (long *)((long)param_1[2] + 1);
  return;
}


/* Address: 0061b8f4 | FUN_0061b8f4 */

void FUN_0061b8f4(long **param_1,long **param_2)

{
  bool bVar1;
  long **pplVar2;
  long **pplVar3;
  long *plVar4;
  long **pplVar5;
  
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  do {
    if ((bVar1) || (pplVar3 = (long **)param_2[2], *(char *)(pplVar3 + 3) != '\0')) {
      return;
    }
    pplVar2 = (long **)pplVar3[2];
    pplVar5 = (long **)*pplVar2;
    if (pplVar5 == pplVar3) {
      if ((pplVar2[1] == (long *)0x0) ||
         (pplVar5 = (long **)(pplVar2[1] + 3), *(char *)pplVar5 != '\0')) {
        if ((long **)*pplVar3 != param_2) {
          pplVar5 = (long **)pplVar3[1];
          plVar4 = *pplVar5;
          pplVar3[1] = plVar4;
          if (plVar4 != (long *)0x0) {
            plVar4[2] = (long)pplVar3;
            pplVar2 = (long **)pplVar3[2];
          }
          pplVar5[2] = (long *)pplVar2;
          pplVar3[2][(long **)*pplVar3[2] != pplVar3] = (long)pplVar5;
          *pplVar5 = (long *)pplVar3;
          pplVar3[2] = (long *)pplVar5;
          pplVar2 = (long **)pplVar5[2];
          pplVar3 = pplVar5;
        }
        *(undefined *)(pplVar3 + 3) = 1;
        *(undefined *)(pplVar2 + 3) = 0;
        pplVar3 = (long **)*pplVar2;
        plVar4 = pplVar3[1];
        *pplVar2 = plVar4;
        if (plVar4 != (long *)0x0) {
          plVar4[2] = (long)pplVar2;
        }
        pplVar5 = pplVar2 + 2;
        pplVar3[2] = *pplVar5;
        (*pplVar5)[(long **)**pplVar5 != pplVar2] = (long)pplVar3;
        pplVar3[1] = (long *)pplVar2;
LAB_0061ba8c:
        *pplVar5 = (long *)pplVar3;
        return;
      }
    }
    else if ((pplVar5 == (long **)0x0) || (pplVar5 = pplVar5 + 3, *(char *)pplVar5 != '\0')) {
      if ((long **)*pplVar3 == param_2) {
        plVar4 = param_2[1];
        *pplVar3 = plVar4;
        if (plVar4 != (long *)0x0) {
          plVar4[2] = (long)pplVar3;
          pplVar2 = (long **)pplVar3[2];
        }
        param_2[2] = (long *)pplVar2;
        pplVar3[2][(long **)*pplVar3[2] != pplVar3] = (long)param_2;
        param_2[1] = (long *)pplVar3;
        pplVar3[2] = (long *)param_2;
        pplVar2 = (long **)param_2[2];
        pplVar3 = param_2;
      }
      *(undefined *)(pplVar3 + 3) = 1;
      *(undefined *)(pplVar2 + 3) = 0;
      pplVar3 = (long **)pplVar2[1];
      plVar4 = *pplVar3;
      pplVar2[1] = plVar4;
      if (plVar4 != (long *)0x0) {
        plVar4[2] = (long)pplVar2;
      }
      pplVar5 = pplVar2 + 2;
      pplVar3[2] = *pplVar5;
      (*pplVar5)[(long **)**pplVar5 != pplVar2] = (long)pplVar3;
      *pplVar3 = (long *)pplVar2;
      goto LAB_0061ba8c;
    }
    *(undefined *)(pplVar3 + 3) = 1;
    bVar1 = pplVar2 == param_1;
    *(bool *)(pplVar2 + 3) = bVar1;
    *(char *)pplVar5 = '\x01';
    param_2 = pplVar2;
  } while( true );
}


/* Address: 0061ba94 | FUN_0061ba94 */

long ** FUN_0061ba94(long **param_1,long *param_2)

{
  long **pplVar1;
  long *plVar2;
  long **pplVar3;
  
  pplVar1 = (long **)param_2[1];
  if ((long **)param_2[1] == (long **)0x0) {
    pplVar1 = (long **)(param_2 + 2);
    pplVar3 = (long **)*pplVar1;
    if (*pplVar3 != param_2) {
      do {
        plVar2 = *pplVar1;
        pplVar1 = (long **)(plVar2 + 2);
        pplVar3 = (long **)*pplVar1;
      } while (*pplVar3 != plVar2);
    }
  }
  else {
    do {
      pplVar3 = pplVar1;
      pplVar1 = (long **)*pplVar3;
    } while (*pplVar3 != (long *)0x0);
  }
  if (*param_1 == param_2) {
    *param_1 = (long *)pplVar3;
  }
  param_1[2] = (long *)((long)param_1[2] + -1);
  FUN_0061bb18(param_1[1]);
  return pplVar3;
}


/* Address: 0061bb18 | FUN_0061bb18 */

void FUN_0061bb18(long **param_1,long **param_2)

{
  char cVar1;
  bool bVar2;
  long **pplVar3;
  long *plVar4;
  long **pplVar5;
  long **pplVar6;
  long **pplVar7;
  long **pplVar8;
  long *plVar9;
  long *plVar10;
  
  plVar4 = *param_2;
  pplVar7 = param_2;
  if (plVar4 == (long *)0x0) {
LAB_0061bb38:
    plVar4 = pplVar7[1];
    if (plVar4 == (long *)0x0) {
      bVar2 = true;
      goto LAB_0061bb58;
    }
  }
  else {
    pplVar3 = (long **)param_2[1];
    if ((long **)param_2[1] != (long **)0x0) {
      do {
        pplVar7 = pplVar3;
        pplVar3 = (long **)*pplVar7;
      } while (*pplVar7 != (long *)0x0);
      goto LAB_0061bb38;
    }
  }
  bVar2 = false;
  plVar4[2] = (long)pplVar7[2];
LAB_0061bb58:
  pplVar8 = (long **)pplVar7[2];
  pplVar3 = (long **)*pplVar8;
  if (pplVar3 == pplVar7) {
    *pplVar8 = plVar4;
    if (pplVar7 == param_1) {
      pplVar3 = (long **)0x0;
      param_1 = (long **)plVar4;
    }
    else {
      pplVar3 = (long **)pplVar8[1];
    }
  }
  else {
    pplVar8[1] = plVar4;
  }
  cVar1 = *(char *)(pplVar7 + 3);
  pplVar8 = param_1;
  if (pplVar7 != param_2) {
    plVar9 = param_2[2];
    pplVar7[2] = plVar9;
    plVar9[(long **)*param_2[2] != param_2] = (long)pplVar7;
    plVar10 = *param_2;
    plVar9 = param_2[1];
    plVar10[2] = (long)pplVar7;
    *pplVar7 = plVar10;
    pplVar7[1] = plVar9;
    if (plVar9 != (long *)0x0) {
      plVar9[2] = (long)pplVar7;
    }
    *(undefined *)(pplVar7 + 3) = *(undefined *)(param_2 + 3);
    pplVar8 = pplVar7;
    if (param_1 != param_2) {
      pplVar8 = param_1;
    }
  }
  if ((cVar1 != '\0') && (pplVar8 != (long **)0x0)) {
    if (bVar2) {
      while( true ) {
        pplVar5 = (long **)pplVar3[2];
        pplVar7 = pplVar8;
        if ((long **)*pplVar5 == pplVar3) break;
        if (*(char *)(pplVar3 + 3) == '\0') {
          *(undefined *)(pplVar3 + 3) = 1;
          *(undefined *)(pplVar5 + 3) = 0;
          pplVar7 = (long **)pplVar5[1];
          plVar4 = *pplVar7;
          pplVar5[1] = plVar4;
          if (plVar4 != (long *)0x0) {
            plVar4[2] = (long)pplVar5;
          }
          pplVar7[2] = pplVar5[2];
          pplVar5[2][(long **)*pplVar5[2] != pplVar5] = (long)pplVar7;
          *pplVar7 = (long *)pplVar5;
          pplVar5[2] = (long *)pplVar7;
          pplVar7 = pplVar3;
          if (pplVar8 != (long **)*pplVar3) {
            pplVar7 = pplVar8;
          }
          pplVar3 = (long **)(*pplVar3)[1];
        }
        pplVar8 = (long **)*pplVar3;
        if ((pplVar8 != (long **)0x0) && (*(char *)(pplVar8 + 3) == '\0')) {
          pplVar5 = (long **)pplVar3[1];
          if (pplVar5 != (long **)0x0) goto LAB_0061bd4c;
LAB_0061bd54:
          *(undefined *)(pplVar8 + 3) = 1;
          *(undefined *)(pplVar3 + 3) = 0;
          plVar4 = pplVar8[1];
          *pplVar3 = plVar4;
          if (plVar4 != (long *)0x0) {
            plVar4[2] = (long)pplVar3;
          }
          pplVar8[2] = pplVar3[2];
          pplVar3[2][(long **)*pplVar3[2] != pplVar3] = (long)pplVar8;
          pplVar8[1] = (long *)pplVar3;
          pplVar3[2] = (long *)pplVar8;
          pplVar6 = pplVar8;
          pplVar5 = pplVar3;
LAB_0061bda0:
          pplVar7 = (long **)pplVar6[2];
          *(undefined *)(pplVar6 + 3) = *(undefined *)(pplVar7 + 3);
          *(undefined *)(pplVar7 + 3) = 1;
          *(undefined *)(pplVar5 + 3) = 1;
          pplVar3 = (long **)pplVar7[1];
          plVar4 = *pplVar3;
          pplVar7[1] = plVar4;
          if (plVar4 != (long *)0x0) {
            plVar4[2] = (long)pplVar7;
          }
          pplVar3[2] = pplVar7[2];
          pplVar7[2][(long **)*pplVar7[2] != pplVar7] = (long)pplVar3;
          *pplVar3 = (long *)pplVar7;
LAB_0061be94:
          pplVar7[2] = (long *)pplVar3;
          return;
        }
        pplVar5 = (long **)pplVar3[1];
        if ((pplVar5 != (long **)0x0) && (*(char *)(pplVar5 + 3) == '\0')) {
LAB_0061bd4c:
          pplVar6 = pplVar3;
          if (*(char *)(pplVar5 + 3) != '\0') goto LAB_0061bd54;
          goto LAB_0061bda0;
        }
        *(undefined *)(pplVar3 + 3) = 0;
        pplVar8 = (long **)pplVar3[2];
        pplVar3 = pplVar7;
        if ((pplVar8 == pplVar7) || (pplVar3 = pplVar8, *(char *)(pplVar8 + 3) == '\0'))
        goto LAB_0061bd38;
LAB_0061bd10:
        pplVar3 = (long **)pplVar8[2][(long **)*pplVar8[2] == pplVar8];
        pplVar8 = pplVar7;
      }
      if (*(char *)(pplVar3 + 3) == '\0') {
        *(undefined *)(pplVar3 + 3) = 1;
        *(undefined *)(pplVar5 + 3) = 0;
        plVar4 = pplVar3[1];
        *pplVar5 = plVar4;
        if (plVar4 != (long *)0x0) {
          plVar4[2] = (long)pplVar5;
        }
        pplVar3[2] = pplVar5[2];
        pplVar5[2][(long **)*pplVar5[2] != pplVar5] = (long)pplVar3;
        pplVar3[1] = (long *)pplVar5;
        pplVar5[2] = (long *)pplVar3;
        pplVar7 = pplVar3;
        if (pplVar8 != pplVar5) {
          pplVar7 = pplVar8;
        }
        pplVar3 = (long **)*pplVar5;
      }
      pplVar5 = (long **)*pplVar3;
      pplVar8 = pplVar3;
      if ((pplVar5 == (long **)0x0) || (*(char *)(pplVar5 + 3) != '\0')) {
        pplVar6 = (long **)pplVar3[1];
        if ((pplVar6 == (long **)0x0) || (*(char *)(pplVar6 + 3) != '\0')) {
          *(undefined *)(pplVar3 + 3) = 0;
          pplVar8 = (long **)pplVar3[2];
          pplVar3 = pplVar8;
          if (*(char *)(pplVar8 + 3) != '\0' && pplVar8 != pplVar7) goto LAB_0061bd10;
LAB_0061bd38:
          *(undefined *)(pplVar3 + 3) = 1;
          return;
        }
        if ((pplVar5 == (long **)0x0) || (*(char *)(pplVar5 + 3) != '\0')) {
          *(undefined *)(pplVar6 + 3) = 1;
          *(undefined *)(pplVar3 + 3) = 0;
          plVar4 = *pplVar6;
          pplVar3[1] = plVar4;
          if (plVar4 != (long *)0x0) {
            plVar4[2] = (long)pplVar3;
          }
          pplVar6[2] = pplVar3[2];
          pplVar3[2][(long **)*pplVar3[2] != pplVar3] = (long)pplVar6;
          *pplVar6 = (long *)pplVar3;
          pplVar3[2] = (long *)pplVar6;
          pplVar8 = pplVar6;
          pplVar5 = pplVar3;
        }
      }
      pplVar7 = (long **)pplVar8[2];
      *(undefined *)(pplVar8 + 3) = *(undefined *)(pplVar7 + 3);
      *(undefined *)(pplVar7 + 3) = 1;
      *(undefined *)(pplVar5 + 3) = 1;
      pplVar3 = (long **)*pplVar7;
      plVar4 = pplVar3[1];
      *pplVar7 = plVar4;
      if (plVar4 != (long *)0x0) {
        plVar4[2] = (long)pplVar7;
      }
      pplVar3[2] = pplVar7[2];
      pplVar7[2][(long **)*pplVar7[2] != pplVar7] = (long)pplVar3;
      pplVar3[1] = (long *)pplVar7;
      goto LAB_0061be94;
    }
    *(undefined *)(plVar4 + 3) = 1;
  }
  return;
}


/* Address: 0061be9c | FUN_0061be9c */

void FUN_0061be9c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  
  lVar4 = param_1[1];
  if ((ulong)((param_1[2] - lVar4 >> 4) * -0x3333333333333333) < param_2) {
    lVar4 = (lVar4 - *param_1 >> 4) * -0x3333333333333333;
    uVar1 = lVar4 + param_2;
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0061a3a4(param_1);
    }
    lVar2 = param_1[2] - *param_1 >> 4;
    uVar3 = lVar2 * -0x6666666666666666;
    if (uVar3 < uVar1 || uVar3 - uVar1 == 0) {
      uVar3 = uVar1;
    }
    if (0x199999999999998 < (ulong)(lVar2 * -0x3333333333333333)) {
      uVar3 = 0x333333333333333;
    }
    FUN_0061a3b0(&lStack_58,uVar3,lVar4,param_1 + 2);
    lVar4 = ((param_2 * 0x50 - 0x50) / 0x50) * 0x50 + 0x50;
    _bzero(lStack_48,lVar4);
    lStack_48 = lStack_48 + lVar4;
    lStack_58 = *param_1;
    lVar4 = param_1[1];
    lStack_50 = lStack_50 - (lVar4 - lStack_58);
    if (0 < lVar4 - lStack_58) {
      _memcpy();
      lStack_58 = *param_1;
      lVar4 = param_1[1];
    }
    *param_1 = lStack_50;
    param_1[1] = lStack_48;
    lVar2 = param_1[2];
    param_1[2] = lStack_40;
    lStack_48 = lVar4;
    if (lVar4 - lStack_58 != 0) {
      lStack_48 = lVar4 + (((lVar4 - lStack_58) - 0x50U) / 0x50 ^ 0xffffffffffffffff) * 0x50;
    }
    if (lStack_58 != 0) {
      lStack_50 = lStack_58;
      lStack_40 = lVar2;
      __ZdlPv(lStack_58);
    }
  }
  else {
    if (param_2 != 0) {
      lVar2 = ((param_2 * 0x50 - 0x50) / 0x50) * 0x50 + 0x50;
      _bzero(lVar4,lVar2);
      lVar4 = lVar4 + lVar2;
    }
    param_1[1] = lVar4;
  }
  return;
}


/* Address: 0061c03c | FUN_0061c03c */

void FUN_0061c03c(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar5 = param_3 - param_2;
  uVar7 = ((long)uVar5 >> 4) * -0x3333333333333333;
  lVar2 = param_1[2];
  lVar6 = *param_1;
  lVar3 = lVar2 - lVar6 >> 4;
  if (uVar7 < (ulong)(lVar3 * -0x3333333333333333) || uVar7 + lVar3 * 0x3333333333333333 == 0) {
    lVar3 = param_1[1] - lVar6 >> 4;
    lVar2 = param_2 + (param_1[1] - lVar6);
    if (uVar7 < (ulong)(lVar3 * -0x3333333333333333) || uVar7 + lVar3 * 0x3333333333333333 == 0) {
      lVar2 = param_3;
    }
    lVar1 = lVar2 - param_2;
    if (lVar1 != 0) {
      _memmove(lVar6,param_2,lVar1);
    }
    if (uVar7 < (ulong)(lVar3 * -0x3333333333333333) || uVar7 + lVar3 * 0x3333333333333333 == 0) {
      param_1[1] = lVar6 + lVar1;
    }
    else {
      lVar3 = param_1[1];
      if (0 < param_3 - lVar2) {
        _memcpy(lVar3,lVar2);
        lVar3 = lVar3 + ((ulong)(param_3 - lVar2) / 0x50) * 0x50;
      }
      param_1[1] = lVar3;
    }
  }
  else {
    if (lVar6 != 0) {
      param_1[1] = lVar6;
      __ZdlPv(lVar6);
      lVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x333333333333333 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0061a3a4(param_1);
    }
    uVar4 = (lVar2 >> 4) * -0x6666666666666666;
    if (uVar4 < uVar7 || uVar4 + ((long)uVar5 >> 4) * 0x3333333333333333 == 0) {
      uVar4 = uVar7;
    }
    if (0x199999999999998 < (ulong)((lVar2 >> 4) * -0x3333333333333333)) {
      uVar4 = 0x333333333333333;
    }
    FUN_0061c1c4(param_1,uVar4);
    lVar2 = param_1[1];
    if (0 < (long)uVar5) {
      _memcpy(lVar2,param_2,uVar5);
      lVar2 = lVar2 + (uVar5 / 0x50) * 0x50;
    }
    param_1[1] = lVar2;
  }
  return;
}


/* Address: 0061c1c4 | FUN_0061c1c4 */

void FUN_0061c1c4(long *param_1,ulong param_2)

{
  long lVar1;
  
  if (param_2 < 0x333333333333334) {
    lVar1 = __Znwm(param_2 * 0x50);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + param_2 * 0x50;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0061a3a4(param_1);
}


/* Address: 0061c214 | FUN_0061c214 */

long FUN_0061c214(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar4 = param_2[1];
  lVar1 = *param_1;
  param_2[1] = lVar4 - ((long)param_3 - lVar1);
  if (0 < (long)param_3 - lVar1) {
    _memcpy();
  }
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 != param_3) {
    puVar3 = (undefined8 *)param_2[2];
    do {
      uVar5 = *param_3;
      puVar3[1] = param_3[1];
      *puVar3 = uVar5;
      uVar6 = param_3[3];
      uVar5 = param_3[2];
      uVar8 = param_3[5];
      uVar7 = param_3[4];
      uVar9 = param_3[6];
      uVar11 = param_3[9];
      uVar10 = param_3[8];
      puVar3[7] = param_3[7];
      puVar3[6] = uVar9;
      puVar3[9] = uVar11;
      puVar3[8] = uVar10;
      puVar3[3] = uVar6;
      puVar3[2] = uVar5;
      puVar3[5] = uVar8;
      puVar3[4] = uVar7;
      param_3 = param_3 + 10;
      puVar3 = (undefined8 *)(param_2[2] + 0x50);
      param_2[2] = puVar3;
    } while (param_3 != puVar2);
  }
  lVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = lVar1;
  lVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar1;
  lVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar1;
  *param_2 = param_2[1];
  return lVar4;
}


/* Address: 0061c2dc | recovered_61c2dc */

void recovered_61c2dc(void)

{
  undefined8 uVar1;
  
  uVar1 = _objc_autoreleasePoolPush();
  __ZN5MTCNNC2Ev(&_mtcnn);
  ___cxa_atexit(recovered_6167b4,&_mtcnn,0);
  _objc_autoreleasePoolPop(uVar1);
  return;
}


/* Address: 0061d668 | recovered_61d668 */

/* WARNING: Removing unreachable block (ram,0x0061da20) */
/* WARNING: Removing unreachable block (ram,0x0061da28) */
/* WARNING: Removing unreachable block (ram,0x0061da38) */
/* WARNING: Removing unreachable block (ram,0x0061da4c) */
/* WARNING: Removing unreachable block (ram,0x0061da50) */
/* WARNING: Removing unreachable block (ram,0x0061da5c) */
/* WARNING: Removing unreachable block (ram,0x0061da6c) */
/* WARNING: Removing unreachable block (ram,0x0061da70) */
/* WARNING: Removing unreachable block (ram,0x0061da80) */
/* WARNING: Removing unreachable block (ram,0x0061dacc) */
/* WARNING: Removing unreachable block (ram,0x0061dadc) */
/* WARNING: Removing unreachable block (ram,0x0061dae4) */
/* WARNING: Removing unreachable block (ram,0x0061daf4) */
/* WARNING: Removing unreachable block (ram,0x0061daf8) */
/* WARNING: Removing unreachable block (ram,0x0061db08) */
/* WARNING: Removing unreachable block (ram,0x0061db0c) */
/* WARNING: Removing unreachable block (ram,0x0061db20) */
/* WARNING: Removing unreachable block (ram,0x0061db24) */
/* WARNING: Removing unreachable block (ram,0x0061db34) */
/* WARNING: Removing unreachable block (ram,0x0061db38) */
/* WARNING: Removing unreachable block (ram,0x0061da84) */
/* WARNING: Removing unreachable block (ram,0x0061da98) */
/* WARNING: Removing unreachable block (ram,0x0061da9c) */
/* WARNING: Removing unreachable block (ram,0x0061daac) */
/* WARNING: Removing unreachable block (ram,0x0061dab0) */
/* WARNING: Removing unreachable block (ram,0x0061db50) */
/* WARNING: Removing unreachable block (ram,0x0061da18) */
/* WARNING: Removing unreachable block (ram,0x0061da30) */
/* WARNING: Removing unreachable block (ram,0x0061db64) */

double recovered_61d668(double param_1,double param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  double dVar10;
  undefined in_q2 [16];
  double dVar11;
  undefined in_q3 [16];
  double dVar12;
  double dVar13;
  
  dVar10 = in_q2._0_8_;
  dVar11 = in_q3._0_8_;
  iVar6 = 0;
  dVar12 = ABS(dVar10);
  if (ABS(dVar10) <= ABS(dVar11)) {
    dVar12 = ABS(dVar11);
  }
  uVar7 = (ulong)dVar12 & 0x7fffffffffffffff | ((ulong)dVar12 & 0x7fffffffffffffff) >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 | uVar7 >> 0x10;
  uVar7 = uVar7 | uVar7 >> 0x20;
  uVar7 = ((uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1) + (uVar7 & 0x5555555555555555);
  uVar7 = ((uVar7 & 0xcccccccccccccccc) >> 2) + (uVar7 & 0x3333333333333333);
  uVar7 = ((uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4) + (uVar7 & 0xf0f0f0f0f0f0f0f);
  uVar7 = ((uVar7 & 0xff00ff00ff00ff00) >> 8) + (uVar7 & 0xff00ff00ff00ff);
  lVar2 = ((uVar7 & 0xffff0000ffff0000) >> 0x10) + (uVar7 & 0xffff0000ffff);
  iVar4 = -((int)((ulong)lVar2 >> 0x20) + (int)lVar2);
  uVar8 = (uint)((ulong)dVar12 >> 0x34) & 0x7ff;
  iVar4 = (((uint)((ulong)((long)dVar12 << ((ulong)(iVar4 + 0x35) & 0x3f)) >> 0x34) & 0x7ff) -
          (iVar4 + 0x40)) + -0x3f4;
  if (uVar8 != 0) {
    iVar4 = uVar8 - 0x3ff;
  }
  dVar13 = -INFINITY;
  if (dVar12 != 0.0) {
    dVar13 = (double)iVar4;
  }
  if (dVar12 == -NAN || (long)dVar12 + 1 < 0 != SCARRY8((long)dVar12,1)) {
    dVar12 = -dVar12;
  }
  if (uVar8 == 0x7ff) {
    dVar13 = dVar12;
  }
  if (ABS(dVar13) != INFINITY) {
    iVar6 = (int)dVar13;
    iVar4 = -iVar6;
    if ((dVar10 != 0.0) && (uVar8 = in_q2._4_4_ >> 0x14 & 0x7ff, uVar8 != 0x7ff)) {
      uVar7 = (ulong)dVar10 & 0xfffffffffffff;
      if (uVar8 == 0) {
        uVar9 = uVar7 | uVar7 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        uVar9 = uVar9 | uVar9 >> 0x10;
        uVar9 = uVar9 | uVar9 >> 0x20;
        uVar9 = ((uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1) + (uVar9 & 0x5555555555555555);
        uVar9 = ((uVar9 & 0xcccccccccccccccc) >> 2) + (uVar9 & 0x3333333333333333);
        uVar9 = ((uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4) + (uVar9 & 0xf0f0f0f0f0f0f0f);
        uVar9 = ((uVar9 & 0xff00ff00ff00ff00) >> 8) + (uVar9 & 0xff00ff00ff00ff);
        lVar2 = ((uVar9 & 0xffff0000ffff0000) >> 0x10) + (uVar9 & 0xffff0000ffff);
        iVar5 = -((int)((ulong)lVar2 >> 0x20) + (int)lVar2);
        uVar8 = 0xc - (iVar5 + 0x40);
        uVar7 = uVar7 << ((ulong)(iVar5 + 0x35) & 0x3f) & 0xffefffffffffffff;
      }
      uVar1 = (int)(uVar8 + iVar4) >> 0x1f ^ 0x80000000;
      if (!SCARRY4(uVar8,iVar4)) {
        uVar1 = uVar8 + iVar4;
      }
      uVar9 = (ulong)dVar10 & 0x8000000000000000;
      if ((int)uVar1 < 0x7ff) {
        if ((int)uVar1 < 1) {
          if (uVar1 == 0xfffffc03 || (int)(uVar1 + 0x3fd) < 0 != SCARRY4(uVar1,0x3fd)) {
            uVar1 = 0xfffffc03;
          }
          dVar10 = (double)(uVar7 | uVar9 | 0x10000000000000) *
                   (double)((ulong)(uVar1 + 0x3fe) << 0x34);
        }
        else {
          dVar10 = (double)(uVar9 | (ulong)uVar1 << 0x34 | uVar7);
        }
      }
      else {
        dVar10 = (double)(uVar9 | 0x7fe0000000000000) + (double)(uVar9 | 0x7fe0000000000000);
      }
    }
    if ((dVar11 != 0.0) && (uVar8 = in_q3._4_4_ >> 0x14 & 0x7ff, uVar8 != 0x7ff)) {
      uVar7 = (ulong)dVar11 & 0xfffffffffffff;
      if (uVar8 == 0) {
        uVar9 = uVar7 | uVar7 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        uVar9 = uVar9 | uVar9 >> 0x10;
        uVar9 = uVar9 | uVar9 >> 0x20;
        uVar9 = ((uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1) + (uVar9 & 0x5555555555555555);
        uVar9 = ((uVar9 & 0xcccccccccccccccc) >> 2) + (uVar9 & 0x3333333333333333);
        uVar9 = ((uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4) + (uVar9 & 0xf0f0f0f0f0f0f0f);
        uVar9 = ((uVar9 & 0xff00ff00ff00ff00) >> 8) + (uVar9 & 0xff00ff00ff00ff);
        lVar2 = ((uVar9 & 0xffff0000ffff0000) >> 0x10) + (uVar9 & 0xffff0000ffff);
        iVar5 = -((int)((ulong)lVar2 >> 0x20) + (int)lVar2);
        uVar8 = 0xc - (iVar5 + 0x40);
        uVar7 = uVar7 << ((ulong)(iVar5 + 0x35) & 0x3f) & 0xffefffffffffffff;
      }
      uVar1 = (int)(uVar8 + iVar4) >> 0x1f ^ 0x80000000;
      if (!SCARRY4(uVar8,iVar4)) {
        uVar1 = uVar8 + iVar4;
      }
      uVar9 = (ulong)dVar11 & 0x8000000000000000;
      if ((int)uVar1 < 0x7ff) {
        if ((int)uVar1 < 1) {
          if (uVar1 == 0xfffffc03 || (int)(uVar1 + 0x3fd) < 0 != SCARRY4(uVar1,0x3fd)) {
            uVar1 = 0xfffffc03;
          }
          dVar11 = (double)(uVar7 | uVar9 | 0x10000000000000) *
                   (double)((ulong)(uVar1 + 0x3fe) << 0x34);
        }
        else {
          dVar11 = (double)(uVar9 | (ulong)uVar1 << 0x34 | uVar7);
        }
      }
      else {
        dVar11 = (double)(uVar9 | 0x7fe0000000000000) + (double)(uVar9 | 0x7fe0000000000000);
      }
    }
  }
  dVar13 = (double)NEON_fmadd(dVar10,dVar10,dVar11 * dVar11);
  dVar12 = (double)NEON_fmadd(param_1,dVar10,dVar11 * param_2);
  dVar12 = dVar12 / dVar13;
  if ((dVar12 != 0.0) && (uVar8 = (uint)((ulong)dVar12 >> 0x34) & 0x7ff, uVar8 != 0x7ff)) {
    uVar9 = (ulong)dVar12 & 0xfffffffffffff;
    uVar7 = uVar9 | uVar9 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = uVar7 | uVar7 >> 0x10;
    uVar7 = uVar7 | uVar7 >> 0x20;
    uVar7 = ((uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1) + (uVar7 & 0x5555555555555555);
    uVar7 = ((uVar7 & 0xcccccccccccccccc) >> 2) + (uVar7 & 0x3333333333333333);
    uVar7 = ((uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4) + (uVar7 & 0xf0f0f0f0f0f0f0f);
    uVar7 = ((uVar7 & 0xff00ff00ff00ff00) >> 8) + (uVar7 & 0xff00ff00ff00ff);
    lVar2 = ((uVar7 & 0xffff0000ffff0000) >> 0x10) + (uVar7 & 0xffff0000ffff);
    iVar4 = -((int)((ulong)lVar2 >> 0x20) + (int)lVar2);
    if (uVar8 == 0) {
      uVar8 = 0xc - (iVar4 + 0x40);
      uVar9 = uVar9 << ((ulong)(iVar4 + 0x35) & 0x3f) & 0xffefffffffffffff;
    }
    uVar1 = uVar8 + -iVar6;
    uVar3 = (int)uVar1 >> 0x1f ^ 0x80000000;
    if (!SCARRY4(uVar8,-iVar6)) {
      uVar3 = uVar1;
    }
    uVar7 = (ulong)dVar12 & 0x8000000000000000;
    if (0x7fe < (int)uVar3) {
      NEON_fmadd(param_2,dVar10,-dVar11 * param_1);
      return (double)(uVar7 | 0x7fe0000000000000) + (double)(uVar7 | 0x7fe0000000000000);
    }
    if ((int)uVar3 < 1) {
      if (uVar3 == 0xfffffc03 || (int)(uVar3 + 0x3fd) < 0 != SCARRY4(uVar3,0x3fd)) {
        uVar3 = 0xfffffc03;
      }
      NEON_fmadd(param_2,dVar10,-dVar11 * param_1);
      return (double)(uVar9 | uVar7 | 0x10000000000000) * (double)((ulong)(uVar3 + 0x3fe) << 0x34);
    }
    dVar12 = (double)(uVar7 | (ulong)uVar3 << 0x34 | uVar9);
  }
  NEON_fmadd(param_2,dVar10,-dVar11 * param_1);
  return dVar12;
}


/* Address: 0061db8c | recovered_61db8c */

/* WARNING: Removing unreachable block (ram,0x0061df20) */
/* WARNING: Removing unreachable block (ram,0x0061df28) */
/* WARNING: Removing unreachable block (ram,0x0061df38) */
/* WARNING: Removing unreachable block (ram,0x0061df4c) */
/* WARNING: Removing unreachable block (ram,0x0061df50) */
/* WARNING: Removing unreachable block (ram,0x0061df5c) */
/* WARNING: Removing unreachable block (ram,0x0061df6c) */
/* WARNING: Removing unreachable block (ram,0x0061df70) */
/* WARNING: Removing unreachable block (ram,0x0061df80) */
/* WARNING: Removing unreachable block (ram,0x0061dfc8) */
/* WARNING: Removing unreachable block (ram,0x0061dfd8) */
/* WARNING: Removing unreachable block (ram,0x0061dfe0) */
/* WARNING: Removing unreachable block (ram,0x0061dff0) */
/* WARNING: Removing unreachable block (ram,0x0061dff4) */
/* WARNING: Removing unreachable block (ram,0x0061e004) */
/* WARNING: Removing unreachable block (ram,0x0061e008) */
/* WARNING: Removing unreachable block (ram,0x0061e01c) */
/* WARNING: Removing unreachable block (ram,0x0061e020) */
/* WARNING: Removing unreachable block (ram,0x0061e02c) */
/* WARNING: Removing unreachable block (ram,0x0061e030) */
/* WARNING: Removing unreachable block (ram,0x0061df84) */
/* WARNING: Removing unreachable block (ram,0x0061df98) */
/* WARNING: Removing unreachable block (ram,0x0061df9c) */
/* WARNING: Removing unreachable block (ram,0x0061dfa8) */
/* WARNING: Removing unreachable block (ram,0x0061dfac) */
/* WARNING: Removing unreachable block (ram,0x0061e048) */
/* WARNING: Removing unreachable block (ram,0x0061df18) */
/* WARNING: Removing unreachable block (ram,0x0061df30) */
/* WARNING: Removing unreachable block (ram,0x0061e05c) */

void recovered_61db8c(float param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  iVar4 = 0;
  fVar7 = ABS(param_3);
  if (ABS(param_3) <= ABS(param_4)) {
    fVar7 = ABS(param_4);
  }
  uVar6 = (uint)fVar7 & 0x7fffffff | ((uint)fVar7 & 0x7fffffff) >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = uVar6 | uVar6 >> 0x10;
  uVar6 = ((uVar6 & 0xaaaaaaaa) >> 1) + (uVar6 & 0x55555555);
  uVar6 = ((uVar6 & 0xcccccccc) >> 2) + (uVar6 & 0x33333333);
  uVar6 = ((uVar6 & 0xf0f0f0f0) >> 4) + (uVar6 & 0xf0f0f0f);
  uVar6 = ((uVar6 & 0xff00ff00) >> 8) + (uVar6 & 0xff00ff);
  iVar2 = -((uVar6 >> 0x10) + (uVar6 & 0xffff));
  uVar6 = (uint)fVar7 >> 0x17 & 0xff;
  iVar2 = (((uint)((int)fVar7 << (ulong)(iVar2 + 0x18U & 0x1f)) >> 0x17 & 0xff) - (iVar2 + 0x20)) +
          -0x77;
  if (uVar6 != 0) {
    iVar2 = uVar6 - 0x7f;
  }
  fVar8 = -INFINITY;
  if (fVar7 != 0.0) {
    fVar8 = (float)iVar2;
  }
  if (fVar7 == -NAN || (int)fVar7 + 1 < 0 != SCARRY4((int)fVar7,1)) {
    fVar7 = -fVar7;
  }
  if (uVar6 == 0xff) {
    fVar8 = fVar7;
  }
  if (ABS(fVar8) != INFINITY) {
    iVar4 = (int)fVar8;
    iVar2 = -iVar4;
    if ((param_3 != 0.0) && (uVar6 = (uint)param_3 >> 0x17 & 0xff, uVar6 != 0xff)) {
      uVar5 = (uint)param_3 & 0x7fffff;
      if (uVar6 == 0) {
        uVar6 = uVar5 | uVar5 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8 | uVar6 >> 0x10;
        uVar6 = ((uVar6 & 0xaaaaaaaa) >> 1) + (uVar6 & 0x55555555);
        uVar6 = ((uVar6 & 0xcccccccc) >> 2) + (uVar6 & 0x33333333);
        uVar6 = ((uVar6 & 0xf0f0f0f0) >> 4) + (uVar6 & 0xf0f0f0f);
        uVar6 = ((uVar6 & 0xff00ff00) >> 8) + (uVar6 & 0xff00ff);
        iVar3 = -((uVar6 >> 0x10) + (uVar6 & 0xffff));
        uVar6 = 9 - (iVar3 + 0x20);
        uVar5 = uVar5 << (ulong)(iVar3 + 0x18U & 0x1f) & 0xff7fffff;
      }
      uVar1 = (int)(uVar6 + iVar2) >> 0x1f ^ 0x80000000;
      if (!SCARRY4(uVar6,iVar2)) {
        uVar1 = uVar6 + iVar2;
      }
      if ((int)uVar1 < 0xff) {
        uVar5 = uVar5 | (uint)param_3 & 0x80000000;
        if ((int)uVar1 < 1) {
          if (uVar1 == 0xffffff83 || (int)(uVar1 + 0x7d) < 0 != SCARRY4(uVar1,0x7d)) {
            uVar1 = 0xffffff83;
          }
          param_3 = (float)(uVar5 | 0x800000) * (float)(uVar1 * 0x800000 + 0x3f000000);
        }
        else {
          param_3 = (float)(uVar5 | uVar1 << 0x17);
        }
      }
      else {
        param_3 = (float)((uint)param_3 & 0x80000000 | 0x7f000000);
        param_3 = param_3 + param_3;
      }
    }
    if ((param_4 != 0.0) && (uVar6 = (uint)param_4 >> 0x17 & 0xff, uVar6 != 0xff)) {
      uVar5 = (uint)param_4 & 0x7fffff;
      if (uVar6 == 0) {
        uVar6 = uVar5 | uVar5 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8 | uVar6 >> 0x10;
        uVar6 = ((uVar6 & 0xaaaaaaaa) >> 1) + (uVar6 & 0x55555555);
        uVar6 = ((uVar6 & 0xcccccccc) >> 2) + (uVar6 & 0x33333333);
        uVar6 = ((uVar6 & 0xf0f0f0f0) >> 4) + (uVar6 & 0xf0f0f0f);
        uVar6 = ((uVar6 & 0xff00ff00) >> 8) + (uVar6 & 0xff00ff);
        iVar3 = -((uVar6 >> 0x10) + (uVar6 & 0xffff));
        uVar6 = 9 - (iVar3 + 0x20);
        uVar5 = uVar5 << (ulong)(iVar3 + 0x18U & 0x1f) & 0xff7fffff;
      }
      uVar1 = (int)(uVar6 + iVar2) >> 0x1f ^ 0x80000000;
      if (!SCARRY4(uVar6,iVar2)) {
        uVar1 = uVar6 + iVar2;
      }
      if ((int)uVar1 < 0xff) {
        uVar5 = uVar5 | (uint)param_4 & 0x80000000;
        if ((int)uVar1 < 1) {
          if (uVar1 == 0xffffff83 || (int)(uVar1 + 0x7d) < 0 != SCARRY4(uVar1,0x7d)) {
            uVar1 = 0xffffff83;
          }
          param_4 = (float)(uVar5 | 0x800000) * (float)(uVar1 * 0x800000 + 0x3f000000);
        }
        else {
          param_4 = (float)(uVar5 | uVar1 << 0x17);
        }
      }
      else {
        param_4 = (float)((uint)param_4 & 0x80000000 | 0x7f000000);
        param_4 = param_4 + param_4;
      }
    }
  }
  fVar8 = (float)NEON_fmadd(param_3,param_3,param_4 * param_4);
  fVar7 = (float)NEON_fmadd(param_1,param_3,param_4 * param_2);
  fVar7 = fVar7 / fVar8;
  if ((fVar7 != 0.0) && (uVar6 = (uint)fVar7 >> 0x17 & 0xff, uVar6 != 0xff)) {
    uVar5 = (uint)fVar7 & 0x7fffff | ((uint)fVar7 & 0x7fffff) >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8 | uVar5 >> 0x10;
    uVar5 = ((uVar5 & 0xaaaaaaaa) >> 1) + (uVar5 & 0x55555555);
    uVar5 = ((uVar5 & 0xcccccccc) >> 2) + (uVar5 & 0x33333333);
    uVar5 = ((uVar5 & 0xf0f0f0f0) >> 4) + (uVar5 & 0xf0f0f0f);
    uVar5 = ((uVar5 & 0xff00ff00) >> 8) + (uVar5 & 0xff00ff);
    if (uVar6 == 0) {
      uVar6 = 9 - (0x20 - ((uVar5 >> 0x10) + (uVar5 & 0xffff)));
    }
    uVar5 = uVar6 + -iVar4;
    uVar1 = (int)uVar5 >> 0x1f ^ 0x80000000;
    if (!SCARRY4(uVar6,-iVar4)) {
      uVar1 = uVar5;
    }
    if (0xfe < (int)uVar1) {
      NEON_fmadd(param_2,param_3,-param_4 * param_1);
      return;
    }
    if ((int)uVar1 < 1) {
      NEON_fmadd(param_2,param_3,-param_4 * param_1);
      return;
    }
  }
  NEON_fmadd(param_2,param_3,-param_4 * param_1);
  return;
}


/* Address: 0061e080 | recovered_61e080 */

void recovered_61e080(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Treating indirect jump as call */
  UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x61e084);
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* Address: 0061e084 | recovered_61e084 */

void recovered_61e084(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Treating indirect jump as call */
  UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x61e088);
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* Address: 0061e088 | recovered_61e088 */

void recovered_61e088(int *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  
  do {
    iVar1 = *param_1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = iVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((iVar1 + -1 == 0) && (lVar4 = *param_2, lVar4 != 0)) {
    if (*(long *)(lVar4 + 0x40) != 0) {
      *(long *)(lVar4 + 0x48) = *(long *)(lVar4 + 0x40);
      __ZdlPv();
    }
    if (*(long *)(lVar4 + 0x28) != 0) {
      *(long *)(lVar4 + 0x30) = *(long *)(lVar4 + 0x28);
      __ZdlPv();
    }
    __ZdlPv(lVar4);
  }
  return;
}


/* Address: 0061e0e4 | recovered_61e0e4 */

void recovered_61e0e4(long *param_1,long param_2,long *param_3,long *param_4,long *param_5,
                     undefined8 param_6,long *param_7,undefined8 *param_8)

{
  long lVar1;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  int extraout_w11_02;
  undefined8 *puVar2;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar3;
  
  if (*param_1 != 0) {
    *(long *)(param_2 + 0x1f8) = *param_1;
    __ZdlPv();
  }
  plVar5 = (long *)*(long *)(param_2 + 0x1d8);
  while (plVar5 != (long *)0x0) {
    lVar6 = *plVar5;
    if (*(char *)((long)plVar5 + 0x27) < '\0') {
      __ZdlPv(plVar5[2]);
    }
    __ZdlPv(plVar5);
    plVar5 = (long *)lVar6;
  }
  lVar6 = *param_3;
  *param_3 = 0;
  if (lVar6 != 0) {
    __ZdlPv();
  }
  if (*(long *)(param_2 + 0x1a8) != 0) {
    *(long *)(param_2 + 0x1b0) = *(long *)(param_2 + 0x1a8);
    __ZdlPv();
  }
  if (*(long *)(param_2 + 400) != 0) {
    *(long *)(param_2 + 0x198) = *(long *)(param_2 + 400);
    __ZdlPv();
  }
  lVar6 = *param_4;
  if (lVar6 != 0) {
    lVar7 = *(long *)(param_2 + 0x180);
    lVar1 = lVar6;
    if (lVar7 != lVar6) {
      do {
        plVar5 = *(long **)(lVar7 + -8);
        lVar7 = lVar7 + -0x10;
        if (plVar5 != (long *)0x0) {
          do {
            FUN_0014c6c4();
          } while (extraout_w11 != 0);
          if (extraout_x9 == 0) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            __ZNSt3__119__shared_weak_count14__release_weakEv(plVar5);
          }
        }
      } while (lVar7 != lVar6);
      lVar1 = *param_4;
    }
    *(long *)(param_2 + 0x180) = lVar6;
    __ZdlPv(lVar1);
  }
  if (*param_5 != 0) {
    *(long *)(param_2 + 0x168) = *param_5;
    __ZdlPv();
  }
  if (*(long *)(param_2 + 0x130) != 0) {
    *(long *)(param_2 + 0x138) = *(long *)(param_2 + 0x130);
    __ZdlPv();
  }
  if (*(long *)(param_2 + 0x118) != 0) {
    *(long *)(param_2 + 0x120) = *(long *)(param_2 + 0x118);
    __ZdlPv();
  }
  if (*(long *)(param_2 + 0x100) != 0) {
    do {
      FUN_0014c6c4();
    } while (extraout_w11_00 != 0);
    if (extraout_x9_00 == 0) {
      FUN_0014c6b4();
      FUN_0014c6d4();
    }
  }
  if (*(long *)(param_2 + 0xf0) != 0) {
    do {
      FUN_0014c6c4();
    } while (extraout_w11_01 != 0);
    if (extraout_x9_01 == 0) {
      FUN_0014c6b4();
      FUN_0014c6d4();
    }
  }
  if (*(long *)(param_2 + 0xe0) != 0) {
    do {
      FUN_0014c6c4();
    } while (extraout_w11_02 != 0);
    if (extraout_x9_02 == 0) {
      FUN_0014c6b4();
      FUN_0014c6d4();
    }
  }
  FUN_00149180(param_6);
  if (*(long *)(param_2 + 0x88) != 0) {
    *(long *)(param_2 + 0x90) = *(long *)(param_2 + 0x88);
    __ZdlPv();
  }
  FUN_00147fc8(param_7);
  puVar4 = *(undefined8 **)(param_2 + 0x68);
  puVar2 = *(undefined8 **)(param_2 + 0x60);
  if (*(undefined8 **)(param_2 + 0x60) != puVar4) {
    do {
      puVar3 = puVar2 + 1;
      __ZdlPv(*puVar2);
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    lVar6 = *(long *)(param_2 + 0x68) - *(long *)(param_2 + 0x60);
    if (lVar6 != 0) {
      *(ulong *)(param_2 + 0x68) =
           *(long *)(param_2 + 0x68) + (lVar6 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if (*param_7 != 0) {
    __ZdlPv();
  }
  if (-1 < *(char *)((long)param_8 + 0x17)) {
    return;
  }
  __ZdlPv(*param_8);
  return;
}


/* Address: 0061e328 | recovered_61e328 */

/* WARNING: Removing unreachable block (ram,0x0061e34c) */

void recovered_61e328(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x20;
  long lVar1;
  
  FUN_00156f08();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  FUN_00156f30();
  return;
}


/* Address: 0061e374 | recovered_61e374 */

/* WARNING: Removing unreachable block (ram,0x0061e398) */

void recovered_61e374(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x20;
  long lVar1;
  
  FUN_00156f08();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  FUN_00156f30();
  return;
}


/* Address: 0061e3c0 | recovered_61e3c0 */

/* WARNING: Removing unreachable block (ram,0x0061e3e4) */

void recovered_61e3c0(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x20;
  long lVar1;
  
  FUN_00156f08();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  FUN_00156f30();
  return;
}


/* Address: 0061e40c | recovered_61e40c */

/* WARNING: Removing unreachable block (ram,0x0061e43c) */

void recovered_61e40c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = param_2[1];
  lVar1 = param_1;
  if (lVar2 != param_1) {
    do {
      lVar2 = lVar2 + -0x18;
    } while (param_1 != lVar2);
    lVar1 = *param_2;
  }
  param_2[1] = param_1;
  __ZdlPv(lVar1);
  return;
}


/* Address: 0061e470 | recovered_61e470 */

/* WARNING: Removing unreachable block (ram,0x0061e4f0) */
/* WARNING: Removing unreachable block (ram,0x0061e4ac) */
/* WARNING: Removing unreachable block (ram,0x0061e534) */

void recovered_61e470(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  long *unaff_x21;
  long *unaff_x22;
  long unaff_x24;
  
  FUN_00180018();
  if (unaff_x24 != 0) {
    for (lVar2 = unaff_x19[0xe]; lVar2 != unaff_x24; lVar2 = lVar2 + -0x20) {
    }
    unaff_x19[0xe] = unaff_x24;
    __ZdlPv();
  }
  lVar2 = *unaff_x22;
  if (lVar2 != 0) {
    lVar3 = unaff_x19[0xb];
    lVar1 = lVar2;
    if (lVar3 != lVar2) {
      do {
        lVar3 = lVar3 + -0x20;
      } while (lVar2 != lVar3);
      lVar1 = *unaff_x22;
    }
    unaff_x19[0xb] = lVar2;
    __ZdlPv(lVar1);
  }
  lVar2 = *unaff_x21;
  if (lVar2 != 0) {
    lVar3 = unaff_x19[8];
    lVar1 = lVar2;
    if (lVar3 != lVar2) {
      do {
        lVar3 = lVar3 + -0x20;
      } while (lVar2 != lVar3);
      lVar1 = *unaff_x21;
    }
    unaff_x19[8] = lVar2;
    __ZdlPv(lVar1);
  }
  if (*(char *)((long)unaff_x20 + 0x17) < '\0') {
    __ZdlPv(*unaff_x20);
  }
  if (*(char *)((long)unaff_x19 + 0x17) < '\0') {
    __ZdlPv(*unaff_x19);
    return;
  }
  return;
}


/* Address: 0061e584 | recovered_61e584 */

/* WARNING: Removing unreachable block (ram,0x0061e5ac) */

void recovered_61e584(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x19;
  long unaff_x20;
  long lVar1;
  
  FUN_00180030();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  *(long *)(unaff_x19 + 0x88) = unaff_x20;
  __ZdlPv();
  return;
}


/* Address: 0061e5d8 | recovered_61e5d8 */

/* WARNING: Removing unreachable block (ram,0x0061e658) */
/* WARNING: Removing unreachable block (ram,0x0061e614) */
/* WARNING: Removing unreachable block (ram,0x0061e69c) */

void recovered_61e5d8(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  long *unaff_x21;
  long *unaff_x22;
  long unaff_x24;
  
  FUN_00180018();
  if (unaff_x24 != 0) {
    for (lVar2 = unaff_x19[0xe]; lVar2 != unaff_x24; lVar2 = lVar2 + -0x20) {
    }
    unaff_x19[0xe] = unaff_x24;
    __ZdlPv();
  }
  lVar2 = *unaff_x22;
  if (lVar2 != 0) {
    lVar3 = unaff_x19[0xb];
    lVar1 = lVar2;
    if (lVar3 != lVar2) {
      do {
        lVar3 = lVar3 + -0x20;
      } while (lVar2 != lVar3);
      lVar1 = *unaff_x22;
    }
    unaff_x19[0xb] = lVar2;
    __ZdlPv(lVar1);
  }
  lVar2 = *unaff_x21;
  if (lVar2 != 0) {
    lVar3 = unaff_x19[8];
    lVar1 = lVar2;
    if (lVar3 != lVar2) {
      do {
        lVar3 = lVar3 + -0x20;
      } while (lVar2 != lVar3);
      lVar1 = *unaff_x21;
    }
    unaff_x19[8] = lVar2;
    __ZdlPv(lVar1);
  }
  if (*(char *)((long)unaff_x20 + 0x17) < '\0') {
    __ZdlPv(*unaff_x20);
  }
  if (*(char *)((long)unaff_x19 + 0x17) < '\0') {
    __ZdlPv(*unaff_x19);
    return;
  }
  return;
}


/* Address: 0061e6ec | recovered_61e6ec */

/* WARNING: Removing unreachable block (ram,0x0061e714) */

void recovered_61e6ec(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x19;
  long unaff_x20;
  long lVar1;
  
  FUN_00180030();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  *(long *)(unaff_x19 + 0x88) = unaff_x20;
  __ZdlPv();
  return;
}


/* Address: 0061e740 | recovered_61e740 */

/* WARNING: Removing unreachable block (ram,0x0061e7a0) */

void recovered_61e740(undefined8 *param_1,long *param_2,undefined4 param_3,undefined8 param_4,
                     undefined4 *param_5,undefined8 *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
    __ZdlPv();
  }
  lVar3 = *param_2;
  if (lVar3 != 0) {
    lVar2 = param_1[4];
    lVar1 = lVar3;
    if (lVar2 != lVar3) {
      do {
        lVar2 = lVar2 + -0x18;
      } while (lVar3 != lVar2);
      lVar1 = *param_2;
    }
    param_1[4] = lVar3;
    __ZdlPv(lVar1);
  }
  if (*(char *)((long)param_1 + 0x17) < '\0') {
    __ZdlPv(*param_1);
  }
  *param_6 = param_4;
  *param_5 = param_3;
  return;
}


/* Address: 0061e7f8 | recovered_61e7f8 */

/* WARNING: Removing unreachable block (ram,0x0061e82c) */

void recovered_61e7f8(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *param_2;
  lVar1 = param_1;
  if (lVar2 != param_1) {
    do {
      lVar2 = lVar2 + -0x18;
    } while (param_1 != lVar2);
    lVar1 = *param_3;
  }
  *param_2 = param_1;
  __ZdlPv(lVar1);
  return;
}


/* Address: 0061e864 | recovered_61e864 */

void recovered_61e864(long *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  __ZNSt3__119__shared_weak_count14__release_weakEv(param_1);
  return;
}


/* Address: 0061e894 | recovered_61e894 */

void recovered_61e894(long param_1,long *param_2,long *param_3)

{
  long extraout_x9;
  long extraout_x9_00;
  int extraout_w11;
  int extraout_w11_00;
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x118);
  if (lVar1 != 0) {
    do {
      FUN_00203cec();
    } while (extraout_w11 != 0);
    if (extraout_x9 == 0) {
      FUN_00203cdc();
      __ZNSt3__119__shared_weak_count14__release_weakEv(lVar1);
    }
  }
  lVar1 = *(long *)(param_1 + 0x108);
  if (lVar1 != 0) {
    do {
      FUN_00203cec();
    } while (extraout_w11_00 != 0);
    if (extraout_x9_00 == 0) {
      FUN_00203cdc();
      __ZNSt3__119__shared_weak_count14__release_weakEv(lVar1);
    }
  }
  if (*(long *)(param_1 + 0xe8) != 0) {
    *(long *)(param_1 + 0xf0) = *(long *)(param_1 + 0xe8);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
    *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xb8);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa0);
    __ZdlPv();
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x88);
    __ZdlPv();
  }
  if (*param_2 != 0) {
    *(long *)(param_1 + 0x78) = *param_2;
    __ZdlPv();
  }
  if (*param_3 == 0) {
    return;
  }
  *(long *)(param_1 + 0x58) = *param_3;
  __ZdlPv();
  return;
}


/* Address: 0061e974 | recovered_61e974 */

void recovered_61e974(long *param_1)

{
  long extraout_x9;
  int extraout_w11;
  
  do {
    FUN_00203cec();
  } while (extraout_w11 != 0);
  if (extraout_x9 != 0) {
    return;
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  __ZNSt3__119__shared_weak_count14__release_weakEv(param_1);
  return;
}


/* Address: 0061e9c0 | FUN_0061e9c0 */

void FUN_0061e9c0(void)

{
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("calculSimilar","../FaceNet.mm",0x55,"v1.size() == v2.size()");
}

