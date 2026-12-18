/* Address: 000209ec | FUN_000209ec */

void FUN_000209ec(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_2);
  iVar1 = FUN_00036ea0(*(undefined8 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    auVar5 = _objc_alloc(PTR_PTR_000553c0);
    uVar3 = FUN_00036a20(auVar5._0_8_,auVar5._8_8_,uVar2);
    iVar1 = FUN_00036e40();
    if (iVar1 == 0) {
      uVar4 = *(undefined8 *)(param_1 + 0x30);
      FUN_00035400(uVar3);
      auVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00035200(uVar4,auVar5._8_8_,auVar5._0_8_);
      _objc_release(auVar5._0_8_);
    }
    else {
      FUN_00035200(*(undefined8 *)(param_1 + 0x28),extraout_x1,uVar3);
    }
    _objc_release(uVar3);
  }
  else {
    *param_4 = 1;
  }
  _objc_release(uVar2);
  return;
}


