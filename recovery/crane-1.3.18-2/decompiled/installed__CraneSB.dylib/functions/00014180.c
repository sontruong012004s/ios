/* Address: 00014180 | _crane_presentDaemonError */

void _crane_presentDaemonError(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  undefined8 local_100;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024200;
  uVar5 = _objc_retain();
  lVar6 = _objc_retain(param_2);
  if (_gIsSpringBoard != '\x01') {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar12);
    auVar15 = _objc_opt_respondsToSelector(uVar7,PTR_s_crane_presentDaemonErrorWithBrok_00028a80);
    if ((auVar15 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b240(uVar7,auVar15._8_8_,uVar5,lVar6,param_3);
    }
    _objc_release(uVar7);
    goto LAB_000145b0;
  }
  iVar4 = _isDylibLoaded(&cf_ChoicySB_dylib);
  if (DAT_0002a420 == 0) {
    DAT_0002a420 = _objc_getClass("CRErrorAlert");
  }
  _objc_retainAutorelease();
  auVar15 = _objc_alloc_init();
  FUN_0001c680(auVar15._0_8_,auVar15._8_8_,1);
  puVar3 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  _localize(&cf_RESTART_AFFECTED_DAEMONS_AND_SPRINGBOARD);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  puVar2 = PTR___NSConcreteStackBlock_000241d0;
  uVar12 = DAT_0001f008;
  local_d0 = PTR___NSConcreteStackBlock_000241d0;
  local_c8 = DAT_0001f008;
  local_c0 = FUN_00014768;
  puStack_b8 = &DAT_00024da0;
  uVar8 = _objc_retain(uVar5);
  local_b0 = uVar8;
  auVar15 = _objc_retain(auVar15._0_8_);
  local_a8 = auVar15._0_8_;
  FUN_0001a980(puVar3,auVar15._8_8_,uVar7,0,&local_d0);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  puVar3 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  _localize(&cf_CLOSE);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  local_f8 = puVar2;
  local_f0 = uVar12;
  local_e8 = FUN_00014810;
  puStack_e0 = &DAT_00024d70;
  auVar15 = _objc_retain(auVar15._0_8_);
  uVar10 = auVar15._0_8_;
  local_d8 = uVar10;
  FUN_0001a980(puVar3,auVar15._8_8_,uVar7,0,&local_f8);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  _localize(&cf_CRANE_ERROR);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c620(uVar10,auVar15._8_8_,auVar15._0_8_);
  _objc_release(auVar15._0_8_);
  puVar2 = PTR__OBJC_CLASS___NSString_00029690;
  if ((param_3 & 1) == 0) {
    _localize(&cf_COMMUNICATION_ERROR_MESSAGE);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001be00(lVar6);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar15._8_8_,&cf_____);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar15._0_8_);
    _objc_release(uVar7);
    lVar1 = -0x78;
    uVar7 = extraout_x1_00;
    local_88 = uVar11;
LAB_000144a8:
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,uVar7,&stack0xfffffffffffffff0 + lVar1,1);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    uVar13 = auVar15._0_8_;
    FUN_0001c3a0(uVar10,auVar15._8_8_,uVar13);
  }
  else {
    if (lVar6 != 0) {
      _localize(&cf_INSURANCE_FAILED_ERROR_MESSAGE);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001be00(lVar6);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar2,auVar15._8_8_,&cf_____);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar15._0_8_);
      _objc_release(uVar7);
      lVar1 = -0x80;
      uVar7 = extraout_x1;
      local_90 = uVar11;
      goto LAB_000144a8;
    }
    _crane_stringifyDaemons(uVar8);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_INJECTION_ERROR_MESSAGE);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar15._8_8_,auVar15._0_8_);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar15._0_8_);
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    uVar7 = extraout_x1_01;
    uVar14 = uVar8;
    if (_injectionFixupError != 0) {
      _localize(&cf_FIXUP_ERROR_DESCRIPTION);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001be00(_injectionFixupError);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar2,auVar15._8_8_,&cf_______);
      uVar14 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
      _objc_release(auVar15._0_8_);
      _objc_release(uVar7);
      uVar7 = extraout_x1_02;
    }
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    uVar8 = uVar14;
    if (iVar4 != 0) {
      _localize(&cf_INJECTION_ERROR_MESSAGE_CHOICY);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar2,auVar15._8_8_,&cf_____);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar14);
      _objc_release(auVar15._0_8_);
      uVar7 = extraout_x1_03;
    }
    local_a0 = uVar9;
    uStack_98 = uVar11;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,uVar7,&local_a0,2);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar10,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
  }
  _objc_release(uVar13);
  puVar2 = PTR__OBJC_CLASS___NSString_00029690;
  _localize(&cf_CRANE_DISABLED_MESSAGE);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca20(puVar2,auVar15._8_8_,&cf_____);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c600(uVar10,auVar16._8_8_,auVar16._0_8_);
  _objc_release(auVar16._0_8_);
  _objc_release(auVar15._0_8_);
  local_120 = PTR___NSConcreteStackBlock_000241d0;
  local_118 = uVar12;
  local_110 = FUN_00014818;
  puStack_108 = &DAT_000243e0;
  local_100 = uVar10;
  uVar12 = _objc_retain(uVar10);
  _dispatch_async(PTR___dispatch_main_q_00024210,&local_120);
  _objc_release(local_100);
  _objc_release(uVar8);
  _objc_release(uVar11);
  _objc_release(local_d8);
  _objc_release(uVar9);
  _objc_release(local_a8);
  _objc_release(local_b0);
  _objc_release(uVar12);
LAB_000145b0:
  _objc_release(lVar6);
  _objc_release(uVar5);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


