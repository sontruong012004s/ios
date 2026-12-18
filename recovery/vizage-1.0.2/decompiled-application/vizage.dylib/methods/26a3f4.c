// Metadata identity: -[CvAbstractCamera dealloc]
/* Address: 0026a3f4 | dealloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::dealloc(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IStack_30;
  undefined *puStack_28;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00717130,PTR_s_defaultCenter_007160a0
                       );
  _objc_msgSend(uVar1,PTR_s_removeObserver__00716a28,param_1);
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00717138,PTR_s_currentDevice_00715fd8);
  _objc_msgSend(uVar1,PTR_s_endGeneratingDeviceOrientationNo_007161a8);
  puStack_28 = PTR_PTR_00717350;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_dealloc_00716068);
  return;
}


