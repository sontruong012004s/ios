/* Address: 100005b98 | _SecItemCopyMatching_AllClasses */

undefined4 _SecItemCopyMatching_AllClasses(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined auVar19 [16];
  long local_208;
  undefined8 local_200;
  long lStack_1f8;
  long *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  long local_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  lVar3 = _objc_retain();
  uVar13 = 0;
  if ((lVar3 != 0) && (param_2 != (undefined8 *)0x0)) {
    auVar19 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
    uVar4 = auVar19._0_8_;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    FUN_10000bb00(PTR__OBJC_CLASS___NSArray_100015058,auVar19._8_8_,
                  *(undefined8 *)PTR__kSecClassGenericPassword_100010428);
    auVar19 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar19._0_8_;
    local_208 = FUN_10000bce0(uVar5,auVar19._8_8_,&local_1b0,auStack_f0,0x10);
    if (local_208 == 0) {
      uVar13 = 1;
    }
    else {
      lVar17 = *local_1a0;
      uVar12 = *(undefined8 *)PTR__kSecClass_100010418;
      uVar10 = *(undefined8 *)PTR__kSecAttrSynchronizableAny_100010400;
      uVar11 = *(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8;
      uVar13 = 1;
      do {
        lVar14 = 0;
        do {
          if (*local_1a0 != lVar17) {
            _objc_enumerationMutation(uVar5);
          }
          uVar16 = *(undefined8 *)(lStack_1a8 + lVar14 * 8);
          auVar19 = FUN_10000c1c0(lVar3);
          uVar6 = auVar19._0_8_;
          FUN_10000c420(uVar6,auVar19._8_8_,uVar16,uVar12);
          FUN_10000c420(uVar6,extraout_x1,PTR____kCFBooleanTrue_1000101c0,&cf_craneprefs_unrestrict)
          ;
          FUN_10000c420(uVar6,extraout_x1_00,uVar10,uVar11);
          iVar2 = _SecItemCopyMatching(uVar6,&local_1b8);
          if ((iVar2 == 0) && (local_1b8 != 0)) {
            lVar7 = _CFGetTypeID();
            lVar8 = _CFArrayGetTypeID();
            if (lVar7 == lVar8) {
              auVar19 = _objc_retain();
              uVar18 = auVar19._0_8_;
              lStack_1f8 = 0;
              local_200 = 0;
              uStack_1e8 = 0;
              local_1f0 = (long *)0x0;
              uStack_1d8 = 0;
              local_1e0 = 0;
              uStack_1c8 = 0;
              uStack_1d0 = 0;
              lVar7 = FUN_10000bce0(uVar18,auVar19._8_8_,&local_200,auStack_170,0x10);
              if (lVar7 != 0) {
                lVar8 = *local_1f0;
                do {
                  lVar15 = 0;
                  do {
                    if (*local_1f0 != lVar8) {
                      _objc_enumerationMutation(uVar18);
                    }
                    auVar19 = FUN_10000c1c0(*(undefined8 *)(lStack_1f8 + lVar15 * 8));
                    uVar9 = auVar19._0_8_;
                    FUN_10000c420(uVar9,auVar19._8_8_,uVar16,uVar12);
                    FUN_10000ba80(uVar4,extraout_x1_01,uVar9);
                    _objc_release(uVar9);
                    lVar15 = lVar15 + 1;
                  } while (lVar7 != lVar15);
                  lVar7 = FUN_10000bce0(uVar18,extraout_x1_02,&local_200,auStack_170,0x10);
                } while (lVar7 != 0);
              }
LAB_100005e54:
              _objc_release(uVar18);
            }
            else {
              lVar7 = _CFGetTypeID(local_1b8);
              lVar8 = _CFDictionaryGetTypeID();
              if (lVar7 == lVar8) {
                uVar9 = _objc_retain(local_1b8);
                auVar19 = FUN_10000c1c0();
                uVar18 = auVar19._0_8_;
                FUN_10000c420(uVar18,auVar19._8_8_,uVar16,uVar12);
                FUN_10000ba80(uVar4,extraout_x1_03,uVar18);
                _objc_release(uVar9);
                goto LAB_100005e54;
              }
            }
            _CFRelease(local_1b8);
          }
          uVar1 = uVar13;
          if (iVar2 != 0) {
            uVar1 = 0;
          }
          if (iVar2 != -0x62d4) {
            uVar13 = uVar1;
          }
          _objc_release(uVar6);
          lVar14 = lVar14 + 1;
        } while (lVar14 != local_208);
        local_208 = FUN_10000bce0(uVar5,extraout_x1_04,&local_1b0,auStack_f0,0x10);
      } while (local_208 != 0);
    }
    _objc_release(uVar5);
    _objc_retainAutorelease(uVar4);
    *param_2 = uVar4;
    _objc_release();
  }
  _objc_release(lVar3);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar13;
}


