/* Address: 000094bc | setTotalSuboperationsCount: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreProgressAlertController::setTotalSuboperationsCount_
               (ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + (long)_totalSuboperationsCount) = param_3;
  FUN_00039680();
  FUN_00039800(param_1);
  return;
}


