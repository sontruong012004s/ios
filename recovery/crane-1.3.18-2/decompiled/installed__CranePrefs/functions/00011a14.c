/* Address: 00011a14 | updateSearchResultsForSearchController: */

/* Function Stack Size: 0x18 bytes */

void CRPMultiBackupContainerSelectionListController::updateSearchResultsForSearchController_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  _dispatch_get_global_queue(0,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_60 = PTR___NSConcreteStackBlock_00048328;
  local_58 = DAT_0003ddc0;
  local_50 = FUN_00011ac4;
  puStack_48 = &DAT_00048c50;
  local_40 = param_1;
  local_38 = uVar1;
  uVar1 = _objc_retain(uVar1);
  _dispatch_async(uVar2,&local_60);
  _objc_release(uVar2);
  _objc_release(local_38);
  _objc_release(uVar1);
  return;
}


