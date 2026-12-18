// Metadata identity: -[CvAbstractCamera switchCameras]
/* Address: 0026a50c | switchCameras */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::switchCameras(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = _objc_msgSend(param_1,PTR_s_running_006af9b0);
  if (iVar2 != 0) {
    _objc_msgSend(param_1,PTR_s_stop_006afdf0);
    lVar3 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_006af308);
    uVar1 = 1;
    if (lVar3 != 2) {
      uVar1 = 2;
    }
    _objc_msgSend(param_1,PTR_s_setDefaultAVCaptureDevicePositio_006afaa8,uVar1);
    _objc_msgSend(param_1,PTR_s_start_006afda8);
    return;
  }
  lVar3 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_006af308);
  uVar1 = 1;
  if (lVar3 != 2) {
    uVar1 = 2;
  }
  _objc_msgSend(param_1,PTR_s_setDefaultAVCaptureDevicePositio_006afaa8,uVar1);
  return;
}


