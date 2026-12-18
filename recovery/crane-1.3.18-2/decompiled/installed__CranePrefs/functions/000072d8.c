/* Address: 000072d8 | tableView:moveRowAtIndexPath:toIndexPath: */

/* Function Stack Size: 0x28 bytes */

void CRPApplicationConfigurationListController::tableView_moveRowAtIndexPath_toIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_5);
  auVar6 = _objc_retain(param_4);
  uVar5 = auVar6._0_8_;
  FUN_00037b80(param_1,auVar6._8_8_,&cf_Containers);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00037400();
  _objc_release(uVar2);
  auVar6 = FUN_00038180(uVar5);
  FUN_00037600(uVar3,auVar6._8_8_,auVar6._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_00038180(uVar5);
  _objc_release(uVar5);
  FUN_00037f00(uVar3,extraout_x1,uVar4);
  uVar5 = FUN_00038180(uVar1);
  _objc_release(uVar1);
  FUN_00036cc0(uVar3,extraout_x1_00,uVar2,uVar5);
  auVar6 = FUN_00035b60(uVar3);
  FUN_00038960(param_1,auVar6._8_8_,auVar6._0_8_,&cf_Containers);
  _objc_release(auVar6._0_8_);
  FUN_00037d80(param_1);
  _objc_release(uVar2);
  _objc_release(uVar3);
  return;
}


