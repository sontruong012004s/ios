/* Address: 00014a7c | createButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPNewBackupListController::createButtonPressed(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  FUN_00039900();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_000361e0(auVar3._0_8_,auVar3._8_8_,1);
  _objc_release(auVar3._0_8_);
  uVar2 = extraout_x1;
  if ((*(char *)(param_1 + (long)_encryptBackup) == '\x01') &&
     ((*(long *)(param_1 + (long)_backupPassword) == 0 ||
      (iVar1 = FUN_00036f40(*(long *)(param_1 + (long)_backupPassword),extraout_x1,&cf___),
      uVar2 = extraout_x1_00, iVar1 != 0)))) {
    FUN_00038f40(param_1);
    return;
  }
  local_48 = PTR___NSConcreteStackBlock_00048328;
  local_40 = DAT_0003ddc0;
  local_38 = FUN_00014b48;
  puStack_30 = &DAT_00048640;
  local_28 = param_1;
  FUN_00038f60(param_1,uVar2,&local_48,0);
  return;
}


