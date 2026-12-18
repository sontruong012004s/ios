/* Address: 000137e0 | tableView:didSelectRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

void CRPMultiBackupPresetListController::tableView_didSelectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  undefined auVar7 [16];
  ID local_60;
  undefined *puStack_58;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  puStack_58 = PTR_PTR_00055560;
  local_60 = param_1;
  _objc_msgSendSuper2(&local_60,PTR_s_tableView_didSelectRowAtIndexPat_000550c0,uVar2,uVar3);
  lVar4 = FUN_00038260(uVar3);
  if (lVar4 < 2) {
    FUN_00038080(param_1);
    auVar6 = FUN_000368c0(param_1,extraout_x1,uVar3);
    FUN_00039020(param_1,auVar6._8_8_,auVar6._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar6._0_8_;
    FUN_00035780(uVar2,auVar6._8_8_,uVar3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_000383e0(auVar6._0_8_,auVar6._8_8_,1);
    FUN_00036860(uVar5);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00036f40(auVar7._0_8_,auVar7._8_8_,&cf_NEW_PRESET);
    _objc_release(auVar7._0_8_);
    if (iVar1 == 0) {
      FUN_00036860(uVar5);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_00038b80(param_1,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
    }
    else {
      FUN_00038b80(param_1,extraout_x1_00,0);
    }
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


