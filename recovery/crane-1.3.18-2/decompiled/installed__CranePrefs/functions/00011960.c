/* Address: 00011960 | selectDeselectAllButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPMultiBackupContainerSelectionListController::selectDeselectAllButtonPressed
               (ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  FUN_00036120();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar2 = FUN_00035b80();
  lVar3 = (long)_selectedContainers;
  auVar5 = FUN_00035b80(*(undefined8 *)(param_1 + lVar3));
  uVar4 = *(undefined8 *)(param_1 + lVar3);
  if (lVar2 == auVar5._0_8_) {
    FUN_00038d60(PTR__OBJC_CLASS___NSSet_000553f0,auVar5._8_8_,uVar1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00037380(uVar4,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
  }
  else {
    FUN_00035220(uVar4,auVar5._8_8_,uVar1);
  }
  FUN_00038200(param_1);
  FUN_00037d80(param_1);
  FUN_00039820(param_1);
  _objc_release(uVar1);
  return;
}


