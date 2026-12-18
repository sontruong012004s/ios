/* Address: 00006598 | reloadActiveContainer */

/* Function Stack Size: 0x10 bytes */

void CRPApplicationConfigurationListController::reloadActiveContainer(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  FUN_00036940(PTR__OBJC_CLASS___NSIndexPath_00055300,param_2,0,0);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  auVar3 = FUN_000368c0(param_1,auVar2._8_8_,auVar2._0_8_);
  FUN_00039020(param_1,auVar3._8_8_,auVar3._0_8_);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar3._0_8_;
  FUN_00038d00(uVar1,auVar3._8_8_,0);
  FUN_00038bc0(uVar1,extraout_x1,0);
  FUN_00038d40(uVar1,extraout_x1_00,0);
  FUN_00037200(uVar1);
  FUN_00037d40(param_1,extraout_x1_01,uVar1);
  _objc_release(uVar1);
  _objc_release(auVar2._0_8_);
  return;
}


