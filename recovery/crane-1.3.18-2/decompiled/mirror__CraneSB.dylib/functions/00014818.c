/* Address: 00014818 | FUN_00014818 */

void FUN_00014818(long param_1)

{
  undefined auVar1 [16];
  
  if (DAT_0002a428 == 0) {
    DAT_0002a428 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar1._0_8_);
  return;
}


