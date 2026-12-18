/* Address: 0001d690 | setIsMultiContainerBackup: */

/* Function Stack Size: 0x14 bytes */

void CRPBackupOperation::setIsMultiContainerBackup_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_isMultiContainerBackup) = (char)param_3;
  return;
}


