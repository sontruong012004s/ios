// Selector aliases resolved from original stubs; still pseudocode.
/* Ghidra pseudocode; partial analysis, not original or directly buildable source. */

/* Address: 00267878 | init */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CaptureDelegate::init(ID param_1,SEL param_2)

{
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00717348;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_init_00716528);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return param_1;
}


/* Address: 002678d0 | dealloc */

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
  puStack_28 = PTR_PTR_00717348;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_dealloc_00716068);
  return;
}


/* Address: 00267940 | captureOutput:didOutputSampleBuffer:fromConnection: */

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


/* Address: 00267998 | getOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

_IplImage * CaptureDelegate::getOutput(ID param_1,SEL param_2)

{
  return *(_IplImage **)(param_1 + 0x38);
}


/* Address: 002679a0 | updateImage */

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


/* Address: 0026a0c8 | init */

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
                  *(undefined8 *)PTR__AVCaptureSessionPreset352x288_006dc018);
    _objc_msgSend(IVar3,PTR_s_setParentView__00716cc0,0);
    _objc_msgSend(IVar3,PTR_s_setUseAVCaptureVideoPreviewLayer_00716da8,0);
  }
  return IVar3;
}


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


/* Address: 0026a3f4 | dealloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::dealloc(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IStack_30;
  undefined *puStack_28;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00717130,PTR_s_defaultCenter_007160a0
                       );
  _objc_msgSend(uVar1,PTR_s_removeObserver__00716a28,param_1);
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00717138,PTR_s_currentDevice_00715fd8);
  _objc_msgSend(uVar1,PTR_s_endGeneratingDeviceOrientationNo_007161a8);
  puStack_28 = PTR_PTR_00717350;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_dealloc_00716068);
  return;
}


/* Address: 0026a478 | start */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::start(ID param_1,SEL param_2)

{
  ulong uVar1;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___NSThread_00717148,PTR_s_isMainThread_00716670);
  if ((uVar1 & 1) == 0) {
    _NSLog(&cf__Camera_Warning_Callstartonlyfrommainthread);
    _objc_msgSend(param_1,PTR_s_performSelectorOnMainThread_with_00716930,PTR_s_start_00716e50,0,0);
    return;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    *(undefined *)(param_1 + 0x11) = 1;
    _objc_msgSend(param_1,PTR_s_updateSize_00716fe8);
    if (*(char *)(param_1 + 0x10) != '\0') {
      _objc_msgSend(param_1,PTR_s_startCaptureSession_00716e60);
      return;
    }
  }
  return;
}


/* Address: 0026a520 | pause */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::pause(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  *(undefined *)(param_1 + 0x11) = 0;
  uVar1 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
  _objc_msgSend(uVar1,PTR_s_stopRunning_00716eb8);
  return;
}


/* Address: 0026a548 | stop */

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
  
  lStack_70 = *(long *)PTR____stack_chk_guard_006dc760;
  *(undefined *)(param_1 + 0x11) = 0;
  puVar1 = PTR_s_captureSession_00715ea8;
  lVar4 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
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
    uVar5 = _objc_msgSend(uVar5,PTR_s_inputs_007165e0);
    puVar2 = PTR_s_countByEnumeratingWithState_obje_00715f78;
    uVar6 = _objc_msgSend(uVar5,PTR_s_countByEnumeratingWithState_obje_00715f78,&uStack_1b0,
                          auStack_f0,0x10);
    if (uVar6 != 0) {
      lVar4 = *plStack_1a0;
      do {
        puVar3 = PTR_s_removeInput__00716a00;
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
    uVar5 = _objc_msgSend(uVar5,PTR_s_outputs_007168e0);
    uVar6 = _objc_msgSend(uVar5,puVar2,&uStack_1f0,auStack_170,0x10);
    if (uVar6 != 0) {
      lVar4 = *plStack_1e0;
      do {
        puVar3 = PTR_s_removeOutput__00716a30;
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
    _objc_msgSend(uVar5,PTR_s_stopRunning_00716eb8);
    _objc_release(*(undefined8 *)(param_1 + 0x38));
  }
  _objc_release(*(undefined8 *)(param_1 + 0x40));
  _objc_release(*(undefined8 *)(param_1 + 0x48));
  *(undefined *)(param_1 + 0x12) = 0;
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0026a79c | switchCameras */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::switchCameras(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = _objc_msgSend(param_1,PTR_s_running_00716aa0);
  if (iVar2 != 0) {
    _objc_msgSend(param_1,PTR_s_stop_00716ea8);
    lVar3 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_00716080);
    uVar1 = 1;
    if (lVar3 != 2) {
      uVar1 = 2;
    }
    _objc_msgSend(param_1,PTR_s_setDefaultAVCaptureDevicePositio_00716bb0,uVar1);
    _objc_msgSend(param_1,PTR_s_start_00716e50);
    return;
  }
  lVar3 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_00716080);
  uVar1 = 1;
  if (lVar3 != 2) {
    uVar1 = 2;
  }
  _objc_msgSend(param_1,PTR_s_setDefaultAVCaptureDevicePositio_00716bb0,uVar1);
  return;
}


/* Address: 0026a844 | deviceOrientationDidChange: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::deviceOrientationDidChange_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00717138,PTR_s_currentDevice_00715fd8);
  lVar2 = _objc_msgSend(uVar1,PTR_s_orientation_007168d0);
  if (lVar2 - 1U < 4) {
    *(long *)(param_1 + 8) = lVar2;
  }
  _NSLog(&cf_deviceOrientationDidChange__d);
  _objc_msgSend(param_1,PTR_s_updateOrientation_00716fe0);
  return;
}


/* Address: 0026a8b4 | createCaptureSession */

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
  
  uVar5 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureSession_007170c8);
  _objc_msgSend(param_1,PTR_s_setCaptureSession__00716b60,uVar5);
  puVar2 = PTR_s_captureSession_00715ea8;
  uVar5 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
  puVar3 = PTR_s_defaultAVCaptureSessionPreset_00716088;
  uVar6 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureSessionPreset_00716088);
  puVar1 = PTR_s_canSetSessionPreset__00715e88;
  iVar4 = _objc_msgSend(uVar5,PTR_s_canSetSessionPreset__00715e88,uVar6);
  uVar5 = _objc_msgSend(param_1,puVar2);
  if (iVar4 == 0) {
    uVar6 = *(undefined8 *)PTR__AVCaptureSessionPresetLow_006dc030;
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
  _objc_msgSend(uVar5,PTR_s_setSessionPreset__00716d30,uVar6);
  return;
}


/* Address: 0026a9d4 | createCaptureDevice */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCaptureDevice(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  uVar2 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_00716080);
  _objc_msgSend(param_1,PTR_s_setDesiredCameraPosition__00716bd8,uVar2);
  _objc_msgSend(uVar1,PTR_s_isConnected_00716610);
  _NSLog(&cf__Camera_deviceconnected___);
  _objc_msgSend(uVar1,PTR_s_position_00716958);
  _NSLog(&cf__Camera_deviceposition__);
  return;
}


/* Address: 0026aab0 | createVideoPreviewLayer */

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
  
  uVar3 = _objc_alloc(PTR__OBJC_CLASS___AVCaptureVideoPreviewLayer_00717150);
  uVar4 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
  uVar3 = _objc_msgSend(uVar3,PTR_s_initWithSession__007165c8,uVar4);
  _objc_msgSend(param_1,PTR_s_setCaptureVideoPreviewLayer__00716b68,uVar3);
  puVar1 = PTR_s_captureVideoPreviewLayer_00715ec0;
  uVar3 = _objc_msgSend(param_1,PTR_s_captureVideoPreviewLayer_00715ec0);
  puVar6 = PTR_s_connection_00715f10;
  uVar5 = _objc_opt_respondsToSelector(uVar3,PTR_s_connection_00715f10);
  uVar3 = _objc_msgSend(param_1,puVar1);
  if ((uVar5 & 1) == 0) {
    iVar2 = _objc_msgSend(uVar3,PTR_s_isOrientationSupported_007166a0);
    if (iVar2 == 0) goto LAB_0026abe0;
    uVar3 = _objc_msgSend(param_1,puVar1);
    uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
    puVar6 = PTR_s_setOrientation__00716cb0;
  }
  else {
    uVar3 = _objc_msgSend(uVar3,puVar6);
    iVar2 = _objc_msgSend(uVar3,PTR_s_isVideoOrientationSupported_00716700);
    if (iVar2 == 0) goto LAB_0026abe0;
    uVar3 = _objc_msgSend(param_1,puVar1);
    uVar3 = _objc_msgSend(uVar3,puVar6);
    uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
    puVar6 = PTR_s_setVideoOrientation__00716df0;
  }
  _objc_msgSend(uVar3,puVar6,uVar4);
LAB_0026abe0:
  puVar6 = PTR_s_parentView_007168e8;
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar3 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
    uVar4 = _objc_msgSend(uVar3,PTR_s_bounds_00715e40);
    uVar3 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar4,in_d1,in_d2,in_d3,uVar3,PTR_s_setFrame__00716c40);
    uVar4 = *(undefined8 *)PTR__AVLayerVideoGravityResizeAspectFill_006dc068;
    uVar3 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar3,PTR_s_setVideoGravity__00716de0,uVar4);
    uVar3 = _objc_msgSend(param_1,puVar6);
    uVar3 = _objc_msgSend(uVar3,PTR_s_layer_00716740);
    uVar4 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar3,PTR_s_addSublayer__00715d08,uVar4);
  }
  _NSLog(&cf__Camera_createdAVCaptureVideoPreviewLayer);
  return;
}


/* Address: 0026acc8 | setDesiredCameraPosition: */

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
  
  lStack_70 = *(long *)PTR____stack_chk_guard_006dc760;
  lStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  plStack_1a0 = (long *)0x0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uVar6 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_devicesWithMediaType__00716108,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  puVar3 = PTR_s_countByEnumeratingWithState_obje_00715f78;
  uVar7 = _objc_msgSend(uVar6,PTR_s_countByEnumeratingWithState_obje_00715f78,&uStack_1b0,auStack_f0
                        ,0x10);
  if (uVar7 != 0) {
    lVar10 = *plStack_1a0;
    do {
      puVar1 = PTR_s_position_00716958;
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
        puVar2 = PTR_s_captureSession_00715ea8;
        if (lVar8 == param_3) {
          uVar6 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
          _objc_msgSend(uVar6,PTR_s_beginConfiguration_00715e00);
          uStack_1b8 = 0;
          lVar10 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDeviceInput_007170c0,
                                 PTR_s_deviceInputWithDevice_error__007160f0,uVar9,&uStack_1b8);
          if (lVar10 == 0) {
            _objc_msgSend(uStack_1b8,PTR_s_description_007160e0);
            _NSLog(&cf_errorcreatinginput__);
          }
          iVar5 = _objc_msgSend(uVar9,PTR_s_isFocusModeSupported__00716660,2);
          if (iVar5 != 0) {
            uStack_1b8 = 0;
            iVar5 = _objc_msgSend(uVar9,PTR_s_lockForConfiguration__007167a8,&uStack_1b8);
            if (iVar5 == 0) {
              _objc_msgSend(uStack_1b8,PTR_s_description_007160e0);
              _NSLog(&cf_unabletolockdeviceforautofocusconfiguration__);
            }
            else {
              _objc_msgSend(uVar9,PTR_s_setFocusMode__00716c30,2);
              _objc_msgSend(uVar9,PTR_s_unlockForConfiguration_00716fb0);
            }
          }
          uVar6 = _objc_msgSend(param_1,puVar2);
          puVar1 = PTR_s_addInput__00715ce0;
          _objc_msgSend(uVar6,PTR_s_addInput__00715ce0,lVar10);
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          uStack_1c8 = 0;
          uStack_1d0 = 0;
          lStack_1f8 = 0;
          uStack_200 = 0;
          uStack_1e8 = 0;
          plStack_1f0 = (long *)0x0;
          uVar6 = _objc_msgSend(param_1,puVar2);
          uVar6 = _objc_msgSend(uVar6,PTR_s_inputs_007165e0);
          uVar7 = _objc_msgSend(uVar6,puVar3,&uStack_200,auStack_170,0x10);
          if (uVar7 != 0) {
            lVar13 = *plStack_1f0;
            do {
              puVar4 = PTR_s_removeInput__00716a00;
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
          _objc_msgSend(uVar6,PTR_s_commitConfiguration_00715f00);
          goto LAB_0026afc4;
        }
        uVar11 = uVar11 + 1;
      } while (uVar7 != uVar11);
      uVar7 = _objc_msgSend(uVar6,puVar3,&uStack_1b0,auStack_f0,0x10);
    } while (uVar7 != 0);
  }
LAB_0026afc4:
  if (*(long *)PTR____stack_chk_guard_006dc760 != lStack_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 0026b000 | startCaptureSession */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::startCaptureSession(ID param_1,SEL param_2)

{
  undefined **ppuVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    uVar3 = _objc_msgSend(param_1,PTR_s_captureSessionLoaded_00715eb0);
    if ((uVar3 & 1) == 0) {
      _objc_msgSend(param_1,PTR_s_createCaptureSession_00715fa0);
      _objc_msgSend(param_1,PTR_s_createCaptureDevice_00715f90);
      _objc_msgSend(param_1,PTR_s_createCaptureOutput_00715f98);
      iVar2 = _objc_msgSend(param_1,PTR_s_useAVCaptureVideoPreviewLayer_00716ff8);
      ppuVar1 = &PTR_s_createVideoPreviewLayer_00715fd0;
      if (iVar2 == 0) {
        ppuVar1 = &PTR_s_createCustomVideoPreview_00715fa8;
      }
      _objc_msgSend(param_1,*ppuVar1);
      *(undefined *)(param_1 + 0x12) = 1;
    }
    uVar4 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
    _objc_msgSend(uVar4,PTR_s_startRunning_00716e70);
    return;
  }
  return;
}


/* Address: 0026b0c4 | createCaptureOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCaptureOutput(ID param_1,SEL param_2)

{
  _objc_msgSend(PTR__OBJC_CLASS___NSException_00717158,PTR_s_raise_format__007169b0,
                *(undefined8 *)PTR__NSInternalInconsistencyException_006dc2e0,
                &cf_Youmustoverride_sinasubclass);
  return;
}


/* Address: 0026b110 | createCustomVideoPreview */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCustomVideoPreview(ID param_1,SEL param_2)

{
  _objc_msgSend(PTR__OBJC_CLASS___NSException_00717158,PTR_s_raise_format__007169b0,
                *(undefined8 *)PTR__NSInternalInconsistencyException_006dc2e0,
                &cf_Youmustoverride_sinasubclass);
  return;
}


/* Address: 0026b15c | updateOrientation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::updateOrientation(ID param_1,SEL param_2)

{
  return;
}


/* Address: 0026b160 | updateSize */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::updateSize(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_s_defaultAVCaptureSessionPreset_00716088;
  uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureSessionPreset_00716088);
  puVar2 = PTR_s_isEqualToString__00716630;
  iVar3 = _objc_msgSend(uVar4,PTR_s_isEqualToString__00716630,
                        *(undefined8 *)PTR__AVCaptureSessionPresetPhoto_006dc040);
  if (iVar3 == 0) {
    uVar4 = _objc_msgSend(param_1,puVar1);
    iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetHigh_006dc028);
    if (iVar3 == 0) {
      uVar4 = _objc_msgSend(param_1,puVar1);
      iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetMedium_006dc038);
      if (iVar3 == 0) {
        uVar4 = _objc_msgSend(param_1,puVar1);
        iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetLow_006dc030);
        if (iVar3 == 0) {
          uVar4 = _objc_msgSend(param_1,puVar1);
          iVar3 = _objc_msgSend(uVar4,puVar2,
                                *(undefined8 *)PTR__AVCaptureSessionPreset352x288_006dc018);
          if (iVar3 != 0) {
            _objc_msgSend(param_1,PTR_s_setImageWidth__00716c88,0x160);
            uVar4 = 0x120;
            goto LAB_0026b28c;
          }
          uVar4 = _objc_msgSend(param_1,puVar1);
          iVar3 = _objc_msgSend(uVar4,puVar2,
                                *(undefined8 *)PTR__AVCaptureSessionPreset640x480_006dc020);
          if (iVar3 == 0) {
            uVar4 = _objc_msgSend(param_1,puVar1);
            iVar3 = _objc_msgSend(uVar4,puVar2,
                                  *(undefined8 *)PTR__AVCaptureSessionPreset1280x720_006dc010);
            if (iVar3 != 0) {
              _objc_msgSend(param_1,PTR_s_setImageWidth__00716c88,0x500);
              uVar4 = 0x2d0;
              goto LAB_0026b28c;
            }
          }
        }
      }
    }
  }
  _objc_msgSend(param_1,PTR_s_setImageWidth__00716c88,0x280);
  uVar4 = 0x1e0;
LAB_0026b28c:
  _objc_msgSend(param_1,PTR_s_setImageHeight__00716c80,uVar4);
  return;
}


/* Address: 0026b2e8 | lockFocus */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::lockFocus(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isFocusModeSupported__00716660,0);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__007167a8,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_007160e0);
      _NSLog(&cf_unabletolockdeviceforlockedfocusconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setFocusMode__00716c30,0);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_00716fb0);
  }
  return;
}


/* Address: 0026b3b0 | unlockFocus */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::unlockFocus(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isFocusModeSupported__00716660,2);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__007167a8,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_007160e0);
      _NSLog(&cf_unabletolockdeviceforautofocusconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setFocusMode__00716c30,2);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_00716fb0);
  }
  return;
}


/* Address: 0026b478 | lockExposure */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::lockExposure(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isExposureModeSupported__00716638,0);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__007167a8,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_007160e0);
      _NSLog(&cf_unabletolockdeviceforlockedexposureconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setExposureMode__00716c08,0);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_00716fb0);
  }
  return;
}


/* Address: 0026b540 | unlockExposure */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::unlockExposure(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isExposureModeSupported__00716638,2);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__007167a8,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_007160e0);
      _NSLog(&cf_unabletolockdeviceforautoexposureconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setExposureMode__00716c08,2);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_00716fb0);
  }
  return;
}


/* Address: 0026b608 | lockBalance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::lockBalance(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isWhiteBalanceModeSupported__00716710,0);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__007167a8,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_007160e0);
      _NSLog(&cf_unabletolockdeviceforlockedwhitebalanceconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setWhiteBalanceMode__00716e08,0);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_00716fb0);
  }
  return;
}


/* Address: 0026b6d0 | unlockBalance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::unlockBalance(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isWhiteBalanceModeSupported__00716710,2);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__007167a8,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_007160e0);
      _NSLog(&cf_unabletolockdeviceforautowhitebalanceconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setWhiteBalanceMode__00716e08,2);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_00716fb0);
  }
  return;
}


/* Address: 0026b798 | imageWidth */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

int CvAbstractCamera::imageWidth(ID param_1,SEL param_2)

{
  return *(int *)(param_1 + 0x14);
}


/* Address: 0026b7a0 | setImageWidth: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvAbstractCamera::setImageWidth_(ID param_1,SEL param_2,int param_3)

{
  *(int *)(param_1 + 0x14) = param_3;
  return;
}


/* Address: 0026b7a8 | imageHeight */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

int CvAbstractCamera::imageHeight(ID param_1,SEL param_2)

{
  return *(int *)(param_1 + 0x18);
}


/* Address: 0026b7b0 | setImageHeight: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvAbstractCamera::setImageHeight_(ID param_1,SEL param_2,int param_3)

{
  *(int *)(param_1 + 0x18) = param_3;
  return;
}


/* Address: 0026b7b8 | defaultFPS */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

int CvAbstractCamera::defaultFPS(ID param_1,SEL param_2)

{
  return *(int *)(param_1 + 0x1c);
}


/* Address: 0026b7c0 | setDefaultFPS: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvAbstractCamera::setDefaultFPS_(ID param_1,SEL param_2,int param_3)

{
  *(int *)(param_1 + 0x1c) = param_3;
  return;
}


/* Address: 0026b7c8 | defaultAVCaptureDevicePosition */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

long_long CvAbstractCamera::defaultAVCaptureDevicePosition(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + 0x20);
}


/* Address: 0026b7d0 | setDefaultAVCaptureDevicePosition: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setDefaultAVCaptureDevicePosition_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + 0x20) = param_3;
  return;
}


/* Address: 0026b7d8 | defaultAVCaptureVideoOrientation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

long_long CvAbstractCamera::defaultAVCaptureVideoOrientation(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + 0x28);
}


/* Address: 0026b7e0 | setDefaultAVCaptureVideoOrientation: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setDefaultAVCaptureVideoOrientation_
               (ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + 0x28) = param_3;
  return;
}


/* Address: 0026b7e8 | defaultAVCaptureSessionPreset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::defaultAVCaptureSessionPreset(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}


/* Address: 0026b7f0 | setDefaultAVCaptureSessionPreset: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setDefaultAVCaptureSessionPreset_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b7f8 | captureSession */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::captureSession(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}


/* Address: 0026b800 | setCaptureSession: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setCaptureSession_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b808 | captureVideoPreviewLayer */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::captureVideoPreviewLayer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}


/* Address: 0026b810 | setCaptureVideoPreviewLayer: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setCaptureVideoPreviewLayer_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b818 | videoCaptureConnection */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::videoCaptureConnection(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}


/* Address: 0026b820 | setVideoCaptureConnection: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setVideoCaptureConnection_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b828 | running */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvAbstractCamera::running(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x11);
}


/* Address: 0026b830 | captureSessionLoaded */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvAbstractCamera::captureSessionLoaded(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x12);
}


/* Address: 0026b838 | useAVCaptureVideoPreviewLayer */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvAbstractCamera::useAVCaptureVideoPreviewLayer(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x13);
}


/* Address: 0026b840 | setUseAVCaptureVideoPreviewLayer: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvAbstractCamera::setUseAVCaptureVideoPreviewLayer_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x13) = (char)param_3;
  return;
}


/* Address: 0026b848 | parentView */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvAbstractCamera::parentView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}


/* Address: 0026b850 | setParentView: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setParentView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026b858 | setDelegate: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvPhotoCamera::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)__delegate) = param_3;
  return;
}


/* Address: 0026b868 | delegate */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvPhotoCamera::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__delegate);
}


/* Address: 0026b878 | takePicture */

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
    uVar1 = _objc_msgSend(param_1,PTR_s_stillImageOutput_00716ea0);
    uVar2 = _objc_msgSend(param_1,PTR_s_videoCaptureConnection_00717038);
    puStack_48 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_40 = _UNK_00690c28;
    puStack_38 = &DAT_0026b91c;
    puStack_30 = &UNK_006ec0d0;
    IStack_28 = param_1;
    _objc_msgSend(uVar1,PTR_s_captureStillImageAsynchronouslyF_00715eb8,uVar2,&puStack_48);
  }
  return;
}


/* Address: 0026baec | stop */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::stop(ID param_1,SEL param_2)

{
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00717358;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_stop_00716ea8);
  _objc_msgSend(param_1,PTR_s_setStillImageOutput__00716d40,0);
  return;
}


/* Address: 0026bb40 | createStillImageOutput */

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
  
  lStack_70 = *(long *)PTR____stack_chk_guard_006dc760;
  uVar8 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureStillImageOutput_00717160);
  _objc_msgSend(param_1,PTR_s_setStillImageOutput__00716d40,uVar8);
  uVar8 = _objc_msgSend(PTR__OBJC_CLASS___NSDictionary_007170d8,
                        PTR_s_dictionaryWithObjectsAndKeys__00716140,
                        *(undefined8 *)PTR__AVVideoCodecJPEG_006dc088);
  puVar1 = PTR_s_stillImageOutput_00716ea0;
  uVar9 = _objc_msgSend(param_1,PTR_s_stillImageOutput_00716ea0);
  _objc_msgSend(uVar9,PTR_s_setOutputSettings__00716cb8,uVar8);
  uVar8 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
  uVar9 = _objc_msgSend(param_1,puVar1);
  _objc_msgSend(uVar8,PTR_s_addOutput__00715d00,uVar9);
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  lStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  plStack_1a0 = (long *)0x0;
  uVar8 = _objc_msgSend(param_1,puVar1);
  uVar8 = _objc_msgSend(uVar8,PTR_s_connections_00715f20);
  puVar1 = PTR_s_countByEnumeratingWithState_obje_00715f78;
  uVar10 = _objc_msgSend(uVar8,PTR_s_countByEnumeratingWithState_obje_00715f78,&uStack_1b0,
                         auStack_f0,0x10);
  if (uVar10 != 0) {
    lVar14 = *plStack_1a0;
    uVar9 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
    do {
      puVar6 = PTR_s_videoCaptureConnection_00717038;
      puVar5 = PTR_s_setVideoCaptureConnection__00716dd0;
      puVar2 = PTR_s_inputPorts_007165d8;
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
            puVar4 = PTR_s_mediaType_00716808;
            puVar3 = PTR_s_isEqual__00716620;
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
                goto LAB_0026bda0;
              }
              uVar15 = uVar15 + 1;
            } while (uVar12 != uVar15);
            uVar12 = _objc_msgSend(uVar11,puVar1,&uStack_1f0,auStack_170,0x10);
          } while (uVar12 != 0);
        }
LAB_0026bda0:
        lVar16 = _objc_msgSend(param_1,puVar6);
        if (lVar16 != 0) goto LAB_0026bddc;
        uVar17 = uVar17 + 1;
      } while (uVar17 != uVar10);
      uVar10 = _objc_msgSend(uVar8,puVar1,&uStack_1b0,auStack_f0,0x10);
    } while (uVar10 != 0);
  }
LAB_0026bddc:
  _NSLog(&cf__Camera_stillimageoutputcreated);
  if (*(long *)PTR____stack_chk_guard_006dc760 != lStack_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 0026be24 | createCaptureOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::createCaptureOutput(ID param_1,SEL param_2)

{
  _objc_msgSend(param_1,PTR_s_createStillImageOutput_00715fb8);
  return;
}


/* Address: 0026be30 | createCustomVideoPreview */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::createCustomVideoPreview(ID param_1,SEL param_2)

{
  return;
}


/* Address: 0026be34 | stillImageOutput */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvPhotoCamera::stillImageOutput(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_stillImageOutput);
}


/* Address: 0026be44 | setStillImageOutput: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvPhotoCamera::setStillImageOutput_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026be50 | setDelegate: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)__delegate) = param_3;
  return;
}


/* Address: 0026be60 | delegate */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)__delegate);
}


/* Address: 0026be70 | initWithParentView: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID CvVideoCamera::initWithParentView_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00717360;
  IStack_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&IStack_30,PTR_s_initWithParentView__007165c0);
  if (IVar1 != 0) {
    _objc_msgSend(IVar1,PTR_s_setUseAVCaptureVideoPreviewLayer_00716da8,0);
    _objc_msgSend(IVar1,PTR_s_setRecordVideo__00716d08,0);
    _objc_msgSend(IVar1,PTR_s_setRotateVideo__00716d18,0);
  }
  return IVar1;
}


/* Address: 0026bef4 | start */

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
  
  uVar4 = _objc_msgSend(param_1,PTR_s_running_00716aa0);
  if ((uVar4 & 1) == 0) {
    *(undefined4 *)(param_1 + (long)_recordingCountDown) = 10;
    puStack_48 = PTR_PTR_00717360;
    IStack_50 = param_1;
    _objc_msgSendSuper2(&IStack_50,PTR_s_start_00716e50);
    iVar3 = _objc_msgSend(param_1,PTR_s_recordVideo_007169e0);
    puVar1 = PTR_s_defaultManager_007160c0;
    if (iVar3 != 0) {
      lStack_58 = 0;
      uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_00717170,PTR_s_defaultManager_007160c0);
      puVar2 = PTR_s_videoFileString_00717048;
      uVar6 = _objc_msgSend(param_1,PTR_s_videoFileString_00717048);
      iVar3 = _objc_msgSend(uVar5,PTR_s_fileExistsAtPath__00716258,uVar6);
      if (iVar3 != 0) {
        uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_00717170,puVar1);
        uVar6 = _objc_msgSend(param_1,puVar2);
        _objc_msgSend(uVar5,PTR_s_removeItemAtPath_error__00716a08,uVar6,&lStack_58);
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


/* Address: 0026c01c | stop */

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
  
  iVar2 = _objc_msgSend(param_1,PTR_s_running_00716aa0);
  if (iVar2 != 0) {
    puStack_28 = PTR_PTR_00717360;
    IStack_30 = param_1;
    _objc_msgSendSuper2(&IStack_30,PTR_s_stop_00716ea8);
    _objc_release(*(undefined8 *)(param_1 + (long)_videoDataOutput));
    if (*(long *)(param_1 + (long)_videoDataOutputQueue) != 0) {
      _dispatch_release();
    }
    iVar2 = _objc_msgSend(param_1,PTR_s_recordVideo_007169e0);
    puVar1 = PTR_s_recordAssetWriter_007169c8;
    if (iVar2 != 0) {
      lVar3 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_007169c8);
      if (lVar3 != 0) {
        uVar4 = _objc_msgSend(param_1,puVar1);
        lVar3 = _objc_msgSend(uVar4,PTR_s_status_00716e88);
        if (lVar3 == 1) {
          uVar4 = _objc_msgSend(param_1,puVar1);
          _objc_msgSend(uVar4,PTR_s_finishWriting_00716280);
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
    puVar1 = PTR_s_customPreviewLayer_00715ff8;
    lVar3 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
    if (lVar3 != 0) {
      uVar4 = _objc_msgSend(param_1,puVar1);
      _objc_msgSend(uVar4,PTR_s_removeFromSuperlayer_007169f0);
      _objc_msgSend(param_1,PTR_s_setCustomPreviewLayer__00716b98,0);
    }
  }
  return;
}


/* Address: 0026c180 | adjustLayoutToInterfaceOrientation: */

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
  puVar4 = PTR_s_parentView_007168e8;
  lVar5 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
  puVar2 = PTR_s_customPreviewLayer_00715ff8;
  if (lVar5 != 0) {
    uVar6 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
    uVar7 = _objc_msgSend(param_1,puVar2);
    uVar7 = _objc_msgSend(uVar7,PTR_s_bounds_00715e40);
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
    lVar5 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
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
    puVar3 = PTR_s_frame_00716400;
    _objc_msgSend(uVar9,PTR_s_frame_00716400);
    dVar14 = dVar11 * 0.5;
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    _objc_msgSend(dVar14,dVar12 * 0.5,uVar6,PTR_s_setPosition__00716cd8);
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    uVar9 = _objc_msgSend(param_1,puVar2);
    puVar2 = PTR_s_setBounds__00716b40;
    _objc_msgSend(0,0,dVar11,dVar12,uVar9,PTR_s_setBounds__00716b40);
    _CGAffineTransformMakeRotation(((double)(ulong)uVar10 * _UNK_00690c30) / 180.0);
    uStack_c8 = uStack_98;
    uStack_d0 = uStack_a0;
    uStack_b8 = uStack_88;
    uStack_c0 = uStack_90;
    uStack_a8 = uStack_78;
    uStack_b0 = uStack_80;
    _objc_msgSend(uVar6,PTR_s_setAffineTransform__00716b00,&uStack_d0);
    _objc_msgSend(uVar7,in_d1,in_d2,dVar13,uVar6,puVar2);
  }
  return;
}


/* Address: 0026c43c | layoutPreviewLayer */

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
  puVar3 = PTR_s_parentView_007168e8;
  lVar4 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
  puVar2 = PTR_s_customPreviewLayer_00715ff8;
  if (lVar4 != 0) {
    uVar5 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
    uVar6 = _objc_msgSend(param_1,puVar2);
    uVar6 = _objc_msgSend(uVar6,PTR_s_bounds_00715e40);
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
    lVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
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
    puVar2 = PTR_s_frame_00716400;
    _objc_msgSend(uVar7,PTR_s_frame_00716400);
    uVar7 = _objc_msgSend(param_1,puVar3);
    _objc_msgSend(uVar7,puVar2);
    _objc_msgSend(dVar9 * 0.5,dVar10 * 0.5,uVar5,PTR_s_setPosition__00716cd8);
    _CGAffineTransformMakeRotation(((double)(ulong)uVar8 * _UNK_00690c30) / 180.0);
    uStack_c8 = uStack_98;
    uStack_d0 = uStack_a0;
    uStack_b8 = uStack_88;
    uStack_c0 = uStack_90;
    uStack_a8 = uStack_78;
    uStack_b0 = uStack_80;
    _objc_msgSend(uVar5,PTR_s_setAffineTransform__00716b00,&uStack_d0);
    _objc_msgSend(uVar6,in_d1,in_d2,dVar11,uVar5,PTR_s_setBounds__00716b40);
  }
  return;
}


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


/* Address: 0026cbe0 | createVideoFileOutput */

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
  
  puVar3 = PTR_s_imageWidth_00716500;
  _objc_msgSend(param_1,PTR_s_imageWidth_00716500);
  puVar2 = PTR_s_imageHeight_007164f0;
  _objc_msgSend(param_1,PTR_s_imageHeight_007164f0);
  _NSLog(&cf_CreateVideowithdimensions_dx_d);
  puVar5 = PTR__OBJC_CLASS___NSNumber_007170e0;
  puVar4 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  uVar7 = _objc_msgSend(param_1,puVar3);
  puVar3 = PTR_s_numberWithInt__00716890;
  uVar7 = _objc_msgSend(puVar5,PTR_s_numberWithInt__00716890,uVar7);
  puVar5 = PTR__OBJC_CLASS___NSNumber_007170e0;
  uVar8 = _objc_msgSend(param_1,puVar2);
  _objc_msgSend(puVar5,puVar3,uVar8);
  puVar2 = PTR_s_dictionaryWithObjectsAndKeys__00716140;
  uVar7 = _objc_msgSend(puVar4,PTR_s_dictionaryWithObjectsAndKeys__00716140,uVar7);
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___AVAssetWriterInput_00717118,
                        PTR_s_assetWriterInputWithMediaType_ou_00715da8,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078,uVar7);
  _objc_msgSend(param_1,PTR_s_setRecordAssetWriterInput__00716cf8,uVar7);
  iVar6 = _objc_msgSend(param_1,PTR_s_grayscaleMode_00716478);
  uVar1 = 0x34323066;
  if (iVar6 == 0) {
    uVar1 = 0x42475241;
  }
  uVar7 = _objc_alloc(PTR__OBJC_CLASS___AVAssetWriterInputPixelBufferAdaptor_00717120);
  puVar4 = PTR_s_recordAssetWriterInput_007169d0;
  uVar8 = _objc_msgSend(param_1,PTR_s_recordAssetWriterInput_007169d0);
  puVar5 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  uVar9 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_007170e0,puVar3,uVar1);
  uVar9 = _objc_msgSend(puVar5,puVar2,uVar9);
  uVar7 = _objc_msgSend(uVar7,PTR_s_initWithAssetWriterInput_sourceP_00716538,uVar8,uVar9);
  _objc_msgSend(param_1,PTR_s_setRecordPixelBufferAdaptor__00716d00,uVar7);
  puVar2 = PTR_s_videoFileURL_00717050;
  lStack_68 = 0;
  _objc_msgSend(param_1,PTR_s_videoFileURL_00717050);
  _NSLog(&cf_CreateAVAssetWriterwithurl___);
  puVar3 = PTR__OBJC_CLASS___AVAssetWriter_00717110;
  uVar7 = _objc_msgSend(param_1,puVar2);
  uVar7 = _objc_msgSend(puVar3,PTR_s_assetWriterWithURL_fileType_erro_00715db0,uVar7,
                        *(undefined8 *)PTR__AVFileTypeMPEG4_006dc058,&lStack_68);
  _objc_msgSend(param_1,PTR_s_setRecordAssetWriter__00716cf0,uVar7);
  if (lStack_68 != 0) {
    _NSLog(&cf__Camera_UnabletocreateAVAssetWriter___);
  }
  uVar7 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_007169c8);
  uVar8 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,PTR_s_addInput__00715ce0,uVar8);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,PTR_s_setExpectsMediaDataInRealTime__00716c00,1);
  _NSLog(&cf__Camera_createdAVAssetWriter);
  return;
}


/* Address: 0026ced8 | createCaptureOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::createCaptureOutput(ID param_1,SEL param_2)

{
  int iVar1;
  
  _objc_msgSend(param_1,PTR_s_createVideoDataOutput_00715fc0);
  iVar1 = _objc_msgSend(param_1,PTR_s_recordVideo_007169e0);
  if (iVar1 != 0) {
    _objc_msgSend(param_1,PTR_s_createVideoFileOutput_00715fc8);
    return;
  }
  return;
}


/* Address: 0026cf2c | createCustomVideoPreview */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::createCustomVideoPreview(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
  uVar1 = _objc_msgSend(uVar1,PTR_s_layer_00716740);
  uVar2 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
  _objc_msgSend(uVar1,PTR_s_addSublayer__00715d08,uVar2);
  return;
}


