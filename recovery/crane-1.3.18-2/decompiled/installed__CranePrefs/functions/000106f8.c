/* Address: 000106f8 | FUN_000106f8 */

void FUN_000106f8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  uVar1 = _objc_retain(param_2);
  _localize(&cf_NAME);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038920(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  FUN_00035100(*(undefined8 *)(param_1 + 0x20),extraout_x1,*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038c80(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(uVar1);
  _objc_release(auVar2._0_8_);
  return;
}


