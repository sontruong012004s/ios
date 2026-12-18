/* Address: 00022994 | containedBackups */

/* Function Stack Size: 0x10 bytes */

ID CRPRestoreOperation::containedBackups(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_containedBackups);
}


