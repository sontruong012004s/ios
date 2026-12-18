/* Address: 00008200 | FUN_00008200 */

void FUN_00008200(long param_1,undefined8 param_2)

{
  undefined auVar1 [16];
  
  FUN_0000f280(param_2,param_2,&cf_identifier);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e600(*(undefined8 *)(param_1 + 0x20),auVar1._8_8_,auVar1._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


