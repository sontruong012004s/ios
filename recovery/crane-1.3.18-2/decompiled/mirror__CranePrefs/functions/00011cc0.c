/* Address: 00011cc0 | tableView:willDisplayCell:forRowAtIndexPath: */

/* Function Stack Size: 0x28 bytes */

void CRPMultiBackupContainerSelectionListController::tableView_willDisplayCell_forRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  auVar7 = _objc_retain(param_4);
  uVar3 = auVar7._0_8_;
  auVar7 = FUN_000368c0(param_1,auVar7._8_8_,param_5);
  FUN_00039020(param_1,auVar7._8_8_,auVar7._0_8_);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar7._0_8_;
  FUN_00037ae0(uVar4,auVar7._8_8_,&cf_container);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  lVar5 = auVar7._0_8_;
  if (lVar5 != 0) {
    iVar1 = FUN_00035ac0(*(undefined8 *)(param_1 + (long)_selectedContainers),auVar7._8_8_,lVar5);
    if (iVar1 == 0) {
      FUN_00038b60(uVar3,extraout_x1,0,0);
      auVar7 = FUN_00036900(param_1,extraout_x1_01,uVar4);
      FUN_00036920(param_1,auVar7._8_8_,auVar7._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar6 = auVar7._0_8_;
      FUN_00035f00(uVar2,auVar7._8_8_,uVar6,0);
    }
    else {
      FUN_00038b60(uVar3,extraout_x1,1,0);
      auVar7 = FUN_00036900(param_1,extraout_x1_00,uVar4);
      FUN_00036920(param_1,auVar7._8_8_,auVar7._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar6 = auVar7._0_8_;
      FUN_00038280(uVar2,auVar7._8_8_,uVar6,0,0);
    }
    _objc_release(uVar6);
  }
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


