/* Address: 0001c1d4 | prepareBackup */

/* Function Stack Size: 0x10 bytes */

void CRPBackupOperation::prepareBackup(ID param_1,SEL param_2)

{
  undefined8 extraout_x1;
  undefined auVar1 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  FUN_00038d20(param_1,param_2,0);
  local_48 = PTR___NSConcreteStackBlock_00048328;
  local_40 = DAT_0003ddc0;
  local_38 = FUN_0001c26c;
  puStack_30 = &DAT_00049100;
  local_28 = param_1;
  FUN_00036240(*(undefined8 *)(param_1 + (long)_containersToBackup),extraout_x1,&local_48);
  if (*(char *)(param_1 + (long)_isMultiContainerBackup) == '\x01') {
    auVar1 = FUN_00039500(param_1);
    FUN_00038d20(param_1,auVar1._8_8_,auVar1._0_8_ + 1);
  }
  return;
}


