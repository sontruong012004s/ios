// Metadata identity: -[VZPasscodeManager isNativePasscodeSet]
/* Address: 0061cfdc | isNativePasscodeSet */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isNativePasscodeSet(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  _NSClassFromString(&cf_MCPasscodeManager);
  FUN_006219e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_00620960();
  _objc_release(uVar2);
  return bVar1;
}


