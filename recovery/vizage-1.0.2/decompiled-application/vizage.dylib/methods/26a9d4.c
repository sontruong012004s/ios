// Metadata identity: -[CvAbstractCamera createCaptureDevice]
/* Address: 0026a9d4 | createCaptureDevice */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createCaptureDevice(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_defaultDeviceWithMediaType__007160b0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  uVar2 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureDevicePosition_00716080);
  _objc_msgSend(param_1,PTR_s_setDesiredCameraPosition__00716bd8,uVar2);
  _objc_msgSend(uVar1,PTR_s_isConnected_00716610);
  _NSLog(&cf__Camera_deviceconnected___);
  _objc_msgSend(uVar1,PTR_s_position_00716958);
  _NSLog(&cf__Camera_deviceposition__);
  return;
}


