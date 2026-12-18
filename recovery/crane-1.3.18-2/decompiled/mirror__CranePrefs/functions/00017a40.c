/* Address: 00017a40 | FUN_00017a40 */

void FUN_00017a40(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  puVar1 = PTR_PTR_000553c0;
  uVar2 = _objc_retain(param_2);
  uVar3 = _objc_alloc(puVar1);
  FUN_00035400(*(undefined8 *)(param_1 + 0x20));
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00036ae0(uVar3,auVar4._8_8_,uVar2,auVar4._0_8_);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  FUN_00035200(*(undefined8 *)(param_1 + 0x28),extraout_x1,uVar3);
  _objc_release(uVar3);
  return;
}


