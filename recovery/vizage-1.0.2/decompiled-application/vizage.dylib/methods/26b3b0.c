// Metadata identity: -[CvAbstractCamera unlockFocus]
/* Address: 0026b3b0 | unlockFocus */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::unlockFocus(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isFocusModeSupported__00716660,2);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__007167a8,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_007160e0);
      _NSLog(&cf_unabletolockdeviceforautofocusconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setFocusMode__00716c30,2);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_00716fb0);
  }
  return;
}


