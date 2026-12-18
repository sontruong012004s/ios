/* Address: 000228cc | FUN_000228cc */

void FUN_000228cc(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_2);
  FUN_00035c40(uVar1);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  auVar4 = FUN_00035da0(uVar3);
  FUN_000384e0(uVar3,auVar4._8_8_,auVar4._0_8_ + 1);
  FUN_00038a00(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar2);
  FUN_000380e0(*(undefined8 *)(param_1 + 0x20),extraout_x1_00,uVar2);
  FUN_000380a0(*(undefined8 *)(param_1 + 0x20),extraout_x1_01,uVar2,uVar1);
  FUN_000397c0(*(undefined8 *)(param_1 + 0x20),extraout_x1_02,uVar1,uVar2);
  _objc_release(uVar1);
  _objc_release(uVar2);
  return;
}


