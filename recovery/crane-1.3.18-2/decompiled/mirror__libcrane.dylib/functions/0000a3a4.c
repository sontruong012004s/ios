/* Address: 0000a3a4 | FUN_0000a3a4 */

void FUN_0000a3a4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000ed00(auVar3._0_8_,auVar3._8_8_,uVar2);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    _wipeContainerDirectoryAtPath(uVar2);
  }
  _objc_release(uVar2);
  return;
}


