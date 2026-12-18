/* Address: 00017204 | specifierGroupForContainer: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::specifierGroupForContainer_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auVar13 [16];
  
  auVar10 = _objc_retain(param_3);
  uVar1 = auVar10._0_8_;
  FUN_00037660(*(undefined8 *)(param_1 + (long)_specifiersByContainer),auVar10._8_8_,uVar1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar10._0_8_;
  FUN_00037620(uVar2,auVar10._8_8_,0);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00037620(uVar2,auVar10._8_8_,1);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00037620(uVar2,auVar11._8_8_,2);
  auVar12 = _objc_retainAutoreleasedReturnValue();
  FUN_00037620(uVar2,auVar12._8_8_,3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  auVar13 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
  uVar4 = auVar13._0_8_;
  FUN_00035200(uVar4,auVar13._8_8_,auVar10._0_8_);
  FUN_00035200(uVar4,extraout_x1,auVar11._0_8_);
  lVar9 = (long)_backupsToRestore;
  FUN_00037660(*(undefined8 *)(param_1 + lVar9),extraout_x1_00,uVar1);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  uVar6 = extraout_x1_01;
  if (lVar5 != 0) {
    FUN_00035200(uVar4,extraout_x1_01,auVar12._0_8_);
    uVar6 = extraout_x1_02;
  }
  FUN_00037660(*(undefined8 *)(param_1 + lVar9),uVar6,uVar1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  uVar7 = FUN_00036320();
  _objc_release(uVar6);
  if ((uVar7 & 1) == 0) {
    FUN_00035200(uVar4,extraout_x1_03,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(auVar12._0_8_);
  _objc_release(auVar11._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  IVar8 = _objc_autoreleaseReturnValue(uVar4);
  return IVar8;
}


