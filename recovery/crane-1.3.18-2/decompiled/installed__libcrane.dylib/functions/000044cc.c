/* Address: 000044cc | _moveOrCopyItemAtPath */

void _moveOrCopyItemAtPath(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined8 local_58;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000ed00(auVar4._0_8_,auVar4._8_8_,uVar3);
  _objc_release(auVar4._0_8_);
  if (iVar1 != 0) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_58 = 0;
    FUN_0000f4e0(auVar4._0_8_,auVar4._8_8_,uVar3,&local_58);
    _objc_release(auVar4._0_8_);
  }
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  if (param_4 == 0) {
    FUN_0000e880(auVar4._0_8_,auVar4._8_8_,uVar2,uVar3,param_3);
  }
  else {
    FUN_0000f1e0();
  }
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


