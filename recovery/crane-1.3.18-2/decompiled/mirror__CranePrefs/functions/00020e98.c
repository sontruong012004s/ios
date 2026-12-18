/* Address: 00020e98 | extractBackup */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreOperation::extractBackup(ID param_1,SEL param_2)

{
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  undefined *puStack_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined8 *puStack_38;
  undefined8 local_30;
  undefined local_28;
  
  puStack_48 = &local_40;
  local_40 = 0;
  local_30 = DAT_0003ddd0;
  local_28 = 1;
  puStack_70 = PTR___NSConcreteStackBlock_00048328;
  local_68 = DAT_0003ddc0;
  local_60 = FUN_00020f84;
  puStack_58 = &DAT_000493c0;
  local_98 = PTR___NSConcreteStackBlock_00048328;
  local_90 = DAT_0003ddc0;
  local_88 = FUN_00020ff0;
  puStack_80 = &DAT_000493f0;
  local_78 = param_1;
  local_50 = param_1;
  puStack_38 = puStack_48;
  FUN_00039600(PTR_PTR_00055478,param_2,*(undefined8 *)(param_1 + (long)_backupPath),
               *(undefined8 *)(param_1 + (long)_tempExtractionPath),0,
               *(undefined8 *)(param_1 + (long)_password),&puStack_70,&local_98);
  __Block_object_dispose(&local_40,8);
  return;
}


