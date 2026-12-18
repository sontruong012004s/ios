/* Address: 00014f88 | _crane_presentPkdRegistrationError */

void _crane_presentPkdRegistrationError(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [16];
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
  uVar3 = _objc_retain();
  if (_gIsSpringBoard == '\x01') {
    if (DAT_0002a420 == 0) {
      DAT_0002a420 = _objc_getClass("CRErrorAlert");
    }
    _objc_retainAutorelease();
    auVar8 = _objc_alloc_init();
    uVar6 = auVar8._0_8_;
    FUN_0001c5c0(uVar6,auVar8._8_8_,1);
    FUN_0001c680(uVar6,extraout_x1,1);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
    _localize(&cf_CLOSE);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_000241d0;
    uVar7 = DAT_0001f008;
    local_98 = PTR___NSConcreteStackBlock_000241d0;
    local_90 = DAT_0001f008;
    local_88 = FUN_00015258;
    puStack_80 = &DAT_00024d70;
    auVar8 = _objc_retain(uVar6);
    uVar6 = auVar8._0_8_;
    local_78 = uVar6;
    FUN_0001a980(puVar2,auVar8._8_8_,uVar4,0,&local_98);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_CRANE_ERROR);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5a0(auVar8._0_8_,auVar8._8_8_,uVar3);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar9._8_8_,&cf_______);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c620(uVar6,auVar10._8_8_,auVar10._0_8_);
    _objc_release(auVar10._0_8_);
    _objc_release(auVar9._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar4);
    local_70 = uVar5;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1_00,&local_70,1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar6,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    local_c0 = puVar1;
    local_b8 = uVar7;
    local_b0 = FUN_00015260;
    puStack_a8 = &DAT_000243e0;
    local_a0 = uVar6;
    uVar6 = _objc_retain(uVar6);
    _dispatch_async(PTR___dispatch_main_q_00024210,&local_c0);
    _objc_release(local_a0);
    _objc_release(uVar5);
    _objc_release(local_78);
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    auVar8 = _objc_opt_respondsToSelector(uVar6,PTR_s_crane_presentPkdRegistrationErro_00028a98);
    if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b2a0(uVar6,auVar8._8_8_,uVar3);
    }
  }
  _objc_release(uVar6);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


