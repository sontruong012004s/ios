/* Address: 0001e774 | presentProgressAlertWithCompletion: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreController::presentProgressAlertWithCompletion_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined auVar1 [16];
  
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    return;
  }
  *(undefined *)(param_1 + 0x28) = 1;
  FUN_00037980(*(undefined8 *)(param_1 + 8),param_2,*(undefined8 *)(param_1 + 0x10),1,param_3);
  FUN_00038de0(PTR__OBJC_CLASS___UIApplication_00055340);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00038780(auVar1._0_8_,auVar1._8_8_,1);
  _objc_release(auVar1._0_8_);
  return;
}


