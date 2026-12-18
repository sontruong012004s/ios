/* Address: 00013e60 | initForMultiContainerSelection */

/* Function Stack Size: 0x10 bytes */

ID CRPNewBackupListController::initForMultiContainerSelection(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = FUN_000369a0();
  if (IVar1 != 0) {
    *(undefined *)(IVar1 + (long)_isMultiSelection) = 1;
    FUN_00039720(IVar1);
  }
  return IVar1;
}


