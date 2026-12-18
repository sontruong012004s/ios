// Metadata identity: -[CvAbstractCamera createCaptureSession]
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


