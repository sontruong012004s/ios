/* Address: 000264bc | FUN_000264bc */

void FUN_000264bc(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  FUN_000355c0(param_1,param_2,0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039200(auVar3._0_8_,auVar3._8_8_,&cf__,&cf__);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  FUN_00039200(uVar1,extraout_x1,&cf__,&cf__);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