/* Address: 0026cf84 | pixelBufferFromCGImage: */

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
  puVar2 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  puVar1 = PTR_s_numberWithBool__00716878;
  uVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_007170e0,PTR_s_numberWithBool__00716878,0);
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_007170e0,puVar1,0);
  uVar10 = *(undefined8 *)PTR__kCVPixelBufferCGBitmapContextCompatibilityKey_006dca68;
  uVar12 = 0;
  lVar8 = _objc_msgSend(puVar2,PTR_s_dictionaryWithObjectsAndKeys__00716140,uVar6);
  p_Stack_68 = (__CVBuffer *)0x0;
  uVar6 = *(undefined8 *)PTR__kCFAllocatorDefault_006dca38;
  lVar11 = (long)(double)(unkuint9)uVar4;
  if (lVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = _CFRetain();
  }
  iVar3 = _CVPixelBufferCreate(uVar6,lVar11,(long)(double)(unkuint9)uVar5,0x20,uVar9,&p_Stack_68);
  if (iVar3 != 0 || p_Stack_68 == (__CVBuffer *)0x0) {
    uVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSAssertionHandler_00717180,
                          PTR_s_currentHandler_00715fe0);
    _objc_msgSend(uVar6,PTR_s_handleFailureInMethod_object_fil_00716480,param_2,param_1,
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


/* Address: 0026d18c | captureOutput:didOutputSampleBuffer:fromConnection: */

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
  
  lVar6 = _objc_msgSend(param_1,PTR_s_delegate_007160d0);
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
  FUN_0026dc18(&uStack_c8,lVar10,lVar9,uVar16,lVar8,lVar11);
  puVar2 = PTR_s_processImage__007169a8;
  uVar12 = _objc_opt_respondsToSelector(lVar6,PTR_s_processImage__007169a8);
  if ((uVar12 & 1) != 0) {
    _objc_msgSend(lVar6,puVar2,&uStack_c8);
  }
  if ((((lVar10 == iStack_c0) && (lVar9 == iStack_bc)) && (uVar16 == (uStack_c8 & 0xfff))) &&
     (lVar8 == lStack_b8)) {
    bVar4 = lVar11 == alStack_78[0];
    uVar16 = uStack_c8 >> 3 & 0x1ff;
    if (uVar16 != 2) goto LAB_0026d2fc;
LAB_0026d384:
    uVar13 = _CGColorSpaceCreateDeviceRGB();
    uVar17 = 0x2000;
    if (bVar4) goto LAB_0026d310;
    uVar17 = 0x4000;
  }
  else {
    bVar4 = false;
    uVar16 = uStack_c8 >> 3 & 0x1ff;
    if (uVar16 == 2) goto LAB_0026d384;
LAB_0026d2fc:
    if (uVar16 == 0) {
      uVar13 = _CGColorSpaceCreateDeviceGray();
      uVar17 = 0;
      if (bVar4) goto LAB_0026d310;
    }
    else {
      uVar13 = _CGColorSpaceCreateDeviceRGB();
      uVar17 = 0x2002;
      if (bVar4) {
LAB_0026d310:
        uVar14 = _CGBitmapContextCreate(lVar8,lVar9,lVar10,8,lVar11,uVar13,uVar17);
        uVar15 = _CGBitmapContextCreateImage();
        _CGContextRelease(uVar14);
        goto LAB_0026d50c;
      }
      uVar17 = 0x4002;
    }
  }
  uVar12 = (ulong)uStack_c4;
  if ((int)uStack_c4 < 1) {
    lVar6 = 0;
LAB_0026d3e8:
    lVar8 = lStack_b8 * CONCAT44(iStack_bc,iStack_c0);
  }
  else {
    lVar6 = plStack_80[uStack_c4 - 1];
    if ((int)uStack_c4 < 3) goto LAB_0026d3e8;
    if (uStack_c4 == 3) {
      uVar19 = 0;
      lVar8 = 1;
LAB_0026d488:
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
      if (uVar19 != uVar12) goto LAB_0026d488;
    }
  }
  _objc_msgSend(PTR__OBJC_CLASS___NSData_00717128,PTR_s_dataWithBytes_length__00716028,lStack_b8,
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
LAB_0026d50c:
  puStack_f8 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_f0 = _UNK_00690c28;
  puStack_e8 = &LAB_0026d8c8;
  puStack_e0 = &UNK_006ec100;
  IStack_d8 = param_1;
  uStack_d0 = uVar15;
  _dispatch_sync(PTR___dispatch_main_q_006dc788,&puStack_f8);
  lVar6 = (long)_recordingCountDown;
  *(int *)(param_1 + lVar6) = *(int *)(param_1 + lVar6) + -1;
  iVar5 = _objc_msgSend(param_1,PTR_s_recordVideo_007169e0);
  if ((iVar5 != 0) && (*(int *)(param_1 + lVar6) < 0)) {
    _CMSampleBufferGetPresentationTimeStamp(param_4);
    puVar20 = (undefined8 *)(param_1 + (long)_lastSampleTime);
    puVar20[1] = uStack_108;
    *puVar20 = uStack_110;
    puVar20[2] = uStack_100;
    puVar2 = PTR_s_recordAssetWriter_007169c8;
    uVar14 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_007169c8);
    puVar3 = PTR_s_status_00716e88;
    lVar6 = _objc_msgSend(uVar14,PTR_s_status_00716e88);
    if (lVar6 != 1) {
      uVar14 = _objc_msgSend(param_1,puVar2);
      _objc_msgSend(uVar14,PTR_s_startWriting_00716e80);
      uVar14 = _objc_msgSend(param_1,puVar2);
      uStack_128 = puVar20[1];
      uStack_130 = *puVar20;
      uStack_120 = puVar20[2];
      _objc_msgSend(uVar14,PTR_s_startSessionAtSourceTime__00716e78,&uStack_130);
      uVar14 = _objc_msgSend(param_1,puVar2);
      lVar6 = _objc_msgSend(uVar14,puVar3);
      if (lVar6 != 1) {
        uVar7 = _objc_msgSend(param_1,puVar2);
        _objc_msgSend(uVar7,PTR_s_error_007161d8);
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
    uVar14 = _objc_msgSend(param_1,PTR_s_recordAssetWriterInput_007169d0);
    iVar5 = _objc_msgSend(uVar14,PTR_s_isReadyForMoreMediaData_007166c8);
    if (iVar5 != 0) {
      lVar6 = _objc_msgSend(param_1,PTR_s_pixelBufferFromCGImage__00716948,uVar15);
      uVar14 = _objc_msgSend(param_1,PTR_s_recordPixelBufferAdaptor_007169d8);
      uStack_148 = puVar20[1];
      uStack_150 = *puVar20;
      uStack_140 = puVar20[2];
      uVar12 = _objc_msgSend(uVar14,PTR_s_appendPixelBuffer_withPresentati_00715d58,lVar6,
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


/* Address: 0026d8fc | updateOrientation */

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
  
  iVar3 = _objc_msgSend(param_1,PTR_s_rotateVideo_00716a90);
  if (iVar3 != 0) {
    _NSLog(&cf_rotate__);
    puVar2 = PTR_s_parentView_007168e8;
    uVar4 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
    puVar1 = PTR_s_frame_00716400;
    _objc_msgSend(uVar4,PTR_s_frame_00716400);
    uVar4 = _objc_msgSend(param_1,puVar2);
    _objc_msgSend(uVar4,puVar1);
    uVar4 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
    _objc_msgSend(0,0,in_d2,in_d3,uVar4,PTR_s_setBounds__00716b40);
    _objc_msgSend(param_1,PTR_s_layoutPreviewLayer_00716748);
    return;
  }
  return;
}


/* Address: 0026d9d0 | saveVideo */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::saveVideo(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = _objc_msgSend(param_1,PTR_s_recordVideo_007169e0);
  if (iVar1 != 0) {
    uVar2 = _objc_msgSend(param_1,PTR_s_videoFileString_00717048);
    _UISaveVideoAtPathToSavedPhotosAlbum(uVar2,0,0,0);
    return;
  }
  return;
}


/* Address: 0026da24 | videoFileURL */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoFileURL(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  
  uVar2 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  _NSTemporaryDirectory();
  uVar2 = _objc_msgSend(uVar2,PTR_s_initWithFormat__00716598,&cf_____);
  IVar3 = _objc_msgSend(PTR__OBJC_CLASS___NSURL_007170f0,PTR_s_fileURLWithPath__00716268,uVar2);
  uVar4 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_00717170,PTR_s_defaultManager_007160c0);
  iVar1 = _objc_msgSend(uVar4,PTR_s_fileExistsAtPath__00716258,uVar2);
  if (iVar1 != 0) {
    _NSLog(&cf_fileexists);
  }
  return IVar3;
}


/* Address: 0026dad4 | videoFileString */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoFileString(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  _NSTemporaryDirectory();
  IVar2 = _objc_msgSend(uVar1,PTR_s_initWithFormat__00716598,&cf_____);
  return IVar2;
}


/* Address: 0026db2c | grayscaleMode */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvVideoCamera::grayscaleMode(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_grayscaleMode);
}


/* Address: 0026db3c | setGrayscaleMode: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setGrayscaleMode_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_grayscaleMode) = (char)param_3;
  return;
}


/* Address: 0026db4c | customPreviewLayer */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::customPreviewLayer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_customPreviewLayer);
}


/* Address: 0026db5c | setCustomPreviewLayer: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setCustomPreviewLayer_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026db68 | videoDataOutput */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoDataOutput(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_videoDataOutput);
}


/* Address: 0026db78 | setVideoDataOutput: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setVideoDataOutput_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026db84 | recordVideo */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvVideoCamera::recordVideo(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_recordVideo);
}


/* Address: 0026db94 | setRecordVideo: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setRecordVideo_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_recordVideo) = (char)param_3;
  return;
}


/* Address: 0026dba4 | rotateVideo */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool CvVideoCamera::rotateVideo(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_rotateVideo);
}


/* Address: 0026dbb4 | setRotateVideo: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setRotateVideo_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_rotateVideo) = (char)param_3;
  return;
}


/* Address: 0026dbc4 | recordAssetWriterInput */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::recordAssetWriterInput(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_recordAssetWriterInput);
}


/* Address: 0026dbd4 | setRecordAssetWriterInput: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setRecordAssetWriterInput_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026dbe0 | recordPixelBufferAdaptor */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::recordPixelBufferAdaptor(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_recordPixelBufferAdaptor);
}


/* Address: 0026dbf0 | setRecordPixelBufferAdaptor: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setRecordPixelBufferAdaptor_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0026dbfc | recordAssetWriter */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::recordAssetWriter(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_recordAssetWriter);
}


/* Address: 0026dc0c | setRecordAssetWriter: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::setRecordAssetWriter_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic();
  return;
}


/* Address: 0064ce30 | sharedInstance */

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
  if (lRam0000000000733cd0 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam0000000000733cd0;
    lRam0000000000733cd0 = lVar3;
    _objc_release(lVar1);
    objc_selector_setUseFlash_(lRam0000000000733cd0,extraout_x1,1);
    objc_selector_setUseAntiSpoofing_(lRam0000000000733cd0,extraout_x1_00,0);
    objc_selector_setHasLoadedModels_(lRam0000000000733cd0,extraout_x1_01,0);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam0000000000733cd0);
  return IVar4;
}


/* Address: 0064cecc | loadModelsIfNeeded */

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
  objc_selector_sharedInstance(PTR_PTR_007171f0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = objc_selector_isTweak();
  _objc_release(uVar2);
  if ((uVar1 & 1) == 0) {
    objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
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
  objc_selector_loadNeuralNetwork_(PTR_PTR_007172b8,uVar2,pcVar3);
  objc_selector_loadNeuralNetwork_(PTR_PTR_007172c0,extraout_x1_01,pcVar3);
  objc_selector_setHasLoadedModels_(param_1,extraout_x1_02,1);
  _objc_release(pcVar3);
  return;
}


/* Address: 0064cffc | extractFaceFromImage: */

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
  puVar1 = PTR_PTR_007172b8;
  lVar2 = auVar5._0_8_;
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    objc_selector_imageWithCIImage_(PTR__OBJC_CLASS___UIImage_00717168,auVar5._8_8_,lVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_getCroppedFace_(puVar1,auVar5._8_8_,auVar5._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
  }
  _objc_release(lVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


/* Address: 0064d0a8 | enrollFaceImage:fullSizeImage: */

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
  puVar1 = PTR_PTR_007172c0;
  uVar3 = auVar8._0_8_;
  objc_selector_imageWithCIImage_(PTR__OBJC_CLASS___UIImage_00717168,auVar8._8_8_,param_3);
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
    objc_selector_resizeCIImage_scale_((float)(_UNK_00695388 / in_d2),param_1,extraout_x1,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    auVar8 = _objc_alloc(PTR_PTR_007172c8);
    objc_selector_imageWithCIImage_(PTR__OBJC_CLASS___UIImage_00717168,auVar8._8_8_,uVar6);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar7 = objc_selector_initWithFeatureVector_fullSizeImage_(auVar8._0_8_,auVar9._8_8_,uVar4,auVar9._0_8_);
    _objc_release(auVar9._0_8_);
    objc_selector_sharedInstance(PTR_PTR_007171e8);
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


/* Address: 0064d274 | enrollFace: */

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
  objc_selector_sharedInstance(PTR_PTR_007171f0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getPrefs();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = objc_selector_mutableCopy();
  _objc_release(uVar4);
  _objc_release(uVar3);
  objc_selector_objectForKey_(uVar5,extraout_x1,&cf_faces);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  if (auVar6._0_8_ == 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00717188);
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
  objc_selector_sharedInstance(PTR_PTR_007171f0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  bVar1 = objc_selector_savePrefs_(auVar6._0_8_,auVar6._8_8_,uVar5);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar5);
  _objc_release(uVar2);
  return bVar1;
}


/* Address: 0064d458 | hasEnrolledFaces */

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


/* Address: 0064d4ac | getEnrolledFaces */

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
  
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  objc_selector_sharedInstance(PTR_PTR_007171f0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getPrefs();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  objc_selector_objectForKey_(uVar3,extraout_x1,&cf_faces);
  puVar4 = (undefined *)_objc_retainAutoreleasedReturnValue();
  puVar1 = PTR____NSArray0__struct_006dc6b0;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar2 = _objc_retain(puVar1);
  _objc_release(puVar4);
  uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00717188);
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
        objc_selector_faceFromDictionary_(PTR_PTR_007172c8,uVar7,*(undefined8 *)(lStack_128 + lVar9 * 8));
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
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
    IVar6 = _objc_autoreleaseReturnValue(uVar5);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064d6c0 | deleteEnrolledFace: */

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
  objc_selector_sharedInstance(PTR_PTR_007171f0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getPrefs();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = objc_selector_mutableCopy();
  _objc_release(uVar4);
  _objc_release(uVar3);
  objc_selector_objectForKey_(uVar5,extraout_x1,&cf_faces);
  lVar6 = _objc_retainAutoreleasedReturnValue();
  if (lVar6 == 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSArray_007172d0);
  }
  else {
    uVar3 = _objc_retain(lVar6);
  }
  _objc_release(lVar6);
  puVar1 = PTR__OBJC_CLASS___NSPredicate_007171c8;
  puStack_78 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_70 = _UNK_00690c28;
  pcStack_68 = recovered_64d8ec;
  puStack_60 = &UNK_006fd978;
  auVar7 = _objc_retain(uVar2);
  uStack_58 = auVar7._0_8_;
  objc_selector_predicateWithBlock_(puVar1,auVar7._8_8_,&puStack_78);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_filteredArrayUsingPredicate_(uVar3,auVar8._8_8_,auVar8._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  objc_selector_setObject_forKeyedSubscript_(uVar5,extraout_x1_00,uVar2,&cf_faces);
  objc_selector_sharedInstance(PTR_PTR_007171f0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_savePrefs_(auVar8._0_8_,auVar8._8_8_,uVar5);
  _objc_release(auVar8._0_8_);
  _objc_release(uStack_58);
  _objc_release(uVar2);
  _objc_release(uVar5);
  _objc_release(auVar7._0_8_);
  return;
}


/* Address: 0064d9b0 | isFaceRecognised: */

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


/* Address: 0064d9f4 | getBestMatchForFace:croppedFace: */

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
  
  lStack_70 = *(long *)PTR____stack_chk_guard_006dc760;
  uVar3 = _objc_retain(param_3);
  objc_selector_getEnrolledFaces(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  auVar12 = objc_selector_count();
  puVar1 = PTR_PTR_007172b8;
  if (auVar12._0_8_ == 0) {
    lVar8 = 0;
  }
  else {
    objc_selector_imageWithCIImage_(PTR__OBJC_CLASS___UIImage_00717168,auVar12._8_8_,uVar3);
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
            puVar1 = PTR_PTR_007172c0;
            uVar10 = *(undefined8 *)(lStack_128 + lVar9 * 8);
            objc_selector_featureVector(uVar10);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            iVar2 = objc_selector_doesFaceMatch_withVector_(puVar1,auVar12._8_8_,IVar6,auVar12._0_8_);
            _objc_release(auVar12._0_8_);
            if (iVar2 != 0) {
              objc_selector_fullImage(uVar10);
              lVar8 = _objc_retainAutoreleasedReturnValue();
              goto LAB_0064db98;
            }
            lVar9 = lVar9 + 1;
          } while (lVar8 != lVar9);
          lVar8 = objc_selector_countByEnumeratingWithState_objects_count_(uVar7,extraout_x1,&uStack_130,auStack_f0,0x10);
        } while (lVar8 != 0);
        lVar8 = 0;
      }
LAB_0064db98:
      _objc_release(uVar7);
    }
    _objc_release(lVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_70) {
    IVar6 = _objc_autoreleaseReturnValue(lVar8);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064dc70 | activateRetinaFlash */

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
  
  puVar1 = PTR___dispatch_main_q_006dc788;
  _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
  puStack_48 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_40 = _UNK_00690c28;
  pcStack_38 = recovered_64dce0;
  puStack_30 = &UNK_006fdc78;
  IStack_28 = param_1;
  _dispatch_async(puVar1,&puStack_48);
  return;
}


/* Address: 0064df2c | disableRetinaFlash */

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
  
  puVar1 = PTR___dispatch_main_q_006dc788;
  _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
  puStack_48 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_40 = _UNK_00690c28;
  pcStack_38 = recovered_64df9c;
  puStack_30 = &UNK_006fdc78;
  IStack_28 = param_1;
  _dispatch_async(puVar1,&puStack_48);
  return;
}


/* Address: 0064e140 | resizeCIImage:scale: */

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
  objc_selector_filterWithName_(PTR__OBJC_CLASS___CIFilter_007172e8,auVar6._8_8_,&cf_CILanczosScaleTransform);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar7._0_8_;
  objc_selector_setValue_forKey_(uVar1,auVar7._8_8_,auVar6._0_8_,&cf_inputImage);
  objc_selector_numberWithFloat_(param_4,PTR__OBJC_CLASS___NSNumber_007170e0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setValue_forKey_(uVar1,auVar7._8_8_,auVar7._0_8_,&cf_inputScale);
  _objc_release(auVar7._0_8_);
  objc_selector_setValue_forKey_(uVar1,extraout_x1,&PTR__OBJC_CLASS___NSConstantDoubleNumber_00711c78,
               &cf_inputAspectRatio);
  objc_selector_outputImage(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___CIContext_007172f0);
  objc_selector_extent(uVar2);
  uVar4 = objc_selector_createCGImage_fromRect_(uVar3,extraout_x1_00,uVar2);
  _objc_release(uVar3);
  objc_selector_imageWithCGImage_(PTR__OBJC_CLASS___CIImage_007172f8,extraout_x1_01,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _CFRelease(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(auVar6._0_8_);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


/* Address: 0064e2dc | authenticateFace: */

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
  puStack_48 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_40 = _UNK_00690c28;
  pcStack_38 = recovered_64e378;
  puStack_30 = &UNK_006fe538;
  auVar1 = _objc_retain();
  objc_selector_authenticateFaceReturningImage_(param_1,auVar1._8_8_,&puStack_48);
  _objc_release(uStack_28);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0064e39c | authenticateFaceReturningImage: */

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
    puVar1 = PTR___dispatch_main_q_006dc788;
    _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
    puStack_58 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_50 = _UNK_00690c28;
    pcStack_48 = recovered_64e494;
    puStack_40 = &UNK_006fdc78;
    IStack_38 = param_1;
    _dispatch_after(uVar4,puVar1,&puStack_58);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0064e49c | startCamera */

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


/* Address: 0064e4e4 | stopCamera */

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


/* Address: 0064e590 | prepareCameraSession */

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
  
  lStack_58 = *(long *)PTR____stack_chk_guard_006dc760;
  objc_selector_loadModelsIfNeeded();
  objc_selector_session(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 == 0) {
    auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureSession_007170c8);
    objc_selector_setSession_(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    auVar7 = _dispatch_queue_create("camera queue",0);
    objc_selector_setDataOutputQueue_(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___AVCaptureVideoDataOutput_007170d0);
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    _objc_release(uVar5);
    uVar6 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
    objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_006dc008,uVar6,2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = objc_selector_isLowLightBoostSupported();
    uVar3 = extraout_x1_00;
    if (iVar1 != 0) {
      objc_selector_setAutomaticallyEnablesLowLightBoostWhenAvailable_(uVar5,extraout_x1_00,1);
      uVar3 = extraout_x1_01;
    }
    uStack_70 = 0;
    objc_selector_deviceInputWithDevice_error_(PTR__OBJC_CLASS___AVCaptureDeviceInput_007170c0,uVar3,uVar5,&uStack_70);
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
                 *(undefined8 *)PTR__AVCaptureSessionPreset640x480_006dc020);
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
      uStack_68 = *(undefined8 *)PTR__kCVPixelBufferPixelFormatTypeKey_006dca80;
      ppuStack_60 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00703ae0;
      objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,extraout_x1_04,&ppuStack_60,&uStack_68,1)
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
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064e958 | switchCamera */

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
    uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
    objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInDualCamera_006dc000,uVar2,1);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
    objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_006dc008,uVar2,2);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  if (auVar9._0_8_ == 0) {
    uVar3 = 1;
    if (lVar5 != 2) {
      uVar3 = 2;
    }
    objc_selector_defaultDeviceWithDeviceType_mediaType_position_(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,auVar9._8_8_,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_006dc008,uVar2,uVar3)
    ;
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  uVar8 = auVar9._0_8_;
  uStack_58 = 0;
  objc_selector_deviceInputWithDevice_error_(PTR__OBJC_CLASS___AVCaptureDeviceInput_007170c0,auVar9._8_8_,uVar8,&uStack_58);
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


/* Address: 0064ecb8 | captureOutput:didOutputSampleBuffer:fromConnection: */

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
  auVar8 = _objc_alloc(PTR__OBJC_CLASS___CIImage_007172f8);
  uVar2 = objc_selector_initWithCVPixelBuffer_(auVar8._0_8_,auVar8._8_8_,auVar7._0_8_);
  objc_selector_sharedInstance(PTR_PTR_007171e8);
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
     (dVar6 = (double)_CACurrentMediaTime(), _UNK_006953a8 <= dVar6 - *(double *)(param_1 + 0x38)))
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


/* Address: 0064eeac | isFaceReal: */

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
    uVar3 = _objc_alloc_init(PTR_PTR_00717300);
    uVar4 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    _objc_release(uVar4);
    lVar5 = *(long *)(param_1 + 0x28);
  }
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___CIImage_007172f8);
  auVar6 = objc_selector_initWithImage_(auVar6._0_8_,auVar6._8_8_,uVar2);
  bVar1 = objc_selector_isFaceReal_(lVar5,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  return bVar1;
}


/* Address: 0064ef68 | boostExposurePreviewIfRequired: */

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
    objc_selector_dictionaryWithDictionary_(PTR__OBJC_CLASS___NSMutableDictionary_00717228,auVar12._8_8_,auVar12._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _CFRelease(auVar12._0_8_);
    objc_selector_objectForKey_(uVar3,extraout_x1,*(undefined8 *)PTR__kCGImagePropertyExifDictionary_006dca48);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    objc_selector_objectForKey_(auVar12._0_8_,auVar12._8_8_,
                 *(undefined8 *)PTR__kCGImagePropertyExifBrightnessValue_006dca40);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    fVar8 = (float)objc_selector_floatValue();
    _objc_release(uVar4);
    if (fVar8 <= -2.0) {
      objc_selector_currentDevice(param_1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      fVar8 = (float)objc_selector_exposureTargetOffset();
      _objc_release(uVar4);
      if ((fVar8 <= _UNK_006953b8) || (_UNK_006953bc <= fVar8)) {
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
          _CMTimeMakeWithSeconds(_UNK_006953b0,1000000000);
          objc_selector_currentDevice(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_98 = uStack_80;
          uStack_a0 = uStack_88;
          uStack_90 = uStack_78;
          objc_selector_setExposureModeCustomWithDuration_ISO_completionHandler_(fVar10,auVar13._0_8_,auVar13._8_8_,&uStack_a0,
                       &PTR___NSConcreteGlobalBlock_006fe588);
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


/* Address: 0064f3fc | hasLoadedModels */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::hasLoadedModels(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x40);
}


/* Address: 0064f404 | setHasLoadedModels: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setHasLoadedModels_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x40) = (char)param_3;
  return;
}


/* Address: 0064f40c | useAntiSpoofing */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::useAntiSpoofing(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x41);
}


/* Address: 0064f414 | setUseAntiSpoofing: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setUseAntiSpoofing_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x41) = (char)param_3;
  return;
}


/* Address: 0064f41c | isAuthenticating */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::isAuthenticating(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x42);
}


/* Address: 0064f424 | setIsAuthenticating: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setIsAuthenticating_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x42) = (char)param_3;
  return;
}


/* Address: 0064f42c | useFlash */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::useFlash(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x43);
}


/* Address: 0064f434 | setUseFlash: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setUseFlash_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x43) = (char)param_3;
  return;
}


/* Address: 0064f43c | session */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::session(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}


/* Address: 0064f444 | setSession: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setSession_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x48,param_3);
  return;
}


/* Address: 0064f450 | flashView */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::flashView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}


/* Address: 0064f458 | setFlashView: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setFlashView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x50,param_3);
  return;
}


/* Address: 0064f464 | dataOutputQueue */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::dataOutputQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x58);
}


/* Address: 0064f46c | setDataOutputQueue: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setDataOutputQueue_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x58,param_3);
  return;
}


/* Address: 0064f478 | currentDevice */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::currentDevice(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}


/* Address: 0064f480 | setCurrentDevice: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setCurrentDevice_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x60,param_3);
  return;
}


/* Address: 0064f48c | didProcessFrame */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::didProcessFrame(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}


/* Address: 0064f494 | setDidProcessFrame: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::setDidProcessFrame_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy();
  return;
}


/* Address: 0064f49c | .cxx_destruct */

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


/* Address: 0064f520 | init */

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
  
  puStack_48 = PTR_PTR_00717368;
  IStack_50 = param_1;
  IVar2 = _objc_msgSendSuper2(&IStack_50,PTR_s_init_00716528);
  if (IVar2 != 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00717188);
    uVar5 = *(undefined8 *)(IVar2 + 8);
    *(undefined8 *)(IVar2 + 8) = uVar3;
    _objc_release(uVar5);
    objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_bundleIdentifier();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar4 = objc_selector_isEqualToString_(auVar6._0_8_,auVar6._8_8_,&cf_com_foxfort_vizage_app);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    puVar1 = PTR__OBJC_CLASS___NSURL_007170f0;
    if ((uVar4 & 1) == 0) {
      objc_selector_fileURLWithPath_(PTR__OBJC_CLASS___NSURL_007170f0,extraout_x1,
                   &
                   cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_models_MN3Antispoof_mlmodelc
                  );
      auVar6 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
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
    puVar1 = PTR__OBJC_CLASS___VNCoreMLModel_00717308;
    objc_selector_modelWithContentsOfURL_error_(PTR__OBJC_CLASS___MLModel_00717310,auVar6._8_8_,auVar6._0_8_,0);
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


/* Address: 0064f6c4 | isFaceReal: */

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
  
  puVar1 = PTR__OBJC_CLASS___VNCoreMLRequest_00717318;
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_1;
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  if (param_3 == 0) {
    bVar9 = 0;
  }
  else {
    uVar2 = _objc_retain(param_3);
    auVar11 = _objc_alloc(puVar1);
    auVar11 = objc_selector_initWithModel_(auVar11._0_8_,auVar11._8_8_,*(undefined8 *)(param_1 + 0x10));
    uVar3 = auVar11._0_8_;
    objc_selector_setImageCropAndScaleOption_(uVar3,auVar11._8_8_,2);
    auVar11 = _objc_alloc(PTR__OBJC_CLASS___VNImageRequestHandler_00717320);
    uVar4 = objc_selector_initWithCIImage_orientation_options_(auVar11._0_8_,auVar11._8_8_,uVar2,1,PTR____NSDictionary0__struct_006dc6b8);
    _objc_release(uVar2);
    uStack_70 = uVar3;
    objc_selector_arrayWithObjects_count_(PTR__OBJC_CLASS___NSArray_007172d0,extraout_x1,&uStack_70,1);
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
          bVar9 = (bool)((double)fVar10 <= _UNK_006953c0);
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
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
    return bVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(auVar11._0_8_,auVar11._8_8_);
}


/* Address: 0064f964 | .cxx_destruct */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void MN3AntiSpoofer::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_storeStrong(param_1 + 8,0);
  return;
}


/* Address: 006504f8 | fixNilCGimage: */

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
    objc_selector_contextWithOptions_(PTR__OBJC_CLASS___CIContext_007172f0,auVar7._8_8_,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_extent(uVar4);
    auVar7 = objc_selector_createCGImage_fromRect_(uVar5,extraout_x1,uVar4);
    objc_selector_imageWithCGImage_(PTR__OBJC_CLASS___UIImage_00717168,auVar7._8_8_,auVar7._0_8_);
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


/* Address: 00650620 | convertImageToBGRMat: */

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


/* Address: 006507f8 | doesFaceMatch:withFace: */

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
        bVar8 = (bool)(_UNK_006953d0 < (double)fVar9);
        goto LAB_006508e0;
      }
    }
  }
  bVar8 = 0;
LAB_006508e0:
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


/* Address: 00650a5c | doesFaceMatch:withVector: */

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
  
  lStack_88 = *(long *)PTR____stack_chk_guard_006dc760;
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
              FUN_006514b0(&lStack_198);
LAB_00650d54:
                    /* WARNING: Treating indirect jump as call */
              UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x650d58);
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
                FUN_0065143c("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
                goto LAB_00650d54;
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
                    _UNK_006953d0 &&
                   _UNK_006953d0 <=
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
  if (*(long *)PTR____stack_chk_guard_006dc760 != lStack_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar14;
}


/* Address: 00650ddc | extractFaceFeatureVector: */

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
  uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00717188);
  if (lStack_50 != lStack_58) {
    uVar9 = 0;
    do {
      objc_selector_numberWithFloat_((char)*(undefined4 *)(lStack_58 + uVar9 * 4),PTR__OBJC_CLASS___NSNumber_007170e0)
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


/* Address: 00650fb8 | loadNeuralNetwork: */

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
  FUN_00651394(auStack_38,uVar2);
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


/* Address: 00651080 | convertImageToGray: */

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


/* Address: 00651208 | laplacian: */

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


/* Address: 00654888 | loadNeuralNetwork: */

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
  FUN_00651394(auStack_38,uVar2);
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


/* Address: 00654950 | fixNilCGimage: */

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
    objc_selector_contextWithOptions_(PTR__OBJC_CLASS___CIContext_007172f0,auVar7._8_8_,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_extent(uVar4);
    auVar7 = objc_selector_createCGImage_fromRect_(uVar5,extraout_x1,uVar4);
    objc_selector_imageWithCGImage_(PTR__OBJC_CLASS___UIImage_00717168,auVar7._8_8_,auVar7._0_8_);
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


/* Address: 00654a78 | convertImageToBGRMat: */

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


/* Address: 00654c50 | getCroppedFace: */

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
      goto LAB_00654d28;
    }
  }
  uVar8 = 0;
LAB_00654d28:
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


/* Address: 00657244 | initWithFeatureVector:fullSizeImage: */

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
  puStack_48 = PTR_PTR_00717370;
  IStack_50 = param_1;
  auVar5 = _objc_msgSendSuper2(&IStack_50,PTR_s_init_00716528);
  IVar3 = auVar5._0_8_;
  if (IVar3 != 0) {
    objc_selector_setFeatureVector_(IVar3,auVar5._8_8_,uVar1);
    objc_selector_setFullImage_(IVar3,extraout_x1,uVar2);
    objc_selector_UUID(PTR__OBJC_CLASS___NSUUID_00717328);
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


/* Address: 00657328 | dictionaryRepresentation */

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
  
  lStack_48 = *(long *)PTR____stack_chk_guard_006dc760;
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
  objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar6._8_8_,&uStack_60,&pcStack_78,3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_48) {
    IVar5 = _objc_autoreleaseReturnValue(uVar4);
    return IVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0065744c | faceFromDictionary: */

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
  
  puVar1 = PTR_PTR_007172c8;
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
  puVar1 = PTR__OBJC_CLASS___UIImage_00717168;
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


/* Address: 00657550 | fullImage */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZFace::fullImage(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}


/* Address: 00657558 | setFullImage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZFace::setFullImage_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 8,param_3);
  return;
}


/* Address: 00657564 | identifier */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZFace::identifier(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}


/* Address: 0065756c | setIdentifier: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZFace::setIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x10,param_3);
  return;
}


/* Address: 00657578 | featureVector */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZFace::featureVector(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}


/* Address: 00657580 | setFeatureVector: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZFace::setFeatureVector_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 0x18,param_3);
  return;
}


/* Address: 0065758c | .cxx_destruct */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZFace::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x18,0);
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_storeStrong(param_1 + 8,0);
  return;
}


