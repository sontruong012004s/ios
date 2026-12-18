/* Address: 0000a1ec | FUN_0000a1ec */

void FUN_0000a1ec(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  auVar3 = _objc_retain(param_2);
  uVar2 = auVar3._0_8_;
  FUN_0000f2a0(uVar2,auVar3._8_8_,&cf_identifier);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000f0a0(auVar3._0_8_,auVar3._8_8_,*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    FUN_0000f520(*(undefined8 *)(param_1 + 0x28),extraout_x1,uVar2);
    *param_4 = 1;
  }
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


