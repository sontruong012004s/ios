// Metadata identity: -[CvVideoCamera createCaptureOutput]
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


