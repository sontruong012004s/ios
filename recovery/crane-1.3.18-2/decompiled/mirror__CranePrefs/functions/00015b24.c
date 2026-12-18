/* Address: 00015b24 | containersToBackup */

/* Function Stack Size: 0x10 bytes */

ID CRPNewBackupListController::containersToBackup(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_containersToBackup);
}


