/* Address: 000118a4 | updateSelectDeselectButton */

/* Function Stack Size: 0x10 bytes */

void CRPMultiBackupContainerSelectionListController::updateSelectDeselectButton
               (ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  FUN_00036120();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  lVar3 = FUN_00035b80();
  lVar4 = FUN_00035b80(*(undefined8 *)(param_1 + (long)_selectedContainers));
  pcVar1 = &cf_DESELECT_ALL;
  if (lVar3 != lVar4) {
    pcVar1 = &cf_SELECT_ALL;
  }
  _localize(pcVar1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00037460(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00038160();
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ce0(auVar7._0_8_,auVar7._8_8_,uVar5);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar2);
  return;
}