/* Address: 006575c8 | init */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VizageHud::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  int iVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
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
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  double dVar14;
  undefined auVar15 [16];
  undefined *puStack_b8;
  undefined8 uStack_b0;
  code *pcStack_a8;
  undefined *puStack_a0;
  undefined8 uStack_98;
  ID IStack_90;
  undefined *puStack_88;
  ID IStack_80;
  undefined *puStack_78;
  
  puStack_78 = PTR_PTR_00717378;
  IStack_80 = param_1;
  IVar3 = _objc_msgSendSuper2(&IStack_80,PTR_s_init_00716528);
  if (IVar3 != 0) {
    objc_selector_getKeyWindow(IVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_subviews();
    auVar15 = _objc_retainAutoreleasedReturnValue();
    objc_selector_objectAtIndexedSubscript_(auVar15._0_8_,auVar15._8_8_,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_bounds();
    objc_selector_setFrame_(IVar3);
    _objc_release(uVar5);
    _objc_release(auVar15._0_8_);
    objc_selector_setClipsToBounds_(IVar3,extraout_x1,0);
    objc_selector_clearColor(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBackgroundColor_(IVar3,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    _objc_alloc(PTR__OBJC_CLASS___UIView_007172b0);
    dVar14 = _UNK_00695410;
    uVar5 = objc_selector_initWithFrame_(0,0,_UNK_00695410,_UNK_00695410);
    lVar10 = (long)_mainView_;
    uVar9 = *(undefined8 *)(IVar3 + lVar10);
    *(undefined8 *)(IVar3 + lVar10) = uVar5;
    _objc_release(uVar9);
    _objc_alloc(PTR__OBJC_CLASS___UIView_007172b0);
    uVar5 = objc_selector_initWithFrame_(0,0,dVar14,dVar14);
    lVar12 = (long)_contentView_;
    uVar9 = *(undefined8 *)(IVar3 + lVar12);
    *(undefined8 *)(IVar3 + lVar12) = uVar5;
    _objc_release(uVar9);
    _objc_alloc(PTR__OBJC_CLASS___UIView_007172b0);
    uVar5 = objc_selector_initWithFrame_(0,0,dVar14,dVar14);
    lVar11 = (long)_backgroundView_;
    uVar9 = *(undefined8 *)(IVar3 + lVar11);
    *(undefined8 *)(IVar3 + lVar11) = uVar5;
    _objc_release(uVar9);
    objc_selector_rootViewController(uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_view();
    uVar9 = _objc_retainAutoreleasedReturnValue();
    objc_selector_center();
    objc_selector_setCenter_(IVar3);
    _objc_release(uVar9);
    objc_selector_clearColor(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBackgroundColor_(*(undefined8 *)(IVar3 + lVar10),auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    objc_selector_clearColor(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBackgroundColor_(*(undefined8 *)(IVar3 + lVar12),auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    objc_selector_traitCollection(uVar4);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    lVar6 = objc_selector_userInterfaceStyle();
    if (lVar6 == 2) {
      objc_selector_systemGray2Color();
      auVar15 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      objc_selector_blackColor(PTR__OBJC_CLASS___UIColor_007172d8);
      auVar15 = _objc_retainAutoreleasedReturnValue();
    }
    objc_selector_setBackgroundColor_(*(undefined8 *)(IVar3 + lVar11),auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar9);
    objc_selector_layer(*(undefined8 *)(IVar3 + lVar11));
    uVar9 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setCornerRadius_(0x402e000000000000);
    _objc_release(uVar9);
    objc_selector_setClipsToBounds_(*(undefined8 *)(IVar3 + lVar10),extraout_x1_00,1);
    objc_selector_setClipsToBounds_(*(undefined8 *)(IVar3 + lVar12),extraout_x1_01,1);
    objc_selector_setClipsToBounds_(*(undefined8 *)(IVar3 + lVar11),extraout_x1_02,1);
    objc_selector_setAlpha_(0,*(undefined8 *)(IVar3 + lVar12));
    objc_selector_setAlpha_(0,*(undefined8 *)(IVar3 + lVar11));
    objc_selector_addSubview_(*(undefined8 *)(IVar3 + lVar10),extraout_x1_03,*(undefined8 *)(IVar3 + lVar11));
    objc_selector_addSubview_(*(undefined8 *)(IVar3 + lVar10),extraout_x1_04,*(undefined8 *)(IVar3 + lVar12));
    objc_selector_center(IVar3);
    objc_selector_setCenter_(*(undefined8 *)(IVar3 + lVar10));
    objc_selector_setAutoresizingMask_(IVar3,extraout_x1_05,0x2d);
    puStack_88 = PTR_PTR_00717378;
    IStack_90 = IVar3;
    _objc_msgSendSuper2(&IStack_90,PTR_s_addSubview__00715d10,*(undefined8 *)(IVar3 + lVar10));
    objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    objc_selector_bundleIdentifier();
    auVar15 = _objc_retainAutoreleasedReturnValue();
    iVar2 = objc_selector_isEqualToString_(auVar15._0_8_,auVar15._8_8_,&cf_com_foxfort_vizage_app);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar9);
    if (iVar2 == 0) {
      objc_selector_imageWithContentsOfFile_(PTR__OBJC_CLASS___UIImage_00717168,extraout_x1_06,
                   &cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_icon_glyph_png);
      uVar9 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      objc_selector_imageNamed_(PTR__OBJC_CLASS___UIImage_00717168,extraout_x1_06,&cf_icon_glyph_png);
      uVar9 = _objc_retainAutoreleasedReturnValue();
    }
    auVar15 = _objc_alloc(PTR__OBJC_CLASS___UIImageView_007172a0);
    uVar7 = objc_selector_initWithImage_(auVar15._0_8_,auVar15._8_8_,uVar9);
    objc_selector_frame(*(undefined8 *)(IVar3 + lVar12));
    objc_selector_setFrame_((dVar14 + _UNK_00695418) * 0.5,0x4034000000000000,_UNK_00695420,_UNK_00695420,uVar7
                );
    objc_selector_addSubview_(*(undefined8 *)(IVar3 + lVar12),extraout_x1_07,uVar7);
    _objc_alloc(PTR__OBJC_CLASS___UILabel_00717330);
    dVar14 = 0.0;
    auVar15 = objc_selector_initWithFrame_(0,0,0x4059000000000000,0x403e000000000000);
    uVar8 = auVar15._0_8_;
    objc_selector_setTextAlignment_(uVar8,auVar15._8_8_,1);
    uVar13 = objc_selector_center(uVar7);
    objc_selector_center(uVar7);
    objc_selector_setCenter_(uVar13,dVar14 + _UNK_00695428,uVar8);
    objc_selector_setText_(uVar8,extraout_x1_08,&cf_Scanning__);
    objc_selector_whiteColor(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTextColor_(uVar8,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    objc_selector_clearColor(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBackgroundColor_(uVar8,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    objc_selector_boldSystemFontOfSize_(0x402c000000000000,PTR__OBJC_CLASS___UIFont_00717338);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setFont_(uVar8,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    objc_selector_addSubview_(*(undefined8 *)(IVar3 + lVar12),extraout_x1_09,uVar8);
    puVar1 = PTR__OBJC_CLASS___UIView_007172b0;
    puStack_b8 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_b0 = _UNK_00690c28;
    pcStack_a8 = recovered_657b6c;
    puStack_a0 = &UNK_006fe5a8;
    uStack_98 = uVar7;
    auVar15 = _objc_retain(uVar7);
    objc_selector_animateWithDuration_delay_options_animations_completion_(0x3fe0000000000000,0,puVar1,auVar15._8_8_,0x18,&puStack_b8,0);
    _objc_release(uStack_98);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar8);
    _objc_release(uVar9);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  return IVar3;
}


/* Address: 00657b88 | getKeyWindow */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VizageHud::getKeyWindow(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined auVar6 [16];
  
  objc_selector_predicateWithFormat_(PTR__OBJC_CLASS___NSPredicate_007171c8,param_2,&cf_isKeyWindow__YES);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_windows();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_filteredArrayUsingPredicate_(auVar6._0_8_,auVar6._8_8_,uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_firstObject();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}


/* Address: 00657c40 | show */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VizageHud::show(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  objc_selector_getKeyWindow();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_rootViewController();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  objc_selector_view(uVar2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addSubview_(auVar3._0_8_,auVar3._8_8_,param_1);
  _objc_release(auVar3._0_8_);
  _NSLog(&cf__tx_addingvizagehudin__);
  objc_selector_execTransform(param_1);
  _objc_release(uVar2);
  return;
}


/* Address: 00657cd4 | dismiss */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VizageHud::dismiss(ID param_1,SEL param_2)

{
  *(undefined *)(param_1 + (long)_dismiss) = 1;
  objc_selector_execTransform();
  return;
}


/* Address: 00657ce8 | execTransform */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VizageHud::execTransform(ID param_1,SEL param_2)

{
  undefined8 extraout_x1;
  undefined *puStack_c8;
  undefined8 uStack_c0;
  code *pcStack_b8;
  undefined *puStack_b0;
  ID IStack_a8;
  undefined *puStack_a0;
  undefined8 uStack_98;
  code *pcStack_90;
  undefined *puStack_88;
  ID IStack_80;
  undefined *puStack_78;
  undefined8 uStack_70;
  code *pcStack_68;
  undefined *puStack_60;
  ID IStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_48 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 8);
  uStack_50 = *(undefined8 *)PTR__CGAffineTransformIdentity_006dc110;
  uStack_38 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 0x18);
  uStack_40 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 0x10);
  uStack_28 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 0x28);
  uStack_30 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 0x20);
  objc_selector_setTransform_(*(undefined8 *)(param_1 + (long)_mainView_),param_2,&uStack_50);
  if (*(char *)(param_1 + (long)_dismiss) == '\0') {
    puStack_78 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_70 = _UNK_00690c28;
    pcStack_68 = recovered_657df8;
    puStack_60 = &UNK_006fe5a8;
    IStack_58 = param_1;
    objc_selector_animateWithDuration_animations_(_UNK_00695430,PTR__OBJC_CLASS___UIView_007172b0,extraout_x1,&puStack_78);
  }
  else {
    puStack_a0 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_98 = _UNK_00690c28;
    pcStack_90 = recovered_657e44;
    puStack_88 = &UNK_006fe5a8;
    puStack_c8 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_c0 = _UNK_00690c28;
    pcStack_b8 = recovered_657e98;
    puStack_b0 = &UNK_006fe5d8;
    IStack_a8 = param_1;
    IStack_80 = param_1;
    objc_selector_animateWithDuration_animations_completion_(_UNK_00695430,PTR__OBJC_CLASS___UIView_007172b0,extraout_x1,&puStack_a0,&puStack_c8
                );
  }
  return;
}


/* Address: 00657ef4 | .cxx_destruct */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VizageHud::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + (long)_backgroundView_,0);
  _objc_storeStrong(param_1 + (long)_contentView_,0);
  _objc_storeStrong(param_1 + (long)_mainView_,0);
  return;
}


/* Address: 00657f48 | sharedInstance */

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
  if (lRam0000000000733cd8 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam0000000000733cd8;
    lRam0000000000733cd8 = lVar3;
    _objc_release(lVar1);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam0000000000733cd8);
  return IVar4;
}


/* Address: 00657fb8 | isTweak */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZPrefsManager::isTweak(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_bundleIdentifier();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = objc_selector_isEqualToString_(auVar3._0_8_,auVar3._8_8_,&cf_com_foxfort_vizage_app);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return uVar1 ^ 1;
}


/* Address: 00658024 | prefsPath */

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


/* Address: 006580b0 | getPrefs */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::getPrefs(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  objc_selector_prefsPath();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  objc_selector_dictionaryWithContentsOfFile_(puVar1,auVar4._8_8_,auVar4._0_8_);
  puVar2 = (undefined *)_objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  puVar1 = PTR____NSDictionary0__struct_006dc6b8;
  if (puVar2 != (undefined *)0x0) {
    puVar1 = puVar2;
  }
  IVar3 = _objc_retainAutoreleaseReturnValue(puVar1);
  _objc_release(puVar2);
  return IVar3;
}


/* Address: 00658124 | setPrefsObject:forKey: */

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


/* Address: 006581e0 | removePrefsObjectForKey: */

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


/* Address: 00658274 | prefsObjectForKey: */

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


/* Address: 006582ec | savePrefs: */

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
    objc_selector_standardUserDefaults(PTR__OBJC_CLASS___NSUserDefaults_00717270);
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


/* Address: 00658394 | sharedInstance */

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
  if (lRam0000000000733ce0 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam0000000000733ce0;
    lRam0000000000733ce0 = lVar3;
    _objc_release(lVar1);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam0000000000733ce0);
  return IVar4;
}


/* Address: 00658404 | isNativePasscodeSet */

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


/* Address: 0065844c | isPasscodeSet */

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


/* Address: 00658498 | getPasscode */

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
  
  objc_selector_sharedInstance(PTR_PTR_007171f0);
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
    auVar5 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
    uVar3 = objc_selector_initWithData_encoding_(auVar5._0_8_,auVar5._8_8_,uVar2,4);
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


/* Address: 00658558 | isPasscodeNumeric: */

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
  
  puVar1 = PTR__OBJC_CLASS___NSCharacterSet_00717340;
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


/* Address: 006585f4 | setPasscode: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZPasscodeManager::setPasscode_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined auVar2 [16];
  
  if (param_3 == 0) {
    objc_selector_sharedInstance(PTR_PTR_007171f0);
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
      objc_selector_sharedInstance(PTR_PTR_007171f0);
      auVar2 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setPrefsObject_forKey_(auVar2._0_8_,auVar2._8_8_,lVar1,&cf_pcodeData);
      _objc_release(auVar2._0_8_);
    }
  }
  _objc_release(lVar1);
  return;
}


/* Address: 006586bc | changePasscodeFrom:to:outError: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

bool VZPasscodeManager::changePasscodeFrom_to_outError_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID *param_5)

{
  objc_selector_setPasscode_(param_1,param_2,param_4);
  return 1;
}


/* Address: 006586d8 | doesPasscodeMatch: */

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


/* Address: 00658740 | encryptData:key:iv: */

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
  
  lStack_58 = *(long *)PTR____stack_chk_guard_006dc760;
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
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_01,uVar2,uStack_98);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar2);
    uVar2 = 0;
  }
  _objc_release(lVar3);
  _objc_release(auVar10._0_8_);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_58) {
    IVar8 = _objc_autoreleaseReturnValue(uVar2);
    return IVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 006588e8 | decryptData:key:iv: */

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
  
  lStack_58 = *(long *)PTR____stack_chk_guard_006dc760;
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
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_01,uVar2,uStack_98);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar2);
    uVar2 = 0;
  }
  _objc_release(lVar3);
  _objc_release(auVar10._0_8_);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_58) {
    IVar8 = _objc_autoreleaseReturnValue(uVar2);
    return IVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00640388 | recovered_640388 */

void recovered_640388(long param_1)

{
  undefined8 uVar1;
  cfstringStruct *pcVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  cfstringStruct *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined auVar6 [16];
  
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  pcVar3 = &cf___;
  for (uVar5 = 0; auVar6 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00710cc0),
      uVar5 < auVar6._0_8_; uVar5 = uVar5 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00710cc0,auVar6._8_8_,uVar5);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar1);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar3,auVar6._8_8_,auVar6._0_8_);
    pcVar2 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar3);
    _objc_release(auVar6._0_8_);
    pcVar3 = pcVar2;
  }
  objc_selector_objectForKeyedSubscript_(uVar4,auVar6._8_8_,pcVar3);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar5 = objc_selector_isEqualToString_(auVar6._0_8_,auVar6._8_8_,*(undefined8 *)(param_1 + 0x28));
  _objc_release(auVar6._0_8_);
  _objc_release(pcVar3);
  if ((uVar5 & 1) != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    pcVar3 = &cf___;
    for (uVar5 = 0; auVar6 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00710cd8),
        uVar5 < auVar6._0_8_; uVar5 = uVar5 + 1) {
      objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00710cd8,auVar6._8_8_,uVar5);
      uVar1 = _objc_retainAutoreleasedReturnValue();
      objc_selector_charValue();
      _objc_release(uVar1);
      objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_00,&cf__c);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      objc_selector_stringByAppendingString_(pcVar3,auVar6._8_8_,auVar6._0_8_);
      pcVar2 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      _objc_release(pcVar3);
      _objc_release(auVar6._0_8_);
      pcVar3 = pcVar2;
    }
    objc_selector_objectForKeyedSubscript_(uVar4,auVar6._8_8_,pcVar3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar5 = objc_selector_isEqualToString_(auVar6._0_8_,auVar6._8_8_,*(undefined8 *)(param_1 + 0x30));
    _objc_release(auVar6._0_8_);
    _objc_release(pcVar3);
    if ((uVar5 & 1) != 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00640608 | recovered_640608 */

void recovered_640608(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  _objc_retain(*(undefined8 *)(param_2 + 0x38));
  _objc_retain(*(undefined8 *)(param_2 + 0x40));
  _objc_retain(*(undefined8 *)(param_2 + 0x48));
  _objc_retain(*(undefined8 *)(param_2 + 0x50));
  _objc_retain(*(undefined8 *)(param_2 + 0x58));
  return;
}


/* Address: 00640660 | recovered_640660 */

void recovered_640660(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x58));
  _objc_release(*(undefined8 *)(param_1 + 0x50));
  _objc_release(*(undefined8 *)(param_1 + 0x48));
  _objc_release(*(undefined8 *)(param_1 + 0x40));
  _objc_release(*(undefined8 *)(param_1 + 0x38));
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 006406b8 | recovered_6406b8 */

void recovered_6406b8(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar2._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fdb98);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  auVar2 = _objc_opt_new(PTR__OBJC_CLASS___UIViewController_00717238);
  objc_selector_presentViewController_animated_completion_(auVar2._0_8_,auVar2._8_8_,uVar1,1,0);
  _objc_release(auVar2._0_8_);
  uRam00000000007339d0 = 1;
  _objc_release(uVar1);
  return;
}


/* Address: 006407a8 | recovered_6407a8 */

void recovered_6407a8(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdbd8);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0064084c | recovered_64084c */

void recovered_64084c(void)

{
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 0064085c | recovered_64085c */

undefined8 recovered_64085c(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_2);
  objc_selector_lowercaseString(&cf_vizage);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_lowercaseString();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = objc_selector_hasSuffix_(uVar1,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar3;
}


/* Address: 00640914 | recovered_640914 */

undefined8 recovered_640914(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  cfstringStruct *pcVar8;
  ulong uVar9;
  undefined auVar10 [16];
  
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_retain(param_3);
  pcVar8 = &cf___;
  for (uVar9 = 0; auVar10 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00710d68),
      uVar9 < auVar10._0_8_; uVar9 = uVar9 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00710d68,auVar10._8_8_,uVar9);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar3);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar8,auVar10._8_8_,auVar10._0_8_);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar8);
    _objc_release(auVar10._0_8_);
    pcVar8 = pcVar4;
  }
  objc_selector_objectForKeyedSubscript_(uVar1,auVar10._8_8_,pcVar8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_lowercaseString();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_lowercaseString(&cf_vizage);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_lowercaseString();
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar7 = objc_selector_hasSuffix_(uVar5,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(pcVar8);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar7;
}


/* Address: 00645654 | recovered_645654 */

undefined8 recovered_645654(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  undefined8 extraout_x1;
  cfstringStruct *pcVar5;
  ulong uVar6;
  undefined auVar7 [16];
  
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_retain(param_3);
  pcVar5 = &cf___;
  for (uVar6 = 0; auVar7 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00710fc0),
      uVar6 < auVar7._0_8_; uVar6 = uVar6 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00710fc0,auVar7._8_8_,uVar6);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar3);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar5,auVar7._8_8_,auVar7._0_8_);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar5);
    _objc_release(auVar7._0_8_);
    pcVar5 = pcVar4;
  }
  uVar3 = objc_selector_containsString_(uVar1,auVar7._8_8_,pcVar5);
  _objc_release(pcVar5);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar3;
}


/* Address: 006457d8 | recovered_6457d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_6457d8(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar5._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar5._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fdca8);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar3,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  uRam00000000007339d2 = 1;
  _MGCopyAnswer(&cf_5hE9NARm0ADJT_K4oFRgWmt3dwV9ArIdAIcWaVbwErjWPTQiau5miEwlsmzdctDH);
  _NSLog(&cf___);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar3,1,0);
  puVar1 = PTR__OBJC_CLASS___NSJSONSerialization_007171c0;
  objc_selector_dataUsingEncoding_(&
               cf_oRE3RHjZeN6q_H7gQkpPE5xkdqlvoob27QVgh2AwmAQ_DISSx_affGqexTUGonwsi0sxoIooFHHMXPVUm_XysqGPa0WCYVsje6Zb_X98VH6Eyz9jCjTltFLU45yEWwOkoOCwZYGwUMeJ93Z8vwS2HS80AfQDQ08vFPaPp0ow8X4_
               ,extraout_x1_00,4);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_JSONObjectWithData_options_error_(puVar1,auVar5._8_8_,auVar5._0_8_,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = __characterSetDict;
  __characterSetDict = uVar4;
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  (*(code *)PTR__objc_release_006dcc48)(uVar3);
  return;
}


/* Address: 00645940 | recovered_645940 */

void recovered_645940(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdcc8);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 006459e4 | recovered_6459e4 */

void recovered_6459e4(void)

{
  uRam00000000007339d0 = 1;
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00645a00 | recovered_645a00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_645a00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  cfstringStruct *pcVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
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
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  cfstringStruct *pcVar16;
  ulong uVar17;
  double dVar18;
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined8 uStack_b8;
  undefined auStack_b0 [16];
  undefined auStack_a0 [32];
  long lStack_80;
  
  lStack_80 = *(long *)PTR____stack_chk_guard_006dc760;
  uVar3 = _objc_retain(param_2);
  uVar4 = _objc_retain(param_3);
  auVar19 = _objc_retain(param_4);
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,auVar19._8_8_,
               &
               cf_rUXol1oA102J5t7dWZ3xVuFwkEcA3fCHPFyQSIUnEhT6tOMwKtrhW5aR3hjEXl7RuP3Cggr9uzusHlgITH1RqRWmKhXy4Fk4N8Dv5ei8_SMP_JPBvWXl9lwhxCv3eiP8fGlrYo4VP2eKrEddwQpkd6TWHLyKVvrPVj9r3fo70E5uXXcPi_nMF_OMVBnICpLQwWCYx4qT8l73v0Xbwo7abhzYcVlJ356VFq_MT20vzbrhCBY252KwPSA0_22u3kRTFEhNFs1iGsGGaRLP3lzELeNEB5EnaA9rybq_N__zR7m4kgsjr8KnYCjfni4PTiIXw_EP0wYnXWTHBiVfGMZE1zoXur8wpp7JCMaoeSr5PJdZOp9WtRWzHnL8MCTM5J2LCyluPl1dvqMCN8DNj9jqdA__
              );
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_a0,0x20);
  pcVar16 = &cf___;
  for (uVar17 = 0; auVar20 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_007113e0),
      uVar17 < auVar20._0_8_; uVar17 = uVar17 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_007113e0,auVar20._8_8_,uVar17);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar6);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar16,auVar20._8_8_,auVar20._0_8_);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar16);
    _objc_release(auVar20._0_8_);
    pcVar16 = pcVar7;
  }
  objc_selector_dataUsingEncoding_(pcVar16,auVar20._8_8_,4);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar20._0_8_,auVar20._8_8_,auStack_a0,0x20);
  _objc_release(auVar20._0_8_);
  _objc_release(pcVar16);
  _bzero(auStack_b0,0x10);
  lVar8 = objc_selector_length(uVar5);
  uVar6 = _malloc(lVar8 + 0x10);
  uStack_b8 = 0;
  uVar5 = _objc_retainAutorelease(uVar5);
  uVar9 = objc_selector_bytes();
  uVar10 = objc_selector_length(uVar5);
  iVar2 = _CCCrypt(1,0,1,auStack_a0,0x20,auStack_b0,uVar9,uVar10,uVar6,lVar8 + 0x10,&uStack_b8);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_00,uVar6,uStack_b8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar6);
    uVar6 = 0;
  }
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar9 = objc_selector_initWithData_encoding_(auVar20._0_8_,auVar20._8_8_,uVar6,4);
  _objc_release(uVar5);
  _objc_release(uVar6);
  _objc_release(uVar9);
  objc_selector_JSONObjectWithData_options_error_(PTR__OBJC_CLASS___NSJSONSerialization_007171c0,extraout_x1_01,uVar3,0,0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  auVar20 = _objc_alloc_init(PTR__OBJC_CLASS___NSDateComponents_007171d8);
  uVar6 = auVar20._0_8_;
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,auVar20._8_8_,
               &
               cf_q8xOzO97BKyg20GH_bEw2SGJvw_8BoHJTKX1korDAYXtCtNB_45O54aOqZ4TLNwU9bVlG9Hg57GYVDz3ugNW3YVeCb77NWWYhSw1NjLVph22l7AOjAiNo2H1nXQNu_DZIgLx7j8DFKcLPMnrD1_T_V_06sZxUyRS2P8BnfqEDpUobp9OM9vtt8lHMOH3BYIUvwLodNYklyml6N_0rySgzQ39nMK8dl12P0UNeCuZR5uX4YWMcqIgd5ZZ8pawloaUHnU3bBojsCN8P7jYQWsz29L9aPpAL8TzP_gkKukADhbZa3ISVrgluxlQk_mkE7kq9Owlq4EF6bcZAPeVgKShsQ__
              );
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_a0,0x20);
  pcVar16 = &cf___;
  for (uVar17 = 0; auVar20 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_007113f8),
      uVar17 < auVar20._0_8_; uVar17 = uVar17 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_007113f8,auVar20._8_8_,uVar17);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar10);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_02,&cf__c);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar16,auVar20._8_8_,auVar20._0_8_);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar16);
    _objc_release(auVar20._0_8_);
    pcVar16 = pcVar7;
  }
  objc_selector_dataUsingEncoding_(pcVar16,auVar20._8_8_,4);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar20._0_8_,auVar20._8_8_,auStack_a0,0x20);
  _objc_release(auVar20._0_8_);
  _objc_release(pcVar16);
  _bzero(auStack_b0,0x10);
  lVar8 = objc_selector_length(uVar9);
  uVar10 = _malloc(lVar8 + 0x10);
  uStack_b8 = 0;
  uVar9 = _objc_retainAutorelease(uVar9);
  uVar11 = objc_selector_bytes();
  uVar12 = objc_selector_length(uVar9);
  iVar2 = _CCCrypt(1,0,1,auStack_a0,0x20,auStack_b0,uVar11,uVar12,uVar10,lVar8 + 0x10,&uStack_b8);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_03,uVar10,uStack_b8);
    uVar10 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar10);
    uVar10 = 0;
  }
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar11 = objc_selector_initWithData_encoding_(auVar20._0_8_,auVar20._8_8_,uVar10,4);
  _objc_release(uVar9);
  _objc_release(uVar10);
  _objc_release(uVar11);
  func_0x0065dba0(uVar6,extraout_x1_04,3);
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_05,
               &
               cf_gpLIphiLJ74lXjPZ4K2jBHiCgbyBsqiFrix6Xl80SNRCk_ID22HbYK16VOF58_uClJCyS6oEz0vtJVnJ_6sjD9iFAQsEzGV10oi7JIz3YKqbkokD_uuUVzGBnzav5lU_Gi0VYy9GVtmZ3V__UWcG4duSQpceygBKqtRTxg8OMYJEXzPmZ5jnIh9jvp3w3mBbLGuJoaYZIbVIraLN_TsbUg__
              );
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_a0,0x20);
  pcVar16 = &cf___;
  for (uVar17 = 0; auVar20 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711410),
      uVar17 < auVar20._0_8_; uVar17 = uVar17 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711410,auVar20._8_8_,uVar17);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar10);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_06,&cf__c);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar16,auVar20._8_8_,auVar20._0_8_);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar16);
    _objc_release(auVar20._0_8_);
    pcVar16 = pcVar7;
  }
  objc_selector_dataUsingEncoding_(pcVar16,auVar20._8_8_,4);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar20._0_8_,auVar20._8_8_,auStack_a0,0x20);
  _objc_release(auVar20._0_8_);
  _objc_release(pcVar16);
  _bzero(auStack_b0,0x10);
  lVar8 = objc_selector_length(uVar9);
  uVar10 = _malloc(lVar8 + 0x10);
  uStack_b8 = 0;
  uVar9 = _objc_retainAutorelease(uVar9);
  uVar11 = objc_selector_bytes();
  uVar12 = objc_selector_length(uVar9);
  iVar2 = _CCCrypt(1,0,1,auStack_a0,0x20,auStack_b0,uVar11,uVar12,uVar10,lVar8 + 0x10,&uStack_b8);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_07,uVar10,uStack_b8);
    uVar10 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar10);
    uVar10 = 0;
  }
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar11 = objc_selector_initWithData_encoding_(auVar20._0_8_,auVar20._8_8_,uVar10,4);
  _objc_release(uVar9);
  _objc_release(uVar10);
  _objc_release(uVar11);
  objc_selector_objectForKeyedSubscript_(uVar5,extraout_x1_08,
               &
               cf_gyfv401_Z2_78oy0FV9S6aGs0P253ldeePfUPTKyrdV_dKNaxokQApGK4UxYU8_FJXw2yQMGrQjeFXRLDupf28lL5bz2hinoL7dGlW_WgwwfqOZBgpEq_VH7POTQcihm3w__g32SKZm04buXImZlFZOlQbK3ADhwpB0wzV2V6GXrjwT1fImCFX1VVOAQrins69fMsUdDDxQDp_mYf5WwJpZata1_lSO61nHCaJKYb_t0TeckH5shqtFZx2lLW2GvN85Rh9iWa0QwMGd2PjixNpcxq0Fy3s1uNtIyPm0fdKEo_NuVSHp_4H_4px1AvgvIluk8S3o5Ek81BF8fV_gFyHU83t5v_umxxfYloddvY0o_
              );
  uVar9 = _objc_retainAutoreleasedReturnValue();
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSCalendar_007171d0);
  uVar10 = func_0x0065cba0(auVar20._0_8_,auVar20._8_8_,
                           *(undefined8 *)PTR__NSCalendarIdentifierGregorian_006dc2c0);
  objc_selector_date(PTR__OBJC_CLASS___NSDate_007170a0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  func_0x0065c140(uVar10,auVar20._8_8_,uVar6,auVar20._0_8_,0);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_09,
               &
               cf_dIfmrZgJ7rNNA_Cml9x8vO2PWGy2_28ntDhIFPttTQGO7G_BTC6nc6586IDs0hUZsiDiSkgk6_T6sGCUzrRBDQ__
              );
  uVar12 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_a0,0x20);
  pcVar16 = &cf___;
  for (uVar17 = 0; auVar20 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711428),
      uVar17 < auVar20._0_8_; uVar17 = uVar17 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711428,auVar20._8_8_,uVar17);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar13);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_10,&cf__c);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar16,auVar20._8_8_,auVar20._0_8_);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar16);
    _objc_release(auVar20._0_8_);
    pcVar16 = pcVar7;
  }
  objc_selector_dataUsingEncoding_(pcVar16,auVar20._8_8_,4);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar20._0_8_,auVar20._8_8_,auStack_a0,0x20);
  _objc_release(auVar20._0_8_);
  _objc_release(pcVar16);
  _bzero(auStack_b0,0x10);
  lVar8 = objc_selector_length(uVar12);
  uVar13 = _malloc(lVar8 + 0x10);
  uStack_b8 = 0;
  uVar12 = _objc_retainAutorelease(uVar12);
  uVar14 = objc_selector_bytes();
  uVar15 = objc_selector_length(uVar12);
  iVar2 = _CCCrypt(1,0,1,auStack_a0,0x20,auStack_b0,uVar14,uVar15,uVar13,lVar8 + 0x10,&uStack_b8);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_11,uVar13,uStack_b8);
    uVar13 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar13);
    uVar13 = 0;
  }
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar14 = objc_selector_initWithData_encoding_(auVar20._0_8_,auVar20._8_8_,uVar13,4);
  _objc_release(uVar12);
  _objc_release(uVar13);
  _objc_release(uVar14);
  lVar8 = func_0x0065d0c0(uVar9);
  objc_selector_date(PTR__OBJC_CLASS___NSDate_007170a0);
  uVar12 = _objc_retainAutoreleasedReturnValue();
  dVar18 = (double)func_0x0065e460();
  dVar1 = _UNK_00695258;
  if (dVar18 * _UNK_00695258 < (double)(lVar8 + 0x16a3656702c)) {
    dVar18 = (double)func_0x0065e460(uVar11);
    _objc_release(uVar12);
    uVar12 = extraout_x1_12;
    if (dVar18 * dVar1 <= (double)(lVar8 + 0x16a3656702c)) goto code_r0x00646400;
    objc_selector_defaultManager(PTR__OBJC_CLASS___NSFileManager_00717170);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    uVar12 = auVar20._0_8_;
    objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar20._8_8_,
                 &
                 cf_rM_C4sBOZyuf2uV0YH6_fuLXuEVESo39BaBiRrOHUAM8VRoKMZf5Q6rr7w4yIE6zQLe00lr22e_42ySJrK2_MESgNMT6Fx_4VPIEr177ibZDsIR3__t2_WjRk4uPkLUwmqhwCvdPGy6zOE0S_xifQ2vPYBsFqn0WfeA6iei2d9OTp7v546cgjvveG4vXGAPyR_m7x49IePAIvgOr55bSV5dt3oGYnr5_ZVLwX_wuEvuI7hv8j5vq0pl7ozAyuGT_
                );
    auVar20 = _objc_retainAutoreleasedReturnValue();
    func_0x0065d720(uVar12,auVar20._8_8_,auVar20._0_8_,0);
    _objc_release(auVar20._0_8_);
  }
  _objc_release(uVar12);
  uVar12 = extraout_x1_13;
code_r0x00646400:
  objc_selector_JSONObjectWithData_options_error_(PTR__OBJC_CLASS___NSJSONSerialization_007171c0,uVar12,uVar3,0,0);
  uVar13 = _objc_retainAutoreleasedReturnValue();
  uVar12 = __characterSetDict;
  __characterSetDict = uVar13;
  _objc_release(uVar12);
  _objc_release(uVar11);
  _objc_release(uVar10);
  _objc_release(uVar9);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(auVar19._0_8_);
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064669c | recovered_64669c */

void recovered_64669c(long param_1)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar2 [16];
  
  _MGCopyAnswer(&cf_nqlNN_MmZ57ScLcbQ3UUf5Yfcpt4ci3cb_4O3zyYiZw8qy8d5yQSY_8iVTJtr58e);
  _NSLog(&cf___);
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,extraout_x1,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar2._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fdd28);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1_00,uVar1,1,0);
  (*(code *)PTR__objc_release_006dcc48)(uVar1);
  return;
}


/* Address: 0064678c | recovered_64678c */

void recovered_64678c(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdd48);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00646830 | recovered_646830 */

void recovered_646830(void)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  uVar1 = uRam0000000000733988;
  uRam00000000007339d1 = 1;
  objc_selector_firstObject(uRam0000000000733988);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_removeObject_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00646894 | recovered_646894 */

void recovered_646894(long param_1,undefined *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  
  if (param_4 != 0) {
    do {
      **(undefined **)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = *param_2;
      lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 8);
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
      param_4 = param_4 + -1;
      param_2 = param_2 + 1;
    } while (param_4 != 0);
  }
  return;
}


/* Address: 006468cc | recovered_6468cc */

undefined8 recovered_6468cc(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  undefined8 extraout_x1;
  cfstringStruct *pcVar5;
  ulong uVar6;
  undefined auVar7 [16];
  
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_retain(param_3);
  pcVar5 = &cf___;
  for (uVar6 = 0; auVar7 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711848),
      uVar6 < auVar7._0_8_; uVar6 = uVar6 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711848,auVar7._8_8_,uVar6);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar3);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar5,auVar7._8_8_,auVar7._0_8_);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar5);
    _objc_release(auVar7._0_8_);
    pcVar5 = pcVar4;
  }
  objc_selector_objectForKeyedSubscript_(uVar1,auVar7._8_8_,pcVar5);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar3 = objc_selector_isEqualToString_(auVar7._0_8_,auVar7._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar7._0_8_);
  _objc_release(pcVar5);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar3;
}


/* Address: 00646a70 | recovered_646a70 */

void recovered_646a70(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  cfstringStruct *pcVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  cfstringStruct *pcVar6;
  ulong uVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  _fm_currentViewController();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  if (auVar8._0_8_ == 0) {
    objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_keyWindow();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_rootViewController();
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    _objc_release(uVar2);
    auVar8._8_8_ = extraout_x1;
    auVar8._0_8_ = lVar4;
    if (lVar4 == 0) {
      return;
    }
  }
  puVar1 = PTR__OBJC_CLASS___UIAlertController_00717200;
  objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,auVar8._8_8_,&cf___);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  pcVar6 = &cf___;
  for (uVar7 = 0; auVar9 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711890),
      uVar7 < auVar9._0_8_; uVar7 = uVar7 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711890,auVar9._8_8_,uVar7);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar3);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_00,&cf__c);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar6,auVar9._8_8_,auVar9._0_8_);
    pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar6);
    _objc_release(auVar9._0_8_);
    pcVar6 = pcVar5;
  }
  objc_selector_alertControllerWithTitle_message_preferredStyle_(puVar1,auVar9._8_8_,uVar2,pcVar6,1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(pcVar6);
  _objc_release(uVar2);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_00717208;
  pcVar6 = &cf___;
  for (uVar7 = 0; auVar9 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_007118a8),
      uVar7 < auVar9._0_8_; uVar7 = uVar7 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_007118a8,auVar9._8_8_,uVar7);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar2);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_01,&cf__c);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar6,auVar9._8_8_,auVar9._0_8_);
    pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar6);
    _objc_release(auVar9._0_8_);
    pcVar6 = pcVar5;
  }
  objc_selector_actionWithTitle_style_handler_(puVar1,auVar9._8_8_,pcVar6,0,&PTR___NSConcreteGlobalBlock_006fdd88);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar3,auVar9._8_8_,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  _objc_release(pcVar6);
  objc_selector_presentViewController_animated_completion_(auVar8._0_8_,extraout_x1_02,uVar3,1,0);
  _objc_release(uVar3);
  (*(code *)PTR__objc_release_006dcc48)(auVar8._0_8_);
  return;
}


/* Address: 00646e10 | recovered_646e10 */

void recovered_646e10(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  cfstringStruct *pcVar5;
  undefined8 extraout_x1;
  cfstringStruct *pcVar6;
  ulong uVar7;
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_2);
  uRam00000000007339d2 = 1;
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSURL_007170f0;
  pcVar6 = &cf___;
  for (uVar7 = 0; auVar8 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_007118c0),
      uVar7 < auVar8._0_8_; uVar7 = uVar7 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_007118c0,auVar8._8_8_,uVar7);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar4);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar6,auVar8._8_8_,auVar8._0_8_);
    pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar6);
    _objc_release(auVar8._0_8_);
    pcVar6 = pcVar5;
  }
  objc_selector_URLWithString_(puVar1,auVar8._8_8_,pcVar6);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(uVar3,auVar8._8_8_,auVar8._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdda8);
  _objc_release(auVar8._0_8_);
  _objc_release(pcVar6);
  _objc_release(uVar3);
  (*(code *)PTR__objc_release_006dcc48)(uVar2);
  return;
}


/* Address: 00646fe0 | recovered_646fe0 */

