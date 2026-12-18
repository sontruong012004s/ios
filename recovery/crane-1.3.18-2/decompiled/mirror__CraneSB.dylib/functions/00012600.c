/* Address: 00012600 | FUN_00012600 */

void FUN_00012600(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_0001ba00();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b600();
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b1a0(param_1,auVar5._8_8_,uVar2,auVar5._0_8_);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(uVar3);
  (*DAT_00029fa8)(param_1,param_2,uVar2,param_4,param_5);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  if (lVar4 != 0) {
    iVar1 = _libSandy_works();
    if (iVar1 == 0) {
      _crane_presentLibSandyNotWorkingError();
    }
    else {
      FUN_0001b320(param_1,extraout_x1,uVar3,lVar4);
    }
  }
  _objc_release(lVar4);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


