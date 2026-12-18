/* Address: 0001b21c | FUN_0001b21c */

void FUN_0001b21c(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_2);
  auVar3 = _objc_retain(param_3);
  iVar1 = FUN_00035ac0(*(undefined8 *)(param_1 + 0x20),auVar3._8_8_,uVar2);
  if (iVar1 != 0) {
    FUN_000388e0(*(undefined8 *)(param_1 + 0x28),extraout_x1,auVar3._0_8_,uVar2);
  }
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


