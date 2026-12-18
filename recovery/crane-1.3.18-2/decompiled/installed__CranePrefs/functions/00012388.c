/* Address: 00012388 | tableView:cellForRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

ID CRPMultiBackupContainerSelectionListController::tableView_cellForRowAtIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00055558;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s_tableView_cellForRowAtIndexPath__000551c8);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ba0(auVar2._0_8_,auVar2._8_8_,3);
  IVar1 = _objc_autoreleaseReturnValue(auVar2._0_8_);
  return IVar1;
}


