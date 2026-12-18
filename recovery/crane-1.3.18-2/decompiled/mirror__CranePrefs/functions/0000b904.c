/* Address: 0000b904 | FUN_0000b904 */

void FUN_0000b904(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  uVar1 = _objc_retain(param_2);
  _localize(&cf_IDENTIFIER);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038920(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(uVar1);
  _objc_release(auVar2._0_8_);
  return;
}


