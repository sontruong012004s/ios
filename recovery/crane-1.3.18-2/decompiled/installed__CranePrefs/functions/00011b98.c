/* Address: 00011b98 | loadPreferences */

/* Function Stack Size: 0x10 bytes */

void CRPMultiBackupContainerSelectionListController::loadPreferences(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  
  FUN_00039000();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_000367c0();
  puVar1 = PTR__OBJC_CLASS___NSMutableSet_000553c8;
  if ((uVar3 & 1) == 0) {
    lVar6 = (long)_selectedContainers;
  }
  else {
    FUN_00037860(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00038d60(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar6 = (long)_selectedContainers;
    uVar5 = *(undefined8 *)(param_1 + lVar6);
    *(undefined8 *)(param_1 + lVar6) = uVar4;
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
  }
  if (*(long *)(param_1 + lVar6) == 0) {
    uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableSet_000553c8);
    uVar5 = *(undefined8 *)(param_1 + lVar6);
    *(undefined8 *)(param_1 + lVar6) = uVar4;
    _objc_release(uVar5);
  }
  _objc_release(uVar2);
  return;
}


