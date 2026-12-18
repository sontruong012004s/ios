/* Address: 0000ddf4 | _craneContainerStringForString */

void _craneContainerStringForString(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain();
  FUN_00019b20(&cf__c_r_a_n_e_,auVar2._8_8_,param_2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019b20(auVar2._0_8_,auVar3._8_8_,auVar3._0_8_);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar2._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


