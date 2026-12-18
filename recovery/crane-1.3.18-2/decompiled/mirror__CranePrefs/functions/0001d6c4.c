/* Address: 0001d6c4 | status */

/* Function Stack Size: 0x10 bytes */

ID CRPBackupOperation::status(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_status);
}


