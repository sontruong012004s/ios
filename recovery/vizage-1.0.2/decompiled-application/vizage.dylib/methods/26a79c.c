// Metadata identity: -[CvAbstractCamera switchCameras]
/* Address: 0026a79c | switchCameras */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::switchCameras(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = _objc_msgSend(param_1,PTR_s_running_00716aa0);
  if (iVar2 != 0) {
    _objc_msgSend(param_1,PTR_s_stop_00716ea8);
    lVar3 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_00716080);
    uVar1 = 1;
    if (lVar3 != 2) {
      uVar1 = 2;
    }
    _objc_msgSend(param_1,PTR_s_setDefaultAVCaptureDevicePositio_00716bb0,uVar1);
    _objc_msgSend(param_1,PTR_s_start_00716e50);
    return;
  }
  lVar3 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_00716080);
  uVar1 = 1;
  if (lVar3 != 2) {
    uVar1 = 2;
  }
  _objc_msgSend(param_1,PTR_s_setDefaultAVCaptureDevicePositio_00716bb0,uVar1);
  return;
}


