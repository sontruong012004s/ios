/* Address: 0000c84c | loadContainerSettings */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::loadContainerSettings(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a60(uVar1,auVar6._8_8_,uVar2,auVar6._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_00037400();
  uVar5 = *(undefined8 *)(param_1 + (long)_containerSettings);
  *(undefined8 *)(param_1 + (long)_containerSettings) = uVar4;
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


