/* Address: 1000076c4 | migrateApplication:withAppSettings: */

/* Function Stack Size: 0x20 bytes */

void CRHKeychain::migrateApplication_withAppSettings_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  undefined8 uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  undefined auVar36 [16];
  undefined auVar37 [16];
  undefined auVar38 [16];
  long local_640;
  long local_630;
  undefined8 local_5d0;
  long lStack_5c8;
  long *local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  long lStack_588;
  long *local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 local_548;
  undefined8 local_540;
  long lStack_538;
  long *local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined *local_500;
  undefined8 local_4f8;
  code *local_4f0;
  undefined *puStack_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined8 local_4d0;
  long lStack_4c8;
  long *local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 local_488;
  undefined8 local_480;
  long lStack_478;
  long *local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  long lStack_438;
  long *local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined auStack_400 [128];
  undefined auStack_380 [128];
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined auStack_2c0 [128];
  undefined auStack_240 [128];
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined auStack_180 [128];
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = _objc_retain(param_3);
  auVar36 = _objc_retain(param_4);
  uVar3 = auVar36._0_8_;
  FUN_10000c1e0(uVar3,auVar36._8_8_,&cf_Containers);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = FUN_10000bcc0();
  if (1 < uVar5) {
    uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
    lStack_438 = 0;
    local_440 = 0;
    uStack_428 = 0;
    local_430 = (long *)0x0;
    uStack_418 = 0;
    local_420 = 0;
    uStack_408 = 0;
    uStack_410 = 0;
    auVar36 = _objc_retain(uVar4);
    uVar7 = auVar36._0_8_;
    auVar36 = FUN_10000bce0(uVar7,auVar36._8_8_,&local_440,auStack_100,0x10);
    if (auVar36._0_8_ != 0) {
      lVar29 = *local_430;
      do {
        uVar8 = auVar36._8_8_;
        lVar31 = 0;
        do {
          if (*local_430 != lVar29) {
            _objc_enumerationMutation(uVar7);
            uVar8 = extraout_x1;
          }
          FUN_10000c1e0(*(undefined8 *)(lStack_438 + lVar31 * 8),uVar8,&cf_identifier);
          auVar37 = _objc_retainAutoreleasedReturnValue();
          lVar11 = auVar37._0_8_;
          if (lVar11 != 0) {
            auVar37 = FUN_10000c040(lVar11,auVar37._8_8_,&cf_DEFAULT);
            if ((auVar37 & (undefined  [16])0x1) == (undefined  [16])0x0) {
              FUN_10000ba80(uVar6,auVar37._8_8_,lVar11);
            }
          }
          _objc_release(lVar11);
          lVar31 = lVar31 + 1;
          uVar8 = extraout_x1_00;
        } while (auVar36._0_8_ != lVar31);
        auVar36 = FUN_10000bce0(uVar7,extraout_x1_00,&local_440,auStack_100,0x10);
      } while (auVar36._0_8_ != 0);
    }
    _objc_release(uVar7);
    FUN_10000c1e0(uVar3,extraout_x1_01,&cf_separateKeychainEnabled);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_10000bba0();
    FUN_10000ba60(param_1,extraout_x1_02,uVar2);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _CRDTerminateApp(uVar2);
    if (iVar1 == 0) {
      uStack_518 = 0;
      local_520 = 0;
      uStack_508 = 0;
      uStack_510 = 0;
      lStack_538 = 0;
      local_540 = 0;
      uStack_528 = 0;
      local_530 = (long *)0x0;
      auVar36 = _objc_retain(uVar9);
      uVar15 = auVar36._0_8_;
      auVar36 = FUN_10000bce0(uVar15,auVar36._8_8_,&local_540,auStack_2c0,0x10);
      if (auVar36._0_8_ != 0) {
        lVar29 = *local_530;
        uVar17 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
        uVar18 = *(undefined8 *)PTR__kSecMatchLimit_100010448;
        uVar19 = *(undefined8 *)PTR__kSecMatchLimitAll_100010450;
        uVar20 = *(undefined8 *)PTR__kSecReturnAttributes_100010458;
        uVar23 = *(undefined8 *)PTR__kCFBooleanTrue_1000101d0;
        uVar21 = *(undefined8 *)PTR__kSecReturnData_100010460;
        uVar22 = *(undefined8 *)PTR__kSecValueData_100010468;
        do {
          uVar24 = auVar36._8_8_;
          local_640 = auVar36._0_8_;
          lVar31 = 0;
          do {
            if (*local_530 != lVar29) {
              _objc_enumerationMutation(uVar15);
              uVar24 = extraout_x1_11;
            }
            uVar26 = *(undefined8 *)(lStack_538 + lVar31 * 8);
            local_300 = uVar17;
            local_2f8 = uVar18;
            local_2f0 = uVar20;
            local_2e8 = uVar21;
            local_2e0 = uVar26;
            local_2d8 = uVar19;
            local_2d0 = uVar23;
            local_2c8 = uVar23;
            FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,uVar24,&local_2e0,&local_300,4);
            uVar24 = _objc_retainAutoreleasedReturnValue();
            local_548 = 0;
            _SecItemCopyMatching_AllClasses(uVar24,&local_548);
            _objc_retain(local_548);
            lStack_588 = 0;
            local_590 = 0;
            uStack_578 = 0;
            local_580 = (long *)0x0;
            uStack_568 = 0;
            local_570 = 0;
            uStack_558 = 0;
            uStack_560 = 0;
            auVar36 = _objc_retain();
            uVar25 = auVar36._0_8_;
            lVar11 = FUN_10000bce0(uVar25,auVar36._8_8_,&local_590,auStack_380,0x10);
            if (lVar11 != 0) {
              lVar32 = *local_580;
              do {
                lVar34 = 0;
                do {
                  if (*local_580 != lVar32) {
                    _objc_enumerationMutation(uVar25);
                  }
                  uVar10 = *(undefined8 *)(lStack_588 + lVar34 * 8);
                  _containerIdentifierForLegacyKeychainItem(uVar10);
                  auVar36 = _objc_retainAutoreleasedReturnValue();
                  iVar1 = FUN_10000c040(auVar36._0_8_,auVar36._8_8_,&cf_DEFAULT);
                  if (iVar1 == 0) {
                    _trimmedItemForKeychainItem(uVar10);
                    auVar37 = _objc_retainAutoreleasedReturnValue();
                    uVar30 = auVar37._0_8_;
                    FUN_10000c420(uVar30,auVar37._8_8_,PTR____kCFBooleanTrue_1000101c0,
                                  &cf_craneprefs_unrestrict);
                    FUN_10000c2c0(uVar30,extraout_x1_15,uVar22);
                    _SecItemDelete(uVar30);
                  }
                  else {
                    uStack_5a8 = 0;
                    local_5b0 = 0;
                    uStack_598 = 0;
                    uStack_5a0 = 0;
                    lStack_5c8 = 0;
                    local_5d0 = 0;
                    uStack_5b8 = 0;
                    local_5c0 = (long *)0x0;
                    auVar37 = _objc_retain(uVar7);
                    uVar30 = auVar37._0_8_;
                    auVar37 = FUN_10000bce0(uVar30,auVar37._8_8_,&local_5d0,auStack_400,0x10);
                    if (auVar37._0_8_ != 0) {
                      lVar35 = *local_5c0;
                      do {
                        uVar27 = auVar37._8_8_;
                        lVar33 = 0;
                        do {
                          if (*local_5c0 != lVar35) {
                            _objc_enumerationMutation(uVar30);
                            uVar27 = extraout_x1_12;
                          }
                          FUN_10000c1e0(*(undefined8 *)(lStack_5c8 + lVar33 * 8),uVar27,
                                        &cf_identifier);
                          auVar38 = _objc_retainAutoreleasedReturnValue();
                          uVar27 = auVar38._0_8_;
                          auVar38 = FUN_10000c040(uVar27,auVar38._8_8_,&cf_DEFAULT);
                          if ((auVar38 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                            FUN_10000c280(param_1,auVar38._8_8_,uVar26,uVar27);
                            uVar16 = _objc_retainAutoreleasedReturnValue();
                            _trimmedItemForKeychainItem(uVar10);
                            auVar38 = _objc_retainAutoreleasedReturnValue();
                            uVar28 = auVar38._0_8_;
                            FUN_10000c420(uVar28,auVar38._8_8_,uVar16,uVar17);
                            FUN_10000c420(uVar28,extraout_x1_13,PTR____kCFBooleanTrue_1000101c0,
                                          &cf_craneprefs_unrestrict);
                            _SecItemAdd(uVar28,0);
                            _objc_release(uVar28);
                            _objc_release(uVar16);
                          }
                          _objc_release(uVar27);
                          lVar33 = lVar33 + 1;
                          uVar27 = extraout_x1_14;
                        } while (auVar37._0_8_ != lVar33);
                        auVar37 = FUN_10000bce0(uVar30,extraout_x1_14,&local_5d0,auStack_400,0x10);
                      } while (auVar37._0_8_ != 0);
                    }
                  }
                  _objc_release(uVar30);
                  _objc_release(auVar36._0_8_);
                  lVar34 = lVar34 + 1;
                } while (lVar34 != lVar11);
                lVar11 = FUN_10000bce0(uVar25,extraout_x1_16,&local_590,auStack_380,0x10);
              } while (lVar11 != 0);
            }
            _objc_release(uVar25);
            _objc_release(uVar24);
            _objc_release(uVar25);
            lVar31 = lVar31 + 1;
            uVar24 = extraout_x1_17;
          } while (lVar31 != local_640);
          auVar36 = FUN_10000bce0(uVar15,extraout_x1_17,&local_540,auStack_2c0,0x10);
        } while (auVar36._0_8_ != 0);
      }
    }
    else {
      uStack_458 = 0;
      local_460 = 0;
      uStack_448 = 0;
      uStack_450 = 0;
      lStack_478 = 0;
      local_480 = 0;
      uStack_468 = 0;
      local_470 = (long *)0x0;
      auVar36 = _objc_retain(uVar9);
      uVar15 = auVar36._0_8_;
      auVar36 = FUN_10000bce0(uVar15,auVar36._8_8_,&local_480,auStack_180,0x10);
      uVar7 = DAT_10000d650;
      if (auVar36._0_8_ != 0) {
        lVar29 = *local_470;
        uVar17 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
        uVar18 = *(undefined8 *)PTR__kSecMatchLimit_100010448;
        uVar19 = *(undefined8 *)PTR__kSecMatchLimitAll_100010450;
        uVar20 = *(undefined8 *)PTR__kSecReturnAttributes_100010458;
        uVar21 = *(undefined8 *)PTR__kCFBooleanTrue_1000101d0;
        uVar22 = *(undefined8 *)PTR__kSecReturnData_100010460;
        uVar23 = *(undefined8 *)PTR__kCFBooleanFalse_1000101c8;
        uVar24 = *(undefined8 *)PTR__kSecAttrSynchronizableAny_100010400;
        uVar25 = *(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8;
        uVar26 = *(undefined8 *)PTR__kSecClass_100010418;
        do {
          uVar10 = auVar36._8_8_;
          local_630 = auVar36._0_8_;
          lVar31 = 0;
          do {
            if (*local_470 != lVar29) {
              _objc_enumerationMutation(uVar15);
              uVar10 = extraout_x1_03;
            }
            uVar27 = *(undefined8 *)(lStack_478 + lVar31 * 8);
            local_1c0 = uVar17;
            local_1b8 = uVar18;
            local_1b0 = uVar20;
            local_1a8 = uVar22;
            local_1a0 = uVar27;
            local_198 = uVar19;
            local_190 = uVar21;
            local_188 = uVar23;
            FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,uVar10,&local_1a0,&local_1c0,4);
            uVar10 = _objc_retainAutoreleasedReturnValue();
            local_488 = 0;
            _SecItemCopyMatching_AllClasses(uVar10,&local_488);
            _objc_retain(local_488);
            lStack_4c8 = 0;
            local_4d0 = 0;
            uStack_4b8 = 0;
            local_4c0 = (long *)0x0;
            uStack_4a8 = 0;
            local_4b0 = 0;
            uStack_498 = 0;
            uStack_4a0 = 0;
            auVar36 = _objc_retain();
            uVar30 = auVar36._0_8_;
            lVar11 = FUN_10000bce0(uVar30,auVar36._8_8_,&local_4d0,auStack_240,0x10);
            if (lVar11 != 0) {
              lVar32 = *local_4c0;
              do {
                lVar34 = 0;
                do {
                  if (*local_4c0 != lVar32) {
                    _objc_enumerationMutation(uVar30);
                  }
                  uVar28 = *(undefined8 *)(lStack_4c8 + lVar34 * 8);
                  _containerIdentifierForLegacyKeychainItem(uVar28);
                  auVar36 = _objc_retainAutoreleasedReturnValue();
                  uVar16 = auVar36._0_8_;
                  auVar36 = FUN_10000c040(uVar16,auVar36._8_8_,&cf_DEFAULT);
                  if ((auVar36 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                    FUN_10000c280(param_1,auVar36._8_8_,uVar27,uVar16);
                    uVar12 = _objc_retainAutoreleasedReturnValue();
                    uVar13 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_100015060);
                    auVar36 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_100015060);
                    FUN_10000c420(auVar36._0_8_,auVar36._8_8_,uVar12,uVar17);
                    FUN_10000c420(uVar13,extraout_x1_04,uVar27,uVar17);
                    FUN_10000c420(uVar13,extraout_x1_05,PTR____kCFBooleanTrue_1000101c0,
                                  &cf_craneprefs_unrestrict);
                    FUN_10000c420(uVar13,extraout_x1_06,uVar24,uVar25);
                    FUN_10000c1e0(uVar28,extraout_x1_07,uVar26);
                    auVar37 = _objc_retainAutoreleasedReturnValue();
                    FUN_10000c420(uVar13,auVar37._8_8_,auVar37._0_8_,uVar26);
                    _objc_release(auVar37._0_8_);
                    local_500 = PTR___NSConcreteStackBlock_100010208;
                    local_4f8 = uVar7;
                    local_4f0 = FUN_1000080b4;
                    puStack_4e8 = &DAT_1000105a0;
                    uVar13 = _objc_retain(uVar13);
                    local_4e0 = uVar13;
                    uVar14 = _objc_retain(auVar36._0_8_);
                    local_4d8 = uVar14;
                    _accessIdentifiersOfKeychainItem(uVar28,&local_500);
                    iVar1 = FUN_10000bc80(uVar6,extraout_x1_08,uVar16);
                    if ((iVar1 == 0) || (iVar1 = _SecItemUpdate(uVar13,uVar14), iVar1 == -0x62d3)) {
                      _SecItemDelete(uVar13);
                    }
                    _objc_release(local_4d8);
                    _objc_release(local_4e0);
                    _objc_release(uVar14);
                    _objc_release(uVar13);
                    _objc_release(uVar12);
                  }
                  _objc_release(uVar16);
                  lVar34 = lVar34 + 1;
                } while (lVar11 != lVar34);
                lVar11 = FUN_10000bce0(uVar30,extraout_x1_09,&local_4d0,auStack_240,0x10);
              } while (lVar11 != 0);
            }
            _objc_release(uVar30);
            _objc_release(uVar10);
            _objc_release(uVar30);
            lVar31 = lVar31 + 1;
            uVar10 = extraout_x1_10;
          } while (lVar31 != local_630);
          auVar36 = FUN_10000bce0(uVar15,extraout_x1_10,&local_480,auStack_180,0x10);
        } while (auVar36._0_8_ != 0);
      }
    }
    _objc_release(uVar9);
    _objc_release(uVar9);
    _objc_release(uVar8);
    _objc_release(uVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


