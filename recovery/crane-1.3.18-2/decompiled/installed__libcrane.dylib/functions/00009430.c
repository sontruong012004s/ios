/* Address: 00009430 | _applyReplacementStrings:forPlistsAtPath: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_applyReplacementStrings_forPlistsAtPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar12;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined8 local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  char local_171;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar1 = _sanityCheckDictionary(uVar3);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar4,0), iVar1 != 0)) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000ed20(auVar20._0_8_,auVar20._8_8_,uVar4,&local_171);
    _objc_release(auVar20._0_8_);
    if ((iVar1 != 0) && (local_171 == '\x01')) {
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,auVar20._8_8_,uVar4);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      local_180 = 0;
      FUN_0000e820(auVar20._0_8_,auVar21._8_8_,auVar21._0_8_,0,0,&local_180);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      lVar6 = _objc_retain(local_180);
      _objc_release(auVar21._0_8_);
      _objc_release(auVar20._0_8_);
      if (lVar6 == 0) {
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        lStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1a8 = 0;
        local_1b0 = (long *)0x0;
        auVar20 = _objc_retain(uVar5);
        uVar7 = auVar20._0_8_;
        lVar8 = FUN_0000e8c0(uVar7,auVar20._8_8_,&local_1c0,auStack_f0,0x10);
        if (lVar8 != 0) {
          lVar17 = *local_1b0;
          do {
            lVar13 = 0;
            do {
              if (*local_1b0 != lVar17) {
                _objc_enumerationMutation(uVar7);
              }
              uVar15 = *(undefined8 *)(lStack_1b8 + lVar13 * 8);
              FUN_0000f2e0(uVar15);
              auVar20 = _objc_retainAutoreleasedReturnValue();
              iVar1 = FUN_0000f0a0(auVar20._0_8_,auVar20._8_8_,&cf_plist);
              _objc_release(auVar20._0_8_);
              uVar9 = extraout_x1;
              if (iVar1 != 0) {
                local_1c8 = 0;
                FUN_0000eac0(PTR__OBJC_CLASS___NSDictionary_00018a58,extraout_x1,uVar15,&local_1c8);
                uVar9 = _objc_retainAutoreleasedReturnValue();
                lVar10 = _objc_retain(local_1c8);
                uVar11 = FUN_0000f260(uVar9);
                _objc_release(uVar9);
                if (lVar10 == 0) {
                  uStack_1e8 = 0;
                  local_1f0 = 0;
                  uStack_1d8 = 0;
                  uStack_1e0 = 0;
                  lStack_208 = 0;
                  local_210 = 0;
                  uStack_1f8 = 0;
                  local_200 = (long *)0x0;
                  FUN_0000e620(uVar3);
                  auVar20 = _objc_retainAutoreleasedReturnValue();
                  uVar9 = auVar20._0_8_;
                  auVar20 = FUN_0000e8c0(uVar9,auVar20._8_8_,&local_210,auStack_170,0x10);
                  if (auVar20._0_8_ == 0) {
                    _objc_release(uVar9);
                  }
                  else {
                    uVar14 = 0;
                    lVar19 = *local_200;
                    do {
                      uVar12 = auVar20._8_8_;
                      lVar18 = 0;
                      do {
                        if (*local_200 != lVar19) {
                          _objc_enumerationMutation(uVar9);
                          uVar12 = extraout_x1_01;
                        }
                        uVar16 = *(undefined8 *)(lStack_208 + lVar18 * 8);
                        FUN_0000f280(uVar3,uVar12,uVar16);
                        auVar21 = _objc_retainAutoreleasedReturnValue();
                        uVar12 = auVar21._0_8_;
                        auVar21 = FUN_0000e7e0(uVar12,auVar21._8_8_,&cf_Crane_Containers);
                        uVar2 = FUN_0000e460(param_1,auVar21._8_8_,uVar16,uVar12,uVar11,
                                             auVar21._0_8_);
                        uVar14 = uVar2 | uVar14;
                        _objc_release(uVar12);
                        lVar18 = lVar18 + 1;
                        uVar12 = extraout_x1_02;
                      } while (auVar20._0_8_ != lVar18);
                      auVar20 = FUN_0000e8c0(uVar9,extraout_x1_02,&local_210,auStack_170,0x10);
                    } while (auVar20._0_8_ != 0);
                    _objc_release(uVar9);
                    if ((uVar14 & 1) != 0) {
                      local_218 = 0;
                      FUN_0000f9a0(uVar11,extraout_x1_03,uVar15,&local_218);
                    }
                  }
                }
                _objc_release(uVar11);
                _objc_release(lVar10);
                uVar9 = extraout_x1_00;
              }
              lVar13 = lVar13 + 1;
            } while (lVar13 != lVar8);
            lVar8 = FUN_0000e8c0(uVar7,uVar9,&local_1c0,auStack_f0,0x10);
          } while (lVar8 != 0);
        }
        _objc_release(uVar7);
      }
      _objc_release(uVar5);
      _objc_release(lVar6);
    }
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


