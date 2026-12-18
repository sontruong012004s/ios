/* Address: 0001d708 | currentSuboperationIndex */

/* Function Stack Size: 0x10 bytes */

unsigned_long_long CRPBackupOperation::currentSuboperationIndex(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + (long)_currentSuboperationIndex);
}


