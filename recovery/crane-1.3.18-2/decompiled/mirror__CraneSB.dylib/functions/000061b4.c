/* Address: 000061b4 | FUN_000061b4 */

void FUN_000061b4(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  uVar1 = _objc_retain(param_2);
  _localize(&cf_NAME);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c7a0(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(uVar1);
  _objc_release(auVar2._0_8_);
  return;
}


