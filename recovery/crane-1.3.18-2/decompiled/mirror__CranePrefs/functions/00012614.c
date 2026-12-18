/* Address: 00012614 | loadPreferences */

/* Function Stack Size: 0x10 bytes */

void CRPMultiBackupPresetListController::loadPreferences(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_000378e0(auVar5._0_8_,auVar5._8_8_,&cf_presets);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  uVar2 = FUN_00037400(uVar1);
  lVar4 = (long)_presets;
  uVar3 = *(undefined8 *)(param_1 + lVar4);
  *(undefined8 *)(param_1 + lVar4) = uVar2;
  _objc_release(uVar3);
  if (*(long *)(param_1 + lVar4) == 0) {
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar3 = *(undefined8 *)(param_1 + lVar4);
    *(undefined8 *)(param_1 + lVar4) = uVar2;
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  return;
}


