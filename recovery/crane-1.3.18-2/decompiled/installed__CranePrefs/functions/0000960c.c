/* Address: 0000960c | setCurrentOperationIndex: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreProgressAlertController::setCurrentOperationIndex_
               (ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + (long)_currentOperationIndex) = param_3;
  FUN_00039800();
  return;
}


