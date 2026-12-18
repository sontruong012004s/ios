/* Address: 000127e0 | FUN_000127e0 */

void FUN_000127e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_4);
  auVar5 = _objc_retain(param_3);
  uVar2 = auVar5._0_8_;
  FUN_0001b1a0(param_1,auVar5._8_8_,uVar1,uVar2);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  (*DAT_00029fb8)(param_1,param_2,uVar2,uVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(uVar2);
  if (lVar3 != 0) {
    FUN_0001b320(param_1,extraout_x1,uVar4,lVar3);
  }
  _objc_release(lVar3);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


