/* Address: 0001d9cc | configureAndStartSingleBackupForContainer: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreController::configureAndStartSingleBackupForContainer_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  puVar1 = PTR_PTR_000554a0;
  uVar2 = _objc_retain(param_3);
  auVar4 = _objc_alloc(puVar1);
  uVar3 = FUN_00036ac0(auVar4._0_8_,auVar4._8_8_,uVar2);
  _objc_release(uVar2);
  FUN_00034f20(param_1,extraout_x1,uVar3);
  _objc_release(uVar3);
  return;
}


