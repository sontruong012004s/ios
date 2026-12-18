// Metadata identity: -[CvAbstractCamera pause]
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