void recovered_646fe0(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined auVar3 [16];
  
  objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_bundleIdentifier();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = objc_selector_isEqualToString_(auVar3._0_8_,auVar3._8_8_,&cf_com_apple_springboard);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar1);
  if ((uVar2 & 1) != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00647078 | recovered_647078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_647078(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar6._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar6._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fddc8);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar2,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  puVar1 = PTR__OBJC_CLASS___NSJSONSerialization_007171c0;
  objc_selector_dataUsingEncoding_(&
               cf_WZKadnbBQPwhB51H0TFdcOODYG018eYYSO0OSARJghg_tTLNCSjgJQ_rydrHnBwMQHDk7UHfO0MmDkWM_waruQ__
               ,extraout_x1,4);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  objc_selector_JSONObjectWithData_options_error_(puVar1,auVar6._8_8_,auVar6._0_8_,0,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = __characterSetDict;
  __characterSetDict = uVar3;
  _objc_release(uVar4);
  _objc_release(auVar6._0_8_);
  uRam00000000007339d3 = 1;
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1_00,uVar2,1,0);
  puVar1 = PTR__OBJC_CLASS___NSObject_007171e0;
  uVar4 = _NSSelectorFromString
                    (&
                     cf__otMBV_T5ep0jjPG4yiPUnBUuda1VwfBpz3F3tXbiSLtPEu_ogxzfb8QyRvpyijqltHCujOJj0ZjmTj_vaL2Xq_2s9k59V4eJf3dBYe0Hzz8SMQ10kyvMzsnjDsRf9VCPxl8UxIDGjtdBR5yAydf5PNUt10VDpnWw8hcJMb9jZUPzV1rzP9IPJjDt_kUJbS7DdIXLHoDhwjfsgomxLZ6JRgL69u8g23HW7_gg9W4lkgSQt_xZH0DuEVVUdben7ngodRm6MVtPeOy1LwDSfSTP3BbW9hT_wRIc1EP1psXpM3z4Mjs1sRQpoqdwIUaox1iGbN1InUW2XqH1w2opeXpp5Hih0MXhQJbMxAh3FLqWPg83K_EkpTecMkbUzN_A7fvnUGoITQWVZ8uh1qhpwqqEg__
                    );
  uVar5 = _objc_opt_respondsToSelector(puVar1,uVar4);
  puVar1 = PTR__OBJC_CLASS___NSObject_007171e0;
  if ((uVar5 & 1) != 0) {
    auVar6 = _NSSelectorFromString
                       (&
                        cf_Ic_p7Qg5itLoNcRHkXjqtwgIF9O6PV2gD6n2Kv3Up1jBuorT6JAQtTtqYqDuOlwvPSnEgrZ3WX_B4EcssQyqQNkDYF7vJyNz7ofRCCRXMlln10z1o5tJ8cu1UXGzH6K758YyKtwWYkyUy6Te_Gy2RkX2dSuZbZnJxmbWXFcWy23Yi6z6jax4BgH2m7QBHnymYM0KwHUwmWpQF2dG8H6WSTrRRkJ_MR_KNtzJazpkYyNlitBSFEDZZKlfNhjz8iplL2uUHsDS3VU9E6UaJwvjFdZ5WBHwRhorAtjmY6XSPofKH83d263f_JqYGyQBqwijDct3PkmW3AWPTnB34aUIFNgLnNfEH0LZRywzHqedbzwP2cgAf6vv5TzB1NFVh9EwAiPy4DBEOi_WC_JNAof2Yw__
                       );
    objc_selector_performSelector_withObject_(puVar1,auVar6._8_8_,auVar6._0_8_,0);
  }
  uRam00000000007339d4 = 1;
  _MGCopyAnswer(&cf_5hE9NARm0ADJT_K4oFRgWmt3dwV9ArIdAIcWaVbwErjWPTQiau5miEwlsmzdctDH);
  _NSLog(&cf___);
  (*(code *)PTR__objc_release_006dcc48)(uVar2);
  return;
}


/* Address: 00647224 | recovered_647224 */

void recovered_647224(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  uRam00000000007339d2 = 1;
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdde8);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 006472d4 | recovered_6472d4 */

void recovered_6472d4(void)

{
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 006472e4 | recovered_6472e4 */

void recovered_6472e4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar3._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar3._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fde08);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar2,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar2,1,0);
  uVar1 = uRam0000000000733988;
  objc_selector_firstObject(uRam0000000000733988);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_removeObject_(uVar1,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


/* Address: 006473f0 | recovered_6473f0 */

void recovered_6473f0(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fde28);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00647494 | recovered_647494 */

void recovered_647494(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  undefined auStack_540 [1024];
  undefined auStack_140 [256];
  
  _MGCopyAnswer(&cf_5hE9NARm0ADJT_K4oFRgWmt3dwV9ArIdAIcWaVbwErjWPTQiau5miEwlsmzdctDH);
  _NSLog(&cf___);
  _uname(auStack_540);
  uVar3 = uRam0000000000733988;
  objc_selector_stringWithCString_encoding_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,auStack_140,4);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addObject_(uVar3,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  objc_selector_stringWithCString_encoding_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_00,auStack_140,4);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR__OBJC_CLASS___NSObject_007171e0;
  if (lVar2 != 0) {
    uVar3 = _NSSelectorFromString(&cf_n74QCcTZTObYYKGukorfRP3RU_IBK6IF8uPLg7nkaRY_);
    uVar4 = _objc_opt_respondsToSelector(puVar1,uVar3);
    puVar1 = PTR__OBJC_CLASS___NSObject_007171e0;
    if ((uVar4 & 1) != 0) {
      auVar5 = _NSSelectorFromString(&cf_k7PnEJwQ71faKaxSUfBs5tgDWJMou4E_8gRPJcFyKq8_);
      objc_selector_performSelector_withObject_(puVar1,auVar5._8_8_,auVar5._0_8_,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00647598 | recovered_647598 */

void recovered_647598(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar3._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar3._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fde48);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar2,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar2,1,0);
  uVar1 = uRam0000000000733988;
  objc_selector_firstObject(uRam0000000000733988);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_removeObject_(uVar1,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


/* Address: 006476a4 | recovered_6476a4 */

void recovered_6476a4(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fde68);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00647748 | recovered_647748 */

void recovered_647748(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  undefined auStack_540 [1024];
  undefined auStack_140 [256];
  
  _MGCopyAnswer(&cf_5hE9NARm0ADJT_K4oFRgWmt3dwV9ArIdAIcWaVbwErjWPTQiau5miEwlsmzdctDH);
  _NSLog(&cf___);
  _uname(auStack_540);
  uVar3 = uRam0000000000733988;
  objc_selector_stringWithCString_encoding_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,auStack_140,4);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addObject_(uVar3,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  objc_selector_stringWithCString_encoding_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_00,auStack_140,4);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR__OBJC_CLASS___NSObject_007171e0;
  if (lVar2 != 0) {
    uVar3 = _NSSelectorFromString
                      (&
                       cf_e_KVWD0GFBmlBKmRNmY1JI3fnCL8A5IzkjFOGMxKDuxV_qjPm_Tr4NQVei23l4kic5CVHBDWMCZFRU32apeO6tBwfQEIxF5Rj7zRdjMZguT8RHJzVV8Nfyso6hktaytpm4aoNdgMcEFg7eZM8aeUDY9ynIxOyeBdVnowcf_yb8OFAHjmfrq081mG43_bBuJsh1SfxWovn8ASWKWQQo5DX4k7Ln5EI7V8WyRTRxQgdYuyTQ8tq7FPVXVyYlaQneJuALbmfTkDPX6_Kj0grWo4bz_fdp9_jAF53KvyyyxxS3uz9hJITIos4PWInlSQqBcdS0D1riVbLS6kbgUPtA71PQ__
                      );
    uVar4 = _objc_opt_respondsToSelector(puVar1,uVar3);
    puVar1 = PTR__OBJC_CLASS___NSObject_007171e0;
    if ((uVar4 & 1) != 0) {
      auVar5 = _NSSelectorFromString
                         (&
                          cf_XNA_si_xTkzYoW3TaWsBa6g5wa6dKj2wEZLzc6cWMzZ4pEoLCvJgDtCaHWfHYHpPzMMnCwJa9jUgbSDaxfJd4AUnWgdpwpFBBh8idKH5_wYaLEbw72FEJ3RuG2vcGUzOAP8pDHTk2zPNwcMlwpjsE_CSOJWnBjMqcFUVfiOLvMJZMSo93tLxOelIQ_z4jc8qMbeqKLNaUtK1I93PllFSDU06KYFL9f4xmCROReP7zuacYj6aOZ7FlhMDNJX9AYdr7s8oxLx3KU4OEIhaowo5cg9gxYWtc7yaKnhRdcevjLo_
                         );
      objc_selector_performSelector_withObject_(puVar1,auVar5._8_8_,auVar5._0_8_,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 0064784c | recovered_64784c */

void recovered_64784c(long param_1,undefined8 param_2)

{
  objc_selector_addObject_(*(undefined8 *)(param_1 + 0x20),param_2,param_2);
  return;
}


/* Address: 00647868 | recovered_647868 */

void recovered_647868(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar2._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fdeb8);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  uRam00000000007339d3 = 1;
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar1,1,0);
  _objc_release(uVar1);
  return;
}


/* Address: 00647940 | recovered_647940 */

void recovered_647940(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fded8);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 006479e4 | recovered_6479e4 */

void recovered_6479e4(void)

{
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 006479f4 | recovered_6479f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_6479f4(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar5._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar5._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fdef8);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar3,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  uRam00000000007339d2 = 1;
  _MGCopyAnswer(&cf_5hE9NARm0ADJT_K4oFRgWmt3dwV9ArIdAIcWaVbwErjWPTQiau5miEwlsmzdctDH);
  _NSLog(&cf___);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar3,1,0);
  puVar1 = PTR__OBJC_CLASS___NSJSONSerialization_007171c0;
  objc_selector_dataUsingEncoding_(&
               cf_fziJ3eJogWwzGhAhGybdcp63HCdsSv4jjOp4_6Za7dABuBmC3DWmFTdhLkXSZCoJepxPEuw_CV944qIXSFBXWGXY4hxXmAyoRiW9t_GGAVautATfdXFNc3_r_tRkMIIS_NR_Osf_hLBiB02Ko_ljvzxEuXsDohfe6KQYSAQqu_F8psBJ2CcSThpEGWCwvOcvZGerWenWGV7gylleU0puevlyTkwAhiqlvscunWtQ2QRVwI3Yfv_jQFqrzLvjDQECj9qo4N1rdwomL5K7gpLsqABpNDtVR8QV2Xsopt67YRVag1FcXJgPlpSsRmf2P5QdlMlIScO_G7VMP_QeHupEb3FwmvE5LGvAVd44L_jCyjgMEmbI6Uzojv6KYhjcAyhdywfftpcrWXw_hMudGA8gnA__
               ,extraout_x1_00,4);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_JSONObjectWithData_options_error_(puVar1,auVar5._8_8_,auVar5._0_8_,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = __characterSetDict;
  __characterSetDict = uVar4;
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  (*(code *)PTR__objc_release_006dcc48)(uVar3);
  return;
}


/* Address: 00647b5c | recovered_647b5c */

void recovered_647b5c(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdf18);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00647c00 | recovered_647c00 */

void recovered_647c00(void)

{
  uRam00000000007339d0 = 1;
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00647c1c | recovered_647c1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_647c1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  cfstringStruct *pcVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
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
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  cfstringStruct *pcVar16;
  ulong uVar17;
  double dVar18;
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined8 uStack_b8;
  undefined auStack_b0 [16];
  undefined auStack_a0 [32];
  long lStack_80;
  
  lStack_80 = *(long *)PTR____stack_chk_guard_006dc760;
  uVar3 = _objc_retain(param_2);
  uVar4 = _objc_retain(param_3);
  auVar19 = _objc_retain(param_4);
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,auVar19._8_8_,
               &
               cf_cEEMq5fJ7GrZxSO3zwttEsHlkL5WD8HepTLtlcU2s4GRal5IM1JzrPpXsqlW9m8Pshy3EF0qDkc1iZ4olipIf7jR1oLjZgqBzgHh5osQmMSDZYWwWeWUabsdV13EAg__HjiCBfFmuSbdZE_9UcLdAXthjwDS9Kkh3QU3B5se79o_
              );
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_a0,0x20);
  pcVar16 = &cf___;
  for (uVar17 = 0; auVar20 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711950),
      uVar17 < auVar20._0_8_; uVar17 = uVar17 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711950,auVar20._8_8_,uVar17);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar6);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar16,auVar20._8_8_,auVar20._0_8_);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar16);
    _objc_release(auVar20._0_8_);
    pcVar16 = pcVar7;
  }
  objc_selector_dataUsingEncoding_(pcVar16,auVar20._8_8_,4);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar20._0_8_,auVar20._8_8_,auStack_a0,0x20);
  _objc_release(auVar20._0_8_);
  _objc_release(pcVar16);
  _bzero(auStack_b0,0x10);
  lVar8 = objc_selector_length(uVar5);
  uVar6 = _malloc(lVar8 + 0x10);
  uStack_b8 = 0;
  uVar5 = _objc_retainAutorelease(uVar5);
  uVar9 = objc_selector_bytes();
  uVar10 = objc_selector_length(uVar5);
  iVar2 = _CCCrypt(1,0,1,auStack_a0,0x20,auStack_b0,uVar9,uVar10,uVar6,lVar8 + 0x10,&uStack_b8);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_00,uVar6,uStack_b8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar6);
    uVar6 = 0;
  }
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar9 = objc_selector_initWithData_encoding_(auVar20._0_8_,auVar20._8_8_,uVar6,4);
  _objc_release(uVar5);
  _objc_release(uVar6);
  _objc_release(uVar9);
  objc_selector_JSONObjectWithData_options_error_(PTR__OBJC_CLASS___NSJSONSerialization_007171c0,extraout_x1_01,uVar3,0,0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  auVar20 = _objc_alloc_init(PTR__OBJC_CLASS___NSDateComponents_007171d8);
  uVar6 = auVar20._0_8_;
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,auVar20._8_8_,
               &
               cf_BeZyF2JifYJB_QytNW9a0Jha03q0svdJG8ZSK8nZrhxuNRHz0E1VZeRB1ck3xbnFZGQJdKUuwTMki3VyGjN54rlHLFQRrDsviCaTVK82HCZDsszFRKwcofeNrTrgGH68AQ_Lq50IyCL_divXMLqWJdT4Xwui90VXkdsp0vLSTu8_
              );
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_a0,0x20);
  pcVar16 = &cf___;
  for (uVar17 = 0; auVar20 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711968),
      uVar17 < auVar20._0_8_; uVar17 = uVar17 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711968,auVar20._8_8_,uVar17);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar10);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_02,&cf__c);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar16,auVar20._8_8_,auVar20._0_8_);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar16);
    _objc_release(auVar20._0_8_);
    pcVar16 = pcVar7;
  }
  objc_selector_dataUsingEncoding_(pcVar16,auVar20._8_8_,4);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar20._0_8_,auVar20._8_8_,auStack_a0,0x20);
  _objc_release(auVar20._0_8_);
  _objc_release(pcVar16);
  _bzero(auStack_b0,0x10);
  lVar8 = objc_selector_length(uVar9);
  uVar10 = _malloc(lVar8 + 0x10);
  uStack_b8 = 0;
  uVar9 = _objc_retainAutorelease(uVar9);
  uVar11 = objc_selector_bytes();
  uVar12 = objc_selector_length(uVar9);
  iVar2 = _CCCrypt(1,0,1,auStack_a0,0x20,auStack_b0,uVar11,uVar12,uVar10,lVar8 + 0x10,&uStack_b8);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_03,uVar10,uStack_b8);
    uVar10 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar10);
    uVar10 = 0;
  }
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar11 = objc_selector_initWithData_encoding_(auVar20._0_8_,auVar20._8_8_,uVar10,4);
  _objc_release(uVar9);
  _objc_release(uVar10);
  _objc_release(uVar11);
  func_0x0065dba0(uVar6,extraout_x1_04,3);
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_05,
               &
               cf_xahQVXtgPseaRD2Yk9OC_mxiUcG8wizXos0lAErV5cuHW4djXoSRKWJGkNdyEbHjdlzWL_IJjMh9uFEvpjiNO8IbWIVVI3HJFaCySYkXfXI2zYu2fKcFMnurdoMyJYM15c1tZ_qPjoTb3CXhyBsiIK4kw_dDTod3dr6y6dkssRjPVboh_tLHt_pUjqFNuy4YSmnwH4qHPjLAkeiR7AnQYdlfeHsxzIQ0_eZGC2bpmo4rrd1uK8pG8i_yCeKCP0L_njUCT_sTJqf05HzB8MTUk9usm3xNA6f0XOEg1ESy7d_LVbNMcU0BqVytjYkBPxYwUgDfOT_bKaILEHLsZID8OCTZJFaTXuB_SPk5VZhIhjM_
              );
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_a0,0x20);
  pcVar16 = &cf___;
  for (uVar17 = 0; auVar20 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711980),
      uVar17 < auVar20._0_8_; uVar17 = uVar17 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711980,auVar20._8_8_,uVar17);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar10);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_06,&cf__c);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar16,auVar20._8_8_,auVar20._0_8_);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar16);
    _objc_release(auVar20._0_8_);
    pcVar16 = pcVar7;
  }
  objc_selector_dataUsingEncoding_(pcVar16,auVar20._8_8_,4);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar20._0_8_,auVar20._8_8_,auStack_a0,0x20);
  _objc_release(auVar20._0_8_);
  _objc_release(pcVar16);
  _bzero(auStack_b0,0x10);
  lVar8 = objc_selector_length(uVar9);
  uVar10 = _malloc(lVar8 + 0x10);
  uStack_b8 = 0;
  uVar9 = _objc_retainAutorelease(uVar9);
  uVar11 = objc_selector_bytes();
  uVar12 = objc_selector_length(uVar9);
  iVar2 = _CCCrypt(1,0,1,auStack_a0,0x20,auStack_b0,uVar11,uVar12,uVar10,lVar8 + 0x10,&uStack_b8);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_07,uVar10,uStack_b8);
    uVar10 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar10);
    uVar10 = 0;
  }
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar11 = objc_selector_initWithData_encoding_(auVar20._0_8_,auVar20._8_8_,uVar10,4);
  _objc_release(uVar9);
  _objc_release(uVar10);
  _objc_release(uVar11);
  objc_selector_objectForKeyedSubscript_(uVar5,extraout_x1_08,
               &
               cf_kG4HsOF9b0TPE4Krn25wSKyMPcA_cEenGLnjnoHATXMgPbwmtq5IZhFPtI4Kbu0EfUFUKK_DdrPGbBxJm25EZUsXFGOGUqd0y_QSZmUuqDT7upERbFPXcmlbRD_Hl64x8pGXcgROWXzPBbPHbTA5gDsvlN8pZFsjzaStg4po1RNW5Kh9hiWu6wDB47KxielDW3SY9zejDj0nzC7DE7g_4ZWPqpxPBlUi0Acer5LtFoRPYiu1Nt7Tn47x4hVH0zePBJRuYCMmwgBncEIXYcQrv_MZmoM1S8qF_M62aRy2JBu5GV40TZ6HJY5bFipYMS_Zo_WI9pwNmfq_oFDW3K5gzgmuL5rA2mlHtIBt6Fbnx6I_
              );
  uVar9 = _objc_retainAutoreleasedReturnValue();
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSCalendar_007171d0);
  uVar10 = func_0x0065cba0(auVar20._0_8_,auVar20._8_8_,
                           *(undefined8 *)PTR__NSCalendarIdentifierGregorian_006dc2c0);
  objc_selector_date(PTR__OBJC_CLASS___NSDate_007170a0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  func_0x0065c140(uVar10,auVar20._8_8_,uVar6,auVar20._0_8_,0);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_09,
               &
               cf_bOfG3zEbdMcd7v0mXiuP5MLI2xhf8L_yHFr_QT6J1vhCd73vBiNIZ_wuCQgZDKCpxmS3taHfKWDkkOM7t7sKoAwJu73SCmTW7S0sPzqupf_5FiLrYHA3Xe_44phC1KLxaXEliYqyTpEdmpcuzH4B1qWBYZ8euRpO6EJvY0WCj8o4H9bGwtyE7BZ33d_pgT3HsBCiJ9ooeH1raPb2F44boaXsENGAOmrdNgfNogDQ1zsPwFUggWVcaxUU5U4WBSu9h9nmbEvWJlB2ndxURNXkJSitz6kyHsFGN8FyXb2hBJc_
              );
  uVar12 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_a0,0x20);
  pcVar16 = &cf___;
  for (uVar17 = 0; auVar20 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711998),
      uVar17 < auVar20._0_8_; uVar17 = uVar17 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711998,auVar20._8_8_,uVar17);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar13);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1_10,&cf__c);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar16,auVar20._8_8_,auVar20._0_8_);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar16);
    _objc_release(auVar20._0_8_);
    pcVar16 = pcVar7;
  }
  objc_selector_dataUsingEncoding_(pcVar16,auVar20._8_8_,4);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar20._0_8_,auVar20._8_8_,auStack_a0,0x20);
  _objc_release(auVar20._0_8_);
  _objc_release(pcVar16);
  _bzero(auStack_b0,0x10);
  lVar8 = objc_selector_length(uVar12);
  uVar13 = _malloc(lVar8 + 0x10);
  uStack_b8 = 0;
  uVar12 = _objc_retainAutorelease(uVar12);
  uVar14 = objc_selector_bytes();
  uVar15 = objc_selector_length(uVar12);
  iVar2 = _CCCrypt(1,0,1,auStack_a0,0x20,auStack_b0,uVar14,uVar15,uVar13,lVar8 + 0x10,&uStack_b8);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_11,uVar13,uStack_b8);
    uVar13 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar13);
    uVar13 = 0;
  }
  auVar20 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar14 = objc_selector_initWithData_encoding_(auVar20._0_8_,auVar20._8_8_,uVar13,4);
  _objc_release(uVar12);
  _objc_release(uVar13);
  _objc_release(uVar14);
  lVar8 = func_0x0065d0c0(uVar9);
  objc_selector_date(PTR__OBJC_CLASS___NSDate_007170a0);
  uVar12 = _objc_retainAutoreleasedReturnValue();
  dVar18 = (double)func_0x0065e460();
  dVar1 = _UNK_00695258;
  if (dVar18 * _UNK_00695258 < (double)(lVar8 + 0x16a3656702c)) {
    dVar18 = (double)func_0x0065e460(uVar11);
    _objc_release(uVar12);
    uVar12 = extraout_x1_12;
    if (dVar18 * dVar1 <= (double)(lVar8 + 0x16a3656702c)) goto code_r0x0064861c;
    objc_selector_defaultManager(PTR__OBJC_CLASS___NSFileManager_00717170);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    uVar12 = auVar20._0_8_;
    objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar20._8_8_,
                 &
                 cf_RmmVMQxDY0ujLV5cyPqrVL1m86rRNUjhc1jn7PhGbnVrejNV4UM0F7Lm6O0R5tmGdYrghWjHneISbrl_f7fl16X1uHSQif2lFcq0o7gkwRl3p0HPZ_ZSzPLDG3dDXAAkW1U8gAXw1DFCil0KKQsAo7T8r2YsMy0tx4W3Ifn_BtmR3AH7eFgwjRWIhW3DZCWPn9Ge7pL5Mt4scaiNXagj03eO_giT8ref_alz4BWgw90t140_rGVN7l9gzenCoGCq
                );
    auVar20 = _objc_retainAutoreleasedReturnValue();
    func_0x0065d720(uVar12,auVar20._8_8_,auVar20._0_8_,0);
    _objc_release(auVar20._0_8_);
  }
  _objc_release(uVar12);
  uVar12 = extraout_x1_13;
code_r0x0064861c:
  objc_selector_JSONObjectWithData_options_error_(PTR__OBJC_CLASS___NSJSONSerialization_007171c0,uVar12,uVar3,0,0);
  uVar13 = _objc_retainAutoreleasedReturnValue();
  uVar12 = __characterSetDict;
  __characterSetDict = uVar13;
  _objc_release(uVar12);
  _objc_release(uVar11);
  _objc_release(uVar10);
  _objc_release(uVar9);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(auVar19._0_8_);
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 006488b8 | recovered_6488b8 */

void recovered_6488b8(long param_1)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar2 [16];
  
  _MGCopyAnswer(&cf_nqlNN_MmZ57ScLcbQ3UUf5Yfcpt4ci3cb_4O3zyYiZw8qy8d5yQSY_8iVTJtr58e);
  _NSLog(&cf___);
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,extraout_x1,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar2._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fdf58);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1_00,uVar1,1,0);
  (*(code *)PTR__objc_release_006dcc48)(uVar1);
  return;
}


/* Address: 006489a8 | recovered_6489a8 */

void recovered_6489a8(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdf78);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00648a4c | recovered_648a4c */

void recovered_648a4c(void)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  uVar1 = uRam0000000000733988;
  uRam00000000007339d1 = 1;
  objc_selector_firstObject(uRam0000000000733988);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_removeObject_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00648ab0 | recovered_648ab0 */

void recovered_648ab0(long param_1)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar2 [16];
  
  _MGCopyAnswer(&cf_nqlNN_MmZ57ScLcbQ3UUf5Yfcpt4ci3cb_4O3zyYiZw8qy8d5yQSY_8iVTJtr58e);
  _NSLog(&cf___);
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,extraout_x1,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar2._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fdf98);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1_00,uVar1,1,0);
  (*(code *)PTR__objc_release_006dcc48)(uVar1);
  return;
}


/* Address: 00648ba0 | recovered_648ba0 */

void recovered_648ba0(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdfb8);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00648c44 | recovered_648c44 */

void recovered_648c44(void)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  uVar1 = uRam0000000000733988;
  uRam00000000007339d1 = 1;
  objc_selector_firstObject(uRam0000000000733988);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_removeObject_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00648ca8 | recovered_648ca8 */

void recovered_648ca8(long param_1,undefined8 param_2)

{
  objc_selector_addObject_(*(undefined8 *)(param_1 + 0x20),param_2,param_2);
  return;
}


/* Address: 00648cc4 | recovered_648cc4 */

void recovered_648cc4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar2._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fdfd8);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  uRam00000000007339d3 = 1;
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar1,1,0);
  _objc_release(uVar1);
  return;
}


/* Address: 00648d9c | recovered_648d9c */

void recovered_648d9c(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fdff8);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00648e40 | recovered_648e40 */

void recovered_648e40(void)

{
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00648e50 | recovered_648e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_648e50(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar5._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar5._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fe018);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar3,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  uRam00000000007339d2 = 1;
  _MGCopyAnswer(&cf_5hE9NARm0ADJT_K4oFRgWmt3dwV9ArIdAIcWaVbwErjWPTQiau5miEwlsmzdctDH);
  _NSLog(&cf___);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar3,1,0);
  puVar1 = PTR__OBJC_CLASS___NSJSONSerialization_007171c0;
  objc_selector_dataUsingEncoding_(&
               cf_GeWn0Q8XpeB0u3qZlgclRomDM6eQK1M8LaEgf2rH5bR06RB4MB1Ha74cfhe7QPsOK_MCmInmIMOelJbPZmMVIGFKKf6DPIo1_zMwCtCy1iHIaecy_HufyD3VHofP4xvDx7z9Gu25vUDw9GmAfXYm9hVATYPsZSYGKm4jyLPUll8_
               ,extraout_x1_00,4);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_JSONObjectWithData_options_error_(puVar1,auVar5._8_8_,auVar5._0_8_,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = __characterSetDict;
  __characterSetDict = uVar4;
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  (*(code *)PTR__objc_release_006dcc48)(uVar3);
  return;
}


/* Address: 00648fb8 | recovered_648fb8 */

void recovered_648fb8(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fe038);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0064905c | recovered_64905c */

void recovered_64905c(void)

{
  uRam00000000007339d0 = 1;
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 00649078 | recovered_649078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_649078(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  cfstringStruct *pcVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  cfstringStruct *pcVar9;
  ulong uVar10;
  undefined auVar11 [16];
  undefined8 uStack_a0;
  undefined auStack_98 [16];
  undefined auStack_88 [32];
  long lStack_68;
  
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &cf_F_snCEtO8MPoZyFiK2Qcg9eq1Q8fxi_etZdz2L5J6z0_,1);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar11._0_8_;
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,auVar11._8_8_,
               &
               cf_EY2Yltp1XbT2fqvlAubxNoAllwCiT_jnLmZtC7Zpcwd0_nlFXbOMd5wlgglp_iD2QIwqWoQbI5xlo7mYt80uKmPVt3z_P8qdletFMwB1Ezg3eGpe_OV1T4BodSAQurKw2uHHVrcqoB2TZgqUi4z1lAvv2_cVtf0hlF6wmg_RaYjDwx1l39vIuJFOoZeV7NTXNLHMenKLz6EkPBBxxnpmJneu16UI4x79daPBHTq5GKPEizjlU_VpAB9GEM8OqXOP
              );
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_88,0x20);
  pcVar9 = &cf___;
  for (uVar10 = 0; auVar11 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711a10),
      uVar10 < auVar11._0_8_; uVar10 = uVar10 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711a10,auVar11._8_8_,uVar10);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar4);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar9,auVar11._8_8_,auVar11._0_8_);
    pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar9);
    _objc_release(auVar11._0_8_);
    pcVar9 = pcVar5;
  }
  objc_selector_dataUsingEncoding_(pcVar9,auVar11._8_8_,4);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar11._0_8_,auVar11._8_8_,auStack_88,0x20);
  _objc_release(auVar11._0_8_);
  _objc_release(pcVar9);
  _bzero(auStack_98,0x10);
  lVar6 = objc_selector_length(uVar3);
  uVar4 = _malloc(lVar6 + 0x10);
  uStack_a0 = 0;
  uVar3 = _objc_retainAutorelease(uVar3);
  uVar7 = objc_selector_bytes();
  uVar8 = objc_selector_length(uVar3);
  iVar1 = _CCCrypt(1,0,1,auStack_88,0x20,auStack_98,uVar7,uVar8,uVar4,lVar6 + 0x10,&uStack_a0);
  if (iVar1 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_00,uVar4,uStack_a0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar4);
    uVar4 = 0;
  }
  auVar11 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar7 = objc_selector_initWithData_encoding_(auVar11._0_8_,auVar11._8_8_,uVar4,4);
  _objc_release(uVar3);
  _objc_release(uVar4);
  _objc_release(uVar7);
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,extraout_x1_01,
               &
               cf_w3UN5xMGeONbJGNC7AwrSMXx3SXAfefK_b9RTyWdyADeE9gjsOSsoW5P2PgCff_IMcHfIz1E_4Pwbc4PahtPoZbpU7Gmx672c6uXrU1n2Q2rFqOP25Y8j3Kb3o92f2DhV9t3DQgdVWGHxAXt3uW3ctznnJudTikHqfkAoPCEfwx1SIkyDYr4NetezIhZqR9Lm3e0syX0WVowV_N_XYnkDtHAUMWgfkyA_pmxNquQNc43jlXIbNCaHF6wVi_E7_zA8iqs_nc4wb8uBILBDUuGer2uTZrA2BwFU_w8QIounxuf50KFSV_XkIUvizFrvRUvFUO_3ceOOaoO7h75bdSJrRu5_EiBi5flhrbImU9H6Qx1XOLLjfAfEByRLMccir94Z1u20HEGo8nBiuyn7d5iaQ__
               ,0,&PTR___NSConcreteGlobalBlock_006fe078);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar2,auVar11._8_8_,auVar11._0_8_);
  _objc_release(auVar11._0_8_);
  objc_selector_dictionaryWithContentsOfFile_(PTR__OBJC_CLASS___NSDictionary_007170d8,extraout_x1_02,
               &
               cf_p5vQv0REVvjfVojlv3UVPlkFWPre2xo1pa5LMfERVCi2vqfwsYFJ5GcqVKgnDnzbxxkaXaiG9GA3QBKnPoAb4PANn814Ukf8F6LbpX9AdA3erEsh0UCKSiffH0WC2n9NVXeGjVqzUTKPHVfZ3b0jmTF7RBFi9j82Ulo1kLdjIN0_tF5gfHhYLMBewFCGV5Emo8ywYemC1PxXahawmmvPCJ7FvxPfdGFZ0sRfOZ92Bo_bITN3fDhDfHmMmRyKGzQt
              );
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = __characterSetDict;
  __characterSetDict = uVar4;
  _objc_release(uVar3);
  _fm_currentViewController();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  objc_selector_presentViewController_animated_completion_(auVar11._0_8_,auVar11._8_8_,uVar2,1,0);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064942c | recovered_64942c */

void recovered_64942c(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &
               cf_T0o0lNwd6fDck_Xdw08vAzMyOEANK2Thg1l2QI0IUuUazw8Xr4HkSceUMI2gvEH_barJ3BLtaUr5skjm3oFggA__
              );
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fe098);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 006494d0 | recovered_6494d0 */

