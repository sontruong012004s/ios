/* Address: 00022a24 | status */

/* Function Stack Size: 0x10 bytes */

ID CRPRestoreOperation::status(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_status);
}


