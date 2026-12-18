/* Address: 00006d8c | setPreferenceValue:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::setPreferenceValue_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  auVar1 = _objc_retain(param_3);
  FUN_00037ae0(param_4,auVar1._8_8_,&cf_key);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038960(param_1,auVar2._8_8_,auVar1._0_8_,auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  _objc_release(auVar2._0_8_);
  return;
}


