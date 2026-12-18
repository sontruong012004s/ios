/* Address: 0000ab1c | FUN_0000ab1c */

void FUN_0000ab1c(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = _objc_retain(param_3);
  auVar6 = _objc_retain(param_2);
  uVar2 = auVar6._0_8_;
  FUN_0000e4a0(uVar4,auVar6._8_8_,uVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  FUN_0000f280(*(undefined8 *)(param_1 + 0x30),auVar6._8_8_,uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e4a0(uVar4,auVar7._8_8_,auVar7._0_8_);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f6a0(uVar3,auVar8._8_8_,auVar6._0_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(auVar6._0_8_);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  FUN_0000f280(*(undefined8 *)(param_1 + 0x40),extraout_x1,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_0000e4a0(uVar4,extraout_x1_00,uVar3);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e4a0(*(undefined8 *)(param_1 + 0x28),auVar6._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  FUN_0000f6a0(uVar5,extraout_x1_01,auVar6._0_8_,uVar2);
  _objc_release(uVar2);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  return;
}


