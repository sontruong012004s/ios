/* Address: 00006c40 | _fetchTopicHash */

void _fetchTopicHash(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  double dVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined auVar17 [16];
  undefined auVar18 [16];
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long local_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar4 = _objc_retain();
  uVar5 = _objc_retain(param_2);
  auVar17 = _objc_retain(param_3);
  FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,auVar17._8_8_,&cf_____);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  uVar7 = _CFDictionaryCreateMutable
                    (0,0,PTR__kCFTypeDictionaryKeyCallBacks_00020218,
                     PTR__kCFTypeDictionaryValueCallBacks_00020220);
  _CFDictionaryAddValue
            (uVar7,*(undefined8 *)PTR__kSecClass_00020258,
             *(undefined8 *)PTR__kSecClassGenericPassword_00020260);
  _CFDictionaryAddValue
            (uVar7,*(undefined8 *)PTR__kSecAttrAccessGroup_00020240,*_APSBundleIdentifier);
  _CFDictionaryAddValue(uVar7,*(undefined8 *)PTR__kSecAttrService_00020250,uVar6);
  _CFDictionaryAddValue
            (uVar7,*(undefined8 *)PTR__kSecMatchLimit_00020268,
             *(undefined8 *)PTR__kSecMatchLimitAll_00020270);
  uVar14 = *(undefined8 *)PTR__kCFBooleanTrue_00020208;
  _CFDictionaryAddValue(uVar7,*(undefined8 *)PTR__kSecReturnAttributes_00020278,uVar14);
  _CFDictionaryAddValue(uVar7,*(undefined8 *)PTR__kSecReturnPersistentRef_00020288,uVar14);
  _CFDictionaryAddValue(uVar7,*(undefined8 *)PTR__kSecReturnData_00020280,uVar14);
  iVar3 = _SecItemCopyMatching(uVar7,&local_108);
  uVar14 = 0;
  if ((iVar3 == 0) && (local_108 != 0)) {
    lVar8 = _CFGetTypeID();
    lVar9 = _CFArrayGetTypeID();
    if (lVar8 == lVar9) {
      auVar18 = _objc_retain(local_108);
      uVar10 = auVar18._0_8_;
      lStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = (long *)0x0;
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      auVar18 = FUN_00018ca0(uVar10,auVar18._8_8_,&local_150,auStack_100,0x10);
      puVar2 = PTR__kCFCoreFoundationVersionNumber_00020210;
      dVar1 = DAT_0001c408;
      if (auVar18._0_8_ == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 0;
        lVar8 = *local_140;
        uVar13 = *(undefined8 *)PTR__kSecAttrAccount_00020248;
        do {
          uVar12 = auVar18._8_8_;
          lVar9 = 0;
          uVar16 = uVar14;
          do {
            if (*local_140 != lVar8) {
              _objc_enumerationMutation(uVar10);
              uVar12 = extraout_x1;
            }
            uVar15 = *(undefined8 *)(lStack_148 + lVar9 * 8);
            FUN_00019520(uVar15,uVar12,&cf_v_Data);
            auVar19 = _objc_retainAutoreleasedReturnValue();
            uVar12 = auVar19._0_8_;
            if (dVar1 <= *(double *)puVar2) {
              FUN_00019de0(auVar17._0_8_,auVar19._8_8_,&cf__tokenStore);
              auVar19 = _objc_retainAutoreleasedReturnValue();
              FUN_00018f60(auVar19._0_8_,auVar19._8_8_,uVar12,0,0);
              uVar14 = _objc_retainAutoreleasedReturnValue();
              _objc_release(auVar19._0_8_);
              auVar19._8_8_ = extraout_x1_00;
              auVar19._0_8_ = uVar14;
            }
            else {
              auVar19 = _objc_retain(uVar12);
            }
            iVar3 = FUN_00019340(auVar19._0_8_,auVar19._8_8_,uVar5);
            uVar14 = uVar16;
            if (iVar3 != 0) {
              FUN_00019520(uVar15,extraout_x1_01,uVar13);
              auVar20 = _objc_retainAutoreleasedReturnValue();
              FUN_00018ac0(auVar20._0_8_,auVar20._8_8_,&cf__);
              uVar15 = _objc_retainAutoreleasedReturnValue();
              FUN_000193a0();
              uVar11 = _objc_retainAutoreleasedReturnValue();
              _dataForStringRepresentation();
              uVar14 = _objc_retainAutoreleasedReturnValue();
              _objc_release(uVar16);
              _objc_release(uVar11);
              _objc_release(uVar15);
              _objc_release(auVar20._0_8_);
            }
            _objc_release(auVar19._0_8_);
            _objc_release(uVar12);
            lVar9 = lVar9 + 1;
            uVar12 = extraout_x1_02;
            uVar16 = uVar14;
          } while (auVar18._0_8_ != lVar9);
          auVar18 = FUN_00018ca0(uVar10,extraout_x1_02,&local_150,auStack_100,0x10);
        } while (auVar18._0_8_ != 0);
      }
      _objc_release(uVar10);
    }
    else {
      uVar14 = 0;
    }
    _CFRelease(local_108);
  }
  _CFRelease(uVar7);
  _objc_release(uVar6);
  _objc_release(auVar17._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_000202f8 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  _objc_autoreleaseReturnValue(uVar14);
  return;
}


