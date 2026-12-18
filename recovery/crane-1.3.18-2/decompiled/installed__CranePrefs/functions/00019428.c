/* Address: 00019428 | createMultiBackupTapped */

/* Function Stack Size: 0x10 bytes */

void CRPRootListController::createMultiBackupTapped(ID param_1,SEL param_2)

{
  if (*(long *)(param_1 + (long)_fileInInteractionController) != 0) {
    FUN_000376a0();
    return;
  }
  FUN_000358e0(*(undefined8 *)(param_1 + (long)_backupRestoreController));
  return;
}


