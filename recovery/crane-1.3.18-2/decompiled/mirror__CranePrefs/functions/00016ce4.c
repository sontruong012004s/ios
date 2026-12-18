/* Address: 00016ce4 | performInitialMatching */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreContainerMatchController::performInitialMatching(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00048328;
  local_30 = DAT_0003ddc0;
  local_28 = FUN_00016d44;
  puStack_20 = &DAT_00048e20;
  local_18 = param_1;
  FUN_00036240(*(undefined8 *)(param_1 + (long)_containersInBackup),param_2,&local_38);
  return;
}


