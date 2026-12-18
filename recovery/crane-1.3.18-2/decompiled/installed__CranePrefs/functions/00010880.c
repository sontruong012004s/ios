/* Address: 00010880 | tableView:editingStyleForRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

long_long CRPGameCenterAccountsController::tableView_editingStyleForRowAtIndexPath_
                    (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = FUN_000368c0(param_1,param_2,param_4);
  FUN_00039020(param_1,auVar3._8_8_,auVar3._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036860();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_00036f40(auVar3._0_8_,auVar3._8_8_,&cf_DEFAULT);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return (ulong)(uVar1 ^ 1);
}


