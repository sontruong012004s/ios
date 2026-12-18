/* Address: 0001d6f8 | setTotalSuboperationsCount: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupOperation::setTotalSuboperationsCount_
               (ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + (long)_totalSuboperationsCount) = param_3;
  return;
}


