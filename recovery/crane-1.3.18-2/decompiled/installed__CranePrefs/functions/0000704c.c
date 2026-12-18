/* Address: 0000704c | tableView:editingStyleForRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

long_long CRPApplicationConfigurationListController::tableView_editingStyleForRowAtIndexPath_
                    (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long_long lVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  lVar4 = FUN_00038260();
  if (lVar4 == 1) {
    auVar6 = FUN_00038180(uVar3);
    auVar7 = FUN_00039420(param_1,auVar6._8_8_,uVar2,1);
    if (auVar6._0_8_ != auVar7._0_8_ + -1) {
      auVar6 = FUN_000368c0(param_1,auVar7._8_8_,uVar3);
      FUN_00039020(param_1,auVar6._8_8_,auVar6._0_8_);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000359e0(param_1,auVar6._8_8_,auVar6._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_00036f40(auVar7._0_8_,auVar7._8_8_,&cf_DEFAULT);
      _objc_release(auVar7._0_8_);
      _objc_release(auVar6._0_8_);
      if (iVar1 == 0) {
        lVar5 = 1;
        goto LAB_00007118;
      }
    }
  }
  lVar5 = 0;
LAB_00007118:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return lVar5;
}


