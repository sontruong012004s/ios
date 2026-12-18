/* Address: 00018728 | tableView:accessoryButtonTappedForRowWithIndexPath: */

/* Function Stack Size: 0x20 bytes */

void CRPRootListController::tableView_accessoryButtonTappedForRowWithIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  auVar4 = FUN_000368c0(param_1,param_2,param_4);
  FUN_00039020(param_1,auVar4._8_8_,auVar4._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR_PTR_00055448;
  FUN_00036860();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000352e0(puVar1,auVar4._8_8_,auVar4._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  FUN_00037980(param_1,extraout_x1,uVar3,1,0);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


