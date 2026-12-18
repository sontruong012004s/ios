/* Address: 000331cc | _craneDylibInjectsInSafeModeEnabled */

bool _craneDylibInjectsInSafeModeEnabled(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  puVar1 = PTR__OBJC_CLASS___NSURL_00055320;
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = FUN_000363e0(&cf__Library_MobileSubstrate_DynamicLibraries_Crane_plist);
  auVar5 = FUN_00004118(uVar2,auStack_448);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00036420(puVar1,auVar6._8_8_,auVar6._0_8_,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_00035fe0(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1,uVar2,0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00037640(auVar5._0_8_,auVar5._8_8_,&cf_Filter);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00037640(auVar6._0_8_,auVar6._8_8_,&cf_Flags);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = FUN_00036da0();
  _objc_release(lVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_48) {
    return lVar3 != 0 && lVar4 != 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


