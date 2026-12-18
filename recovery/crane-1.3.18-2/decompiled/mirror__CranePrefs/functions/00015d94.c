/* Address: 00015d94 | litePreferencesIfExist */

/* Function Stack Size: 0x10 bytes */

ID CRPPreferenceMigrator::litePreferencesIfExist(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  puVar2 = PTR__OBJC_CLASS___NSDictionary_000553d8;
  puVar1 = PTR__OBJC_CLASS___NSURL_00055320;
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  uVar3 = FUN_000363e0(&cf__var_mobile_Library_Preferences_com_opa334_craneliteprefs_plist);
  auVar5 = FUN_00004118(uVar3,auStack_438);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00036400(puVar1,auVar6._8_8_,auVar6._0_8_);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035fe0(puVar2,auVar5._8_8_,auVar5._0_8_,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(auVar6._0_8_);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    IVar4 = _objc_autoreleaseReturnValue(uVar3);
    return IVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