void recovered_6494d0(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  cfstringStruct *pcVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  cfstringStruct *pcVar9;
  ulong uVar10;
  undefined auVar11 [16];
  undefined8 uStack_98;
  undefined auStack_90 [16];
  undefined auStack_80 [32];
  
  objc_selector_dataFromBase64String_(PTR__OBJC_CLASS___NSData_00717128,param_2,
               &
               cf_64WeL_2QhebHHUdWZgSeV_YqEzhv7BIsmjh2006uDPxUMEE0U7N2itMTx58XWdKewo_9KMhr_z_8A8_DZklZMg__
              );
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _bzero(auStack_80,0x20);
  pcVar9 = &cf___;
  for (uVar10 = 0; auVar11 = objc_selector_count(&PTR__OBJC_CLASS___NSConstantArray_00711a28),
      uVar10 < auVar11._0_8_; uVar10 = uVar10 + 1) {
    objc_selector_objectAtIndexedSubscript_(&PTR__OBJC_CLASS___NSConstantArray_00711a28,auVar11._8_8_,uVar10);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_charValue();
    _objc_release(uVar4);
    objc_selector_stringWithFormat_(PTR__OBJC_CLASS___NSString_007170f8,extraout_x1,&cf__c);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    objc_selector_stringByAppendingString_(pcVar9,auVar11._8_8_,auVar11._0_8_);
    pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(pcVar9);
    _objc_release(auVar11._0_8_);
    pcVar9 = pcVar5;
  }
  objc_selector_dataUsingEncoding_(pcVar9,auVar11._8_8_,4);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getBytes_length_(auVar11._0_8_,auVar11._8_8_,auStack_80,0x20);
  _objc_release(auVar11._0_8_);
  _objc_release(pcVar9);
  _bzero(auStack_90,0x10);
  lVar6 = objc_selector_length(uVar3);
  uVar4 = _malloc(lVar6 + 0x10);
  uStack_98 = 0;
  uVar3 = _objc_retainAutorelease(uVar3);
  uVar7 = objc_selector_bytes();
  uVar8 = objc_selector_length(uVar3);
  iVar2 = _CCCrypt(1,0,1,auStack_80,0x20,auStack_90,uVar7,uVar8,uVar4,lVar6 + 0x10,&uStack_98);
  if (iVar2 == 0) {
    objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_00717128,extraout_x1_00,uVar4,uStack_98);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar4);
    uVar4 = 0;
  }
  auVar11 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  uVar7 = objc_selector_initWithData_encoding_(auVar11._0_8_,auVar11._8_8_,uVar4,4);
  _objc_release(uVar3);
  _objc_release(uVar4);
  _objc_release(uVar7);
  puVar1 = PTR__OBJC_CLASS___NSObject_007171e0;
  uVar3 = _NSSelectorFromString
                    (&
                     cf_zcIRS8_JvcZcz_r0Bc33IxCAp_WQsC95flkd5gYqtbZ79m5BI7Ucauym3Npv1JfLUClYjv_NN2Wlz8W9rAc0KFfi5HqrU69TbzBc8H0M04glhj6AWTbfMCWcM040nm6O
                    );
  auVar11 = _objc_opt_respondsToSelector(puVar1,uVar3);
  puVar1 = PTR__OBJC_CLASS___NSObject_007171e0;
  uVar3 = auVar11._8_8_;
  if ((auVar11 & (undefined  [16])0x1) != (undefined  [16])0x0) {
    auVar11 = _NSSelectorFromString
                        (&
                         cf__Pjhgi88rUrdIluf7ObONXuf6NStOgVR2pZdMX3akXelsu7PeeIRjPECXB4VqV4nk_FOt1mFnhPstr_CvNsH_iaavMJh398kBehlObNv5LYhdMTvCV6f_PYWAy5E5HQXzbNIBaPo_1YlPVWT_4ASv3wp4shpKuc1sC_rXFrMRGM_
                        );
    objc_selector_performSelector_withObject_(puVar1,auVar11._8_8_,auVar11._0_8_,0);
    uVar3 = extraout_x1_01;
  }
  uRam00000000007339d1 = 0;
  objc_selector_addObject_(uRam0000000000733988,uVar3,
               &
               cf_C6o34Cww8weFbJAaF05f08WFtDGALpm6m0q5_dIXeAaJ_o3eLHTQQEVxqDsUbTp5rzWkak1hVxCeeQERMWOF1w__
              );
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 006497b4 | recovered_6497b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_6497b4(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  
  objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,param_2,&cf_vizage,
               &
               cf_SN4qa4GkWVJxcwr3pIKb7m1A5lM1F0JyBXuv9IJd5dmSEuBU9WrZJjEW99vDnl33ZQzuAnDZ7kycVnIhrKUbam2BGIa9n3YB04n8ChaylshGR8g8oUqMnwDq04p7OWWVwXY8cbX_TxcQ3DSz_qZg8SHRDgCWX8Pm13WUu9Uy42RDClTl8Q43NQWBqOZhc7aiSX1sp2__RzINaFrdEcDa39YqBSVqcejw0mSUuet7QldVooU0DMSo_PeArCPvLZQxMZtEAicjZcsg9ezZytEXtA__
               ,1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar5._0_8_;
  objc_selector_actionWithTitle_style_handler_(PTR__OBJC_CLASS___UIAlertAction_00717208,auVar5._8_8_,&cf_R8Se9y_5soXvf8emWfbk7g__,0,
               &PTR___NSConcreteGlobalBlock_006fe0b8);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_addAction_(uVar3,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  uRam00000000007339d2 = 1;
  _MGCopyAnswer(&cf_5hE9NARm0ADJT_K4oFRgWmt3dwV9ArIdAIcWaVbwErjWPTQiau5miEwlsmzdctDH);
  _NSLog(&cf___);
  objc_selector_presentViewController_animated_completion_(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar3,1,0);
  puVar1 = PTR__OBJC_CLASS___NSJSONSerialization_007171c0;
  objc_selector_dataUsingEncoding_(&
               cf_uq8hoX_w6KvTraifNt2rI8YwNe_2zYjQNjOFDeG09bWgIor6O8XgWwYO2N4LIxTWPL989rBw4SRchXQS7mzEAbEThwYrcKSlXj6fVjb7rQp5b2eMAi_lc_2Q2D5VRfOGUO3BbQIJ9Wi_LkGkbpiqJzGVu7ghFo2DnbEJJ7NMzZsq163wB7BTiucXO4fic8hpiiPKNWtB8VasWOkw5AVIiLhqInDvzveEACESBs_ZKxAlqNShK7npxnCueCz3dTUBmo0qdOkCFFgDTUep_PsWw5ZC0EihvmSXWamkKSvc1dw_
               ,extraout_x1_00,4);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_JSONObjectWithData_options_error_(puVar1,auVar5._8_8_,auVar5._0_8_,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = __characterSetDict;
  __characterSetDict = uVar4;
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  (*(code *)PTR__objc_release_006dcc48)(uVar3);
  return;
}


/* Address: 0064991c | recovered_64991c */

void recovered_64991c(void)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  objc_selector_sharedApplication(PTR__OBJC_CLASS___UIApplication_00717230);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_URLWithString_(PTR__OBJC_CLASS___NSURL_007170f0,auVar1._8_8_,
               &cf_Sny_gvEBbgcqzPkCpw9idkkIDpkfT7hsuZHk1GExwtQ_);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_openURL_options_completionHandler_(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_,PTR____NSDictionary0__struct_006dc6b8,
               &PTR___NSConcreteGlobalBlock_006fe0d8);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 006499c0 | recovered_6499c0 */

void recovered_6499c0(void)

{
  uRam00000000007339d0 = 1;
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 006499dc | recovered_6499dc */

void recovered_6499dc(void)

{
  return;
}


/* Address: 006499e0 | recovered_6499e0 */

void recovered_6499e0(void)

{
  return;
}


/* Address: 006499e4 | recovered_6499e4 */

void recovered_6499e4(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 006499f4 | recovered_6499f4 */

void recovered_6499f4(long param_1)

{
  (*(code *)PTR__objc_release_006dcc48)(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 006499fc | recovered_6499fc */

void recovered_6499fc(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_retain(param_3);
  if (lRam0000000000733c68 == 0) {
    lRam0000000000733c68 = _objc_getClass("_UIStatusBarLockItem");
  }
  _objc_retainAutorelease();
  uVar3 = _objc_opt_class();
  uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
  if ((uVar4 & 1) != 0) {
    *param_4 = 1;
    objc_selector_lockView(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 8);
    uVar5 = *(undefined8 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar6 + 0x28) = uVar3;
    _objc_release(uVar5);
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00649ad4 | FUN_00649ad4 */

undefined4 FUN_00649ad4(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined auVar7 [16];
  
  objc_selector_sharedInstance(PTR_PTR_007171a8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_getPasscode();
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  if (lVar3 == 0) {
    uVar6 = 3;
  }
  else {
    iVar1 = objc_selector_length(lVar3);
    objc_selector_sharedInstance(PTR_PTR_007171a8);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar4 = objc_selector_isPasscodeNumeric_(auVar7._0_8_,auVar7._8_8_,lVar3);
    _objc_release(auVar7._0_8_);
    uVar5 = 1;
    if (iVar1 != 6) {
      uVar5 = 2;
    }
    uVar6 = 0;
    if (iVar1 != 4) {
      uVar6 = uVar5;
    }
    if ((uVar4 & 1) == 0) {
      uVar6 = 3;
    }
  }
  _objc_release(lVar3);
  return uVar6;
}


/* Address: 00649bc4 | recovered_649bc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_649bc4(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined **ppuVar10;
  undefined8 *puVar11;
  undefined auVar12 [16];
  undefined *puStack_120;
  undefined8 uStack_118;
  code *pcStack_110;
  undefined *puStack_108;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  undefined *puStack_f0;
  undefined8 uStack_e8;
  code *pcStack_e0;
  undefined *puStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  code *pcStack_a8;
  code *pcStack_a0;
  undefined *puStack_98;
  undefined *puStack_90;
  undefined8 uStack_88;
  code *pcStack_80;
  undefined *puStack_78;
  undefined8 uStack_70;
  undefined uStack_68;
  
  lVar5 = _objc_retain(param_2);
  if (lVar5 == 0) {
    ppuVar10 = &PTR__OBJC_CLASS___NSConstantDictionary_00711c28;
  }
  else {
    objc_selector_sharedInstance(PTR_PTR_007171e8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar7 = objc_selector_isAuthenticating();
    _objc_release(uVar6);
    if ((uVar7 & 1) == 0) {
      auVar12 = func_0x0065ad44(0);
      uVar8 = auVar12._0_8_;
      puStack_b8 = &uStack_c0;
      uStack_c0 = 0;
      uStack_b0 = _UNK_00695270;
      pcStack_a8 = recovered_6499e4;
      pcStack_a0 = recovered_6499f4;
      puStack_98 = PTR____NSDictionary0__struct_006dc6b8;
      objc_selector_objectForKeyedSubscript_(__characterSetDict,auVar12._8_8_,&cf_2948965841);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      objc_selector_objectForKeyedSubscript_(lVar5,auVar12._8_8_,auVar12._0_8_);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      uVar3 = objc_selector_boolValue();
      _objc_release(uVar6);
      _objc_release(auVar12._0_8_);
      objc_selector_objectForKeyedSubscript_(__characterSetDict,extraout_x1,&cf_2478338644);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      objc_selector_objectForKeyedSubscript_(lVar5,auVar12._8_8_,auVar12._0_8_);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      iVar4 = objc_selector_boolValue();
      _objc_release(uVar6);
      _objc_release(auVar12._0_8_);
      puVar1 = PTR___NSConcreteStackBlock_006dc3a8;
      uVar6 = _UNK_00690c28;
      if (iVar4 == 0) {
        puStack_120 = PTR___NSConcreteStackBlock_006dc3a8;
        uStack_118 = _UNK_00690c28;
        pcStack_110 = recovered_64a07c;
        puStack_108 = &UNK_006fe1a8;
        puStack_f8 = &uStack_c0;
        puVar11 = &uStack_100;
        uStack_100 = _objc_retain(uVar8);
        uVar9 = _objc_retain(&puStack_120);
        puVar2 = PTR___dispatch_main_q_006dc788;
        _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
        puStack_90 = puVar1;
        uStack_88 = uVar6;
        pcStack_80 = recovered_64a348;
        puStack_78 = &UNK_006fe2b8;
        uStack_70 = uVar9;
        uStack_68 = uVar3;
        _dispatch_async(puVar2,&puStack_90);
        uVar6 = uStack_70;
      }
      else {
        objc_selector_sharedInstance(PTR_PTR_007171e8);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        puStack_f0 = PTR___NSConcreteStackBlock_006dc3a8;
        uStack_e8 = _UNK_00690c28;
        pcStack_e0 = recovered_649f08;
        puStack_d8 = &UNK_006fe1a8;
        puStack_c8 = &uStack_c0;
        auVar12 = _objc_retain(uVar8);
        uStack_d0 = auVar12._0_8_;
        objc_selector_authenticateFace_(uVar6,auVar12._8_8_,&puStack_f0);
        puVar11 = &uStack_d0;
      }
      _objc_release(uVar6);
      _objc_release(*puVar11);
      func_0x0065ad5c(uVar8,0xffffffffffffffff);
      ppuVar10 = (undefined **)_objc_retain(puStack_b8[5]);
      __Block_object_dispose(&uStack_c0,8);
      _objc_release(puStack_98);
      _objc_release(uVar8);
    }
    else {
      ppuVar10 = &PTR__OBJC_CLASS___NSConstantDictionary_00711c50;
    }
  }
  _objc_release(lVar5);
  (*(code *)PTR__objc_autoreleaseReturnValue_006dcbd0)(ppuVar10);
  return;
}


/* Address: 00649f08 | recovered_649f08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_649f08(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_006dc760;
  objc_selector_objectForKeyedSubscript_(__characterSetDict,param_2,&cf_1411809128);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uStack_48 = auVar4._0_8_;
  objc_selector_numberWithBool_(PTR__OBJC_CLASS___NSNumber_007170e0,auVar4._8_8_,param_2);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uStack_40 = auVar5._0_8_;
  objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar5._8_8_,&uStack_40,&uStack_48,1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  uVar2 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = uVar1;
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  _objc_release(auVar4._0_8_);
  func_0x0065ad50(*(undefined8 *)(param_1 + 0x20));
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064a01c | recovered_64a01c */

void recovered_64a01c(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign(param_1 + 0x28,*(undefined8 *)(param_2 + 0x28),8);
  return;
}


/* Address: 0064a050 | recovered_64a050 */

void recovered_64a050(long param_1)

{
  __Block_object_dispose(*(undefined8 *)(param_1 + 0x28),8);
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0064a07c | recovered_64a07c */

void recovered_64a07c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  cfstringStruct *pcStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  lStack_28 = *(long *)PTR____stack_chk_guard_006dc760;
  pcStack_38 = &cf_matched;
  objc_selector_numberWithBool_(PTR__OBJC_CLASS___NSNumber_007170e0,param_2,param_2);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uStack_30 = auVar4._0_8_;
  objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar4._8_8_,&uStack_30,&pcStack_38,1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  uVar2 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = uVar1;
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  func_0x0065ad50(*(undefined8 *)(param_1 + 0x20));
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064a154 | recovered_64a154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64a154(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_006dc760;
  objc_selector_objectForKeyedSubscript_(__characterSetDict,param_2,&cf_1800838379);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSNumber_007170e0;
  uStack_48 = uVar2;
  auVar4 = FUN_0064a250();
  objc_selector_numberWithBool_(puVar1,auVar4._8_8_,auVar4._0_8_);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uStack_40 = auVar4._0_8_;
  objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar4._8_8_,&uStack_40,&uStack_48,1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_38) {
    (*(code *)PTR__objc_autoreleaseReturnValue_006dcbd0)(uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064a250 | FUN_0064a250 */

bool FUN_0064a250(void)

{
  bool bVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  
  objc_selector_sharedInstance(PTR_PTR_007171a8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = objc_selector_isNativePasscodeSet();
  _objc_release(uVar2);
  if ((uVar3 & 1) == 0) {
    bVar1 = cRam0000000000733c50 == '\0';
  }
  else {
    if (lRam0000000000733c70 == 0) {
      lRam0000000000733c70 = _objc_getClass("SBLockStateAggregator");
    }
    _objc_retainAutorelease();
    objc_selector_sharedInstance();
    _objc_retainAutoreleasedReturnValue();
    lVar4 = _objc_retain();
    uVar2 = _object_getClass();
    lVar5 = _class_getInstanceVariable(uVar2,"_lockState");
    if (lVar5 == 0) {
      puVar6 = (ulong *)0x0;
    }
    else {
      lVar5 = _ivar_getOffset();
      puVar6 = (ulong *)(lVar4 + lVar5);
    }
    _objc_release(lVar4);
    bVar1 = 1 < *puVar6;
    _objc_release(lVar4);
  }
  return bVar1;
}


/* Address: 0064a348 | recovered_64a348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64a348(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *puStack_68;
  undefined8 uStack_60;
  code *pcStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined uStack_38;
  
  objc_selector_sharedInstance(PTR_PTR_007171e8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = objc_selector_isAuthenticating();
  _objc_release(uVar1);
  if ((uVar2 & 1) == 0) {
    uVar1 = _objc_alloc_init(PTR_PTR_00717290);
    func_0x0065e160();
    objc_selector_sharedInstance(PTR_PTR_007171e8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    puStack_68 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_60 = _UNK_00690c28;
    pcStack_58 = recovered_64a47c;
    puStack_50 = &UNK_006fe288;
    uVar1 = _objc_retain(uVar1);
    uStack_38 = *(undefined *)(param_1 + 0x28);
    uStack_48 = uVar1;
    auVar4 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
    uStack_40 = auVar4._0_8_;
    objc_selector_authenticateFace_(uVar3,auVar4._8_8_,&puStack_68);
    _objc_release(uVar3);
    _objc_release(uStack_40);
    _objc_release(uStack_48);
    _objc_release(uVar1);
  }
  return;
}


/* Address: 0064a47c | recovered_64a47c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64a47c(long param_1,undefined param_2)

{
  undefined *puVar1;
  undefined *puStack_68;
  undefined8 uStack_60;
  code *pcStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined uStack_38;
  undefined uStack_37;
  
  puVar1 = PTR___dispatch_main_q_006dc788;
  _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
  puStack_68 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_60 = _UNK_00690c28;
  pcStack_58 = recovered_64a528;
  puStack_50 = &UNK_006fe258;
  uStack_48 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uStack_37 = *(undefined *)(param_1 + 0x30);
  uStack_38 = param_2;
  uStack_40 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  _dispatch_async(puVar1,&puStack_68);
  _objc_release(uStack_40);
  _objc_release(uStack_48);
  return;
}


/* Address: 0064a528 | recovered_64a528 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64a528(long param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  code *UNRECOVERED_JUMPTABLE;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined *puStack_b0;
  undefined8 uStack_a8;
  code *pcStack_a0;
  undefined *puStack_98;
  undefined8 uStack_90;
  undefined *puStack_88;
  undefined8 uStack_80;
  code *pcStack_78;
  undefined *puStack_70;
  undefined8 uStack_68;
  
  objc_selector_dismiss(*(undefined8 *)(param_1 + 0x20));
  cVar1 = *(char *)(param_1 + 0x30);
  auVar10 = _objc_opt_new(PTR__OBJC_CLASS___UINotificationFeedbackGenerator_00717298);
  uVar9 = auVar10._0_8_;
  if (cVar1 == '\0') {
    objc_selector_notificationOccurred_(uVar9,auVar10._8_8_,2);
    _objc_release(uVar9);
    if (*(char *)(param_1 + 0x31) != '\0') {
      objc_selector_alertControllerWithTitle_message_preferredStyle_(PTR__OBJC_CLASS___UIAlertController_00717200,extraout_x1,&cf_FaceNotRecognised,
                   &cf_newline_s_,1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      puVar3 = PTR__OBJC_CLASS___UIAlertAction_00717208;
      puVar2 = PTR___NSConcreteStackBlock_006dc3a8;
      uVar9 = _UNK_00690c28;
      puStack_88 = PTR___NSConcreteStackBlock_006dc3a8;
      uStack_80 = _UNK_00690c28;
      pcStack_78 = recovered_64aaa4;
      puStack_70 = &UNK_006fe228;
      auVar10 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
      uStack_68 = auVar10._0_8_;
      objc_selector_actionWithTitle_style_handler_(puVar3,auVar10._8_8_,&cf_Retry,0,&puStack_88);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      puVar3 = PTR__OBJC_CLASS___UIAlertAction_00717208;
      puStack_b0 = puVar2;
      uStack_a8 = uVar9;
      pcStack_a0 = recovered_64ad00;
      puStack_98 = &UNK_006fe228;
      auVar10 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
      uStack_90 = auVar10._0_8_;
      objc_selector_actionWithTitle_style_handler_(puVar3,auVar10._8_8_,&cf_Cancel,1,&puStack_b0);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addAction_(uVar5,auVar10._8_8_,auVar10._0_8_);
      objc_selector_addAction_(uVar5,extraout_x1_00,uVar6);
      auVar11 = _objc_alloc(PTR__OBJC_CLASS___UIImageView_007172a0);
      objc_selector_imageWithContentsOfFile_(PTR__OBJC_CLASS___UIImage_00717168,auVar11._8_8_,
                   &cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_icon_glyph_png);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      uVar9 = objc_selector_initWithImage_(auVar11._0_8_,auVar12._8_8_,auVar12._0_8_);
      _objc_release(auVar12._0_8_);
      objc_selector_view(uVar5);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addSubview_(auVar11._0_8_,auVar11._8_8_,uVar9);
      _objc_release(auVar11._0_8_);
      objc_selector_setTranslatesAutoresizingMaskIntoConstraints_(uVar9,extraout_x1_01,0);
      objc_selector_view(uVar5);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      puVar2 = PTR__OBJC_CLASS___NSLayoutConstraint_007172a8;
      objc_selector_view(uVar5);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_constraintWithItem_attribute_relatedBy_toItem_attribute_multiplier_constant_(0x3ff0000000000000,0,puVar2,auVar11._8_8_,uVar9,9,0,auVar11._0_8_,9);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addConstraint_(uVar7,auVar12._8_8_,auVar12._0_8_);
      _objc_release(auVar12._0_8_);
      _objc_release(auVar11._0_8_);
      _objc_release(uVar7);
      objc_selector_view(uVar5);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      puVar2 = PTR__OBJC_CLASS___NSLayoutConstraint_007172a8;
      objc_selector_view(uVar5);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_constraintWithItem_attribute_relatedBy_toItem_attribute_multiplier_constant_(0x3ff0000000000000,_UNK_00695280,puVar2,auVar11._8_8_,uVar9,3,0,auVar11._0_8_,3);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addConstraint_(uVar7,auVar12._8_8_,auVar12._0_8_);
      _objc_release(auVar12._0_8_);
      _objc_release(auVar11._0_8_);
      _objc_release(uVar7);
      objc_selector_view(uVar5);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_constraintWithItem_attribute_relatedBy_toItem_attribute_multiplier_constant_(0x3ff0000000000000,0x4050000000000000,
                   PTR__OBJC_CLASS___NSLayoutConstraint_007172a8,auVar11._8_8_,uVar9,7,0,0,0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addConstraint_(auVar11._0_8_,auVar12._8_8_,auVar12._0_8_);
      _objc_release(auVar12._0_8_);
      _objc_release(auVar11._0_8_);
      objc_selector_view(uVar5);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_constraintWithItem_attribute_relatedBy_toItem_attribute_multiplier_constant_(0x3ff0000000000000,0x4050000000000000,
                   PTR__OBJC_CLASS___NSLayoutConstraint_007172a8,auVar11._8_8_,uVar9,8,0,0,0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      objc_selector_addConstraint_(auVar11._0_8_,auVar12._8_8_,auVar12._0_8_);
      _objc_release(auVar12._0_8_);
      _objc_release(auVar11._0_8_);
      _NSClassFromString(&cf_SpringBoard);
      objc_selector_sharedApplication();
      uVar7 = _objc_retainAutoreleasedReturnValue();
      objc_selector_keyWindow();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar7);
      objc_selector_rootViewController(uVar8);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      objc_selector_presentViewController_animated_completion_(auVar11._0_8_,auVar11._8_8_,uVar5,1,0);
      _objc_release(auVar11._0_8_);
      _objc_release(uVar8);
      _objc_release(uVar9);
      _objc_release(auVar10._0_8_);
      _objc_release(uStack_90);
      _objc_release(uVar6);
      _objc_release(uStack_68);
      _objc_release(uVar5);
      return;
    }
    lVar4 = *(long *)(param_1 + 0x28);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x10);
    uVar9 = 0;
  }
  else {
    objc_selector_notificationOccurred_(uVar9,auVar10._8_8_,0);
    _objc_release(uVar9);
    lVar4 = *(long *)(param_1 + 0x28);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x10);
    uVar9 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0064a5a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(lVar4,uVar9);
  return;
}


/* Address: 0064aaa4 | recovered_64aaa4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64aaa4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *puStack_60;
  undefined8 uStack_58;
  code *pcStack_50;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar1 = _objc_alloc_init(PTR_PTR_00717290);
  func_0x0065e160();
  objc_selector_sharedInstance(PTR_PTR_007171e8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  puStack_60 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_58 = _UNK_00690c28;
  pcStack_50 = recovered_64aba4;
  puStack_48 = &UNK_006fe1f8;
  uVar1 = _objc_retain(uVar1);
  uStack_40 = uVar1;
  auVar3 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uStack_38 = auVar3._0_8_;
  objc_selector_authenticateFace_(uVar2,auVar3._8_8_,&puStack_60);
  _objc_release(uVar2);
  _objc_release(uStack_38);
  _objc_release(uStack_40);
  _objc_release(uVar1);
  return;
}


/* Address: 0064aba4 | recovered_64aba4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64aba4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined auVar3 [16];
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined *puStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR___dispatch_main_q_006dc788;
  _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
  puStack_58 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_50 = _UNK_00690c28;
  pcStack_48 = recovered_64ac8c;
  puStack_40 = &UNK_006fdc78;
  uStack_38 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _dispatch_async(puVar2,&puStack_58);
  auVar3 = _objc_opt_new(PTR__OBJC_CLASS___UINotificationFeedbackGenerator_00717298);
  uVar1 = 0;
  if ((int)param_2 == 0) {
    uVar1 = 2;
  }
  objc_selector_notificationOccurred_(auVar3._0_8_,auVar3._8_8_,uVar1);
  _objc_release(auVar3._0_8_);
  (**(code **)(*(long *)(param_1 + 0x28) + 0x10))(*(long *)(param_1 + 0x28),param_2);
  _objc_release(uStack_38);
  return;
}


/* Address: 0064ac8c | recovered_64ac8c */

void recovered_64ac8c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0065c390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_006dcc10)(*(undefined8 *)(param_1 + 0x20),PTR_s_dismiss_00716158);
  return;
}


/* Address: 0064ac94 | recovered_64ac94 */

void recovered_64ac94(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign(param_1 + 0x28,*(undefined8 *)(param_2 + 0x28),7);
  return;
}


/* Address: 0064acc8 | recovered_64acc8 */

void recovered_64acc8(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0064acf0 | recovered_64acf0 */

void recovered_64acf0(long param_1,long param_2)

{
  (*(code *)PTR___Block_object_assign_006dc390)(param_1 + 0x20,*(undefined8 *)(param_2 + 0x20),7);
  return;
}


/* Address: 0064ad00 | recovered_64ad00 */

void recovered_64ad00(long param_1)

{
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),0);
  return;
}


/* Address: 0064ad20 | recovered_64ad20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64ad20(long param_1,undefined param_2)

{
  undefined *puVar1;
  undefined *puStack_60;
  undefined8 uStack_58;
  code *pcStack_50;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined uStack_38;
  
  puVar1 = PTR___dispatch_main_q_006dc788;
  _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
  puStack_60 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_58 = _UNK_00695278;
  pcStack_50 = recovered_64ada4;
  puStack_48 = &UNK_006fe2e8;
  uStack_40 = *(undefined8 *)(param_1 + 0x20);
  uStack_38 = param_2;
  _dispatch_async(puVar1,&puStack_60);
  return;
}


/* Address: 0064ada4 | recovered_64ada4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64ada4(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *puStack_60;
  undefined8 uStack_58;
  code *pcStack_50;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined uStack_38;
  
  objc_selector__notifyObserversOfEvent_(*(undefined8 *)(param_1 + 0x20),param_2,0xd);
  uVar2 = _dispatch_time(0,300000000);
  puVar1 = PTR___dispatch_main_q_006dc788;
  _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
  puStack_60 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_58 = _UNK_00695278;
  pcStack_50 = recovered_64ae4c;
  puStack_48 = &UNK_006fe2e8;
  uStack_40 = *(undefined8 *)(param_1 + 0x20);
  uStack_38 = *(undefined *)(param_1 + 0x28);
  _dispatch_after(uVar2,puVar1,&puStack_60);
  return;
}


/* Address: 0064ae4c | recovered_64ae4c */

void recovered_64ae4c(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = 10;
  if (*(char *)(param_1 + 0x28) != '\0') {
    uVar1 = 3;
  }
                    /* WARNING: Could not recover jumptable at 0x0065b770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_006dcc10)
            (*(undefined8 *)(param_1 + 0x20),PTR_s__notifyObserversOfEvent__00715c90,uVar1);
  return;
}


/* Address: 0064ae6c | FUN_0064ae6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ae6c(undefined param_1,undefined param_2,undefined8 param_3)

{
  undefined *puVar1;
  double dVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined auVar7 [16];
  undefined *puStack_88;
  undefined8 uStack_80;
  code *pcStack_78;
  undefined *puStack_70;
  undefined8 uStack_68;
  double dStack_60;
  undefined uStack_58;
  undefined uStack_57;
  
  lVar3 = _objc_retain(param_3);
  uVar4 = FUN_0064a250();
  if ((uVar4 & 1) == 0) {
    (**(code **)(lVar3 + 0x10))(lVar3,1);
  }
  else {
    if (lRam0000000000733c78 == 0) {
      lRam0000000000733c78 = _objc_getClass("SBFMobileKeyBag");
    }
    _objc_retainAutorelease();
    objc_selector_sharedInstance();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar4 = objc_selector_hasBeenUnlockedSinceBoot();
    _objc_release(uVar5);
    if ((uVar4 & 1) != 0) {
      dVar6 = (double)_CACurrentMediaTime();
      dVar2 = dRam00000000007339a8;
      puVar1 = PTR___dispatch_main_q_006dc788;
      _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
      _dispatch_async(puVar1,&PTR___NSConcreteGlobalBlock_006fe358);
      objc_selector_sharedInstance(PTR_PTR_007171e8);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      puStack_88 = PTR___NSConcreteStackBlock_006dc3a8;
      uStack_80 = _UNK_00690c28;
      pcStack_78 = recovered_64b0d8;
      puStack_70 = &UNK_006fe3a8;
      auVar7 = _objc_retain(lVar3);
      uStack_68 = auVar7._0_8_;
      dStack_60 = dVar6 - dVar2;
      uStack_58 = param_1;
      uStack_57 = param_2;
      objc_selector_authenticateFace_(uVar5,auVar7._8_8_,&puStack_88);
      _objc_release(uVar5);
      _objc_release(uStack_68);
    }
  }
  _objc_release(lVar3);
  return;
}


/* Address: 0064b008 | recovered_64b008 */

void recovered_64b008(long param_1,undefined8 param_2)

{
  if ((int)param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0064b030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x10))(*(long *)(param_1 + 0x28),1);
    return;
  }
  objc_selector_setWantsBiometricPresentation_(*(undefined8 *)(param_1 + 0x20),param_2,0);
                    /* WARNING: Could not recover jumptable at 0x0064b058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000000733a98)
            (*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
             *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0064b05c | recovered_64b05c */

void recovered_64b05c(undefined8 param_1,undefined8 param_2)

{
  undefined auVar1 [16];
  
  objc_selector_setDismissGesturesEnabled_(uRam00000000007339b0,param_2,0);
  if (lRam0000000000733c28 == 0) {
    lRam0000000000733c28 = _objc_getClass("SBIdleTimerGlobalCoordinator");
  }
  _objc_retainAutorelease();
  objc_selector_sharedInstance();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_resetIdleTimerForReason_(auVar1._0_8_,auVar1._8_8_,&cf_IdleTimerReset);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0064b0d8 | recovered_64b0d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64b0d8(long param_1,undefined param_2)

{
  undefined *puVar1;
  undefined *puStack_68;
  undefined8 uStack_60;
  code *pcStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined uStack_38;
  undefined2 uStack_37;
  
  puVar1 = PTR___dispatch_main_q_006dc788;
  _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
  puStack_68 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_60 = _UNK_00690c28;
  pcStack_58 = recovered_64b178;
  puStack_50 = &UNK_006fe378;
  uStack_48 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uStack_37 = *(undefined2 *)(param_1 + 0x30);
  uStack_40 = *(undefined8 *)(param_1 + 0x28);
  uStack_38 = param_2;
  _dispatch_async(puVar1,&puStack_68);
  _objc_release(uStack_48);
  return;
}


/* Address: 0064b178 | recovered_64b178 */

void recovered_64b178(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  uint uVar9;
  undefined auVar10 [16];
  
  if (lRam0000000000733c80 == 0) {
    lRam0000000000733c80 = _objc_getClass("SBLockScreenManager");
  }
  _objc_retainAutorelease();
  objc_selector_sharedInstance();
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar10._0_8_;
  objc_selector_setDismissGesturesEnabled_(uRam00000000007339b0,auVar10._8_8_,1);
  uVar4 = FUN_0064a250();
  if ((uVar4 & 1) == 0) {
    (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),1);
    goto LAB_0064b468;
  }
  if (lRam0000000000733c88 == 0) {
    lRam0000000000733c88 = _objc_getClass("SBBacklightController");
  }
  _objc_retainAutorelease();
  objc_selector_sharedInstance();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar4 = objc_selector_screenIsOn();
  _objc_release(uVar5);
  if ((uVar4 & 1) == 0) {
    (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),1);
    goto LAB_0064b468;
  }
  if (lRam0000000000733c90 == 0) {
    lRam0000000000733c90 = _objc_getClass("SiriActivationService");
  }
  _objc_retainAutorelease();
  objc_selector_service();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  objc_selector_presentationManager();
  uVar6 = _objc_retainAutoreleasedReturnValue();
  lVar7 = objc_selector_requestState();
  _objc_release(uVar6);
  if (lVar7 == 0) {
    if (lRam0000000000733c98 == 0) {
      lRam0000000000733c98 = _objc_getClass("TUCallCenter");
    }
    _objc_retainAutorelease();
    objc_selector_sharedInstance();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar1 = objc_selector_hasCurrentCalls();
    _objc_release(uVar6);
    if (*(char *)(param_1 + 0x30) == '\0') {
LAB_0064b3b8:
      if (*(char *)(param_1 + 0x32) == '\0') {
        (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),0);
      }
      else if (((uVar1 & 1) == 0) && (uVar4 = objc_selector__isPasscodeVisible(uVar3), (uVar4 & 1) == 0)) {
        if (lRam0000000000733ca8 == 0) {
          lRam0000000000733ca8 = _objc_getClass("SBAuthenticationFeedback");
        }
        _objc_retainAutorelease();
        auVar10 = _objc_alloc();
        auVar10 = objc_selector_initForFailureShowingPasscode_(auVar10._0_8_,auVar10._8_8_,0);
        uVar8 = auVar10._0_8_;
        objc_selector__handleAuthenticationFeedback_(uVar3,auVar10._8_8_,uVar8);
        goto LAB_0064b444;
      }
    }
    else {
      if ((*(char *)(param_1 + 0x31) == '\0') || (*(double *)(param_1 + 0x28) < 0.5)) {
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
      }
      if (lRam0000000000733ca0 == 0) {
        lRam0000000000733ca0 = _objc_getClass("SBMediaController");
      }
      _objc_retainAutorelease();
      objc_selector_sharedInstance();
      uVar6 = _objc_retainAutoreleasedReturnValue();
      uVar2 = objc_selector_isPlaying();
      _objc_release(uVar6);
      objc_selector_sharedInstance(PTR_PTR_007171a8);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      objc_selector_getPasscode();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      objc_selector__attemptUnlockWithPasscode_mesa_finishUIUnlock_completion_(uVar3,extraout_x1,uVar8,0,uVar9 & ((uVar2 | uVar1) ^ 1),0);
      uRam0000000000733c50 = 1;
      uVar4 = FUN_0064a250();
      if ((uVar4 & 1) != 0) {
        _objc_release(uVar8);
        goto LAB_0064b3b8;
      }
      objc_selector_coverSheetViewController(uVar3);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      objc_selector_setAuthenticated_(auVar10._0_8_,auVar10._8_8_,1);
      _objc_release(auVar10._0_8_);
      (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),1);
LAB_0064b444:
      _objc_release(uVar8);
    }
  }
  _objc_release(uVar5);
LAB_0064b468:
  _objc_release(uVar3);
  return;
}


/* Address: 0064b508 | recovered_64b508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64b508(void)

{
  undefined *puVar1;
  double dVar2;
  undefined uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  double dVar7;
  undefined auVar8 [16];
  undefined *puStack_88;
  undefined8 uStack_80;
  code *pcStack_78;
  undefined *puStack_70;
  undefined8 uStack_68;
  double dStack_60;
  undefined uStack_58;
  undefined uStack_57;
  
  uVar3 = uRam0000000000733c20;
  lVar4 = _objc_retain(&PTR___NSConcreteGlobalBlock_006fe3f8);
  uVar5 = FUN_0064a250();
  if ((uVar5 & 1) == 0) {
    (**(code **)(lVar4 + 0x10))(lVar4,1);
  }
  else {
    if (lRam0000000000733c78 == 0) {
      lRam0000000000733c78 = _objc_getClass("SBFMobileKeyBag");
    }
    _objc_retainAutorelease();
    objc_selector_sharedInstance();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar5 = objc_selector_hasBeenUnlockedSinceBoot();
    _objc_release(uVar6);
    if ((uVar5 & 1) != 0) {
      dVar7 = (double)_CACurrentMediaTime();
      dVar2 = dRam00000000007339a8;
      puVar1 = PTR___dispatch_main_q_006dc788;
      _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
      _dispatch_async(puVar1,&PTR___NSConcreteGlobalBlock_006fe358);
      objc_selector_sharedInstance(PTR_PTR_007171e8);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      puStack_88 = PTR___NSConcreteStackBlock_006dc3a8;
      uStack_80 = _UNK_00690c28;
      pcStack_78 = recovered_64b0d8;
      puStack_70 = &UNK_006fe3a8;
      auVar8 = _objc_retain(lVar4);
      uStack_68 = auVar8._0_8_;
      uStack_58 = uVar3;
      uStack_57 = 1;
      dStack_60 = dVar7 - dVar2;
      objc_selector_authenticateFace_(uVar6,auVar8._8_8_,&puStack_88);
      _objc_release(uVar6);
      _objc_release(uStack_68);
    }
  }
  _objc_release(lVar4);
  return;
}


/* Address: 0064b520 | recovered_64b520 */

void recovered_64b520(void)

{
  return;
}


/* Address: 0064b524 | recovered_64b524 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64b524(long param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined auVar9 [16];
  
  if ((param_2 & 1) != 0) {
    return;
  }
  uVar1 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  while( true ) {
    uVar2 = _objc_opt_class(PTR__OBJC_CLASS___UIView_007172b0);
    uVar3 = _objc_opt_isKindOfClass(uVar1,uVar2);
    if ((uVar3 & 1) == 0) break;
    objc_selector_nextResponder(uVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar1);
    uVar1 = uVar2;
  }
  if (lRam0000000000733cb8 == 0) {
    lRam0000000000733cb8 = _objc_getClass("CSPasscodeViewController");
  }
  _objc_retainAutorelease();
  uVar2 = _objc_opt_class();
  uVar3 = _objc_opt_isKindOfClass(uVar1,uVar2);
  if ((uVar3 & 1) == 0) {
    if (lRam0000000000733cc0 == 0) {
      lRam0000000000733cc0 = _objc_getClass("SBPasscodeEntryTransientOverlayViewController");
    }
    _objc_retainAutorelease();
    uVar2 = _objc_opt_class();
    uVar3 = _objc_opt_isKindOfClass(uVar1,uVar2);
    if ((uVar3 & 1) == 0) goto LAB_0064b740;
    auVar9 = _objc_retain(uVar1);
    objc_selector_objectForKeyedSubscript_(__characterSetDict,auVar9._8_8_,&cf_3676107082);
    _objc_retainAutoreleasedReturnValue();
    uVar2 = _objc_retainAutorelease();
    uVar4 = objc_selector_UTF8String();
    lVar5 = _objc_retain(auVar9._0_8_);
    uVar6 = _object_getClass();
    lVar7 = _class_getInstanceVariable(uVar6,uVar4);
    if (lVar7 == 0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      lVar7 = _ivar_getOffset();
      puVar8 = (undefined8 *)(lVar5 + lVar7);
    }
    _objc_release(lVar5);
    uVar4 = _objc_retain(*puVar8);
    _objc_release(uVar2);
    objc_selector_passcodeView(uVar4);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_resetForFailedPasscode();
    _objc_release(uVar2);
  }
  else {
    auVar9 = _objc_retain(uVar1);
    objc_selector_objectForKeyedSubscript_(__characterSetDict,auVar9._8_8_,&cf_3402645742);
    _objc_retainAutoreleasedReturnValue();
    uVar2 = _objc_retainAutorelease();
    uVar4 = objc_selector_UTF8String();
    lVar5 = _objc_retain(auVar9._0_8_);
    uVar6 = _object_getClass();
    lVar7 = _class_getInstanceVariable(uVar6,uVar4);
    if (lVar7 == 0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      lVar7 = _ivar_getOffset();
      puVar8 = (undefined8 *)(lVar5 + lVar7);
    }
    _objc_release(lVar5);
    uVar4 = _objc_retain(*puVar8);
    _objc_release(uVar2);
    objc_selector_resetForFailedPasscode(uVar4);
  }
  _objc_release(uVar4);
  _objc_release(uVar1);
LAB_0064b740:
  _objc_release(uVar1);
  return;
}


/* Address: 0064b7d4 | FUN_0064b7d4 */

undefined8 FUN_0064b7d4(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  cfstringStruct *pcStack_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *pcStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  lStack_48 = *(long *)PTR____stack_chk_guard_006dc760;
  objc_selector_centerNamed_(PTR__OBJC_CLASS___FMCenter_00717288,param_2,&cf_com_foxfort_vizage_service);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  objc_selector_bundleIdentifier();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  pcStack_78 = &cf_allowRetry;
  objc_selector_numberWithBool_(PTR__OBJC_CLASS___NSNumber_007170e0,extraout_x1,param_1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  pcStack_70 = &cf_bundleId;
  pcStack_68 = &cf_hideHud;
  uStack_60 = auVar6._0_8_;
  uStack_58 = uVar3;
  objc_selector_numberWithBool_(PTR__OBJC_CLASS___NSNumber_007170e0,auVar6._8_8_,param_2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uStack_50 = auVar7._0_8_;
  objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar7._8_8_,&uStack_60,&pcStack_78,3);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  objc_selector_callExternalMethod_withArguments_(uVar1,auVar8._8_8_,PTR_s_scanFaceViaXPC__00716ab8,auVar8._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(auVar6._0_8_);
  objc_selector_objectForKeyedSubscript_(uVar2,extraout_x1_00,&cf_matched);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = objc_selector_boolValue();
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar3);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064ba08 | FUN_0064ba08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ba08(void)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined *puStack_40;
  undefined8 uStack_38;
  
  lVar3 = _objc_retain();
  objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  objc_selector_bundleIdentifier();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  iVar2 = objc_selector_hasPrefix_(uVar5,extraout_x1,&cf_com_apple_);
  pcVar1 = __TCCAccessRequest;
  if (iVar2 == 0) {
    puStack_58 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_50 = _UNK_00690c28;
    pcStack_48 = recovered_64c454;
    puStack_40 = &UNK_006fe478;
    uStack_38 = _objc_retain(lVar3);
    (*pcVar1)(&cf_kTCCServiceFaceID,0,&puStack_58);
    _objc_release(uStack_38);
  }
  else {
    (**(code **)(lVar3 + 0x10))(lVar3,1);
  }
  _objc_release(uVar5);
  _objc_release(lVar3);
  return;
}


/* Address: 0064bb40 | recovered_64bb40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64bb40(long param_1,int param_2)

{
  long lVar1;
  undefined *puVar2;
  byte bVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *puStack_c0;
  undefined8 uStack_b8;
  code *pcStack_b0;
  undefined *puStack_a8;
  undefined8 uStack_a0;
  undefined auStack_98 [8];
  byte bStack_90;
  undefined **ppuStack_88;
  undefined **ppuStack_80;
  undefined **ppuStack_78;
  undefined **ppuStack_70;
  long lStack_68;
  
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  if (param_2 == 0) {
    if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
                    /* WARNING: Could not recover jumptable at 0x0064be40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x28) + 0x10))
                (*(long *)(param_1 + 0x28),0,uRam00000000007339a0);
      return;
    }
  }
  else {
    _NSLog(&cf__tx_evaluatePolicyoptions__);
    objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_007171a0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    objc_selector_bundleIdentifier();
    auVar7 = _objc_retainAutoreleasedReturnValue();
    bVar3 = objc_selector_isEqualToString_(auVar7._0_8_,auVar7._8_8_,&cf_com_apple_AuthKitUIService);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar4);
    lVar1 = param_1 + 0x30;
    uVar4 = func_0x0065b134(lVar1);
    func_0x0065e4c0();
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    _objc_release(uVar4);
    if ((lVar5 != 0 & bVar3) == 1) {
      uVar4 = func_0x0065b134(lVar1);
      func_0x0065e4c0();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      ppuStack_78 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_007034c8;
      ppuStack_70 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_007038b8;
      objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar7._8_8_,&ppuStack_70,&ppuStack_78,1)
      ;
      uVar6 = _objc_retainAutoreleasedReturnValue();
      auVar8 = _objc_retainBlock(*(undefined8 *)(param_1 + 0x28));
      func_0x0065c520(auVar7._0_8_,auVar8._8_8_,0,uVar6,auVar8._0_8_);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar6);
      _objc_release(auVar7._0_8_);
      _objc_release(uVar4);
      uVar4 = func_0x0065b134(lVar1);
      func_0x0065e4c0();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      ppuStack_88 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_007023e8;
      ppuStack_80 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_007038b8;
      objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar7._8_8_,&ppuStack_80,&ppuStack_88,1)
      ;
      uVar6 = _objc_retainAutoreleasedReturnValue();
      auVar8 = _objc_retainBlock(*(undefined8 *)(param_1 + 0x28));
      func_0x0065c520(auVar7._0_8_,auVar8._8_8_,7,uVar6,auVar8._0_8_);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar6);
      _objc_release(auVar7._0_8_);
      _objc_release(uVar4);
    }
    uVar4 = _dispatch_time(0,500000000);
    puVar2 = PTR___dispatch_main_q_006dc788;
    _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
    puStack_c0 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_b8 = _UNK_00690c28;
    pcStack_b0 = recovered_64beb0;
    puStack_a8 = &UNK_006fe418;
    bStack_90 = bVar3;
    _objc_copyWeak(auStack_98,lVar1);
    uStack_a0 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
    _dispatch_after(uVar4,puVar2,&puStack_c0);
    _objc_release(uStack_a0);
    _objc_destroyWeak(auStack_98);
    if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064beb0 | recovered_64beb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64beb0(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined auVar4 [16];
  undefined *puStack_78;
  undefined8 uStack_70;
  code *pcStack_68;
  undefined *puStack_60;
  undefined8 uStack_58;
  undefined auStack_50 [8];
  undefined uStack_48;
  
  iVar3 = FUN_0064b7d4(0,*(undefined *)(param_1 + 0x30));
  uVar1 = 1;
  if (iVar3 == 0) {
    uVar1 = 2;
  }
  auVar4 = func_0x0065b134(param_1 + 0x28);
  objc_selector_setAuthenticationState_(auVar4._0_8_,auVar4._8_8_,uVar1);
  _objc_release(auVar4._0_8_);
  puVar2 = PTR___dispatch_main_q_006dc788;
  _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
  puStack_78 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_70 = _UNK_00690c28;
  pcStack_68 = recovered_64bfb0;
  puStack_60 = &UNK_006fe418;
  uStack_48 = (undefined)iVar3;
  _objc_copyWeak(auStack_50,param_1 + 0x28);
  uStack_58 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _dispatch_async(puVar2,&puStack_78);
  _objc_release(uStack_58);
  _objc_destroyWeak(auStack_50);
  return;
}


/* Address: 0064bfb0 | recovered_64bfb0 */

void recovered_64bfb0(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined **ppuStack_98;
  undefined **ppuStack_90;
  undefined **ppuStack_88;
  undefined **ppuStack_80;
  undefined **ppuStack_78;
  undefined **ppuStack_70;
  undefined **ppuStack_68;
  undefined **ppuStack_60;
  long lStack_58;
  
  lStack_58 = *(long *)PTR____stack_chk_guard_006dc760;
  lVar6 = param_1 + 0x28;
  uVar2 = func_0x0065b134(lVar6);
  func_0x0065e4c0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _NSLog(&cf__tx_evaluatePolicyoptionscb_matched_duiDelegate__);
  _objc_release(uVar3);
  _objc_release(uVar2);
  uVar2 = func_0x0065b134(lVar6);
  func_0x0065e4c0();
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  _objc_release(uVar2);
  if (lVar4 != 0) {
    cVar1 = *(char *)(param_1 + 0x30);
    uVar2 = func_0x0065b134(lVar6);
    if (cVar1 == '\0') {
      func_0x0065e4c0(uVar2);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      uVar3 = auVar8._0_8_;
      ppuStack_88 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00703918;
      ppuStack_80 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_007039c0;
      objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar8._8_8_,&ppuStack_80,&ppuStack_88,1)
      ;
      uVar5 = _objc_retainAutoreleasedReturnValue();
      auVar8 = _objc_retainBlock(*(undefined8 *)(param_1 + 0x20));
      uVar7 = auVar8._0_8_;
      func_0x0065c520(uVar3,auVar8._8_8_,7,uVar5,uVar7);
    }
    else {
      func_0x0065e4c0(uVar2);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      ppuStack_68 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00703918;
      ppuStack_60 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_007023e8;
      objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar8._8_8_,&ppuStack_60,&ppuStack_68,1)
      ;
      uVar3 = _objc_retainAutoreleasedReturnValue();
      auVar9 = _objc_retainBlock(*(undefined8 *)(param_1 + 0x20));
      func_0x0065c520(auVar8._0_8_,auVar9._8_8_,7,uVar3,auVar9._0_8_);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar3);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar2);
      uVar2 = func_0x0065b134(lVar6);
      func_0x0065e4c0();
      auVar8 = _objc_retainAutoreleasedReturnValue();
      uVar3 = auVar8._0_8_;
      ppuStack_78 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00703918;
      ppuStack_70 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00703a68;
      objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar8._8_8_,&ppuStack_70,&ppuStack_78,1)
      ;
      uVar5 = _objc_retainAutoreleasedReturnValue();
      auVar8 = _objc_retainBlock(*(undefined8 *)(param_1 + 0x20));
      uVar7 = auVar8._0_8_;
      func_0x0065c520(uVar3,auVar8._8_8_,7,uVar5,uVar7);
    }
    _objc_release(uVar7);
    _objc_release(uVar5);
    _objc_release(uVar3);
    _objc_release(uVar2);
  }
  if (*(char *)(param_1 + 0x30) == '\0') {
    (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
              (*(long *)(param_1 + 0x20),0,uRam00000000007339a0);
  }
  else {
    uVar2 = func_0x0065b134(lVar6);
    func_0x0065c500();
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    ppuStack_98 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_007038b8;
    ppuStack_90 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_007038b8;
    objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,extraout_x1,&ppuStack_90,&ppuStack_98,1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar3 = objc_selector_mutableCopy();
    _objc_release(uVar2);
    if (lVar6 != 0) {
      objc_selector_setObject_forKeyedSubscript_(uVar3,extraout_x1_00,lVar6,&PTR__OBJC_CLASS___NSConstantIntegerNumber_007034c8);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    uVar2 = objc_selector_copy(uVar3);
    (**(code **)(lVar4 + 0x10))(lVar4,uVar2,0);
    _objc_release(uVar2);
    _objc_release(uVar3);
    _objc_release(lVar6);
  }
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064c384 | recovered_64c384 */

void recovered_64c384(long param_1,long param_2)

{
  __Block_object_assign(param_1 + 0x20,*(undefined8 *)(param_2 + 0x20),7);
  _objc_copyWeak(param_1 + 0x28,param_2 + 0x28);
  return;
}


/* Address: 0064c3bc | recovered_64c3bc */

void recovered_64c3bc(long param_1)

{
  _objc_destroyWeak(param_1 + 0x28);
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0064c3e4 | recovered_64c3e4 */

void recovered_64c3e4(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign(param_1 + 0x28,*(undefined8 *)(param_2 + 0x28),7);
  _objc_copyWeak(param_1 + 0x30,param_2 + 0x30);
  return;
}


/* Address: 0064c424 | recovered_64c424 */

void recovered_64c424(long param_1)

{
  _objc_destroyWeak(param_1 + 0x30);
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0064c454 | recovered_64c454 */

void recovered_64c454(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0064c45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))();
  return;
}


/* Address: 0064c460 | recovered_64c460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64c460(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined auVar4 [16];
  undefined *puStack_60;
  undefined8 uStack_58;
  code *pcStack_50;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined uStack_38;
  
  if ((int)param_2 != 0) {
    iVar3 = FUN_0064b7d4(0,0);
    uVar1 = 1;
    if (iVar3 == 0) {
      uVar1 = 2;
    }
    auVar4 = func_0x0065b134(param_1 + 0x28);
    objc_selector_setAuthenticationState_(auVar4._0_8_,auVar4._8_8_,uVar1);
    _objc_release(auVar4._0_8_);
    puVar2 = PTR___dispatch_main_q_006dc788;
    _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
    puStack_60 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_58 = _UNK_00690c28;
    pcStack_50 = recovered_64c560;
    puStack_48 = &UNK_006fe2b8;
    uStack_40 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
    uStack_38 = (undefined)iVar3;
    _dispatch_async(puVar2,&puStack_60);
    _objc_release(uStack_40);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0064c548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
            (*(long *)(param_1 + 0x20),param_2,uRam00000000007339a0);
  return;
}


/* Address: 0064c560 | recovered_64c560 */

void recovered_64c560(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x28) == '\0') {
    uVar1 = uRam00000000007339a0;
  }
                    /* WARNING: Could not recover jumptable at 0x0064c580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
            (*(long *)(param_1 + 0x20),*(char *)(param_1 + 0x28),uVar1);
  return;
}


/* Address: 0064c584 | recovered_64c584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64c584(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined auVar4 [16];
  undefined *puStack_60;
  undefined8 uStack_58;
  code *pcStack_50;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined uStack_38;
  
  if ((int)param_2 != 0) {
    iVar3 = FUN_0064b7d4(0,0);
    uVar1 = 1;
    if (iVar3 == 0) {
      uVar1 = 2;
    }
    auVar4 = func_0x0065b134(param_1 + 0x28);
    objc_selector_setAuthenticationState_(auVar4._0_8_,auVar4._8_8_,uVar1);
    _objc_release(auVar4._0_8_);
    puVar2 = PTR___dispatch_main_q_006dc788;
    _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
    puStack_60 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_58 = _UNK_00690c28;
    pcStack_50 = recovered_64c684;
    puStack_48 = &UNK_006fe2b8;
    uStack_40 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
    uStack_38 = (undefined)iVar3;
    _dispatch_async(puVar2,&puStack_60);
    _objc_release(uStack_40);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0064c66c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
            (*(long *)(param_1 + 0x20),param_2,uRam00000000007339a0);
  return;
}


/* Address: 0064c684 | recovered_64c684 */

void recovered_64c684(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x28) == '\0') {
    uVar1 = uRam00000000007339a0;
  }
                    /* WARNING: Could not recover jumptable at 0x0064c6a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
            (*(long *)(param_1 + 0x20),*(char *)(param_1 + 0x28),uVar1);
  return;
}


/* Address: 0064c6a8 | FUN_0064c6a8 */

void FUN_0064c6a8(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 uVar12;
  undefined auVar13 [16];
  
  auVar13 = _objc_retain();
  uVar1 = auVar13._0_8_;
  uVar12 = *(undefined8 *)PTR__kSecAttrLabel_006dcac8;
  objc_selector_objectForKeyedSubscript_(uVar1,auVar13._8_8_,uVar12);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  auVar13 = objc_selector_length();
  if (auVar13._0_8_ != 0) {
    uVar3 = _objc_retain(uVar2);
    goto LAB_0064c984;
  }
  objc_selector_objectForKeyedSubscript_(uVar1,auVar13._8_8_,*(undefined8 *)PTR__kSecAttrApplicationLabel_006dcab0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  auVar13 = objc_selector_length();
  if (auVar13._0_8_ == 0) {
    objc_selector_objectForKeyedSubscript_(uVar1,auVar13._8_8_,*(undefined8 *)PTR__kSecAttrApplicationTag_006dcab8);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    uVar3 = extraout_x1;
    if (lVar6 != 0) {
      lVar7 = _CFGetTypeID(lVar6);
      lVar8 = _CFDataGetTypeID();
      uVar9 = _objc_retain(lVar6);
      uVar3 = uVar9;
      if (lVar7 == lVar8) {
        auVar13 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
        uVar3 = objc_selector_initWithData_encoding_(auVar13._0_8_,auVar13._8_8_,uVar9,4);
        _objc_release(uVar9);
      }
      lVar6 = objc_selector_length(uVar3);
      if (lVar6 != 0) goto LAB_0064c97c;
      _objc_release(uVar3);
      uVar3 = extraout_x1_00;
    }
    objc_selector_objectForKeyedSubscript_(uVar1,uVar3,*(undefined8 *)PTR__kSecAttrGeneric_006dcac0);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    uVar3 = extraout_x1_01;
    if (lVar6 != 0) {
      lVar7 = _CFGetTypeID(lVar6);
      lVar8 = _CFDataGetTypeID();
      uVar9 = _objc_retain(lVar6);
      uVar3 = uVar9;
      if (lVar7 == lVar8) {
        auVar13 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
        uVar3 = objc_selector_initWithData_encoding_(auVar13._0_8_,auVar13._8_8_,uVar9,4);
        _objc_release(uVar9);
      }
      lVar6 = objc_selector_length(uVar3);
      if (lVar6 != 0) goto LAB_0064c97c;
      _objc_release(uVar3);
      uVar3 = extraout_x1_02;
    }
    objc_selector_objectForKeyedSubscript_(uVar1,uVar3,*(undefined8 *)PTR__kSecAttrAccount_006dcaa8);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    uVar3 = extraout_x1_03;
    if (lVar6 != 0) {
      lVar7 = _CFGetTypeID(lVar6);
      lVar8 = _CFDataGetTypeID();
      uVar9 = _objc_retain(lVar6);
      uVar3 = uVar9;
      if (lVar7 == lVar8) {
        auVar13 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
        uVar3 = objc_selector_initWithData_encoding_(auVar13._0_8_,auVar13._8_8_,uVar9,4);
        _objc_release(uVar9);
      }
      lVar6 = objc_selector_length(uVar3);
      if (lVar6 != 0) goto LAB_0064c97c;
      _objc_release(uVar3);
      uVar3 = extraout_x1_04;
    }
    objc_selector_objectForKeyedSubscript_(uVar1,uVar3,*(undefined8 *)PTR__kSecPrivateKeyAttrs_006dcae0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    objc_selector_objectForKeyedSubscript_(uVar3,extraout_x1_05,uVar12);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    auVar13 = objc_selector_length();
    if (auVar13._0_8_ == 0) {
      objc_selector_objectForKeyedSubscript_(uVar1,auVar13._8_8_,*(undefined8 *)PTR__kSecPublicKeyAttrs_006dcae8);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      objc_selector_objectForKeyedSubscript_(uVar3,extraout_x1_06,uVar12);
      uVar12 = _objc_retainAutoreleasedReturnValue();
      auVar13 = objc_selector_length();
      if (auVar13._0_8_ == 0) {
        objc_selector_objectForKeyedSubscript_(uVar1,auVar13._8_8_,*(undefined8 *)PTR__kSecAttrService_006dcad0);
        uVar10 = _objc_retainAutoreleasedReturnValue();
        uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSString_007170f8);
        auVar13 = _objc_opt_isKindOfClass(uVar10,uVar3);
        uVar3 = auVar13._8_8_;
        if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
code_r0x0064ca60:
          objc_selector_objectForKeyedSubscript_(uVar1,uVar3,*(undefined8 *)PTR__kSecAttrAccessGroup_006dca98);
          uVar11 = _objc_retainAutoreleasedReturnValue();
          lVar6 = objc_selector_length();
          if (lVar6 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = _objc_retain(uVar11);
          }
          _objc_release(uVar11);
        }
        else {
          auVar13 = objc_selector_length(uVar10);
          uVar3 = auVar13._8_8_;
          if (auVar13._0_8_ == 0) goto code_r0x0064ca60;
          uVar3 = _objc_retain(uVar10);
        }
        _objc_release(uVar10);
      }
      else {
        uVar3 = _objc_retain(uVar12);
      }
      _objc_release(uVar12);
    }
    else {
      uVar3 = _objc_retain(uVar9);
    }
    _objc_release(uVar9);
  }
  else {
    uVar12 = _objc_opt_class(PTR__OBJC_CLASS___NSData_00717128);
    uVar5 = _objc_opt_isKindOfClass(uVar4,uVar12);
    if ((uVar5 & 1) == 0) {
      uVar3 = _objc_retain(uVar4);
    }
    else {
      auVar13 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
      uVar3 = objc_selector_initWithData_encoding_(auVar13._0_8_,auVar13._8_8_,uVar4,4);
    }
  }
LAB_0064c97c:
  _objc_release(uVar4);
LAB_0064c984:
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 0064cb7c | FUN_0064cb7c */

void FUN_0064cb7c(void)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  
  FUN_0064c6a8();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 != 0) {
    objc_selector_standardUserDefaults(PTR__OBJC_CLASS___NSUserDefaults_00717270);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    objc_selector_objectForKey_(auVar8._0_8_,auVar8._8_8_,&cf_vz_sep_keys_labels);
    puVar3 = (undefined *)_objc_retainAutoreleasedReturnValue();
    puVar1 = PTR____NSArray0__struct_006dc6b0;
    if (puVar3 != (undefined *)0x0) {
      puVar1 = puVar3;
    }
    uVar4 = _objc_retain(puVar1);
    _objc_release(puVar3);
    _objc_release(auVar8._0_8_);
    uVar5 = objc_selector_containsObject_(uVar4,extraout_x1,lVar2);
    if ((uVar5 & 1) == 0) {
      auVar8 = objc_selector_mutableCopy(uVar4);
      uVar6 = auVar8._0_8_;
      objc_selector_addObject_(uVar6,auVar8._8_8_,lVar2);
      objc_selector_standardUserDefaults(PTR__OBJC_CLASS___NSUserDefaults_00717270);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      auVar8 = objc_selector_copy(uVar6);
      objc_selector_setObject_forKey_(uVar7,auVar8._8_8_,auVar8._0_8_,&cf_vz_sep_keys_labels);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar7);
      _objc_release(uVar6);
    }
    _objc_release(uVar4);
  }
  _objc_release(lVar2);
  return;
}


/* Address: 0064ccf4 | recovered_64ccf4 */

uint recovered_64ccf4(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  uVar1 = objc_selector_isEqualToString_(param_2,param_2,*(undefined8 *)(param_1 + 0x20));
  return uVar1 ^ 1;
}


/* Address: 0064cd14 | recovered_64cd14 */

void recovered_64cd14(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined8 uStack_48;
  cfstringStruct *pcStack_40;
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_006dc760;
  uVar2 = _objc_autoreleasePoolPush();
  uRam0000000000733988 = _objc_alloc_init(PTR__OBJC_CLASS___NSMutableArray_00717188);
  auVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00717188);
  puVar1 = PTR__OBJC_CLASS___NSError_00717190;
  uRam0000000000733990 = auVar3._0_8_;
  uStack_48 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_006dc2e8;
  pcStack_40 = &cf_Failedtogetamatch;
  objc_selector_dictionaryWithObjects_forKeys_count_(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar3._8_8_,&pcStack_40,&uStack_48,1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  objc_selector_errorWithDomain_code_userInfo_(puVar1,auVar3._8_8_,&cf_VizageDomain,0xffffffffffffffff,auVar3._0_8_);
  uRam00000000007339a0 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  uRam00000000007339a8 = _CACurrentMediaTime();
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0064d8ec | recovered_64d8ec */

uint recovered_64d8ec(long param_1,undefined8 param_2)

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


/* Address: 0064dce0 | recovered_64dce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64dce0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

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
    uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIView_007172b0);
    objc_selector_frame(uVar2);
    objc_selector_frame(uVar2);
    auVar5 = objc_selector_initWithFrame_(0,0,param_3,uVar1);
    objc_selector_setFlashView_(*(undefined8 *)(param_4 + 0x20),auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    objc_selector_flashView(*(undefined8 *)(param_4 + 0x20));
    auVar5 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setTag_(auVar5._0_8_,auVar5._8_8_,0x30e);
    _objc_release(auVar5._0_8_);
    objc_selector_colorWithRed_green_blue_alpha_(0x3ff0000000000000,_UNK_00695390,_UNK_00695398,0x3ff0000000000000,
                 PTR__OBJC_CLASS___UIColor_007172d8);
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
    objc_selector_mainScreen(PTR__OBJC_CLASS___UIScreen_007172e0);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    uVar4 = objc_selector_brightness();
    *(undefined8 *)(*(long *)(param_4 + 0x20) + 8) = uVar4;
    _objc_release(uVar1);
    objc_selector_mainScreen(PTR__OBJC_CLASS___UIScreen_007172e0);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBrightness_(0x3fe0000000000000);
    _objc_release(uVar1);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0064df9c | recovered_64df9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_64df9c(long param_1)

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
    objc_selector_mainScreen(PTR__OBJC_CLASS___UIScreen_007172e0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    objc_selector_setBrightness_(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8));
    _objc_release(uVar2);
    puStack_48 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_40 = _UNK_00690c28;
    pcStack_38 = recovered_64e09c;
    puStack_30 = &UNK_006fdc78;
    uStack_50 = *(undefined8 *)(param_1 + 0x20);
    puStack_70 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_68 = _UNK_00690c28;
    pcStack_60 = recovered_64e0e8;
    puStack_58 = &UNK_006fe508;
    uStack_28 = uStack_50;
    objc_selector_animateWithDuration_delay_options_animations_completion_(_UNK_006953a0,0,PTR__OBJC_CLASS___UIView_007172b0,extraout_x1,2,&puStack_48,
                 &puStack_70);
  }
  return;
}


/* Address: 0064e09c | recovered_64e09c */

void recovered_64e09c(long param_1)

{
  undefined8 uVar1;
  
  objc_selector_flashView(*(undefined8 *)(param_1 + 0x20));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  objc_selector_setAlpha_(0);
  _objc_release(uVar1);
  return;
}


/* Address: 0064e0e8 | recovered_64e0e8 */

void recovered_64e0e8(long param_1)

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


/* Address: 0064e378 | recovered_64e378 */

void recovered_64e378(long param_1,undefined8 param_2,long param_3)

{
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),param_3 != 0);
  return;
}


/* Address: 0064e494 | recovered_64e494 */

void recovered_64e494(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0065e1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_006dcc10)(*(undefined8 *)(param_1 + 0x20),PTR_s_startCamera_00716e58);
  return;
}


