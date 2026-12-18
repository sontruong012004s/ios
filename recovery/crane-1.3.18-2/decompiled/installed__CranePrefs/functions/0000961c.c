/* Address: 0000961c | refreshProcessedContainerDescription */

/* Function Stack Size: 0x10 bytes */

void CRPBackupRestoreProgressAlertController::refreshProcessedContainerDescription
               (ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  SEL extraout_x1_00;
  undefined auVar8 [16];
  
  puVar1 = PTR__OBJC_CLASS___LSApplicationProxy_00055318;
  if (*(long *)(param_1 + (long)_processedContainer) == 0) {
    uVar4 = *(undefined8 *)(param_1 + (long)_processedContainerDescription);
    *(undefined8 *)(param_1 + (long)_processedContainerDescription) = 0;
  }
  else {
    FUN_00037a60(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00035400();
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035460(puVar1,auVar8._8_8_,auVar8._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000354c0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar2);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00037a60(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00035980();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00037a60(param_1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00035400();
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_000360e0(uVar2,auVar8._8_8_,uVar5,auVar8._0_8_,1);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar3);
    _objc_release(uVar2);
    FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,extraout_x1,&cf______);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar3 = *(undefined8 *)(param_1 + (long)_processedContainerDescription);
    *(undefined8 *)(param_1 + (long)_processedContainerDescription) = uVar2;
    _objc_release(uVar3);
    _objc_release(uVar7);
    param_2 = extraout_x1_00;
  }
  _objc_release(uVar4,param_2);
  return;
}


