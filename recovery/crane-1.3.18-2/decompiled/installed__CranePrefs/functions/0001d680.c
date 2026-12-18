/* Address: 0001d680 | isMultiContainerBackup */

/* Function Stack Size: 0x10 bytes */

bool CRPBackupOperation::isMultiContainerBackup(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_isMultiContainerBackup);
}


