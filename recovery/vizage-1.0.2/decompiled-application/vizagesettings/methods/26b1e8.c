// Metadata identity: -[CvAbstractCamera lockExposure]
/* Address: 0026b1e8 | lockExposure */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::lockExposure(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  uVar2 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  iVar1 = _objc_msgSend(uVar2,PTR_s_isExposureModeSupported__006af658,0);
  if (iVar1 != 0) {
    uStack_28 = 0;
    iVar1 = _objc_msgSend(uVar2,PTR_s_lockForConfiguration__006af770,&uStack_28);
    if (iVar1 == 0) {
      _objc_msgSend(uStack_28,PTR_s_description_006af370);
      _NSLog(&cf_unabletolockdeviceforlockedexposureconfiguration__);
      return;
    }
    _objc_msgSend(uVar2,PTR_s_setExposureMode__006afb08,0);
    _objc_msgSend(uVar2,PTR_s_unlockForConfiguration_006afeb8);
  }
  return;
}


