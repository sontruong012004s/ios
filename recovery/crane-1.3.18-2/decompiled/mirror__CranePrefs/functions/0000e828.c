/* Address: 0000e828 | setPreferenceValue:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPContainerConfigurationListController::setPreferenceValue_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_3);
  FUN_00037ae0(param_4,auVar2._8_8_,&cf_key);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  lVar1 = auVar3._0_8_;
  if (lVar1 != 0) {
    FUN_00038960(param_1,auVar3._8_8_,auVar2._0_8_,lVar1);
  }
  _objc_release(lVar1);
  _objc_release(auVar2._0_8_);
  return;
}


