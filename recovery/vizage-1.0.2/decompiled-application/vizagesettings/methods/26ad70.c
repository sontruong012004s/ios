// Metadata identity: -[CvAbstractCamera startCaptureSession]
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


