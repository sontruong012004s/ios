/* Address: 00012890 | tableView:cellForRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

ID CRPMultiBackupPresetListController::tableView_cellForRowAtIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined4 uVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  ID local_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_PTR_00055560;
  local_50 = param_1;
  _objc_msgSendSuper2(&local_50,PTR_s_tableView_cellForRowAtIndexPath__000551c8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_000382a0(param_1);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039000(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00036860();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar5 = FUN_00036f40(auVar8._0_8_,auVar8._8_8_,lVar3);
  if ((uVar5 & 1) == 0) {
    FUN_00036860(uVar4);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar1 = FUN_00036f40(auVar9._0_8_,auVar9._8_8_,&cf_NEW_PRESET);
    uVar7 = 0;
    if (lVar3 == 0) {
      uVar7 = uVar1;
    }
    _objc_release(auVar9._0_8_);
  }
  else {
    uVar7 = 1;
  }
  _objc_release(auVar8._0_8_);
  FUN_000383e0(uVar2,extraout_x1,uVar7);
  _objc_release(uVar4);
  _objc_release(lVar3);
  IVar6 = _objc_autoreleaseReturnValue(uVar2);
  return IVar6;
}


