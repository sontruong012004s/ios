/* Address: 00014adc | FUN_00014adc */

void FUN_00014adc(long param_1)

{
  undefined *puVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSString_00029690;
  _localize(&cf_CRANE_DYLIB_NOT_LOADED_ERROR);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca20(puVar1,auVar2._8_8_,auVar2._0_8_);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c600(*(undefined8 *)(param_1 + 0x20),auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  if (DAT_0002a428 == 0) {
    DAT_0002a428 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar2._0_8_);
  return;
}


