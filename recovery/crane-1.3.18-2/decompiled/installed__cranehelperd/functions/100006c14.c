/* Address: 100006c14 | moveKeychainItemsFromContainerWithIdentifier:toContainerWithIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

bool CRHKeychain::
     moveKeychainItemsFromContainerWithIdentifier_toContainerWithIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined auVar15 [16];
  undefined8 local_160;
  long lStack_158;
  long *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long lStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = _objc_retain(param_3);
  auVar13 = _objc_retain(param_4);
  FUN_10000ba60(param_1,auVar13._8_8_,param_5);
  auVar14 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar14._0_8_;
  lStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (long *)0x0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  auVar14 = FUN_10000bce0(uVar3,auVar14._8_8_,&local_160,auStack_f0,0x10);
  if (auVar14._0_8_ == 0) {
    uVar1 = 1;
  }
  else {
    lVar11 = *local_150;
    uVar7 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
    uVar8 = *(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8;
    uVar9 = *(undefined8 *)PTR__kSecAttrSynchronizableAny_100010400;
    uVar1 = 1;
    do {
      uVar6 = auVar14._8_8_;
      lVar10 = 0;
      do {
        if (*local_150 != lVar11) {
          _objc_enumerationMutation(uVar3);
          uVar6 = extraout_x1;
        }
        uVar12 = *(undefined8 *)(lStack_158 + lVar10 * 8);
        FUN_10000c280(param_1,uVar6,uVar12,uVar2);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        lVar4 = auVar15._0_8_;
        FUN_10000c280(param_1,auVar15._8_8_,uVar12,auVar13._0_8_);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        lVar5 = auVar15._0_8_;
        auVar15 = FUN_10000c040(lVar4,auVar15._8_8_,lVar5);
        if (((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) && (lVar4 != 0 && lVar5 != 0)
           ) {
          local_110 = uVar7;
          uStack_108 = uVar8;
          local_100 = lVar4;
          uStack_f8 = uVar9;
          FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar15._8_8_,&local_100,&local_110
                        ,2);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          local_120 = uVar7;
          lStack_118 = lVar5;
          FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar15._8_8_,&lStack_118,
                        &local_120,1);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          uVar1 = _SecItemUpdate_AllClasses(auVar15._0_8_,uVar6);
          _objc_release(uVar6);
          _objc_release(auVar15._0_8_);
        }
        _objc_release(lVar5);
        _objc_release(lVar4);
        lVar10 = lVar10 + 1;
        uVar6 = extraout_x1_00;
      } while (auVar14._0_8_ != lVar10);
      auVar14 = FUN_10000bce0(uVar3,extraout_x1_00,&local_160,auStack_f0,0x10);
    } while (auVar14._0_8_ != 0);
  }
  _objc_release(uVar3);
  _objc_release(auVar13._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


