/* Address: 00007148 | tableView:canMoveRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

bool CRPApplicationConfigurationListController::tableView_canMoveRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  lVar4 = FUN_00038260();
  if (lVar4 == 1) {
    auVar5 = FUN_00038180(uVar3);
    lVar4 = FUN_00039420(param_1,auVar5._8_8_,uVar2,1);
    if (auVar5._0_8_ != lVar4 + -1) {
      bVar1 = FUN_00036ee0(uVar2);
      goto LAB_000071c0;
    }
  }
  bVar1 = 0;
LAB_000071c0:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return bVar1;
}


