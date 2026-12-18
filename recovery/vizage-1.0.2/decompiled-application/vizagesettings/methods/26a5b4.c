// Metadata identity: -[CvAbstractCamera deviceOrientationDidChange:]
/* Address: 0026a5b4 | deviceOrientationDidChange: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::deviceOrientationDidChange_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_006b0010,PTR_s_currentDevice_006af2a0);
  lVar2 = _objc_msgSend(uVar1,PTR_s_orientation_006af840);
  if (lVar2 - 1U < 4) {
    *(long *)(param_1 + 8) = lVar2;
  }
  _NSLog(&cf_deviceOrientationDidChange__d);
  _objc_msgSend(param_1,PTR_s_updateOrientation_006afec8);
  return;
}


