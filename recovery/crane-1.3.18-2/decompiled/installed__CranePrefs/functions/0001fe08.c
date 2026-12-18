/* Address: 0001fe08 | operationDidFinish: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreController::operationDidFinish_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar2 [16];
  
  auVar2 = _objc_retain(param_3);
  uVar1 = auVar2._0_8_;
  FUN_00037f80(uVar1,auVar2._8_8_,param_1,&cf_status,0);
  FUN_00037f80(uVar1,extraout_x1,param_1,&cf_totalSuboperationsCount,0);
  FUN_00037f80(uVar1,extraout_x1_00,param_1,&cf_currentSuboperationIndex,0);
  FUN_00037f80(uVar1,extraout_x1_01,param_1,&cf_processedFile,0);
  FUN_00037f80(uVar1,extraout_x1_02,param_1,&cf_processedContainer,0);
  FUN_00037f80(uVar1,extraout_x1_03,param_1,&cf_processedIdentifier,0);
  _objc_release(uVar1);
  return;
}


