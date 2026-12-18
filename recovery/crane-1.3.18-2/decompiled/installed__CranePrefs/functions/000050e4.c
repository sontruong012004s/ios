/* Address: 000050e4 | applicationIdentifier */

/* Function Stack Size: 0x10 bytes */

ID CRPApplicationConfigurationListController::applicationIdentifier(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  
  FUN_00039000();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00037ae0(auVar3._0_8_,auVar3._8_8_,&cf_applicationIdentifier);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


