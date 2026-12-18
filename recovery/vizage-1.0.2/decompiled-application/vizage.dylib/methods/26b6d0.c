// Metadata identity: -[CvAbstractCamera unlockBalance]
/* Address: 0026b6d0 | unlockBalance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::unlockBalance(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isWhiteBalanceModeSupported__00716710,2);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__007167a8,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_007160e0);
      _NSLog(&cf_unabletolockdeviceforautowhitebalanceconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setWhiteBalanceMode__00716e08,2);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_00716fb0);
  }
  return;
}


