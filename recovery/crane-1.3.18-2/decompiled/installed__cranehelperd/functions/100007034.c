/* Address: 100007034 | dumpKeychainItemsFromContainerWithIdentifier:forApplicationIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CRHKeychain::dumpKeychainItemsFromContainerWithIdentifier_forApplicationIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ID IVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined auVar24 [16];
  undefined auVar25 [16];
  undefined auVar26 [16];
  undefined auVar27 [16];
  long local_278;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_1f8;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined auStack_1b0 [128];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  auVar24 = _objc_retain(param_3);
  FUN_10000ba60(param_1,auVar24._8_8_,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_100015060);
  lStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = (long *)0x0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  auVar25 = _objc_retain(uVar2);
  uVar2 = auVar25._0_8_;
  auVar25 = FUN_10000bce0(uVar2,auVar25._8_8_,&local_1f0,auStack_f0,0x10);
  if (auVar25._0_8_ == 0) {
    _objc_release(uVar2);
  }
  else {
    bVar1 = false;
    lVar10 = *local_1e0;
    uVar11 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
    uVar12 = *(undefined8 *)PTR__kSecMatchLimit_100010448;
    uVar13 = *(undefined8 *)PTR__kSecMatchLimitAll_100010450;
    uVar14 = *(undefined8 *)PTR__kSecReturnAttributes_100010458;
    uVar15 = *(undefined8 *)PTR__kCFBooleanTrue_1000101d0;
    uVar16 = *(undefined8 *)PTR__kSecReturnData_100010460;
    uVar21 = *(undefined8 *)PTR__kSecAttrAccessControl_1000103c8;
    uVar22 = *(undefined8 *)PTR__kSecAttrTokenID_100010408;
    uVar23 = *(undefined8 *)PTR__kSecAttrTokenIDSecureEnclave_100010410;
    do {
      uVar4 = auVar25._8_8_;
      local_278 = auVar25._0_8_;
      lVar17 = 0;
      do {
        if (*local_1e0 != lVar10) {
          _objc_enumerationMutation(uVar2);
          uVar4 = extraout_x1;
        }
        uVar19 = *(undefined8 *)(lStack_1e8 + lVar17 * 8);
        FUN_10000c280(param_1,uVar4,uVar19,auVar24._0_8_);
        auVar25 = _objc_retainAutoreleasedReturnValue();
        local_130 = uVar11;
        uStack_128 = uVar12;
        local_120 = uVar14;
        uStack_118 = uVar16;
        local_110 = auVar25._0_8_;
        uStack_108 = uVar13;
        local_100 = uVar15;
        uStack_f8 = uVar15;
        FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar25._8_8_,&local_110,&local_130,4
                     );
        uVar4 = _objc_retainAutoreleasedReturnValue();
        local_1f8 = 0;
        _SecItemCopyMatching_AllClasses(uVar4,&local_1f8);
        uVar5 = _objc_retain(local_1f8);
        uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
        lStack_238 = 0;
        local_240 = 0;
        uStack_228 = 0;
        local_230 = (long *)0x0;
        uStack_218 = 0;
        local_220 = 0;
        uStack_208 = 0;
        uStack_210 = 0;
        auVar26 = _objc_retain(uVar5);
        uVar5 = auVar26._0_8_;
        lVar7 = FUN_10000bce0(uVar5,auVar26._8_8_,&local_240,auStack_1b0,0x10);
        if (lVar7 != 0) {
          lVar18 = *local_230;
          do {
            lVar20 = 0;
            do {
              if (*local_230 != lVar18) {
                _objc_enumerationMutation(uVar5);
              }
              auVar26 = FUN_10000c1c0(*(undefined8 *)(lStack_238 + lVar20 * 8));
              uVar8 = auVar26._0_8_;
              FUN_10000c2c0(uVar8,auVar26._8_8_,uVar21);
              FUN_10000c420(uVar8,extraout_x1_00,uVar19,uVar11);
              FUN_10000c1e0(uVar8,extraout_x1_01,uVar22);
              auVar26 = _objc_retainAutoreleasedReturnValue();
              auVar27 = FUN_10000c040(auVar26._0_8_,auVar26._8_8_,uVar23);
              if ((auVar27 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                FUN_10000ba80(uVar6,auVar27._8_8_,uVar8);
              }
              else {
                bVar1 = true;
              }
              _objc_release(auVar26._0_8_);
              _objc_release(uVar8);
              lVar20 = lVar20 + 1;
            } while (lVar7 != lVar20);
            lVar7 = FUN_10000bce0(uVar5,extraout_x1_02,&local_240,auStack_1b0,0x10);
          } while (lVar7 != 0);
        }
        _objc_release(uVar5);
        FUN_10000c420(uVar3,extraout_x1_03,uVar6,uVar19);
        _objc_release(uVar6);
        _objc_release(uVar4);
        _objc_release(uVar5);
        _objc_release(auVar25._0_8_);
        lVar17 = lVar17 + 1;
        uVar4 = extraout_x1_04;
      } while (lVar17 != local_278);
      auVar25 = FUN_10000bce0(uVar2,extraout_x1_04,&local_1f0,auStack_f0,0x10);
    } while (auVar25._0_8_ != 0);
    _objc_release(uVar2);
    if (bVar1) {
      FUN_10000c420(uVar3,extraout_x1_05,PTR____kCFBooleanTrue_1000101c0,&cf_SEPItemsOmitted);
    }
  }
  _objc_release(uVar2);
  _objc_release(auVar24._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    IVar9 = _objc_autoreleaseReturnValue(uVar3);
    return IVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


