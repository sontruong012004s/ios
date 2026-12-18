/* Address: 0000dd3c | makeDefaultButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::makeDefaultButtonPressed(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  FUN_000359c0();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038420(param_1,auVar2._8_8_,&cf_DEFAULT);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00037300(auVar3._0_8_,auVar3._8_8_,uVar1,auVar2._0_8_);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