/* Address: 0064f3f8 | recovered_64f3f8 */

void recovered_64f3f8(void)

{
  return;
}


/* Address: 0064f994 | __ZN9RecognizeC2Ev */

void __ZN9RecognizeC2Ev(void)

{
  long lVar1;
  
  lVar1 = FUN_0029ce90();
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


/* Address: 0064f9c8 | __ZN9RecognizeC1Ev */

void __ZN9RecognizeC1Ev(void)

{
  long lVar1;
  
  lVar1 = FUN_0029ce90();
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


/* Address: 0064f9fc | recovered_64f9fc */

void recovered_64f9fc(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  FUN_0029cf50();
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
  FUN_0029ad2c(param_1);
  return;
}


/* Address: 0064fa98 | recovered_64fa98 */

void recovered_64fa98(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  FUN_0029cf50();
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
  FUN_0029ad2c(param_1);
  return;
}


/* Address: 0064fa9c | __ZN9Recognize10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE */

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
    FUN_00651430(&ppppuStack_58);
    goto LAB_0064fc54;
  }
  if ((long)plVar3 + 10U < 0x17) {
    ppppuVar1 = &ppppuStack_58;
    uStack_48 = (long)plVar3 << 0x38;
    if (plVar3 != (long *)0x0) goto LAB_0064fb20;
  }
  else {
    uVar4 = (long)plVar3 + 0x1aU & 0xfffffffffffffff0;
    ppppuVar1 = (undefined8 ****)__Znwm(uVar4);
    uStack_48 = uVar4 | 0x8000000000000000;
    ppppuStack_58 = ppppuVar1;
    plStack_50 = plVar3;
LAB_0064fb20:
    _memcpy(ppppuVar1,pplVar2,plVar3);
  }
  *(undefined *)((long)ppppuVar1 + (long)plVar3) = 0;
  __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm
            (&ppppuStack_58,"ncnn.param",10);
  ppppuVar1 = ppppuStack_58;
  if (-1 < (long)uStack_48) {
    ppppuVar1 = &ppppuStack_58;
  }
  FUN_002a07ec(param_1,ppppuVar1);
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
    FUN_00651430(&ppppuStack_58);
LAB_0064fc54:
                    /* WARNING: Treating indirect jump as call */
    UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x64fc58);
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  if (plVar3 + 1 < (long *)0x17) {
    ppppuVar1 = &ppppuStack_58;
    uStack_48 = (long)plVar3 << 0x38;
    if (plVar3 == (long *)0x0) goto LAB_0064fbe4;
  }
  else {
    ppppuVar1 = (undefined8 ****)__Znwm((ulong)(plVar3 + 3) & 0xfffffffffffffff0);
    uStack_48 = (ulong)(plVar3 + 3) & 0xfffffffffffffff0 | 0x8000000000000000;
    ppppuStack_58 = ppppuVar1;
    plStack_50 = plVar3;
  }
  _memcpy(ppppuVar1,pplVar2,plVar3);
LAB_0064fbe4:
  *(undefined *)((long)ppppuVar1 + (long)plVar3) = 0;
  __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm
            (&ppppuStack_58,"ncnn.bin",8);
  ppppuVar1 = ppppuStack_58;
  if (-1 < (long)uStack_48) {
    ppppuVar1 = &ppppuStack_58;
  }
  FUN_002a09f4(param_1,ppppuVar1);
  if ((long)uStack_48 < 0) {
    __ZdlPv(ppppuStack_58);
  }
  return;
}


/* Address: 0064fc80 | __ZN9Recognize8RecogNetERN4ncnn3MatE */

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
  
  FUN_002a0b60();
  FUN_002a15c8(auStack_30,1);
  FUN_002a15f8(auStack_30,"data",param_2);
  uStack_38 = 0;
  piStack_70 = (int *)0x0;
  uStack_68 = 0;
  lStack_78 = 0;
  uStack_60 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_58 = (long *)0x0;
  uStack_40 = 0;
  FUN_002a1848(auStack_30,"fc1",&lStack_78,0);
  FUN_0064fde8((long *)(param_1 + 0x98),0x80);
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
  thunk_FUN_002a0e20(auStack_30);
  return;
}


/* Address: 0064fde8 | FUN_0064fde8 */

