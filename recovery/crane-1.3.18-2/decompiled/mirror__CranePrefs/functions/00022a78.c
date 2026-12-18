/* Address: 00022a78 | setCurrentSuboperationIndex: */

/* Function Stack Size: 0x18 bytes */

void CRPRestoreOperation::setCurrentSuboperationIndex_
               (ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + (long)_currentSuboperationIndex) = param_3;
  return;
}


