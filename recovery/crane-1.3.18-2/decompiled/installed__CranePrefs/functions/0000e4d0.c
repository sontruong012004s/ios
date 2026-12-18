/* Address: 0000e4d0 | resetNotificationRegistrationButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::resetNotificationRegistrationButtonPressed
               (ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039540(uVar1,auVar3._8_8_,uVar2,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


