/* Address: 00013ea0 | isMultiSelection */

/* Function Stack Size: 0x10 bytes */

bool CRPNewBackupListController::isMultiSelection(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_isMultiSelection);
}


