/* Address: 0001e5f8 | showErrorForOperation: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreController::showErrorForOperation_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  cfstringStruct *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_opt_class(PTR_PTR_000554a8);
  uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
  if ((uVar4 & 1) == 0) {
    uVar3 = _objc_opt_class(PTR_PTR_000554b8);
    uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
    if ((uVar4 & 1) == 0) {
      uVar3 = 0;
      goto LAB_0001e680;
    }
    pcVar5 = &cf_RESTORE_ERROR;
  }
  else {
    pcVar5 = &cf_BACKUP_ERROR;
  }
  _localize(pcVar5);
  uVar3 = _objc_retainAutoreleasedReturnValue();
LAB_0001e680:
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  FUN_000362c0(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00037260();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00035300(puVar1,auVar8._8_8_,uVar3,auVar8._0_8_,1);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  _objc_release(uVar6);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_CLOSE);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00035120(puVar1,auVar8._8_8_,auVar8._0_8_,0,0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  FUN_000351a0(uVar7,extraout_x1,uVar6);
  FUN_00037980(*(undefined8 *)(param_1 + 8),extraout_x1_00,uVar7,1,0);
  _objc_release(uVar6);
  _objc_release(uVar7);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


