/* Address: 1000088dc | _daemonsForCraneSupportInjection */

/* Function Stack Size: 0x10 bytes */

ID CRHServiceShared::_daemonsForCraneSupportInjection(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100010220;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSDictionary_100015078);
  uVar2 = FUN_10000bf00(&cf__Library_MobileSubstrate_DynamicLibraries_CraneSupport_plist);
  auVar5 = FUN_100004118(uVar2,auStack_438);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  uVar1 = FUN_10000bf60(uVar1,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_10000c1e0(uVar1,extraout_x1,&cf_Filter);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  lVar3 = auVar5._0_8_;
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_10000c1e0(lVar3,auVar5._8_8_,&cf_Executables);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(lVar3);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_38) {
    IVar4 = _objc_autoreleaseReturnValue(uVar2);
    return IVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


