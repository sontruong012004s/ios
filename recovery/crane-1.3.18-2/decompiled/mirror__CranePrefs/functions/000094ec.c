/* Address: 000094ec | setCurrentSuboperationIndex: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreProgressAlertController::setCurrentSuboperationIndex_
               (ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + (long)_currentSuboperationIndex) = param_3;
  FUN_00039680();
  FUN_00039800(param_1);
  return;
}


