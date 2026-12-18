/* Address: 0002242c | main */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreOperation::main(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined *local_4a8;
  undefined8 local_4a0;
  code *local_498;
  undefined *puStack_490;
  ID local_488;
  undefined *local_480;
  undefined8 local_478;
  code *local_470;
  undefined *puStack_468;
  ID local_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00038d20(param_1,param_2,0);
  FUN_000384e0(param_1,extraout_x1,0);
  FUN_00038a20(param_1,extraout_x1_00,0);
  FUN_00038a00(param_1,extraout_x1_01,0);
  FUN_00038a40(param_1,extraout_x1_02,0);
  FUN_00038680(param_1,extraout_x1_03,0);
  _localize(&cf_PREPARING);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00038c60(param_1,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  uVar2 = FUN_000363e0(&cf__var_mobile_Library_Crane);
  auVar8 = FUN_00004118(uVar2,auStack_458);
  if (auVar8._0_8_ == 0) {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = auVar8._8_8_;
    auVar9 = auVar9 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar8._8_8_,auVar8._0_8_);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00039180(auVar9._0_8_,auVar9._8_8_,&cf_tmp);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00034e80(PTR__OBJC_CLASS___NSUUID_00055360);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00034ea0();
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00039180(uVar2,auVar8._8_8_,auVar8._0_8_);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  lVar7 = (long)_tempExtractionPath;
  uVar6 = *(undefined8 *)(param_1 + lVar7);
  *(undefined8 *)(param_1 + lVar7) = uVar4;
  _objc_release(uVar6);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(auVar9._0_8_);
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar8._8_8_,*(undefined8 *)(param_1 + lVar7),1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_00035c20(auVar8._0_8_,auVar9._8_8_,auVar9._0_8_,1,0,0);
  _objc_release(auVar9._0_8_);
  _objc_release(auVar8._0_8_);
  uVar5 = FUN_00036fe0(param_1);
  if ((uVar5 & 1) == 0) {
    FUN_00038f80(param_1);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar7 == 0) {
      FUN_00035740(param_1);
    }
  }
  uVar5 = FUN_00036ea0(param_1);
  if ((uVar5 & 1) == 0) {
    FUN_00036700(param_1);
  }
  uVar5 = FUN_00036ea0(param_1);
  if ((uVar5 & 1) == 0) {
    FUN_00038120(param_1);
  }
  uVar5 = FUN_00036ea0(param_1);
  if ((uVar5 & 1) == 0) {
    FUN_00037140(param_1);
  }
  uVar5 = FUN_00036ea0(param_1);
  if ((uVar5 & 1) == 0) {
    FUN_00035f20(param_1);
  }
  uVar5 = FUN_00036ea0(param_1);
  if ((uVar5 & 1) == 0) {
    FUN_00036660(param_1);
  }
  uVar5 = FUN_00036ea0(param_1);
  if ((uVar5 & 1) == 0) {
    _localize(&cf_UNARCHIVING);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00038c60(param_1,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_00036340(param_1);
  }
  uVar5 = FUN_00036ea0(param_1);
  puVar1 = PTR___NSConcreteStackBlock_00048328;
  if ((uVar5 & 1) == 0) {
    _localize(&cf_CHECKING);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00038c60(param_1,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_00038d20(param_1,extraout_x1_04,0);
    FUN_000384e0(param_1,extraout_x1_05,0);
    FUN_000355a0(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    local_480 = puVar1;
    local_478 = DAT_0003ddc0;
    local_470 = FUN_00022854;
    puStack_468 = &DAT_00049480;
    local_460 = param_1;
    FUN_00036220(auVar8._0_8_,auVar8._8_8_,&local_480);
    _objc_release(auVar8._0_8_);
    FUN_000355a0(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    auVar8 = FUN_00035b80();
    FUN_00038d20(param_1,auVar8._8_8_,auVar8._0_8_);
    _objc_release(uVar2);
  }
  uVar5 = FUN_00036ea0(param_1);
  if ((uVar5 & 1) == 0) {
    _localize(&cf_RESTORING);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00038c60(param_1,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_000355a0(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    local_4a8 = puVar1;
    local_4a0 = DAT_0003ddc0;
    local_498 = FUN_000228cc;
    puStack_490 = &DAT_00049480;
    local_488 = param_1;
    FUN_00036220(auVar8._0_8_,auVar8._8_8_,&local_4a8);
    _objc_release(auVar8._0_8_);
  }
  FUN_000366e0(param_1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


