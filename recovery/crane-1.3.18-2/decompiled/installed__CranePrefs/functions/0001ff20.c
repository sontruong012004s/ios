/* Address: 0001ff20 | initWithBackupPath: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreOperation::initWithBackupPath_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_3);
  puStack_38 = PTR_PTR_000555b0;
  local_40 = param_1;
  IVar2 = _objc_msgSendSuper2(&local_40,PTR_s_init_00054050);
  if (IVar2 != 0) {
    _objc_storeStrong(IVar2 + (long)_backupPath,param_3);
  }
  _objc_release(uVar1);
  return IVar2;
}


