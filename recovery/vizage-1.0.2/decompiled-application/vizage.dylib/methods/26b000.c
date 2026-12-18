// Metadata identity: -[CvAbstractCamera startCaptureSession]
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


