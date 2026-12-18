/* Address: 000097d4 | updateAlertContent */

/* Function Stack Size: 0x10 bytes */

void CRPBackupRestoreProgressAlertController::updateAlertContent(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar11 [16];
  
  FUN_00039120();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  lVar3 = _objc_retain(*(undefined8 *)(param_1 + (long)_processedContainerDescription));
  FUN_00037aa0(param_1);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  lVar5 = FUN_00039500(param_1);
  FUN_00035da0(param_1);
  auVar11 = _objc_retain(*(undefined8 *)(param_1 + (long)_processedFileName));
  lVar6 = auVar11._0_8_;
  FUN_00038ce0(param_1,auVar11._8_8_,uVar2);
  auVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableString_00055328);
  uVar9 = auVar11._8_8_;
  uVar7 = auVar11._0_8_;
  if (lVar3 == 0) {
    if (lVar4 != 0) goto LAB_000098a4;
    if (lVar5 == 0) goto LAB_0000998c;
  }
  else {
    FUN_000353c0(uVar7,uVar9,lVar3);
    uVar9 = extraout_x1;
    if (lVar4 != 0) {
      FUN_000353c0(uVar7,extraout_x1,&cf_newline_s_);
      uVar9 = extraout_x1_00;
LAB_000098a4:
      FUN_000353c0(uVar7,uVar9,lVar4);
      uVar9 = extraout_x1_01;
    }
    if (lVar5 == 0) goto LAB_0000998c;
    FUN_000353c0(uVar7,uVar9,&cf_newline_s_);
    uVar9 = extraout_x1_02;
  }
  FUN_000353a0(uVar7,uVar9,&cf__llu__llu);
  if (lVar6 != 0) {
    uVar8 = _objc_retain(lVar6);
    auVar11 = FUN_000370c0();
    puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
    uVar9 = auVar11._8_8_;
    uVar10 = uVar8;
    if (0x1b < auVar11._0_8_) {
      FUN_00039380(uVar8,uVar9,0xe);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      auVar11 = FUN_000370c0(uVar8);
      FUN_00039360(uVar8,auVar11._8_8_,auVar11._0_8_ + -0xd);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_00039300(puVar1,auVar11._8_8_,&cf________);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
      _objc_release(auVar11._0_8_);
      _objc_release(uVar9);
      uVar9 = extraout_x1_03;
    }
    FUN_000353a0(uVar7,uVar9,&cf___);
    _objc_release(uVar10);
  }
LAB_0000998c:
  auVar11 = FUN_00035b60(uVar7);
  FUN_00038820(param_1,auVar11._8_8_,auVar11._0_8_);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar7);
  _objc_release(lVar6);
  _objc_release(lVar4);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


