/* Address: 00016144 | removeLitePreferences */

/* Function Stack Size: 0x10 bytes */

void CRPPreferenceMigrator::removeLitePreferences(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_000363e0(&cf__var_mobile_Library_Preferences_com_opa334_craneliteprefs_plist);
  auVar3 = FUN_00004118(uVar2,auStack_438);
  if (auVar3._0_8_ == 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar3._8_8_;
    auVar4 = auVar4 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar3._8_8_,auVar3._0_8_);
    auVar4 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00037e60(uVar1,auVar4._8_8_,auVar4._0_8_,0);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar1);
  FUN_000390e0(PTR__OBJC_CLASS___NSUserDefaults_00055430);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00037fa0(auVar3._0_8_,auVar3._8_8_,&cf_com_opa334_craneliteprefs_newApp);
  _objc_release(auVar3._0_8_);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


