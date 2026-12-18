/* Address: 00033f3c | FUN_00033f3c */

void FUN_00033f3c(void)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  FUN_00039000();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00037ae0(auVar2._0_8_,auVar2._8_8_,&cf_containerIdentifier);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar2._0_8_);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


