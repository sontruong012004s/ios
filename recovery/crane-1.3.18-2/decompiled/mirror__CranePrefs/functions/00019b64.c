/* Address: 00019b64 | shouldShowActivatorInfoSuggestion */

/* Function Stack Size: 0x10 bytes */

bool CRPRootPageSuggestionProvider::shouldShowActivatorInfoSuggestion(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_000363e0(&cf__usr_lib_libactivator_dylib);
  auVar4 = FUN_00004118(uVar3,auStack_438);
  if (auVar4._0_8_ == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar4._8_8_;
    auVar5 = auVar5 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar4._8_8_,auVar4._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
  }
  bVar1 = FUN_00036380(uVar2,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


