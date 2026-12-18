/* Address: 00014870 | _crane_presentMainDylibNotLoadedError */

void _crane_presentMainDylibNotLoadedError(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = _objc_retain();
  if (_gIsSpringBoard == '\x01') {
    if (DAT_0002a420 == 0) {
      DAT_0002a420 = _objc_getClass("CRErrorAlert");
    }
    _objc_retainAutorelease();
    auVar8 = _objc_alloc_init();
    FUN_0001c680(auVar8._0_8_,auVar8._8_8_,1);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
    _localize(&cf_CLOSE);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_000241d0;
    uVar7 = DAT_0001f008;
    local_88 = PTR___NSConcreteStackBlock_000241d0;
    local_80 = DAT_0001f008;
    local_78 = FUN_00014ad4;
    puStack_70 = &DAT_00024d70;
    auVar8 = _objc_retain(auVar8._0_8_);
    uVar5 = auVar8._0_8_;
    local_68 = uVar5;
    FUN_0001a980(puVar2,auVar8._8_8_,uVar4,0,&local_88);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _localize(&cf_CRANE_ERROR);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c620(uVar5,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    local_60 = uVar6;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1,&local_60,1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar5,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    local_b8 = puVar1;
    local_b0 = uVar7;
    local_a8 = FUN_00014adc;
    puStack_a0 = &DAT_00024600;
    local_98 = uVar5;
    local_90 = _objc_retain(uVar3);
    uVar4 = _objc_retain(uVar5);
    _dispatch_async(PTR___dispatch_main_q_00024210,&local_b8);
    _objc_release(local_90);
    _objc_release(local_98);
    _objc_release(uVar6);
    _objc_release(local_68);
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    auVar8 = _objc_opt_respondsToSelector(uVar4,PTR_s_crane_presentMainDylibNotLoadedE_00028a90);
    if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b280(uVar4,auVar8._8_8_,uVar3);
    }
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


