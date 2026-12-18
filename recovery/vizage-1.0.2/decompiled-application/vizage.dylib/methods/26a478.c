// Metadata identity: -[CvAbstractCamera start]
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


