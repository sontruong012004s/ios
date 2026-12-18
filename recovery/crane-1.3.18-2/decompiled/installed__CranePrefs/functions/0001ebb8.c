/* Address: 0001ebb8 | processOperation:completion: */

/* Function Stack Size: 0x20 bytes */

void CRPBackupRestoreController::processOperation_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  undefined8 local_90;
  undefined auStack_88 [8];
  undefined auStack_80 [8];
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_alloc_init(PTR_PTR_000554c8);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  _objc_release(uVar5);
  auVar6 = FUN_00036e80(uVar2);
  FUN_00038c00(*(undefined8 *)(param_1 + 0x10),auVar6._8_8_,auVar6._0_8_);
  puVar1 = PTR___NSConcreteStackBlock_00048328;
  uVar4 = DAT_0003ddc0;
  local_78 = PTR___NSConcreteStackBlock_00048328;
  local_70 = DAT_0003ddc0;
  local_68 = FUN_0001ee14;
  puStack_60 = &DAT_00048640;
  auVar6 = _objc_retain(uVar2);
  uVar2 = auVar6._0_8_;
  local_58 = uVar2;
  FUN_000383a0(*(undefined8 *)(param_1 + 0x10),auVar6._8_8_,&local_78);
  FUN_00037940(param_1,extraout_x1,0);
  FUN_000386c0(uVar2,extraout_x1_00,param_1);
  FUN_00035260(uVar2,extraout_x1_01,param_1,&cf_status,1,0);
  FUN_00035260(uVar2,extraout_x1_02,param_1,&cf_totalSuboperationsCount,1,0);
  FUN_00035260(uVar2,extraout_x1_03,param_1,&cf_currentSuboperationIndex,1,0);
  FUN_00035260(uVar2,extraout_x1_04,param_1,&cf_processedFile,1,0);
  FUN_00035260(uVar2,extraout_x1_05,param_1,&cf_processedContainer,1,0);
  FUN_00035260(uVar2,extraout_x1_06,param_1,&cf_processedIdentifier,1,0);
  _objc_initWeak(auStack_80,uVar2);
  local_b8 = puVar1;
  local_b0 = uVar4;
  local_a8 = FUN_0001ee1c;
  puStack_a0 = &DAT_000492e0;
  _objc_copyWeak(auStack_88,auStack_80);
  local_98 = param_1;
  auVar6 = _objc_retain(uVar3);
  local_90 = auVar6._0_8_;
  FUN_00038400(uVar2,auVar6._8_8_,&local_b8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  auVar7 = _objc_loadWeakRetained(auStack_80);
  FUN_00035280(uVar4,auVar7._8_8_,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(local_90);
  _objc_destroyWeak(auStack_88);
  _objc_destroyWeak(auStack_80);
  _objc_release(local_58);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  return;
}


