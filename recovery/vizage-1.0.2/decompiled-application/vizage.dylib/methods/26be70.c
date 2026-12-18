// Metadata identity: -[CvVideoCamera initWithParentView:]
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


