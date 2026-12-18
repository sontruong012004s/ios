/* Address: 00006fb4 | tableView:canEditRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

bool CRPApplicationConfigurationListController::tableView_canEditRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  bool bVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  lVar3 = FUN_00038260();
  if (lVar3 == 1) {
    auVar5 = FUN_00038180(uVar2);
    bVar4 = 1;
    lVar3 = FUN_00039420(param_1,auVar5._8_8_,uVar1,1);
    if (auVar5._0_8_ != lVar3 + -1) goto LAB_00007024;
  }
  bVar4 = 0;
LAB_00007024:
  _objc_release(uVar2);
  _objc_release(uVar1);
  return bVar4;
}


