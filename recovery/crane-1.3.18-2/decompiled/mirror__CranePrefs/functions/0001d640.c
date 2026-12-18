/* Address: 0001d640 | shouldIncludeKeychain */

/* Function Stack Size: 0x10 bytes */

bool CRPBackupOperation::shouldIncludeKeychain(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_shouldIncludeKeychain);
}


