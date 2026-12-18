/* Address: 0000951c | setProcessedFile: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreProgressAlertController::setProcessedFile_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  _objc_storeStrong(param_1 + (long)_processedFile,param_3);
  uVar1 = _objc_retain(param_3);
  FUN_000370a0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = *(undefined8 *)(param_1 + (long)_processedFileName);
  *(undefined8 *)(param_1 + (long)_processedFileName) = uVar2;
  _objc_release(uVar3);
  _objc_release(uVar1);
  FUN_00039680(param_1);
  return;
}


