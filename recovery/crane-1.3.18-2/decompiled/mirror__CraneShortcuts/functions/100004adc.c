/* Address: 100004adc | availableContainersForApplication: */

/* Function Stack Size: 0x18 bytes */

ID CraneIntentHandlerShared::availableContainersForApplication_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *local_478;
  undefined8 local_470;
  code *local_468;
  undefined *puStack_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_10000c088;
  FUN_100006800(param_3);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100011658);
  puVar1 = PTR__OBJC_CLASS___NSBundle_100011668;
  if (lVar2 == 0) {
    uVar5 = FUN_1000067c0(&cf__Library_ApplicationSupport_Crane_bundle);
    auVar7 = FUN_1000060a8(uVar5,auStack_448);
    if (auVar7._0_8_ == 0) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar7._8_8_;
      auVar8 = auVar8 << 0x40;
    }
    else {
      FUN_100006a20(PTR__OBJC_CLASS___NSString_100011670,auVar7._8_8_,auVar7._0_8_);
      auVar8 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_100006660(puVar1,auVar8._8_8_,auVar8._0_8_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_1000068e0(uVar4,extraout_x1,&cf_DEFAULT,&cf_Default,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    auVar7 = _objc_alloc(PTR_PTR_100011640);
    auVar7 = FUN_100006880(auVar7._0_8_,auVar7._8_8_,&cf_DEFAULT,uVar5);
    FUN_1000065a0(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar5);
  }
  else {
    FUN_1000069e0(_CraneManagerClass);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_1000066a0(auVar7._0_8_,auVar7._8_8_,lVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    local_478 = PTR___NSConcreteStackBlock_10000c078;
    local_470 = DAT_100008f18;
    local_468 = FUN_100004cdc;
    puStack_460 = &DAT_10000c140;
    local_458 = _objc_retain(lVar2);
    auVar7 = _objc_retain(uVar3);
    local_450 = auVar7._0_8_;
    FUN_1000067a0(uVar4,auVar7._8_8_,&local_478);
    _objc_release(local_450);
    _objc_release(local_458);
  }
  _objc_release(uVar4);
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_10000c088 == local_48) {
    IVar6 = _objc_autoreleaseReturnValue(uVar3);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


