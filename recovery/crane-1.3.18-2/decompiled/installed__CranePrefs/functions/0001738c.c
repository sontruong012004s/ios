/* Address: 0001738c | updateGroupForContainer:animated: */

/* Function Stack Size: 0x1c bytes */

void CRPRestoreContainerMatchController::updateGroupForContainer_animated_
               (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar6 = *(undefined8 *)(param_1 + (long)_specifiersByContainer);
  auVar7 = _objc_retain(param_3);
  uVar5 = auVar7._0_8_;
  FUN_00037660(uVar6,auVar7._8_8_,uVar5);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar6 = auVar7._0_8_;
  FUN_00037620(uVar6,auVar7._8_8_,1);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00037620(uVar6,auVar7._8_8_,2);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar8._0_8_;
  FUN_00037620(uVar6,auVar8._8_8_,3);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar8._0_8_;
  FUN_00037660(*(undefined8 *)(param_1 + (long)_backupsToRestore),auVar8._8_8_,uVar5);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar5);
  auVar8 = FUN_00035ae0(param_1,extraout_x1,uVar2);
  uVar5 = auVar8._8_8_;
  if (lVar4 == 0) {
    if (auVar8._0_4_ != 0) {
      FUN_00037fc0(param_1,uVar5,uVar2,param_4);
      uVar5 = extraout_x1_02;
    }
  }
  else {
    if ((auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      FUN_00036d00(param_1,uVar5,uVar2,auVar7._0_8_,param_4);
    }
    iVar1 = FUN_00036320(lVar4);
    uVar5 = extraout_x1_00;
    if (iVar1 != 0) {
      iVar1 = FUN_00035ae0(param_1,extraout_x1_00,uVar3);
      if (iVar1 != 0) {
        FUN_00037fc0(param_1,extraout_x1_01,uVar3,param_4);
      }
      goto LAB_000174d8;
    }
  }
  auVar8 = FUN_00035ae0(param_1,uVar5,uVar3);
  if ((auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_00036d00(param_1,auVar8._8_8_,uVar3,uVar2,param_4);
  }
LAB_000174d8:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar6);
  return;
}


