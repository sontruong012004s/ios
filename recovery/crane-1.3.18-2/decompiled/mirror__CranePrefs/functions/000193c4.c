/* Address: 000193c4 | setNotificationsSupportEnabled:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPRootListController::setNotificationsSupportEnabled_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  _handleNotificationsSupportUpdate(uVar1);
  FUN_00038980(param_1,extraout_x1,uVar1,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


