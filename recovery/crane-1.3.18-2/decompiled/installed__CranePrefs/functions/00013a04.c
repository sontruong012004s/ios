/* Address: 00013a04 | tableView:moveRowAtIndexPath:toIndexPath: */

/* Function Stack Size: 0x28 bytes */

void CRPMultiBackupPresetListController::tableView_moveRowAtIndexPath_toIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  
  lVar6 = (long)_presets;
  uVar4 = *(undefined8 *)(param_1 + lVar6);
  uVar1 = _objc_retain(param_5);
  uVar2 = _objc_retain(param_4);
  auVar7 = FUN_00038180();
  FUN_00037600(uVar4,auVar7._8_8_,auVar7._0_8_);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = *(undefined8 *)(param_1 + lVar6);
  uVar3 = FUN_00038180(uVar2);
  _objc_release(uVar2);
  FUN_00037f00(uVar5,extraout_x1,uVar3);
  uVar3 = *(undefined8 *)(param_1 + lVar6);
  uVar2 = FUN_00038180(uVar1);
  _objc_release(uVar1);
  FUN_00036cc0(uVar3,extraout_x1_00,uVar4,uVar2);
  FUN_00038200(param_1);
  _objc_release(uVar4);
  return;
}


