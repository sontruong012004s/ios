// Metadata identity: -[AddFaceViewController initWithDelegate:]
/* Address: 00610304 | initWithDelegate: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID AddFaceViewController::initWithDelegate_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IStack_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_3);
  puStack_38 = PTR_PTR_006b01c8;
  IStack_40 = param_1;
  IVar2 = _objc_msgSendSuper2(&IStack_40,PTR_s_init_006af598);
  if (IVar2 != 0) {
    _objc_storeStrong(IVar2 + (long)_delegate,param_3);
  }
  _objc_release(uVar1);
  return IVar2;
}


