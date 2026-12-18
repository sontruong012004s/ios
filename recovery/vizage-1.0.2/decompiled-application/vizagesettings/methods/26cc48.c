// Metadata identity: -[CvVideoCamera createCaptureOutput]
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