void FUN_0064fde8(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < param_2) {
    FUN_004e8ea4(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}


/* Address: 0064fe14 | __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE */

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
  FUN_00293dac(CONCAT44(uStack_8c,uStack_90),&UNK_00010002,uStack_94,uStack_9c._4_4_,0);
  __ZN9Recognize8RecogNetERN4ncnn3MatE(param_1,&uStack_108);
  if (param_1 + 0x98 != param_3) {
    FUN_006514bc(param_3,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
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


/* Address: 0065001c | recovered_65001c */

long recovered_65001c(long param_1)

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


/* Address: 006500b0 | __Z13calculSimilarRNSt3__16vectorIfNS_9allocatorIfEEEES4_ */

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
    auVar9 = FUN_0065a398();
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


/* Address: 00650158 | __Z8getScoreRN2cv3MatES1_ */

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


/* Address: 00650228 | __Z24averageFrequencyForImageRN2cv3MatE */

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
  uStack_130 = _UNK_006953c8;
  auStack_158[0] = 0xc2020006;
  pdStack_150 = &dStack_110;
  uStack_148 = _UNK_006953c8;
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


/* Address: 00651394 | FUN_00651394 */

long * FUN_00651394(long **param_1,undefined8 param_2)

{
  long *plVar1;
  long **pplVar2;
  
  plVar1 = (long *)_strlen(param_2);
  if ((long *)0xffffffffffffffef < plVar1) {
    FUN_00651430(param_1);
                    /* WARNING: Subroutine does not return */
    __ZNKSt3__121__basic_string_commonILb1EE20__throw_length_errorEv();
  }
  if (plVar1 < (long *)0x17) {
    *(char *)((long)param_1 + 0x17) = (char)plVar1;
    pplVar2 = param_1;
    if (plVar1 == (long *)0x0) goto LAB_0065140c;
  }
  else {
    pplVar2 = (long **)__Znwm((ulong)(plVar1 + 2) & 0xfffffffffffffff0);
    param_1[1] = plVar1;
    param_1[2] = (long *)((ulong)(plVar1 + 2) & 0xfffffffffffffff0 | 0x8000000000000000);
    *param_1 = (long *)pplVar2;
  }
  _memcpy(pplVar2,param_2,plVar1);
LAB_0065140c:
  *(undefined *)((long)pplVar2 + (long)plVar1) = 0;
  return (long *)param_1;
}


/* Address: 00651430 | FUN_00651430 */

void FUN_00651430(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__121__basic_string_commonILb1EE20__throw_length_errorEv();
}


/* Address: 0065143c | FUN_0065143c */

void FUN_0065143c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = ___cxa_allocate_exception(0x10);
  FUN_0065148c(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar1,PTR___ZTISt12length_error_006dc630,PTR___ZNSt12length_errorD1Ev_006dc418);
}


/* Address: 0065148c | FUN_0065148c */

void FUN_0065148c(void)

{
  long *plVar1;
  
  plVar1 = (long *)__ZNSt11logic_errorC2EPKc();
  *plVar1 = (long)(PTR___ZTVSt12length_error_006dc688 + 0x10);
  return;
}


/* Address: 006514b0 | FUN_006514b0 */

void FUN_006514b0(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv();
}


/* Address: 006514bc | FUN_006514bc */

void FUN_006514bc(long *param_1,long param_2,long param_3)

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
      auVar9 = FUN_006514b0(param_1);
      uVar5 = auVar9._8_8_;
      plVar3 = auVar9._0_8_;
      if (uVar5 >> 0x3e == 0) {
        lVar6 = __Znwm(uVar5 << 2);
        *plVar3 = lVar6;
        plVar3[1] = lVar6;
        plVar3[2] = lVar6 + uVar5 * 4;
        return;
      }
      FUN_006514b0(plVar3);
      uVar4 = _objc_autoreleasePoolPush();
      FUN_0029ce90(&_facenet);
      uRam0000000000735720 = 0;
      uRam0000000000735728 = 0;
      uRam0000000000735738 = 0;
      uRam0000000000735730 = 0;
      uRam0000000000735748 = 0;
      uRam0000000000735750 = 0;
      uRam0000000000735740 = 0;
      uRam0000000000735758 = 0;
      uRam0000000000735768 = 0;
      uRam0000000000735760 = 0;
      uRam0000000000735778 = 0;
      uRam0000000000735770 = 0;
      ___cxa_atexit(recovered_64fa98,&_facenet,0);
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
    FUN_006515f4(param_1,uVar1);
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


/* Address: 006515f4 | FUN_006515f4 */

void FUN_006515f4(long *param_1,ulong param_2)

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
  FUN_006514b0(param_1);
  uVar2 = _objc_autoreleasePoolPush();
  FUN_0029ce90(&_facenet);
  uRam0000000000735720 = 0;
  uRam0000000000735728 = 0;
  uRam0000000000735738 = 0;
  uRam0000000000735730 = 0;
  uRam0000000000735748 = 0;
  uRam0000000000735750 = 0;
  uRam0000000000735740 = 0;
  uRam0000000000735758 = 0;
  uRam0000000000735768 = 0;
  uRam0000000000735760 = 0;
  uRam0000000000735778 = 0;
  uRam0000000000735770 = 0;
  ___cxa_atexit(recovered_64fa98,&_facenet,0);
  _objc_autoreleasePoolPop(uVar2);
  return;
}


/* Address: 006516a4 | __Z8cmpScore4BboxS_ */

bool __Z8cmpScore4BboxS_(float *param_1,float *param_2)

{
  return *param_1 < *param_2;
}


/* Address: 006516b8 | __Z7cmpArea4BboxS_ */

bool __Z7cmpArea4BboxS_(long param_1,long param_2)

{
  return *(float *)(param_2 + 0x14) <= *(float *)(param_1 + 0x14);
}


/* Address: 006516cc | recovered_6516cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long recovered_6516cc(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = FUN_0029ce90();
  FUN_0029ce90(lVar4 + 0x50);
  FUN_0029ce90(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  uVar3 = _UNK_006953f8;
  uVar2 = _UNK_006953f0;
  uVar1 = _UNK_006953e0;
  *(undefined8 *)(param_1 + 0x140) = _UNK_006953e8;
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


/* Address: 006516d0 | recovered_6516d0 */

void recovered_6516d0(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  FUN_0029cf50();
  FUN_0029cf50(param_1 + 0x50);
  FUN_0029cf50(param_1 + 0xa0);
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
  FUN_0029ad2c(param_1 + 0xa0);
  FUN_0029ad2c(param_1 + 0x50);
  FUN_0029ad2c(param_1);
  return;
}


/* Address: 006516d4 | __ZN5MTCNNC2Ev */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __ZN5MTCNNC2Ev(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = FUN_0029ce90();
  FUN_0029ce90(lVar4 + 0x50);
  FUN_0029ce90(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  uVar3 = _UNK_006953f8;
  uVar2 = _UNK_006953f0;
  uVar1 = _UNK_006953e0;
  *(undefined8 *)(param_1 + 0x140) = _UNK_006953e8;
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


/* Address: 006517bc | recovered_6517bc */

void recovered_6517bc(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  FUN_0029cf50();
  FUN_0029cf50(param_1 + 0x50);
  FUN_0029cf50(param_1 + 0xa0);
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
  FUN_0029ad2c(param_1 + 0xa0);
  FUN_0029ad2c(param_1 + 0x50);
  FUN_0029ad2c(param_1);
  return;
}


/* Address: 006518d8 | __ZN5MTCNN9loadModelENSt3__16vectorINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS5_IS7_EEEES9_ */

void __ZN5MTCNN9loadModelENSt3__16vectorINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS5_IS7_EEEES9_
               (long param_1,long **param_2,long **param_3)

{
  long *plVar1;
  
  plVar1 = *param_2;
  if (*(char *)((long)plVar1 + 0x17) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a07ec(param_1,plVar1);
  plVar1 = *param_3;
  if (*(char *)((long)plVar1 + 0x17) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a09f4(param_1,plVar1);
  plVar1 = *param_2 + 3;
  if (*(char *)((long)*param_2 + 0x2f) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a07ec(param_1 + 0x50,plVar1);
  plVar1 = *param_3 + 3;
  if (*(char *)((long)*param_3 + 0x2f) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a09f4(param_1 + 0x50,plVar1);
  plVar1 = *param_2 + 6;
  if (*(char *)((long)*param_2 + 0x47) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a07ec(param_1 + 0xa0,plVar1);
  plVar1 = *param_3 + 6;
  if (*(char *)((long)*param_3 + 0x47) < '\0') {
    plVar1 = (long *)*plVar1;
  }
  FUN_002a09f4(param_1 + 0xa0,plVar1);
  return;
}


/* Address: 006519a8 | __ZN5MTCNN10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE */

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
      FUN_00654f00(&uStack_68,&uStack_a0);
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
      FUN_00654f00(&uStack_80,&uStack_c0);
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
  FUN_00172750(auStack_f0,&uStack_68);
  FUN_00172750(auStack_108,&uStack_80);
  __ZN5MTCNN9loadModelENSt3__16vectorINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS5_IS7_EEEES9_
            (param_1,auStack_f0,auStack_108);
  FUN_00654e74(auStack_108);
  FUN_00654e74(auStack_f0);
  FUN_00654e74(&uStack_80);
  FUN_00654e74(&uStack_68);
  return;
}


/* Address: 00651c50 | __ZN5MTCNN10SetMinFaceEi */

void __ZN5MTCNN10SetMinFaceEi(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x204) = param_2;
  return;
}


/* Address: 00651c58 | __ZN5MTCNN12generateBboxEN4ncnn3MatES1_RNSt3__16vectorI4BboxNS2_9allocatorIS4_EEEEf */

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
              FUN_00655194(param_5,&fStack_c0);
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


/* Address: 00651e04 | recovered_651e04 */

void recovered_651e04(float param_1,undefined8 param_2,long *param_3,long *param_4,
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
    FUN_006553a8(*param_3,param_3[1],&pcStack_88);
    lVar7 = *param_4;
    lVar3 = param_4[1];
    if (lVar7 != lVar3) {
      lVar2 = param_3[1];
      uVar13 = NEON_fmov(0x3f800000,4);
LAB_00651e88:
      lVar5 = *param_3;
      if (lVar5 != lVar2) {
        uVar6 = 0;
        lVar3 = lVar5;
        do {
          lVar2 = *param_4;
          iVar1 = (int)((ulong)(lVar7 - lVar2) >> 4) * -0x33333333;
          uVar4 = (param_4[1] - lVar2 >> 4) * -0x3333333333333333;
          if (uVar4 < (ulong)(long)iVar1 || uVar4 - (long)iVar1 == 0) goto LAB_006520c4;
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
            if (uVar12 < uVar6 || uVar12 - uVar6 == 0) goto LAB_006520cc;
            uVar12 = (param_4[1] - *param_4 >> 4) * -0x3333333333333333;
            if (uVar12 < uVar4 || uVar12 - uVar4 == 0) goto LAB_006520c4;
            fVar10 = (*(float *)(*param_3 + uVar6 * 0x50 + 0x14) +
                     *(float *)(*param_4 + uVar4 * 0x50 + 0x14)) - fVar8;
LAB_00651fd8:
            fVar8 = fVar8 / fVar10;
          }
          else {
            iVar1 = __ZNKSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEPKc
                              (param_5,"Min");
            if (iVar1 == 0) {
              uVar12 = (param_3[1] - *param_3 >> 4) * -0x3333333333333333;
              if (uVar12 < uVar6 || uVar12 - uVar6 == 0) goto LAB_006520cc;
              uVar12 = (param_4[1] - *param_4 >> 4) * -0x3333333333333333;
              if (uVar12 < uVar4 || uVar12 - uVar4 == 0) goto LAB_006520c4;
              lVar2 = *param_3 + uVar6 * 0x50;
              lVar5 = *param_4 + uVar4 * 0x50;
              if (*(float *)(lVar5 + 0x14) <= *(float *)(lVar2 + 0x14)) {
                lVar2 = lVar5;
              }
              fVar10 = *(float *)(lVar2 + 0x14);
              goto LAB_00651fd8;
            }
          }
          lVar2 = param_3[1];
          if (fVar8 <= param_1) {
LAB_00652054:
            lVar3 = lVar3 + 0x50;
          }
          else {
            uVar12 = (lVar2 - *param_3 >> 4) * -0x3333333333333333;
            if (uVar12 < uVar6 || uVar12 - uVar6 == 0) goto LAB_006520cc;
            uVar12 = (param_4[1] - *param_4 >> 4) * -0x3333333333333333;
            if (uVar12 < uVar4 || uVar12 - uVar4 == 0) {
LAB_006520c4:
                    /* WARNING: Subroutine does not return */
              FUN_006566c8(param_4);
            }
            if (*(float *)(*param_3 + uVar6 * 0x50) <= *(float *)(*param_4 + uVar4 * 0x50))
            goto LAB_00652054;
            lVar2 = lVar2 - (lVar3 + 0x50);
            if (lVar2 != 0) {
              _memmove(lVar3,lVar3 + 0x50,lVar2);
            }
            lVar2 = lVar3 + lVar2;
            param_3[1] = lVar2;
          }
          if (lVar3 == lVar2) goto LAB_0065208c;
          lVar5 = *param_3;
          iVar1 = (int)((ulong)(lVar3 - lVar5) >> 4) * -0x33333333;
          uVar6 = (ulong)iVar1;
          uVar4 = (lVar2 - lVar5 >> 4) * -0x3333333333333333;
          if (uVar4 < (ulong)(long)iVar1 || uVar4 - (long)iVar1 == 0) {
LAB_006520cc:
                    /* WARNING: Subroutine does not return */
            FUN_006566c8(param_3);
          }
        } while( true );
      }
      goto LAB_00652090;
    }
  }
  return;
LAB_0065208c:
  lVar3 = param_4[1];
LAB_00652090:
  lVar7 = lVar7 + 0x50;
  if (lVar7 == lVar3) {
    return;
  }
  goto LAB_00651e88;
}


/* Address: 006520d4 | __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE */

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
    FUN_006553a8(*param_3,param_3[1],&pplStack_98);
    pplStack_98 = (long **)0x0;
    pplStack_90 = (long **)0x0;
    uStack_88 = 0;
    pplStack_a8 = (long **)0x0;
    lStack_a0 = 0;
    uVar12 = ((long)param_3[1] - (long)*param_3 >> 4) * -0x3333333333333333;
    ppplStack_b0 = &pplStack_a8;
    FUN_00652504(&pplStack_98,(long)(int)uVar12);
    if (0 < (int)uVar12) {
      lVar10 = 0;
      iVar3 = 0;
      do {
        puStack_c8 = (undefined8 *)CONCAT44(iVar3,*(undefined4 *)((long)*param_3 + lVar10));
        FUN_00656720(&ppplStack_b0,&puStack_c8);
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
LAB_006524b0:
                    /* WARNING: Subroutine does not return */
            FUN_006566c8(param_3);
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
            if (((uVar6 < uVar14 || bVar2) || uVar6 < uVar11) || bVar1) goto LAB_006524b0;
            fVar17 = (*(float *)((long)puVar5 + uVar14 * 0x50 + 0x14) +
                     *(float *)((long)puVar5 + uVar11 * 0x50 + 0x14)) - fVar15;
LAB_00652350:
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
              if (((uVar6 < uVar14 || bVar2) || uVar6 < uVar11) || bVar1) goto LAB_006524b0;
              if (*(float *)((long)puVar5 + uVar11 * 0x50 + 0x14) <=
                  *(float *)((long)puVar5 + uVar14 * 0x50 + 0x14)) {
                uVar14 = uVar11;
              }
              fVar17 = *(float *)((long)puVar5 + uVar14 * 0x50 + 0x14);
              goto LAB_00652350;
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
            ppplVar4 = (long ***)FUN_006569b0(&ppplStack_b0,ppplVar13);
            __ZdlPv(ppplVar13);
            lVar10 = lStack_a0;
            ppplVar13 = ppplVar4;
          }
        }
        uVar12 = uVar12 + 1;
      } while (lVar10 != 0);
    }
    uVar11 = uVar12 & 0xffffffff;
    FUN_00652504(&pplStack_98,uVar11);
    puStack_c8 = (undefined8 *)0x0;
    puStack_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    FUN_00652530(&puStack_c8,uVar11);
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
      FUN_00656f58(param_3,puStack_c8,puStack_c0);
    }
    if (puStack_c8 != (undefined8 *)0x0) {
      puStack_c0 = puStack_c8;
      __ZdlPv();
    }
    FUN_006566d4(&ppplStack_b0,pplStack_a8);
    if (pplStack_98 != (long **)0x0) {
      pplStack_90 = pplStack_98;
      __ZdlPv();
    }
  }
  return;
}


/* Address: 00652504 | FUN_00652504 */

void FUN_00652504(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < param_2) {
    FUN_0018f2d4(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}


/* Address: 00652530 | FUN_00652530 */

void FUN_00652530(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 4;
  uVar2 = lVar1 * -0x3333333333333333;
  if (uVar2 < param_2) {
    FUN_00656db8(param_1,param_2 + lVar1 * 0x3333333333333333);
    return;
  }
  if (uVar2 >= param_2 && uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0x50;
  }
  return;
}


/* Address: 0065256c | __ZN5MTCNN6refineERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEERKiS8_b */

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
    plVar4 = (long *)FUN_00269674(PTR___ZNSt3__14coutE_006dc528,"Bbox is empty!!",0xf);
    __ZNKSt3__18ios_base6getlocEv((long)plVar4 + *(long *)(*plVar4 + -0x18));
    plVar5 = (long *)__ZNKSt3__16locale9use_facetERNS0_2idE
                               (auStack_28,PTR___ZNSt3__15ctypeIcE2idE_006dc530);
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


/* Address: 00652730 | __ZN5MTCNN14extractMaxFaceERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEE */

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
    FUN_006553a8(*param_2,param_2[1],&pcStack_38);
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


/* Address: 006527d0 | __ZN5MTCNN4PNetEf */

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
  FUN_002a21a4(&lStack_e0);
  FUN_002920a8(param_2 + 0xf0,&lStack_88,(int)((float)iVar2 * param_1),(int)((float)iVar1 * param_1)
               ,&lStack_e0);
  FUN_002a0b60(param_2);
  FUN_002a15c8(auStack_98,1);
  FUN_002a15f8(auStack_98,"data",&lStack_88);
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
  FUN_002a1848(auStack_98,"prob1",&lStack_e0,0);
  FUN_002a1848(auStack_98,"conv4-2",&lStack_128,0);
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
  uVar5 = FUN_00651394(auStack_1e8,"Union");
  __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
            (uVar6,uVar5,&lStack_140,auStack_1e8);
  if (cStack_1d1 < '\0') {
    __ZdlPv(auStack_1e8[0]);
  }
  FUN_00652dac(param_2 + 0x1a8,*(undefined8 *)(param_2 + 0x1b0),lStack_140,lStack_138);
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
  thunk_FUN_002a0e20(auStack_98);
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


/* Address: 00652dac | FUN_00652dac */

long FUN_00652dac(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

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
        FUN_006552c0(param_1);
      }
      lVar5 = param_1[2] - lVar10 >> 4;
      uVar7 = lVar5 * -0x6666666666666666;
      if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
        uVar7 = uVar4;
      }
      if (0x199999999999998 < (ulong)(lVar5 * -0x3333333333333333)) {
        uVar7 = 0x333333333333333;
      }
      FUN_006552cc(&lStack_68,uVar7,(param_2 - lVar10 >> 4) * -0x3333333333333333,param_1 + 2);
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
      param_2 = FUN_00657130(param_1,&lStack_68,param_2);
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


/* Address: 0065303c | __ZN5MTCNN4PNetEv */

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
          FUN_006514b0(&pfStack_a0);
LAB_006535b8:
                    /* WARNING: Treating indirect jump as call */
          UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x6535bc);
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
            FUN_0065143c("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            goto LAB_006535b8;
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
        FUN_002a21a4(&lStack_140);
        FUN_002920a8(param_1 + 0xf0,&lStack_e8,(int)(fVar15 * (float)iVar6),
                     (int)(fVar15 * (float)iVar2),&lStack_140);
        FUN_002a0b60(param_1);
        FUN_002a15c8(auStack_f8,1);
        FUN_002a15f8(auStack_f8,"data",&lStack_e8);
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
        FUN_002a1848(auStack_f8,"prob1",&lStack_140,0);
        FUN_002a1848(auStack_f8,"conv4-2",&lStack_188,0);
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
        uVar5 = FUN_00651394(auStack_248,"Union");
        __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
                  (uVar16,uVar5,&lStack_1a0,auStack_248);
        if (cStack_231 < '\0') {
          __ZdlPv(auStack_248[0]);
        }
        FUN_00652dac(param_1 + 0x1a8,*(undefined8 *)(param_1 + 0x1b0),lStack_1a0,lStack_198);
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
        thunk_FUN_002a0e20(auStack_f8);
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


/* Address: 006537f4 | __ZN5MTCNN4RNetEv */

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
      FUN_002a21a4(&lStack_f8);
      FUN_00291c10(param_1 + 0xf0,&lStack_b0,uVar3,iVar5 - iVar4,uVar1,iVar6 - iVar2,&lStack_f8);
      uStack_b8 = 0;
      piStack_f0 = (int *)0x0;
      uStack_e8 = 0;
      lStack_f8 = 0;
      uStack_e0 = 0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      plStack_d8 = (long *)0x0;
      uStack_c0 = 0;
      FUN_002a21a4(&lStack_150);
      FUN_002920a8(&lStack_b0,&lStack_f8,0x18,0x18,&lStack_150);
      FUN_002a0b60(param_1 + 0x50);
      FUN_002a15c8(auStack_108,1);
      FUN_002a15f8(auStack_108,"data",&lStack_f8);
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
      FUN_002a1848(auStack_108,"prob1",&lStack_150,0);
      FUN_002a1848(auStack_108,"conv5-2",&lStack_198,0);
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
          FUN_00655194(param_1 + 0x1c0,puVar11);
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
      thunk_FUN_002a0e20(auStack_108);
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


/* Address: 00653cd4 | __ZN5MTCNN4ONetEv */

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
      FUN_002a21a4(&lStack_f8);
      FUN_00291c10(param_1 + 0xf0,&lStack_b0,uVar2,iVar4 - iVar3,uVar18,iVar5 - iVar1,&lStack_f8);
      uStack_b8 = 0;
      piStack_f0 = (int *)0x0;
      uStack_e8 = 0;
      lStack_f8 = 0;
      uStack_e0 = 0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      plStack_d8 = (long *)0x0;
      uStack_c0 = 0;
      FUN_002a21a4(&lStack_150);
      FUN_002920a8(&lStack_b0,&lStack_f8,0x30,0x30,&lStack_150);
      FUN_002a0b60(param_1 + 0xa0);
      FUN_002a15c8(auStack_108,1);
      FUN_002a15f8(auStack_108,"data",&lStack_f8);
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
      FUN_002a1848(auStack_108,"prob1",&lStack_150,0);
      FUN_002a1848(auStack_108,"conv6-2",&lStack_198,0);
      FUN_002a1848(auStack_108,"conv6-3",&lStack_1e0,0);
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
          FUN_00655194(param_1 + 0x1d8,puVar10);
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
      thunk_FUN_002a0e20(auStack_108);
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


/* Address: 006542c4 | __ZN5MTCNN6detectERN4ncnn3MatERNSt3__16vectorI4BboxNS3_9allocatorIS5_EEEE */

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
  FUN_00290d1c(puVar1,param_1 + 0x144,param_1 + 0x150);
  __ZN5MTCNN4PNetEv(param_1);
  if (*(long *)(param_1 + 0x1b0) != *(long *)(param_1 + 0x1a8)) {
    uVar11 = *(undefined4 *)(param_1 + 0x138);
    uVar8 = FUN_00651394(auStack_68,"Union");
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
      uVar8 = FUN_00651394(auStack_80,"Union");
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
        uVar8 = FUN_00651394(auStack_98,"Min");
        __ZN5MTCNN3nmsERNSt3__16vectorI4BboxNS0_9allocatorIS2_EEEEfNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
                  (uVar11,uVar8,lVar4,auStack_98);
        if (cStack_81 < '\0') {
          __ZdlPv(auStack_98[0]);
        }
        if (lVar4 != param_3) {
          FUN_00656f58(param_3,*(undefined8 *)(param_1 + 0x1d8),*(undefined8 *)(param_1 + 0x1e0));
        }
      }
    }
  }
  return;
}


/* Address: 00654574 | __Z16extract_face_boxRN2cv3MatE */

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
  
  FUN_00293dac(*(undefined8 *)(param_1 + 0x10),&UNK_00010002,*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 8),0);
  lStack_90 = 0;
  lStack_88 = 0;
  uStack_80 = 0;
  __ZN5MTCNN6detectERN4ncnn3MatERNSt3__16vectorI4BboxNS3_9allocatorIS5_EEEE
            (&_mtcnn,&lStack_78,&lStack_90);
  iVar6 = (int)((ulong)(lStack_88 - lStack_90) >> 4) * -0x33333333;
  if (iVar6 < 1) {
LAB_00654694:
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
LAB_006546c8:
      lStack_88 = lStack_90;
      __ZdlPv();
    }
LAB_006546d0:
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
LAB_006545f8:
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
  goto LAB_00654670;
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
  if (lStack_90 == 0) goto LAB_006546d0;
  goto LAB_006546c8;
LAB_00654670:
  iVar6 = iVar6 + -1;
  if (iVar6 == 0) goto LAB_00654694;
  goto LAB_006545f8;
}


/* Address: 00654e74 | FUN_00654e74 */

long * FUN_00654e74(long *param_1)

{
  if (*param_1 != 0) {
    FUN_00654eac(param_1);
    __ZdlPv(*param_1);
  }
  return param_1;
}


/* Address: 00654eac | FUN_00654eac */

/* WARNING: Removing unreachable block (ram,0x00654ed8) */

void FUN_00654eac(long *param_1)

{
  long lVar1;
  
  for (lVar1 = param_1[1]; lVar1 != *param_1; lVar1 = lVar1 + -0x18) {
  }
  param_1[1] = *param_1;
  return;
}


/* Address: 00654f00 | FUN_00654f00 */

void FUN_00654f00(long *param_1,undefined8 param_2)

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
    FUN_00655030(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar4 = lVar2 * 0x5555555555555556;
  if (uVar4 < uVar1 || uVar4 - uVar1 == 0) {
    uVar4 = uVar1;
  }
  if (0x555555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar4 = 0xaaaaaaaaaaaaaaa;
  }
  FUN_0065503c(&lStack_48,uVar4);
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
  FUN_006550bc(&lStack_48);
  return;
}


/* Address: 00655030 | FUN_00655030 */

void FUN_00655030(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv();
}


/* Address: 0065503c | FUN_0065503c */

long * FUN_0065503c(long *param_1,ulong param_2,long param_3,long param_4)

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
      plVar2 = (long *)FUN_0065143c(
                                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                   );
      FUN_006550f0(plVar2,plVar2[1]);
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


/* Address: 006550bc | FUN_006550bc */

long * FUN_006550bc(long *param_1)

{
  FUN_006550f0(param_1,param_1[1]);
  if (*param_1 != 0) {
    __ZdlPv();
  }
  return param_1;
}


/* Address: 006550f0 | FUN_006550f0 */

/* WARNING: Removing unreachable block (ram,0x00655120) */

void FUN_006550f0(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  while (lVar1 != param_2) {
    lVar1 = lVar1 + -0x18;
    *(long *)(param_1 + 0x10) = lVar1;
  }
  return;
}


/* Address: 00655144 | recovered_655144 */

void recovered_655144(long *param_1,ulong param_2)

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
  FUN_00655030(param_1);
}


/* Address: 00655194 | FUN_00655194 */

void FUN_00655194(long *param_1,undefined8 *param_2)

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
    FUN_006552cc(&lStack_48,uVar4);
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
  FUN_006552c0(param_1);
}


/* Address: 006552c0 | FUN_006552c0 */

void FUN_006552c0(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv();
}


/* Address: 006552cc | FUN_006552cc */

long * FUN_006552cc(long *param_1,ulong param_2,long param_3,long param_4)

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
      plVar2 = (long *)FUN_0065143c(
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


/* Address: 006553a8 | FUN_006553a8 */

void FUN_006553a8(undefined8 *param_1,undefined8 *param_2,code **param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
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
  undefined8 uVar27;
  undefined8 uVar28;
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
  
LAB_006553e4:
  puVar11 = param_2 + -10;
  puVar6 = param_1;
LAB_006553ec:
  while( true ) {
    param_1 = puVar6;
    uVar4 = (long)param_2 - (long)param_1;
    switch(((long)uVar4 >> 4) * -0x3333333333333333) {
    case 0:
    case 1:
      return;
    case 2:
      uStack_108 = param_2[-9];
      uStack_110 = *puVar11;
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
        uVar15 = param_1[1];
        uVar12 = *param_1;
        uVar16 = param_1[3];
        uVar13 = param_1[2];
        uVar19 = param_1[5];
        uVar17 = param_1[4];
        uVar23 = param_1[7];
        uVar21 = param_1[6];
        uVar27 = param_1[9];
        uVar25 = param_1[8];
        uVar14 = param_2[-4];
        uVar20 = param_2[-1];
        uVar18 = param_2[-2];
        uVar28 = param_2[-7];
        uVar26 = param_2[-8];
        uVar24 = param_2[-5];
        uVar22 = param_2[-6];
        param_1[7] = param_2[-3];
        param_1[6] = uVar14;
        param_1[9] = uVar20;
        param_1[8] = uVar18;
        param_1[3] = uVar28;
        param_1[2] = uVar26;
        param_1[5] = uVar24;
        param_1[4] = uVar22;
        uVar14 = *puVar11;
        param_1[1] = param_2[-9];
        *param_1 = uVar14;
        param_2[-3] = uVar23;
        param_2[-4] = uVar21;
        param_2[-1] = uVar27;
        param_2[-2] = uVar25;
        param_2[-7] = uVar16;
        param_2[-8] = uVar13;
        param_2[-5] = uVar19;
        param_2[-6] = uVar17;
        param_2[-9] = uVar15;
        *puVar11 = uVar12;
        return;
      }
      return;
    case 3:
      FUN_00655ae0(param_1,param_1 + 10,puVar11,param_3);
      return;
    case 4:
      FUN_00655de8(param_1,param_1 + 10,param_1 + 0x14,puVar11,param_3);
      return;
    case 5:
      FUN_00655ff4(param_1,param_1 + 10,param_1 + 0x14,param_1 + 0x1e,puVar11,param_3);
      return;
    }
    if ((long)uVar4 < 0x9b0) {
      FUN_00656294(param_1,param_2,param_3);
      return;
    }
    if (uVar4 < 0x13831) {
      puVar6 = param_1 + ((uVar4 & 0xffffffff) / 0xa0) * 10;
      iVar2 = FUN_00655ae0(param_1,puVar6,puVar11,param_3);
    }
    else {
      puVar6 = param_1 + (uVar4 / 0xa0) * 10;
      lVar1 = (uVar4 / 0x140) * 4 + uVar4 / 0x140;
      iVar2 = FUN_00655ff4(param_1,param_1 + lVar1 * 2,puVar6,puVar6 + lVar1 * 2,puVar11,param_3);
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
    uStack_1e8 = puVar6[3];
    uStack_1f0 = puVar6[2];
    uStack_1d8 = puVar6[5];
    uStack_1e0 = puVar6[4];
    uStack_1c8 = puVar6[7];
    uStack_1d0 = puVar6[6];
    uStack_1b8 = puVar6[9];
    uStack_1c0 = puVar6[8];
    uStack_1f8 = puVar6[1];
    uStack_200 = *puVar6;
    uVar4 = (**param_3)(&uStack_1b0,&uStack_200);
    puVar7 = puVar11;
    if ((uVar4 & 1) != 0) break;
    while (puVar9 = puVar7, puVar7 = puVar9 + -10, puVar7 != param_1) {
      uStack_4c8 = puVar9[-9];
      uStack_4d0 = puVar9[-10];
      uStack_498 = puVar9[-3];
      uStack_4a0 = puVar9[-4];
      uStack_488 = puVar9[-1];
      uStack_490 = puVar9[-2];
      uStack_4b8 = puVar9[-7];
      uStack_4c0 = puVar9[-8];
      uStack_4a8 = puVar9[-5];
      uStack_4b0 = puVar9[-6];
      uStack_508 = puVar6[3];
      uStack_510 = puVar6[2];
      uStack_4f8 = puVar6[5];
      uStack_500 = puVar6[4];
      uStack_4e8 = puVar6[7];
      uStack_4f0 = puVar6[6];
      uStack_4d8 = puVar6[9];
      uStack_4e0 = puVar6[8];
      uStack_518 = puVar6[1];
      uStack_520 = *puVar6;
      iVar3 = (**param_3)(&uStack_4d0,&uStack_520);
      if (iVar3 != 0) goto code_r0x00655538;
    }
    puVar7 = param_1 + 10;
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
    uStack_2a0 = *puVar11;
    uVar4 = (**param_3)(&uStack_250,&uStack_2a0);
    puVar6 = puVar7;
    if ((uVar4 & 1) == 0) {
      while( true ) {
        if (puVar6 == puVar11) {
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
        uStack_328 = puVar6[3];
        uStack_330 = puVar6[2];
        uStack_318 = puVar6[5];
        uStack_320 = puVar6[4];
        uStack_308 = puVar6[7];
        uStack_310 = puVar6[6];
        uStack_2f8 = puVar6[9];
        uStack_300 = puVar6[8];
        uStack_338 = puVar6[1];
        uStack_340 = *puVar6;
        iVar2 = (**param_3)(&uStack_2f0,&uStack_340);
        if (iVar2 != 0) break;
        puVar6 = puVar6 + 10;
      }
      uStack_b8 = puVar6[1];
      uStack_c0 = *puVar6;
      uStack_a8 = puVar6[3];
      uStack_b0 = puVar6[2];
      uStack_98 = puVar6[5];
      uStack_a0 = puVar6[4];
      uStack_88 = puVar6[7];
      uStack_90 = puVar6[6];
      uStack_78 = puVar6[9];
      uStack_80 = puVar6[8];
      uVar12 = param_2[-4];
      uVar14 = param_2[-1];
      uVar13 = param_2[-2];
      uVar18 = param_2[-7];
      uVar17 = param_2[-8];
      uVar16 = param_2[-5];
      uVar15 = param_2[-6];
      puVar6[7] = param_2[-3];
      puVar6[6] = uVar12;
      puVar6[9] = uVar14;
      puVar6[8] = uVar13;
      puVar6[3] = uVar18;
      puVar6[2] = uVar17;
      puVar6[5] = uVar16;
      puVar6[4] = uVar15;
      uVar12 = *puVar11;
      puVar7 = puVar6 + 10;
      puVar6[1] = param_2[-9];
      *puVar6 = uVar12;
      param_2[-3] = uStack_88;
      param_2[-4] = uStack_90;
      param_2[-1] = uStack_78;
      param_2[-2] = uStack_80;
      param_2[-7] = uStack_a8;
      param_2[-8] = uStack_b0;
      param_2[-5] = uStack_98;
      param_2[-6] = uStack_a0;
      param_2[-9] = uStack_b8;
      *puVar11 = uStack_c0;
    }
    puVar9 = puVar11;
    if (puVar7 == puVar11) {
      return;
    }
    while( true ) {
      puVar6 = puVar7 + -10;
      do {
        puVar8 = puVar6;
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
        uStack_3c8 = puVar8[0xd];
        uStack_3d0 = puVar8[0xc];
        uStack_3b8 = puVar8[0xf];
        uStack_3c0 = puVar8[0xe];
        uStack_3a8 = puVar8[0x11];
        uStack_3b0 = puVar8[0x10];
        uStack_398 = puVar8[0x13];
        uStack_3a0 = puVar8[0x12];
        puVar6 = puVar8 + 10;
        uStack_3d8 = puVar8[0xb];
        uStack_3e0 = *puVar6;
        iVar2 = (**param_3)(&uStack_390,&uStack_3e0);
      } while (iVar2 == 0);
      puVar7 = puVar8 + 0x14;
      do {
        puVar10 = puVar9;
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
        uStack_468 = puVar10[-7];
        uStack_470 = puVar10[-8];
        uStack_458 = puVar10[-5];
        uStack_460 = puVar10[-6];
        uStack_448 = puVar10[-3];
        uStack_450 = puVar10[-4];
        uStack_438 = puVar10[-1];
        uStack_440 = puVar10[-2];
        uStack_478 = puVar10[-9];
        uStack_480 = puVar10[-10];
        puVar9 = puVar10 + -10;
        uVar4 = (**param_3)(&uStack_430,&uStack_480);
      } while ((uVar4 & 1) != 0);
      if (puVar9 <= puVar6) break;
      uStack_b8 = puVar8[0xb];
      uStack_c0 = *puVar6;
      uStack_a8 = puVar8[0xd];
      uStack_b0 = puVar8[0xc];
      uStack_98 = puVar8[0xf];
      uStack_a0 = puVar8[0xe];
      uStack_88 = puVar8[0x11];
      uStack_90 = puVar8[0x10];
      uStack_78 = puVar8[0x13];
      uStack_80 = puVar8[0x12];
      uVar12 = puVar10[-4];
      uVar14 = puVar10[-1];
      uVar13 = puVar10[-2];
      uVar18 = puVar10[-7];
      uVar17 = puVar10[-8];
      uVar16 = puVar10[-5];
      uVar15 = puVar10[-6];
      puVar8[0x11] = puVar10[-3];
      puVar8[0x10] = uVar12;
      puVar8[0x13] = uVar14;
      puVar8[0x12] = uVar13;
      puVar8[0xd] = uVar18;
      puVar8[0xc] = uVar17;
      puVar8[0xf] = uVar16;
      puVar8[0xe] = uVar15;
      uVar12 = *puVar9;
      puVar8[0xb] = puVar10[-9];
      *puVar6 = uVar12;
      puVar10[-3] = uStack_88;
      puVar10[-4] = uStack_90;
      puVar10[-1] = uStack_78;
      puVar10[-2] = uStack_80;
      puVar10[-7] = uStack_a8;
      puVar10[-8] = uStack_b0;
      puVar10[-5] = uStack_98;
      puVar10[-6] = uStack_a0;
      puVar10[-9] = uStack_b8;
      *puVar9 = uStack_c0;
    }
  }
  goto LAB_00655584;
code_r0x00655538:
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
  uVar12 = puVar9[-4];
  uVar14 = puVar9[-1];
  uVar13 = puVar9[-2];
  uVar18 = puVar9[-7];
  uVar17 = puVar9[-8];
  uVar16 = puVar9[-5];
  uVar15 = puVar9[-6];
  param_1[7] = puVar9[-3];
  param_1[6] = uVar12;
  param_1[9] = uVar14;
  param_1[8] = uVar13;
  param_1[3] = uVar18;
  param_1[2] = uVar17;
  param_1[5] = uVar16;
  param_1[4] = uVar15;
  uVar12 = *puVar7;
  param_1[1] = puVar9[-9];
  *param_1 = uVar12;
  puVar9[-3] = uStack_88;
  puVar9[-4] = uStack_90;
  puVar9[-1] = uStack_78;
  puVar9[-2] = uStack_80;
  puVar9[-7] = uStack_a8;
  puVar9[-8] = uStack_b0;
  puVar9[-5] = uStack_98;
  puVar9[-6] = uStack_a0;
  puVar9[-9] = uStack_b8;
  *puVar7 = uStack_c0;
  iVar2 = iVar2 + 1;
LAB_00655584:
  puVar9 = param_1 + 10;
  puVar8 = puVar9;
  puVar10 = puVar6;
  if (puVar9 < puVar7) {
    while( true ) {
      puVar6 = puVar10;
      puVar9 = puVar8 + -10;
      do {
        puVar10 = puVar9;
        uStack_568 = puVar10[0xb];
        uStack_570 = puVar10[10];
        uStack_538 = puVar10[0x11];
        uStack_540 = puVar10[0x10];
        uStack_528 = puVar10[0x13];
        uStack_530 = puVar10[0x12];
        uStack_558 = puVar10[0xd];
        uStack_560 = puVar10[0xc];
        uStack_548 = puVar10[0xf];
        uStack_550 = puVar10[0xe];
        puVar9 = puVar10 + 10;
        uStack_5a8 = puVar6[3];
        uStack_5b0 = puVar6[2];
        uStack_598 = puVar6[5];
        uStack_5a0 = puVar6[4];
        uStack_588 = puVar6[7];
        uStack_590 = puVar6[6];
        uStack_578 = puVar6[9];
        uStack_580 = puVar6[8];
        uStack_5b8 = puVar6[1];
        uStack_5c0 = *puVar6;
        uVar4 = (**param_3)(&uStack_570,&uStack_5c0);
      } while ((uVar4 & 1) != 0);
      puVar8 = puVar10 + 0x14;
      do {
        puVar5 = puVar7;
        uStack_608 = puVar5[-9];
        uStack_610 = puVar5[-10];
        uStack_5d8 = puVar5[-3];
        uStack_5e0 = puVar5[-4];
        uStack_5c8 = puVar5[-1];
        uStack_5d0 = puVar5[-2];
        uStack_5f8 = puVar5[-7];
        uStack_600 = puVar5[-8];
        uStack_5e8 = puVar5[-5];
        uStack_5f0 = puVar5[-6];
        puVar7 = puVar5 + -10;
        uStack_648 = puVar6[3];
        uStack_650 = puVar6[2];
        uStack_638 = puVar6[5];
        uStack_640 = puVar6[4];
        uStack_628 = puVar6[7];
        uStack_630 = puVar6[6];
        uStack_618 = puVar6[9];
        uStack_620 = puVar6[8];
        uStack_658 = puVar6[1];
        uStack_660 = *puVar6;
        iVar3 = (**param_3)(&uStack_610,&uStack_660);
      } while (iVar3 == 0);
      if (puVar7 < puVar9) break;
      uStack_b8 = puVar10[0xb];
      uStack_c0 = *puVar9;
      uStack_a8 = puVar10[0xd];
      uStack_b0 = puVar10[0xc];
      uStack_98 = puVar10[0xf];
      uStack_a0 = puVar10[0xe];
      uStack_88 = puVar10[0x11];
      uStack_90 = puVar10[0x10];
      uStack_78 = puVar10[0x13];
      uStack_80 = puVar10[0x12];
      uVar12 = puVar5[-4];
      uVar14 = puVar5[-1];
      uVar13 = puVar5[-2];
      uVar18 = puVar5[-7];
      uVar17 = puVar5[-8];
      uVar16 = puVar5[-5];
      uVar15 = puVar5[-6];
      puVar10[0x11] = puVar5[-3];
      puVar10[0x10] = uVar12;
      puVar10[0x13] = uVar14;
      puVar10[0x12] = uVar13;
      puVar10[0xd] = uVar18;
      puVar10[0xc] = uVar17;
      puVar10[0xf] = uVar16;
      puVar10[0xe] = uVar15;
      uVar12 = *puVar7;
      puVar10[0xb] = puVar5[-9];
      *puVar9 = uVar12;
      puVar5[-3] = uStack_88;
      puVar5[-4] = uStack_90;
      puVar5[-1] = uStack_78;
      puVar5[-2] = uStack_80;
      puVar5[-7] = uStack_a8;
      puVar5[-8] = uStack_b0;
      puVar5[-5] = uStack_98;
      puVar5[-6] = uStack_a0;
      puVar5[-9] = uStack_b8;
      *puVar7 = uStack_c0;
      iVar2 = iVar2 + 1;
      puVar10 = puVar7;
      if (puVar9 != puVar6) {
        puVar10 = puVar6;
      }
    }
  }
  if (puVar9 != puVar6) {
    uStack_6a8 = puVar6[1];
    uStack_6b0 = *puVar6;
    uStack_678 = puVar6[7];
    uStack_680 = puVar6[6];
    uStack_668 = puVar6[9];
    uStack_670 = puVar6[8];
    uStack_698 = puVar6[3];
    uStack_6a0 = puVar6[2];
    uStack_688 = puVar6[5];
    uStack_690 = puVar6[4];
    uStack_6e8 = puVar9[3];
    uStack_6f0 = puVar9[2];
    uStack_6d8 = puVar9[5];
    uStack_6e0 = puVar9[4];
    uStack_6c8 = puVar9[7];
    uStack_6d0 = puVar9[6];
    uStack_6b8 = puVar9[9];
    uStack_6c0 = puVar9[8];
    uStack_6f8 = puVar9[1];
    uStack_700 = *puVar9;
    iVar3 = (**param_3)(&uStack_6b0,&uStack_700);
    if (iVar3 != 0) {
      uStack_b8 = puVar9[1];
      uStack_c0 = *puVar9;
      uStack_a8 = puVar9[3];
      uStack_b0 = puVar9[2];
      uStack_98 = puVar9[5];
      uStack_a0 = puVar9[4];
      uStack_88 = puVar9[7];
      uStack_90 = puVar9[6];
      uStack_78 = puVar9[9];
      uStack_80 = puVar9[8];
      uVar12 = puVar6[6];
      uVar14 = puVar6[9];
      uVar13 = puVar6[8];
      uVar18 = puVar6[3];
      uVar17 = puVar6[2];
      uVar16 = puVar6[5];
      uVar15 = puVar6[4];
      puVar9[7] = puVar6[7];
      puVar9[6] = uVar12;
      puVar9[9] = uVar14;
      puVar9[8] = uVar13;
      puVar9[3] = uVar18;
      puVar9[2] = uVar17;
      puVar9[5] = uVar16;
      puVar9[4] = uVar15;
      uVar12 = *puVar6;
      puVar9[1] = puVar6[1];
      *puVar9 = uVar12;
      puVar6[7] = uStack_88;
      puVar6[6] = uStack_90;
      puVar6[9] = uStack_78;
      puVar6[8] = uStack_80;
      puVar6[3] = uStack_a8;
      puVar6[2] = uStack_b0;
      puVar6[5] = uStack_98;
      puVar6[4] = uStack_a0;
      puVar6[1] = uStack_b8;
      *puVar6 = uStack_c0;
      iVar2 = iVar2 + 1;
    }
  }
  if (iVar2 == 0) {
    uVar4 = FUN_00656408(param_1,puVar9,param_3);
    iVar2 = FUN_00656408(puVar9 + 10,param_2,param_3);
    if (iVar2 != 0) goto LAB_006559a0;
    puVar6 = puVar9 + 10;
    if ((uVar4 & 1) != 0) goto LAB_006553ec;
  }
  if (((long)param_2 - (long)puVar9 >> 4) * -0x3333333333333333 <=
      ((long)puVar9 - (long)param_1 >> 4) * -0x3333333333333333) {
    FUN_006553a8(puVar9 + 10,param_2,param_3);
    param_2 = puVar9;
    goto LAB_006553e4;
  }
  FUN_006553a8(param_1,puVar9,param_3);
  puVar6 = puVar9 + 10;
  goto LAB_006553ec;
LAB_006559a0:
  param_2 = puVar9;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_006553e4;
}


/* Address: 00655ae0 | FUN_00655ae0 */

undefined8 FUN_00655ae0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,code **param_4)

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
LAB_00655dcc:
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
      if (iVar1 == 0) goto LAB_00655dcc;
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


/* Address: 00655de8 | FUN_00655de8 */

ulong FUN_00655de8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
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
  
  uVar2 = FUN_00655ae0();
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


/* Address: 00655ff4 | FUN_00655ff4 */

ulong FUN_00655ff4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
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
  
  uVar2 = FUN_00655de8();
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


/* Address: 00656294 | FUN_00656294 */

void FUN_00656294(undefined8 *param_1,undefined8 *param_2,code **param_3)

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
  
  FUN_00655ae0(param_1,param_1 + 10,param_1 + 0x14,param_3);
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
          if (lVar8 == -0xa0) goto LAB_006563c4;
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
LAB_006563c4:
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


/* Address: 00656408 | FUN_00656408 */

bool FUN_00656408(undefined8 *param_1,undefined8 *param_2,code **param_3)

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
    FUN_00655ae0(param_1,param_1 + 10,param_2 + -10,param_3);
    break;
  case 4:
    FUN_00655de8(param_1,param_1 + 10,param_1 + 0x14,param_2 + -10,param_3);
    break;
  case 5:
    FUN_00655ff4(param_1,param_1 + 10,param_1 + 0x14,param_1 + 0x1e,param_2 + -10,param_3);
    break;
  default:
    FUN_00655ae0(param_1,param_1 + 10,param_1 + 0x14,param_3);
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
            if (lVar9 == -0xa0) goto LAB_00656610;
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
LAB_00656610:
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


/* Address: 006566c8 | FUN_006566c8 */

void FUN_006566c8(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_out_of_rangeEv();
}


/* Address: 006566d4 | FUN_006566d4 */

void FUN_006566d4(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006566d4(param_1,*param_2);
    FUN_006566d4(param_1,param_2[1]);
    __ZdlPv(param_2);
    return;
  }
  return;
}


