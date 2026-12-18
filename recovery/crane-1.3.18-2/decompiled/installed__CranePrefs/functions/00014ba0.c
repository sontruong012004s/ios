/* Address: 00014ba0 | FUN_00014ba0 */

void FUN_00014ba0(long param_1)

{
  undefined auVar1 [16];
  
  FUN_00035ea0(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00036040(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar1._0_8_);
  return;
}


