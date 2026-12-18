/* Address: 0000d12c | FUN_0000d12c */

void FUN_0000d12c(long param_1)

{
  undefined auVar1 [16];
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f3e0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x28));
  _objc_release(auVar1._0_8_);
  return;
}


