/* Address: 0000bfdc | FUN_0000bfdc */

void FUN_0000bfdc(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  puVar1 = PTR__OBJC_CLASS___NSBundle_00055370;
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = FUN_000363e0(&cf__Library_PreferenceBundles_ChoicyPrefs_bundle);
  auVar5 = FUN_00004118(uVar2,auStack_438);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00035640(puVar1,auVar6._8_8_,auVar6._0_8_);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  if (lVar3 != 0) {
    FUN_00037100(lVar3);
    lVar4 = _NSClassFromString(&cf_CHPProcessConfigurationListController);
    if (lVar4 != 0) {
      _CRPContainerChoicyOverwriteListController_init();
      DAT_00056988 = _NSClassFromString(&cf_CRPContainerChoicyOverwriteListController);
    }
  }
  _objc_release(lVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


