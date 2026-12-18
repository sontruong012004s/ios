// Metadata identity: -[VZPasscodeManager isNativePasscodeSet]
/* Address: 00658404 | isNativePasscodeSet */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isNativePasscodeSet(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  _NSClassFromString(&cf_MCPasscodeManager);
  FUN_0065e140();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_0065ce60();
  _objc_release(uVar2);
  return bVar1;
}


