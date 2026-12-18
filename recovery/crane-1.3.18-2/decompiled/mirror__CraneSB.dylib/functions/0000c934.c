/* Address: 0000c934 | FUN_0000c934 */

void FUN_0000c934(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  FUN_0001b0c0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd20();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00007a04();
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  (*DAT_00029e98)(param_1,param_2,uVar1,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  if (lVar4 != 0) {
    FUN_0001cd20(uVar2);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    FUN_0000d4dc(uVar1,lVar4);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c8e0(uVar2,auVar5._8_8_,auVar5._0_8_,&cf__userInfo);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar1);
  }
  _objc_release(lVar4);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


