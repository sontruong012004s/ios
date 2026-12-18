/* Address: 00013dc8 | _crane_presentLibSandyNotWorkingError */

void _crane_presentLibSandyNotWorkingError(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  if (_gIsSpringBoard == '\x01') {
    iVar3 = _isDylibLoaded(&cf_ChoicySB_dylib);
    if (DAT_0002a420 == 0) {
      DAT_0002a420 = _objc_getClass("CRErrorAlert");
    }
    _objc_retainAutorelease();
    auVar9 = _objc_alloc_init();
    FUN_0001c680(auVar9._0_8_,auVar9._8_8_,1);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
    _localize(&cf_CLOSE);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_000241d0;
    uVar7 = DAT_0001f008;
    local_98 = PTR___NSConcreteStackBlock_000241d0;
    local_90 = DAT_0001f008;
    local_88 = FUN_00014120;
    puStack_80 = &DAT_00024d70;
    auVar9 = _objc_retain(auVar9._0_8_);
    uVar5 = auVar9._0_8_;
    local_78 = uVar5;
    FUN_0001a980(puVar2,auVar9._8_8_,uVar4,0,&local_98);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _localize(&cf_CRANE_ERROR);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c620(uVar5,auVar9._8_8_,auVar9._0_8_);
    _objc_release(auVar9._0_8_);
    _localize(&cf_LIBSANDY_NOT_WORKING_ERROR_MESSAGE);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    if (iVar3 != 0) {
      _localize(&cf_LIBSANDY_CHOICY_NOTICE);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar2,auVar10._8_8_,&cf_____);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      _objc_release(auVar10._0_8_);
      auVar9._8_8_ = extraout_x1;
      auVar9._0_8_ = uVar4;
    }
    local_70 = uVar6;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,auVar9._8_8_,&local_70,1);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar5,auVar10._8_8_,auVar10._0_8_);
    _objc_release(auVar10._0_8_);
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_CRANE_DISABLED_MESSAGE);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar10._8_8_,&cf_____);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c600(uVar5,auVar11._8_8_,auVar11._0_8_);
    _objc_release(auVar11._0_8_);
    _objc_release(auVar10._0_8_);
    local_c0 = puVar1;
    local_b8 = uVar7;
    local_b0 = FUN_00014128;
    puStack_a8 = &DAT_000243e0;
    local_a0 = uVar5;
    uVar7 = _objc_retain(uVar5);
    _dispatch_async(PTR___dispatch_main_q_00024210,&local_c0);
    _objc_release(local_a0);
    _objc_release(auVar9._0_8_);
    _objc_release(uVar6);
    _objc_release(local_78);
    _objc_release(uVar7);
    if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
      return;
    }
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    uVar8 = _objc_opt_respondsToSelector(uVar4,PTR_s_crane_presentLibSandyNotWorkingE_00028a88);
    if ((uVar8 & 1) != 0) {
      FUN_0001b260(uVar4);
    }
    if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
      _objc_release(uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


