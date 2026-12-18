/* Address: 00015394 | setEncryptBackup:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPNewBackupListController::setEncryptBackup_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 extraout_x1;
  
  iVar1 = FUN_000355e0(param_3);
  *(char *)(param_1 + (long)_encryptBackup) = (char)iVar1;
  if (iVar1 == 0) {
    FUN_00037fc0(param_1,extraout_x1,*(undefined8 *)(param_1 + (long)_passwordSpecifier),1);
  }
  else {
    FUN_00036d00(param_1,extraout_x1,*(undefined8 *)(param_1 + (long)_passwordSpecifier),
                 *(undefined8 *)(param_1 + (long)_encryptBackupSpecifier),1);
  }
  FUN_000366a0(param_1);
  return;
}


