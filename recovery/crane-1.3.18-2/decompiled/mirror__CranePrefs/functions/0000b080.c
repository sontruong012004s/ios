/* Address: 0000b080 | reloadAssociatedGameCenterAccount */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::reloadAssociatedGameCenterAccount
               (ID param_1,SEL param_2)

{
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar1;
  
  lVar1 = (long)_associatedGameCenterAccountSpecifier;
  FUN_00038d00(*(undefined8 *)(param_1 + lVar1),param_2,0);
  FUN_00038bc0(*(undefined8 *)(param_1 + lVar1),extraout_x1,0);
  FUN_00038d40(*(undefined8 *)(param_1 + lVar1),extraout_x1_00,0);
  FUN_00037200(*(undefined8 *)(param_1 + lVar1));
  FUN_00037d40(param_1,extraout_x1_01,*(undefined8 *)(param_1 + lVar1));
  return;
}


