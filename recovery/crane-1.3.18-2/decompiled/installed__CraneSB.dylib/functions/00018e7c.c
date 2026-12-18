/* Address: 00018e7c | _craneDylibInjectsInSafeModeEnabled */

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
  
  puVar1 = PTR__OBJC_CLASS___NSURL_000296c0;
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = FUN_0001b7e0(&cf__Library_MobileSubstrate_DynamicLibraries_Crane_plist);
  auVar5 = FUN_00004118(uVar2,auStack_448);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0001b800(puVar1,auVar6._8_8_,auVar6._0_8_,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_0001b560(PTR__OBJC_CLASS___NSDictionary_000296b8,extraout_x1,uVar2,0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar5._0_8_,auVar5._8_8_,&cf_Filter);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar6._0_8_,auVar6._8_8_,&cf_Flags);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = FUN_0001bc00();
  _objc_release(lVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    return lVar3 != 0 && lVar4 != 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


