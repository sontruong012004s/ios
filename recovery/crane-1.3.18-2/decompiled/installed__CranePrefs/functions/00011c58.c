/* Address: 00011c58 | savePreferences */

/* Function Stack Size: 0x10 bytes */

void CRPMultiBackupContainerSelectionListController::savePreferences(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00039000();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_000367e0();
  if (iVar1 != 0) {
    FUN_00035340(*(undefined8 *)(param_1 + (long)_selectedContainers));
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000378a0(uVar2,auVar3._8_8_,auVar3._0_8_);
    _objc_release(auVar3._0_8_);
  }
  _objc_release(uVar2);
  return;
}


