/* Address: 00012468 | tableView:didDeselectRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

void CRPMultiBackupContainerSelectionListController::tableView_didDeselectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  auVar1 = FUN_000368c0(param_1,param_2,param_4);
  FUN_00039020(param_1,auVar1._8_8_,auVar1._0_8_);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00037ae0(auVar1._0_8_,auVar1._8_8_,&cf_container);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00037ee0(*(undefined8 *)(param_1 + (long)_selectedContainers),auVar2._8_8_,auVar2._0_8_);
  FUN_00038200(param_1);
  FUN_00039820(param_1);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


