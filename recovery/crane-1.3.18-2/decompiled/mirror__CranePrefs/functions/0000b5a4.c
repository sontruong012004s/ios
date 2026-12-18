/* Address: 0000b5a4 | tableView:accessoryButtonTappedForRowWithIndexPath: */

/* Function Stack Size: 0x20 bytes */

void CRPContainerConfigurationListController::tableView_accessoryButtonTappedForRowWithIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = FUN_000368c0(param_1,param_2,param_4);
  FUN_00039020(param_1,auVar3._8_8_,auVar3._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036860();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(auVar3._0_8_,auVar3._8_8_,&cf_deviceIdentifierSpecifier);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    FUN_00038f20(param_1);
  }
  _objc_release(uVar2);
  return;
}


