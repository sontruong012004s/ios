/* Address: 00011714 | displayedContainers */

/* Function Stack Size: 0x10 bytes */

ID CRPMultiBackupContainerSelectionListController::displayedContainers(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  local_50 = 0;
  local_40 = DAT_0003ddc8;
  local_38 = FUN_000117f4;
  pcStack_30 = FUN_00011804;
  local_48 = &local_50;
  auVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
  local_28 = auVar3._0_8_;
  local_80 = PTR___NSConcreteStackBlock_00048328;
  local_78 = DAT_0003ddc0;
  local_70 = FUN_0001180c;
  puStack_68 = &DAT_00048c20;
  local_60 = param_1;
  puStack_58 = &local_50;
  FUN_00036240(*(undefined8 *)(param_1 + (long)_allContainersSortedByAppName),auVar3._8_8_,&local_80
              );
  uVar1 = _objc_retain(local_48[5]);
  __Block_object_dispose(&local_50,8);
  _objc_release(local_28);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


