/* Address: 1000073fc | restoreKeychainItemsToContainerWithIdentifier:forApplicationIdentifier:fromDictionary: */

/* Function Stack Size: 0x28 bytes */

void CRHKeychain::
     restoreKeychainItemsToContainerWithIdentifier_forApplicationIdentifier_fromDictionary_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined auVar17 [16];
  undefined auVar18 [16];
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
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
  uVar2 = _objc_retain(param_3);
  auVar17 = _objc_retain(param_5);
  uVar3 = auVar17._0_8_;
  FUN_10000be00(param_1,auVar17._8_8_,uVar2,param_4);
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  FUN_10000bac0(uVar3);
  auVar17 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar17._0_8_;
  auVar17 = FUN_10000bce0(uVar4,auVar17._8_8_,&local_1b0,auStack_f0,0x10);
  puVar1 = PTR____kCFBooleanTrue_1000101c0;
  if (auVar17._0_8_ != 0) {
    lVar12 = *local_1a0;
    uVar13 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
    do {
      uVar5 = auVar17._8_8_;
      lVar14 = 0;
      do {
        if (*local_1a0 != lVar12) {
          _objc_enumerationMutation(uVar4);
          uVar5 = extraout_x1;
        }
        uVar11 = *(undefined8 *)(lStack_1a8 + lVar14 * 8);
        FUN_10000c1e0(uVar3,uVar5,uVar11);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        uVar6 = _objc_opt_class(PTR__OBJC_CLASS___NSArray_100015058);
        uVar7 = _objc_opt_isKindOfClass(uVar5,uVar6);
        if ((uVar7 & 1) != 0) {
          uVar6 = _objc_retain(uVar5);
          auVar18 = FUN_10000bcc0();
          if (auVar18._0_8_ != 0) {
            FUN_10000c280(param_1,auVar18._8_8_,uVar11,uVar2);
            uVar11 = _objc_retainAutoreleasedReturnValue();
            lStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = (long *)0x0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            auVar18 = _objc_retain(uVar6);
            uVar8 = auVar18._0_8_;
            lVar9 = FUN_10000bce0(uVar8,auVar18._8_8_,&local_1f0,auStack_170,0x10);
            if (lVar9 != 0) {
              lVar16 = *local_1e0;
              do {
                lVar15 = 0;
                do {
                  if (*local_1e0 != lVar16) {
                    _objc_enumerationMutation(uVar8);
                  }
                  auVar18 = FUN_10000c1c0(*(undefined8 *)(lStack_1e8 + lVar15 * 8));
                  uVar10 = auVar18._0_8_;
                  FUN_10000c420(uVar10,auVar18._8_8_,uVar11,uVar13);
                  FUN_10000c420(uVar10,extraout_x1_00,puVar1,&cf_craneprefs_unrestrict);
                  _SecItemAdd(uVar10,0);
                  _objc_release(uVar10);
                  lVar15 = lVar15 + 1;
                } while (lVar9 != lVar15);
                lVar9 = FUN_10000bce0(uVar8,extraout_x1_01,&local_1f0,auStack_170,0x10);
              } while (lVar9 != 0);
            }
            _objc_release(uVar8);
            _objc_release(uVar11);
          }
          _objc_release(uVar6);
        }
        _objc_release(uVar5);
        lVar14 = lVar14 + 1;
        uVar5 = extraout_x1_02;
      } while (lVar14 != auVar17._0_8_);
      auVar17 = FUN_10000bce0(uVar4,extraout_x1_02,&local_1b0,auStack_f0,0x10);
    } while (auVar17._0_8_ != 0);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


