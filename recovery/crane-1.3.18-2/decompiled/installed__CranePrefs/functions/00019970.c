/* Address: 00019970 | shouldShowChoicyLoaderSuggestion */

/* Function Stack Size: 0x10 bytes */

bool CRPRootPageSuggestionProvider::shouldShowChoicyLoaderSuggestion(ID param_1,SEL param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  _getInjectionPlatform();
  auVar7 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(auVar7._0_8_,auVar7._8_8_,&cf_Substrate);
  _objc_release(auVar7._0_8_);
  if (iVar1 != 0) {
    FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_000363e0(&cf__usr_lib_ChoicyLoader_dylib);
    auVar7 = FUN_00004118(uVar4,auStack_458);
    if (auVar7._0_8_ == 0) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar7._8_8_;
      auVar8 = auVar8 << 0x40;
    }
    else {
      FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar7._8_8_,auVar7._0_8_);
      auVar8 = _objc_retainAutoreleasedReturnValue();
    }
    uVar5 = FUN_00036380(uVar3,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar3);
    if ((uVar5 & 1) == 0) {
      FUN_00004118("/Library/MobileSubstrate/DynamicLibraries",&DAT_000569a8);
      uVar3 = _opendir();
      _readdir();
      _readdir(uVar3);
      auVar7 = _readdir(uVar3);
      lVar6 = auVar7._0_8_;
      while (lVar6 != 0) {
        FUN_000392e0(PTR__OBJC_CLASS___NSString_000552c8,auVar7._8_8_,auVar7._0_8_ + 0x15,4);
        auVar7 = _objc_retainAutoreleasedReturnValue();
        uVar4 = auVar7._0_8_;
        uVar5 = FUN_00035ac0(&PTR__OBJC_CLASS___NSConstantArray_0004c8e8,auVar7._8_8_,uVar4);
        if ((uVar5 & 1) == 0) {
          FUN_00037780(uVar4);
          auVar7 = _objc_retainAutoreleasedReturnValue();
          uVar5 = FUN_00036f40(auVar7._0_8_,auVar7._8_8_,&cf_dylib);
          _objc_release(auVar7._0_8_);
          if ((uVar5 & 1) != 0) goto LAB_00019b04;
        }
        _objc_release(uVar4);
        auVar7 = _readdir(uVar3);
        lVar6 = auVar7._0_8_;
      }
      uVar4 = 0;
LAB_00019b04:
      _closedir(uVar3);
      uVar2 = FUN_00036f40(uVar4,extraout_x1,&cf_Crane_dylib);
      uVar2 = uVar2 ^ 1;
      _objc_release(uVar4);
      goto LAB_00019b28;
    }
  }
  uVar2 = 0;
LAB_00019b28:
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


