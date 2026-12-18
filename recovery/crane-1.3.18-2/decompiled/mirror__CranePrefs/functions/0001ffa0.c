/* Address: 0001ffa0 | isMultiContainerBackup */

/* Function Stack Size: 0x10 bytes */

bool CRPRestoreOperation::isMultiContainerBackup(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined auVar2 [16];
  
  FUN_00037780(*(undefined8 *)(param_1 + (long)_backupPath));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_00036f40(auVar2._0_8_,auVar2._8_8_,&cf_cranebk);
  _objc_release(auVar2._0_8_);
  return bVar1;
}


