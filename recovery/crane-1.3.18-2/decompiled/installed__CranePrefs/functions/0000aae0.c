/* Address: 0000aae0 | reloadTitle */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::reloadTitle(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  FUN_00039000();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar4._0_8_;
  FUN_00037b80(param_1,auVar4._8_8_,&cf_name);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  auVar4 = FUN_00036ec0(param_1);
  FUN_00036100(uVar3,auVar4._8_8_,uVar2,auVar4._0_8_,0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000388a0(uVar1,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  FUN_00037420(uVar1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ce0(param_1,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


