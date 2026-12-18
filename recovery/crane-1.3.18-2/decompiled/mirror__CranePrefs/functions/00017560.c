/* Address: 00017560 | setShouldRestoreContainer:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPRestoreContainerMatchController::setShouldRestoreContainer_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  
  auVar6 = _objc_retain(param_3);
  FUN_00035560(param_1,auVar6._8_8_,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_000355e0(auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  if (iVar1 == 0) {
    lVar5 = (long)_backupsToRestore;
    FUN_00037660(*(undefined8 *)(param_1 + lVar5),extraout_x1,uVar2);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    uVar4 = extraout_x1_01;
    if (lVar3 != 0) {
      FUN_00037f20(*(undefined8 *)(param_1 + lVar5),extraout_x1_01,uVar2);
      uVar4 = extraout_x1_02;
    }
  }
  else {
    FUN_00039440(param_1,extraout_x1,uVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_000388e0(*(undefined8 *)(param_1 + (long)_backupsToRestore),auVar6._8_8_,auVar6._0_8_,uVar2)
    ;
    _objc_release(auVar6._0_8_);
    uVar4 = extraout_x1_00;
  }
  FUN_00039760(param_1,uVar4,uVar2,1);
  _objc_release(uVar2);
  return;
}


