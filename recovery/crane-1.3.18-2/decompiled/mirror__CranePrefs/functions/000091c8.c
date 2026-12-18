/* Address: 000091c8 | updatePropertiesFromOperation: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreProgressAlertController::updatePropertiesFromOperation_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = _objc_retain(param_3);
  FUN_00039120();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = *(undefined8 *)(param_1 + (long)_status);
  *(undefined8 *)(param_1 + (long)_status) = uVar2;
  _objc_release(uVar3);
  uVar2 = FUN_00039500(uVar1);
  *(undefined8 *)(param_1 + (long)_totalSuboperationsCount) = uVar2;
  uVar2 = FUN_00035da0(uVar1);
  *(undefined8 *)(param_1 + (long)_currentSuboperationIndex) = uVar2;
  FUN_00037a80(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = *(undefined8 *)(param_1 + (long)_processedFile);
  *(undefined8 *)(param_1 + (long)_processedFile) = uVar2;
  _objc_release(uVar3);
  FUN_00037a60(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = *(undefined8 *)(param_1 + (long)_processedContainer);
  *(undefined8 *)(param_1 + (long)_processedContainer) = uVar2;
  _objc_release(uVar3);
  FUN_00037aa0(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  uVar1 = *(undefined8 *)(param_1 + (long)_processedIdentifier);
  *(undefined8 *)(param_1 + (long)_processedIdentifier) = uVar2;
  _objc_release(uVar1);
  FUN_00039680(param_1);
  return;
}


