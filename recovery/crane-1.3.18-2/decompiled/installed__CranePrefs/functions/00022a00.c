/* Address: 00022a00 | handlerDelegate */

/* Function Stack Size: 0x10 bytes */

ID CRPRestoreOperation::handlerDelegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_handlerDelegate);
}


