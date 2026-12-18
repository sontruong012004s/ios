/* Address: 0001d958 | _configureAndStartBackupWithConfigurationListController: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreController::_configureAndStartBackupWithConfigurationListController_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  auVar3 = _objc_retain(param_3);
  uVar2 = auVar3._0_8_;
  FUN_00038560(uVar2,auVar3._8_8_,param_1);
  auVar3 = _objc_alloc(PTR__OBJC_CLASS___UINavigationController_00055498);
  uVar1 = FUN_00036be0(auVar3._0_8_,auVar3._8_8_,uVar2);
  _objc_release(uVar2);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  _objc_release(uVar2);
  FUN_00037980(*(undefined8 *)(param_1 + 8),extraout_x1,*(undefined8 *)(param_1 + 0x18),1,0);
  return;
}


