/* Address: 000071e4 | tableView:targetIndexPathForMoveFromRowAtIndexPath:toProposedIndexPath: */

/* Function Stack Size: 0x28 bytes */

ID CRPApplicationConfigurationListController::
   tableView_targetIndexPathForMoveFromRowAtIndexPath_toProposedIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ID IVar7;
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  lVar5 = FUN_00038260();
  uVar6 = uVar3;
  if (lVar5 == 1) {
    auVar8 = FUN_00038180(uVar4);
    lVar5 = FUN_00039420(param_1,auVar8._8_8_,uVar2,1);
    puVar1 = PTR__OBJC_CLASS___NSIndexPath_00055300;
    uVar6 = uVar4;
    if (auVar8._0_8_ == lVar5 + -1) {
      lVar5 = FUN_00038180(uVar4);
      auVar8 = FUN_00038260(uVar4);
      FUN_00036940(puVar1,auVar8._8_8_,lVar5 + -1,auVar8._0_8_);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      goto LAB_000072a4;
    }
  }
  uVar6 = _objc_retain(uVar6);
LAB_000072a4:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar7 = _objc_autoreleaseReturnValue(uVar6);
  return IVar7;
}


