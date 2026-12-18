// Metadata identity: -[CvAbstractCamera createCaptureDevice]
/* Address: 0026a744 | createCaptureDevice */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCaptureDevice(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,
                        PTR_s_defaultDeviceWithMediaType__006af330,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078);
  uVar2 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_006af308);
  _objc_msgSend(param_1,PTR_s_setDesiredCameraPosition__006afad8,uVar2);
  _objc_msgSend(uVar1,PTR_s_isConnected_006af640);
  _NSLog(&cf__Camera_deviceconnected___);
  _objc_msgSend(uVar1,PTR_s_position_006af8a8);
  _NSLog(&cf__Camera_deviceposition__);
  return;
}


