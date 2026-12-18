/* Address: 1000097fc | _fixupInjectionIfNeededForDaemon:error: */

/* Function Stack Size: 0x20 bytes */

bool CRHServiceShared::_fixupInjectionIfNeededForDaemon_error_
               (ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = FUN_10000b9a0();
  if ((int)uVar2 == 0) {
    bVar1 = 0;
  }
  else {
    uVar3 = FUN_10000bf00(&cf__Library_MobileSubstrate_DynamicLibraries_CraneSupport_dylib);
    auVar4 = FUN_100004118(uVar3,auStack_448);
    if (auVar4._0_8_ == 0) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar4._8_8_;
      auVar5 = auVar5 << 0x40;
    }
    else {
      FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar4._8_8_,auVar4._0_8_);
      auVar5 = _objc_retainAutoreleasedReturnValue();
    }
    bVar1 = FUN_10000b900(param_1,auVar5._8_8_,auVar5._0_8_,uVar2,param_4);
    _objc_release(auVar5._0_8_);
  }
  if (*(long *)PTR____stack_chk_guard_100010220 == local_48) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


