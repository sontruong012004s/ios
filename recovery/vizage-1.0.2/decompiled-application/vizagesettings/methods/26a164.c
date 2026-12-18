// Metadata identity: -[CvAbstractCamera dealloc]
/* Address: 0026a164 | dealloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::dealloc(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IStack_30;
  undefined *puStack_28;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_006b0008,PTR_s_defaultCenter_006af320
                       );
  _objc_msgSend(uVar1,PTR_s_removeObserver__006af960,param_1);
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_006b0010,PTR_s_currentDevice_006af2a0);
  _objc_msgSend(uVar1,PTR_s_endGeneratingDeviceOrientationNo_006af420);
  puStack_28 = PTR_PTR_006b0198;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_dealloc_006af2f0);
  return;
}