/* Address: 00656714 | recovered_656714 */

void recovered_656714(void)

{
                    /* WARNING: Subroutine does not return */
  __ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv();
}


/* Address: 00656720 | FUN_00656720 */

long FUN_00656720(long param_1,float *param_2)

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
        if ((long **)*pplVar3 == (long **)0x0) goto LAB_0065679c;
      }
      pplVar1 = (long **)pplVar3[1];
    } while ((long **)pplVar3[1] != (long **)0x0);
    pplVar4 = pplVar3 + 1;
  }
LAB_0065679c:
  FUN_006567bc(param_1,pplVar3,pplVar4,lVar2);
  return lVar2;
}


/* Address: 006567bc | FUN_006567bc */

void FUN_006567bc(long **param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = param_2;
  *param_3 = param_4;
  if ((long *)**param_1 != (long *)0x0) {
    *param_1 = (long *)**param_1;
    param_4 = (undefined8 *)*param_3;
  }
  FUN_00656810(param_1[1],param_4);
  param_1[2] = (long *)((long)param_1[2] + 1);
  return;
}


/* Address: 00656810 | FUN_00656810 */

void FUN_00656810(long **param_1,long **param_2)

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
LAB_006569a8:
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
      goto LAB_006569a8;
    }
    *(undefined *)(pplVar3 + 3) = 1;
    bVar1 = pplVar2 == param_1;
    *(bool *)(pplVar2 + 3) = bVar1;
    *(char *)pplVar5 = '\x01';
    param_2 = pplVar2;
  } while( true );
}


/* Address: 006569b0 | FUN_006569b0 */

long ** FUN_006569b0(long **param_1,long *param_2)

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
  FUN_00656a34(param_1[1]);
  return pplVar3;
}


/* Address: 00656a34 | FUN_00656a34 */

void FUN_00656a34(long **param_1,long **param_2)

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
LAB_00656a54:
    plVar4 = pplVar7[1];
    if (plVar4 == (long *)0x0) {
      bVar2 = true;
      goto LAB_00656a74;
    }
  }
  else {
    pplVar3 = (long **)param_2[1];
    if ((long **)param_2[1] != (long **)0x0) {
      do {
        pplVar7 = pplVar3;
        pplVar3 = (long **)*pplVar7;
      } while (*pplVar7 != (long *)0x0);
      goto LAB_00656a54;
    }
  }
  bVar2 = false;
  plVar4[2] = (long)pplVar7[2];
LAB_00656a74:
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
          if (pplVar5 != (long **)0x0) goto LAB_00656c68;
LAB_00656c70:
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
LAB_00656cbc:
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
LAB_00656db0:
          pplVar7[2] = (long *)pplVar3;
          return;
        }
        pplVar5 = (long **)pplVar3[1];
        if ((pplVar5 != (long **)0x0) && (*(char *)(pplVar5 + 3) == '\0')) {
LAB_00656c68:
          pplVar6 = pplVar3;
          if (*(char *)(pplVar5 + 3) != '\0') goto LAB_00656c70;
          goto LAB_00656cbc;
        }
        *(undefined *)(pplVar3 + 3) = 0;
        pplVar8 = (long **)pplVar3[2];
        pplVar3 = pplVar7;
        if ((pplVar8 == pplVar7) || (pplVar3 = pplVar8, *(char *)(pplVar8 + 3) == '\0'))
        goto LAB_00656c54;
LAB_00656c2c:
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
          if (*(char *)(pplVar8 + 3) != '\0' && pplVar8 != pplVar7) goto LAB_00656c2c;
LAB_00656c54:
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
      goto LAB_00656db0;
    }
    *(undefined *)(plVar4 + 3) = 1;
  }
  return;
}


/* Address: 00656db8 | FUN_00656db8 */

void FUN_00656db8(long *param_1,ulong param_2)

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
      FUN_006552c0(param_1);
    }
    lVar2 = param_1[2] - *param_1 >> 4;
    uVar3 = lVar2 * -0x6666666666666666;
    if (uVar3 < uVar1 || uVar3 - uVar1 == 0) {
      uVar3 = uVar1;
    }
    if (0x199999999999998 < (ulong)(lVar2 * -0x3333333333333333)) {
      uVar3 = 0x333333333333333;
    }
    FUN_006552cc(&lStack_58,uVar3,lVar4,param_1 + 2);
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


/* Address: 00656f58 | FUN_00656f58 */

void FUN_00656f58(long *param_1,long param_2,long param_3)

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
      FUN_006552c0(param_1);
    }
    uVar4 = (lVar2 >> 4) * -0x6666666666666666;
    if (uVar4 < uVar7 || uVar4 + ((long)uVar5 >> 4) * 0x3333333333333333 == 0) {
      uVar4 = uVar7;
    }
    if (0x199999999999998 < (ulong)((lVar2 >> 4) * -0x3333333333333333)) {
      uVar4 = 0x333333333333333;
    }
    FUN_006570e0(param_1,uVar4);
    lVar2 = param_1[1];
    if (0 < (long)uVar5) {
      _memcpy(lVar2,param_2,uVar5);
      lVar2 = lVar2 + (uVar5 / 0x50) * 0x50;
    }
    param_1[1] = lVar2;
  }
  return;
}


/* Address: 006570e0 | FUN_006570e0 */

void FUN_006570e0(long *param_1,ulong param_2)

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
  FUN_006552c0(param_1);
}


/* Address: 00657130 | FUN_00657130 */

long FUN_00657130(long *param_1,undefined8 *param_2,undefined8 *param_3)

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


/* Address: 006571f8 | recovered_6571f8 */

void recovered_6571f8(void)

{
  undefined8 uVar1;
  
  uVar1 = _objc_autoreleasePoolPush();
  __ZN5MTCNNC2Ev(&_mtcnn);
  ___cxa_atexit(recovered_6516d0,&_mtcnn,0);
  _objc_autoreleasePoolPop(uVar1);
  return;
}


/* Address: 00657b6c | recovered_657b6c */

void recovered_657b6c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0065da10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_006dcc10)(0,*(undefined8 *)(param_1 + 0x20),PTR_s_setAlpha__00716b08);
  return;
}


/* Address: 00657b78 | recovered_657b78 */

void recovered_657b78(undefined8 param_1,long param_2)

{
  (*(code *)PTR__objc_retain_006dcc50)(*(undefined8 *)(param_2 + 0x20));
  return;
}


/* Address: 00657b80 | recovered_657b80 */

void recovered_657b80(long param_1)

{
  (*(code *)PTR__objc_release_006dcc48)(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00657df8 | recovered_657df8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_657df8(long param_1)

{
  objc_selector_setAlpha_(0x3ff0000000000000,*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_contentView_));
  objc_selector_setAlpha_(_UNK_006953d0,*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_backgroundView_));
  return;
}


/* Address: 00657e44 | recovered_657e44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_657e44(long param_1)

{
  objc_selector_setAlpha_(0,*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_contentView_));
  objc_selector_setAlpha_(0,*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_backgroundView_));
  objc_selector_setAlpha_(0,*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00657e98 | recovered_657e98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recovered_657e98(long param_1)

{
  objc_selector_removeFromSuperview(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_contentView_));
  objc_selector_removeFromSuperview(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_backgroundView_));
  objc_selector_removeFromSuperview(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)_mainView_));
  objc_selector_removeFromSuperview(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00658a90 | recovered_658a90 */

/* WARNING: Removing unreachable block (ram,0x00658e48) */
/* WARNING: Removing unreachable block (ram,0x00658e50) */
/* WARNING: Removing unreachable block (ram,0x00658e60) */
/* WARNING: Removing unreachable block (ram,0x00658e74) */
/* WARNING: Removing unreachable block (ram,0x00658e78) */
/* WARNING: Removing unreachable block (ram,0x00658e84) */
/* WARNING: Removing unreachable block (ram,0x00658e94) */
/* WARNING: Removing unreachable block (ram,0x00658e98) */
/* WARNING: Removing unreachable block (ram,0x00658ea8) */
/* WARNING: Removing unreachable block (ram,0x00658ef4) */
/* WARNING: Removing unreachable block (ram,0x00658f04) */
/* WARNING: Removing unreachable block (ram,0x00658f0c) */
/* WARNING: Removing unreachable block (ram,0x00658f1c) */
/* WARNING: Removing unreachable block (ram,0x00658f20) */
/* WARNING: Removing unreachable block (ram,0x00658f30) */
/* WARNING: Removing unreachable block (ram,0x00658f34) */
/* WARNING: Removing unreachable block (ram,0x00658f48) */
/* WARNING: Removing unreachable block (ram,0x00658f4c) */
/* WARNING: Removing unreachable block (ram,0x00658f5c) */
/* WARNING: Removing unreachable block (ram,0x00658f60) */
/* WARNING: Removing unreachable block (ram,0x00658eac) */
/* WARNING: Removing unreachable block (ram,0x00658ec0) */
/* WARNING: Removing unreachable block (ram,0x00658ec4) */
/* WARNING: Removing unreachable block (ram,0x00658ed4) */
/* WARNING: Removing unreachable block (ram,0x00658ed8) */
/* WARNING: Removing unreachable block (ram,0x00658f78) */
/* WARNING: Removing unreachable block (ram,0x00658e40) */
/* WARNING: Removing unreachable block (ram,0x00658e58) */
/* WARNING: Removing unreachable block (ram,0x00658f8c) */

double recovered_658a90(double param_1,double param_2)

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


/* Address: 00658fb4 | recovered_658fb4 */

/* WARNING: Removing unreachable block (ram,0x00659348) */
/* WARNING: Removing unreachable block (ram,0x00659350) */
/* WARNING: Removing unreachable block (ram,0x00659360) */
/* WARNING: Removing unreachable block (ram,0x00659374) */
/* WARNING: Removing unreachable block (ram,0x00659378) */
/* WARNING: Removing unreachable block (ram,0x00659384) */
/* WARNING: Removing unreachable block (ram,0x00659394) */
/* WARNING: Removing unreachable block (ram,0x00659398) */
/* WARNING: Removing unreachable block (ram,0x006593a8) */
/* WARNING: Removing unreachable block (ram,0x006593f0) */
/* WARNING: Removing unreachable block (ram,0x00659400) */
/* WARNING: Removing unreachable block (ram,0x00659408) */
/* WARNING: Removing unreachable block (ram,0x00659418) */
/* WARNING: Removing unreachable block (ram,0x0065941c) */
/* WARNING: Removing unreachable block (ram,0x0065942c) */
/* WARNING: Removing unreachable block (ram,0x00659430) */
/* WARNING: Removing unreachable block (ram,0x00659444) */
/* WARNING: Removing unreachable block (ram,0x00659448) */
/* WARNING: Removing unreachable block (ram,0x00659454) */
/* WARNING: Removing unreachable block (ram,0x00659458) */
/* WARNING: Removing unreachable block (ram,0x006593ac) */
/* WARNING: Removing unreachable block (ram,0x006593c0) */
/* WARNING: Removing unreachable block (ram,0x006593c4) */
/* WARNING: Removing unreachable block (ram,0x006593d0) */
/* WARNING: Removing unreachable block (ram,0x006593d4) */
/* WARNING: Removing unreachable block (ram,0x00659470) */
/* WARNING: Removing unreachable block (ram,0x00659340) */
/* WARNING: Removing unreachable block (ram,0x00659358) */
/* WARNING: Removing unreachable block (ram,0x00659484) */

void recovered_658fb4(float param_1,float param_2,float param_3,float param_4)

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


/* Address: 006594a8 | recovered_6594a8 */

bool recovered_6594a8(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (lRam0000000000733cf8 == -1) {
    iVar1 = iRam0000000000733ce8 - param_1;
    if (iRam0000000000733ce8 <= param_1) {
LAB_0065951c:
      if (iVar1 < 0 != SBORROW4(iRam0000000000733ce8,param_1)) {
        return false;
      }
      if (param_2 < iRam0000000000733cec) {
        return true;
      }
      if (iRam0000000000733cec < param_2) {
        return false;
      }
      return param_3 <= iRam0000000000733cf0;
    }
  }
  else {
    _dispatch_once_f(0x733cf8,0,recovered_659590);
    iVar1 = iRam0000000000733ce8 - param_1;
    if (iRam0000000000733ce8 <= param_1) goto LAB_0065951c;
  }
  return true;
}


/* Address: 00659590 | recovered_659590 */

void recovered_659590(void)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined auStack_88 [32];
  long lStack_68;
  
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  uRam0000000000733d08 = _dlsym(0xfffffffffffffffe,"_availability_version_check");
  puVar2 = (undefined8 *)_dlsym(0xfffffffffffffffe,"kCFAllocatorNull");
  if (puVar2 != (undefined8 *)0x0) {
    uVar19 = *puVar2;
    pcVar3 = (code *)_dlsym(0xfffffffffffffffe,"CFDataCreateWithBytesNoCopy");
    if (pcVar3 != (code *)0x0) {
      pcVar4 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateWithData");
      pcVar5 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateFromXMLData");
      if ((((((ulong)pcVar4 | (ulong)pcVar5) != 0) &&
           (pcVar6 = (code *)_dlsym(0xfffffffffffffffe,"CFStringCreateWithCStringNoCopy"),
           pcVar6 != (code *)0x0)) &&
          (pcVar7 = (code *)_dlsym(0xfffffffffffffffe,"CFDictionaryGetValue"), pcVar7 != (code *)0x0
          )) && (((pcVar8 = (code *)_dlsym(0xfffffffffffffffe,"CFGetTypeID"), pcVar8 != (code *)0x0
                  && (pcVar9 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetTypeID"),
                     pcVar9 != (code *)0x0)) &&
                 ((pcVar10 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetCString"),
                  pcVar10 != (code *)0x0 &&
                  ((pcVar11 = (code *)_dlsym(0xfffffffffffffffe,"CFRelease"), pcVar11 != (code *)0x0
                   && (lVar12 = _fopen("/System/Library/CoreServices/SystemVersion.plist","r"),
                      lVar12 != 0)))))))) {
        _fseek(lVar12,0,2);
        lVar13 = _ftell(lVar12);
        if (lVar13 < 0) {
          lVar14 = 0;
        }
        else {
          _rewind(lVar12);
          lVar14 = _malloc(lVar13);
          if (((lVar14 != 0) && (lVar15 = func_0x0065aef4(lVar14,1,lVar13,lVar12), lVar15 == lVar13)
              ) && (lVar13 = (*pcVar3)(0,lVar14,lVar13,uVar19), lVar13 != 0)) {
            if (pcVar4 == (code *)0x0) {
              lVar15 = (*pcVar5)(0,lVar13,0,0);
            }
            else {
              lVar15 = (*pcVar4)();
            }
            if (lVar15 != 0) {
              lVar16 = (*pcVar6)(0,"ProductVersion",0x600,uVar19);
              if (lVar16 != 0) {
                lVar17 = (*pcVar7)(lVar15,lVar16);
                (*pcVar11)(lVar16);
                if (lVar17 != 0) {
                  lVar16 = (*pcVar8)(lVar17);
                  lVar18 = (*pcVar9)();
                  if ((lVar16 == lVar18) &&
                     (iVar1 = (*pcVar10)(lVar17,auStack_88,0x20,0x8000100), iVar1 != 0)) {
                    _sscanf(auStack_88,"%d.%d.%d");
                  }
                }
              }
              (*pcVar11)(lVar15);
            }
            (*pcVar11)(lVar13);
          }
        }
        _free(lVar14);
        _fclose(lVar12);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_006dc760 != lStack_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 00659598 | FUN_00659598 */

void FUN_00659598(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uStack_40;
  uint uStack_3c;
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_006dc760;
  if (lRam0000000000733d00 == -1) {
    if (pcRam0000000000733d08 == (code *)0x0) {
code_r0x00659644:
      if (lRam0000000000733cf8 == -1) {
        iVar1 = iRam0000000000733ce8 - param_2;
      }
      else {
        _dispatch_once_f(0x733cf8,0,recovered_659590);
        iVar1 = iRam0000000000733ce8 - param_2;
      }
      if (param_2 < iRam0000000000733ce8) {
LAB_00659674:
        uVar2 = 1;
        if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_38) {
          return;
        }
      }
      else {
        if (iVar1 < 0 == SBORROW4(iRam0000000000733ce8,param_2)) {
          if ((int)param_3 < iRam0000000000733cec) goto LAB_00659674;
          if (iRam0000000000733cec < (int)param_3) goto LAB_00659698;
          uVar2 = (ulong)((int)param_4 <= iRam0000000000733cf0);
          lVar3 = *(long *)PTR____stack_chk_guard_006dc760;
        }
        else {
LAB_00659698:
          uVar2 = 0;
          lVar3 = *(long *)PTR____stack_chk_guard_006dc760;
        }
        if (lVar3 == lStack_38) {
          return;
        }
      }
      goto LAB_006596f0;
    }
  }
  else {
    _dispatch_once_f(0x733d00,0,recovered_659720);
    if (pcRam0000000000733d08 == (code *)0x0) goto code_r0x00659644;
  }
  uStack_3c = param_2 << 0x10 | (param_3 & 0xff) << 8 | param_4 & 0xff;
  uStack_40 = param_1;
  uVar2 = (*pcRam0000000000733d08)(1,&uStack_40);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_38) {
    return;
  }
LAB_006596f0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


/* Address: 00659720 | recovered_659720 */

void recovered_659720(void)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined auStack_88 [32];
  long lStack_68;
  
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  if (((lRam0000000000733d08 == 0) &&
      (lRam0000000000733d08 = _dlsym(0xfffffffffffffffe,"_availability_version_check"),
      lRam0000000000733d08 == 0)) &&
     (puVar2 = (undefined8 *)_dlsym(0xfffffffffffffffe,"kCFAllocatorNull"),
     puVar2 != (undefined8 *)0x0)) {
    uVar19 = *puVar2;
    pcVar3 = (code *)_dlsym(0xfffffffffffffffe,"CFDataCreateWithBytesNoCopy");
    if (pcVar3 != (code *)0x0) {
      pcVar4 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateWithData");
      pcVar5 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateFromXMLData");
      if (((((((ulong)pcVar4 | (ulong)pcVar5) != 0) &&
            (pcVar6 = (code *)_dlsym(0xfffffffffffffffe,"CFStringCreateWithCStringNoCopy"),
            pcVar6 != (code *)0x0)) &&
           ((pcVar7 = (code *)_dlsym(0xfffffffffffffffe,"CFDictionaryGetValue"),
            pcVar7 != (code *)0x0 &&
            ((pcVar8 = (code *)_dlsym(0xfffffffffffffffe,"CFGetTypeID"), pcVar8 != (code *)0x0 &&
             (pcVar9 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetTypeID"), pcVar9 != (code *)0x0
             )))))) &&
          (pcVar10 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetCString"), pcVar10 != (code *)0x0
          )) && ((pcVar11 = (code *)_dlsym(0xfffffffffffffffe,"CFRelease"), pcVar11 != (code *)0x0
                 && (lVar12 = _fopen("/System/Library/CoreServices/SystemVersion.plist","r"),
                    lVar12 != 0)))) {
        _fseek(lVar12,0,2);
        lVar13 = _ftell(lVar12);
        if (lVar13 < 0) {
          lVar14 = 0;
        }
        else {
          _rewind(lVar12);
          lVar14 = _malloc(lVar13);
          if (((lVar14 != 0) && (lVar15 = func_0x0065aef4(lVar14,1,lVar13,lVar12), lVar15 == lVar13)
              ) && (lVar13 = (*pcVar3)(0,lVar14,lVar13,uVar19), lVar13 != 0)) {
            if (pcVar4 == (code *)0x0) {
              lVar15 = (*pcVar5)(0,lVar13,0,0);
            }
            else {
              lVar15 = (*pcVar4)();
            }
            if (lVar15 != 0) {
              lVar16 = (*pcVar6)(0,"ProductVersion",0x600,uVar19);
              if (lVar16 != 0) {
                lVar17 = (*pcVar7)(lVar15,lVar16);
                (*pcVar11)(lVar16);
                if (lVar17 != 0) {
                  lVar16 = (*pcVar8)(lVar17);
                  lVar18 = (*pcVar9)();
                  if ((lVar16 == lVar18) &&
                     (iVar1 = (*pcVar10)(lVar17,auStack_88,0x20,0x8000100), iVar1 != 0)) {
                    _sscanf(auStack_88,"%d.%d.%d");
                  }
                }
              }
              (*pcVar11)(lVar15);
            }
            (*pcVar11)(lVar13);
          }
        }
        _free(lVar14);
        _fclose(lVar12);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00659728 | recovered_659728 */

void recovered_659728(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined auStack_88 [32];
  long lStack_68;
  
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  if ((lRam0000000000733d08 == 0 || param_1 != 0) &&
     (((lRam0000000000733d08 = _dlsym(0xfffffffffffffffe,"_availability_version_check"),
       lRam0000000000733d08 == 0 || (param_1 != 0)) &&
      (puVar2 = (undefined8 *)_dlsym(0xfffffffffffffffe,"kCFAllocatorNull"),
      puVar2 != (undefined8 *)0x0)))) {
    uVar19 = *puVar2;
    pcVar3 = (code *)_dlsym(0xfffffffffffffffe,"CFDataCreateWithBytesNoCopy");
    if (pcVar3 != (code *)0x0) {
      pcVar4 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateWithData");
      pcVar5 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateFromXMLData");
      if (((((((ulong)pcVar4 | (ulong)pcVar5) != 0) &&
            (pcVar6 = (code *)_dlsym(0xfffffffffffffffe,"CFStringCreateWithCStringNoCopy"),
            pcVar6 != (code *)0x0)) &&
           ((pcVar7 = (code *)_dlsym(0xfffffffffffffffe,"CFDictionaryGetValue"),
            pcVar7 != (code *)0x0 &&
            ((pcVar8 = (code *)_dlsym(0xfffffffffffffffe,"CFGetTypeID"), pcVar8 != (code *)0x0 &&
             (pcVar9 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetTypeID"), pcVar9 != (code *)0x0
             )))))) &&
          (pcVar10 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetCString"), pcVar10 != (code *)0x0
          )) && ((pcVar11 = (code *)_dlsym(0xfffffffffffffffe,"CFRelease"), pcVar11 != (code *)0x0
                 && (lVar12 = _fopen("/System/Library/CoreServices/SystemVersion.plist","r"),
                    lVar12 != 0)))) {
        _fseek(lVar12,0,2);
        lVar13 = _ftell(lVar12);
        if (lVar13 < 0) {
          lVar14 = 0;
        }
        else {
          _rewind(lVar12);
          lVar14 = _malloc(lVar13);
          if (((lVar14 != 0) && (lVar15 = func_0x0065aef4(lVar14,1,lVar13,lVar12), lVar15 == lVar13)
              ) && (lVar13 = (*pcVar3)(0,lVar14,lVar13,uVar19), lVar13 != 0)) {
            if (pcVar4 == (code *)0x0) {
              lVar15 = (*pcVar5)(0,lVar13,0,0);
            }
            else {
              lVar15 = (*pcVar4)();
            }
            if (lVar15 != 0) {
              lVar16 = (*pcVar6)(0,"ProductVersion",0x600,uVar19);
              if (lVar16 != 0) {
                lVar17 = (*pcVar7)(lVar15,lVar16);
                (*pcVar11)(lVar16);
                if (lVar17 != 0) {
                  lVar16 = (*pcVar8)(lVar17);
                  lVar18 = (*pcVar9)();
                  if ((lVar16 == lVar18) &&
                     (iVar1 = (*pcVar10)(lVar17,auStack_88,0x20,0x8000100), iVar1 != 0)) {
                    _sscanf(auStack_88,"%d.%d.%d");
                  }
                }
              }
              (*pcVar11)(lVar15);
            }
            (*pcVar11)(lVar13);
          }
        }
        _free(lVar14);
        _fclose(lVar12);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00659a58 | recovered_659a58 */

void recovered_659a58(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Treating indirect jump as call */
  UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x659a5c);
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* Address: 00659a5c | recovered_659a5c */

void recovered_659a5c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Treating indirect jump as call */
  UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x659a60);
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* Address: 00659a60 | recovered_659a60 */

void recovered_659a60(int *param_1,long *param_2)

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


/* Address: 00659abc | recovered_659abc */

void recovered_659abc(long *param_1,long param_2,long *param_3,long *param_4,long *param_5,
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
            FUN_0014c954();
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
      FUN_0014c954();
    } while (extraout_w11_00 != 0);
    if (extraout_x9_00 == 0) {
      FUN_0014c944();
      FUN_0014c964();
    }
  }
  if (*(long *)(param_2 + 0xf0) != 0) {
    do {
      FUN_0014c954();
    } while (extraout_w11_01 != 0);
    if (extraout_x9_01 == 0) {
      FUN_0014c944();
      FUN_0014c964();
    }
  }
  if (*(long *)(param_2 + 0xe0) != 0) {
    do {
      FUN_0014c954();
    } while (extraout_w11_02 != 0);
    if (extraout_x9_02 == 0) {
      FUN_0014c944();
      FUN_0014c964();
    }
  }
  FUN_00149410(param_6);
  if (*(long *)(param_2 + 0x88) != 0) {
    *(long *)(param_2 + 0x90) = *(long *)(param_2 + 0x88);
    __ZdlPv();
  }
  FUN_00148258(param_7);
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


/* Address: 00659d00 | recovered_659d00 */

/* WARNING: Removing unreachable block (ram,0x00659d24) */

void recovered_659d00(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x20;
  long lVar1;
  
  FUN_00157198();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  FUN_001571c0();
  FUN_001571ac();
  return;
}


/* Address: 00659d4c | recovered_659d4c */

/* WARNING: Removing unreachable block (ram,0x00659d70) */

void recovered_659d4c(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x20;
  long lVar1;
  
  FUN_00157198();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  FUN_001571c0();
  FUN_001571ac();
  return;
}


/* Address: 00659d98 | recovered_659d98 */

/* WARNING: Removing unreachable block (ram,0x00659dbc) */

void recovered_659d98(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x20;
  long lVar1;
  
  FUN_00157198();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  FUN_001571c0();
  FUN_001571ac();
  return;
}


/* Address: 00659de4 | recovered_659de4 */

/* WARNING: Removing unreachable block (ram,0x00659e14) */

void recovered_659de4(long param_1,long *param_2)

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


/* Address: 00659e48 | recovered_659e48 */

/* WARNING: Removing unreachable block (ram,0x00659ec8) */
/* WARNING: Removing unreachable block (ram,0x00659e84) */
/* WARNING: Removing unreachable block (ram,0x00659f0c) */

void recovered_659e48(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  long *unaff_x21;
  long *unaff_x22;
  long unaff_x24;
  
  FUN_001802a8();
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
    FUN_0018026c(*unaff_x19);
    return;
  }
  FUN_00180294();
  return;
}


/* Address: 00659f5c | recovered_659f5c */

/* WARNING: Removing unreachable block (ram,0x00659f84) */

void recovered_659f5c(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x19;
  long unaff_x20;
  long lVar1;
  
  FUN_001802c0();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  *(long *)(unaff_x19 + 0x88) = unaff_x20;
  FUN_00180288();
  return;
}


/* Address: 00659fb0 | recovered_659fb0 */

/* WARNING: Removing unreachable block (ram,0x0065a030) */
/* WARNING: Removing unreachable block (ram,0x00659fec) */
/* WARNING: Removing unreachable block (ram,0x0065a074) */

void recovered_659fb0(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  long *unaff_x21;
  long *unaff_x22;
  long unaff_x24;
  
  FUN_001802a8();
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
    FUN_0018026c(*unaff_x19);
    return;
  }
  FUN_00180294();
  return;
}


/* Address: 0065a0c4 | recovered_65a0c4 */

/* WARNING: Removing unreachable block (ram,0x0065a0ec) */

void recovered_65a0c4(void)

{
  undefined in_ZR;
  long extraout_x8;
  long unaff_x19;
  long unaff_x20;
  long lVar1;
  
  FUN_001802c0();
  lVar1 = extraout_x8;
  if (!(bool)in_ZR) {
    do {
      lVar1 = lVar1 + -0x18;
    } while (unaff_x20 != lVar1);
  }
  *(long *)(unaff_x19 + 0x88) = unaff_x20;
  FUN_00180288();
  return;
}


/* Address: 0065a118 | recovered_65a118 */

/* WARNING: Removing unreachable block (ram,0x0065a178) */

void recovered_65a118(undefined8 *param_1,long *param_2,undefined4 param_3,undefined8 param_4,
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


/* Address: 0065a1d0 | recovered_65a1d0 */

/* WARNING: Removing unreachable block (ram,0x0065a204) */

void recovered_65a1d0(long param_1,long *param_2,long *param_3)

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


/* Address: 0065a23c | recovered_65a23c */

void recovered_65a23c(long *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  __ZNSt3__119__shared_weak_count14__release_weakEv(param_1);
  return;
}


/* Address: 0065a26c | recovered_65a26c */

void recovered_65a26c(long param_1,long *param_2,long *param_3)

{
  long extraout_x9;
  long extraout_x9_00;
  int extraout_w11;
  int extraout_w11_00;
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x118);
  if (lVar1 != 0) {
    do {
      FUN_00203f7c();
    } while (extraout_w11 != 0);
    if (extraout_x9 == 0) {
      FUN_00203f6c();
      __ZNSt3__119__shared_weak_count14__release_weakEv(lVar1);
    }
  }
  lVar1 = *(long *)(param_1 + 0x108);
  if (lVar1 != 0) {
    do {
      FUN_00203f7c();
    } while (extraout_w11_00 != 0);
    if (extraout_x9_00 == 0) {
      FUN_00203f6c();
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


/* Address: 0065a34c | recovered_65a34c */

void recovered_65a34c(long *param_1)

{
  long extraout_x9;
  int extraout_w11;
  
  do {
    FUN_00203f7c();
  } while (extraout_w11 != 0);
  if (extraout_x9 != 0) {
    return;
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  __ZNSt3__119__shared_weak_count14__release_weakEv(param_1);
  return;
}


/* Address: 0065a398 | FUN_0065a398 */

void FUN_0065a398(void)

{
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("calculSimilar","FaceNet.mm",0x55,"v1.size() == v2.size()");
}

