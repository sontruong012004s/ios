/* Address: 00021dfc | FUN_00021dfc */

void FUN_00021dfc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  auVar3 = _objc_retain(param_4);
  FUN_00039180(*(undefined8 *)(param_1 + 0x20),auVar3._8_8_,param_3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036380(auVar4._0_8_,auVar4._8_8_,uVar2);
  _objc_release(auVar4._0_8_);
  if (iVar1 != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_000373e0(auVar4._0_8_,auVar4._8_8_,uVar2,auVar3._0_8_,1);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return;
}


