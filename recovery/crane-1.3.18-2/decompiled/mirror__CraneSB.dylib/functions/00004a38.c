/* Address: 00004a38 | FUN_00004a38 */

void FUN_00004a38(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  uVar2 = auVar4._0_8_;
  iVar1 = FUN_0001bca0(uVar2,auVar4._8_8_,&cf__application);
  if (iVar1 == 0) {
    (*DAT_00029c90)(param_1,param_2,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    FUN_0001ab60(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


