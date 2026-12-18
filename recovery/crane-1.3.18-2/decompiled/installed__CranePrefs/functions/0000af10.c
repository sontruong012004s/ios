/* Address: 0000af10 | updateDeviceIdentifierSpecifierAndReload: */

/* Function Stack Size: 0x14 bytes */

void CRPContainerConfigurationListController::updateDeviceIdentifierSpecifierAndReload_
               (ID param_1,SEL param_2,bool param_3)

{
  undefined8 extraout_x1;
  long lVar1;
  undefined auVar2 [16];
  
  lVar1 = (long)_deviceIdentifierSpecifier;
  if (*(long *)(param_1 + lVar1) != 0) {
    FUN_00035f40();
    auVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_000388a0(*(undefined8 *)(param_1 + lVar1),auVar2._8_8_,auVar2._0_8_);
    if (param_3 != 0) {
      FUN_00037d40(param_1,extraout_x1,*(undefined8 *)(param_1 + lVar1));
    }
    _objc_release(auVar2._0_8_);
    return;
  }
  return;
}


