// Metadata identity: -[CvVideoCamera saveVideo]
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


