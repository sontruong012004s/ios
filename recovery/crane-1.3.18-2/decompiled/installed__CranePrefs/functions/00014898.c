/* Address: 00014898 | FUN_00014898 */

void FUN_00014898(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  uVar1 = _objc_retain(param_2);
  _localize(&cf_PASSWORD);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038920(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  FUN_00038b40(uVar1,extraout_x1,1);
  _objc_release(uVar1);
  return;
}


