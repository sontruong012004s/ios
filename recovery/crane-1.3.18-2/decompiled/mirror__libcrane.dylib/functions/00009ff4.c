/* Address: 00009ff4 | FUN_00009ff4 */

void FUN_00009ff4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000ed00(auVar3._0_8_,auVar3._8_8_,uVar2);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    local_38 = 0;
    FUN_0000f4e0(auVar3._0_8_,auVar3._8_8_,uVar2,&local_38);
    _objc_release(auVar3._0_8_);
  }
  _objc_release(uVar2);
  return;
}


