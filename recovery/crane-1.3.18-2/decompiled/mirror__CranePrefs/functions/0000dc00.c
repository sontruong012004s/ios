/* Address: 0000dc00 | shouldShowDeviceIdentifierSection */

/* Function Stack Size: 0x10 bytes */

bool CRPContainerConfigurationListController::shouldShowDeviceIdentifierSection
               (ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_000353e0(uVar2,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return bVar1;
}


