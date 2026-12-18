/* Address: 100006e88 | deleteKeychainItemsForContainerWithIdentifier:forApplicationIdentifier: */

/* Function Stack Size: 0x20 bytes */

bool CRHKeychain::deleteKeychainItemsForContainerWithIdentifier_forApplicationIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  auVar9 = _objc_retain(param_3);
  FUN_10000ba60(param_1,auVar9._8_8_,param_4);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar10._0_8_;
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  auVar10 = FUN_10000bce0(uVar2,auVar10._8_8_,&local_150,auStack_f0,0x10);
  if (auVar10._0_8_ == 0) {
    bVar1 = 1;
  }
  else {
    lVar6 = *local_140;
    uVar7 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
    uVar8 = *(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8;
    uVar5 = *(undefined8 *)PTR__kSecAttrSynchronizableAny_100010400;
    do {
      uVar3 = auVar10._8_8_;
      lVar4 = 0;
      do {
        if (*local_140 != lVar6) {
          _objc_enumerationMutation(uVar2);
          uVar3 = extraout_x1;
        }
        FUN_10000c280(param_1,uVar3,*(undefined8 *)(lStack_148 + lVar4 * 8),auVar9._0_8_);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        local_110 = uVar7;
        uStack_108 = uVar8;
        local_100 = auVar11._0_8_;
        uStack_f8 = uVar5;
        FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar11._8_8_,&local_100,&local_110,2
                     );
        uVar3 = _objc_retainAutoreleasedReturnValue();
        bVar1 = _SecItemDelete_AllClasses();
        _objc_release(uVar3);
        _objc_release(auVar11._0_8_);
        lVar4 = lVar4 + 1;
        uVar3 = extraout_x1_00;
      } while (auVar10._0_8_ != lVar4);
      auVar10 = FUN_10000bce0(uVar2,extraout_x1_00,&local_150,auStack_f0,0x10);
    } while (auVar10._0_8_ != 0);
  }
  _objc_release(uVar2);
  _objc_release(auVar9._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar1;
}


