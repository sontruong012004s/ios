/* Address: 0000bb20 | _enumerate:filesOfContainerPath:cachedProperties: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::_enumerate_filesOfContainerPath_cachedProperties_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4,ID param_5,ID param_6)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  byte local_131;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  lVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar3,0);
  if (iVar1 != 0) {
    auVar13 = FUN_0000e7e0(uVar3,extraout_x1,&cf____Crane_Containers);
    FUN_0000ed80(PTR__OBJC_CLASS___NSURL_00018a38,auVar13._8_8_,uVar3,1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar14 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ec80(auVar14._0_8_,auVar14._8_8_,uVar5,uVar4,0,0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar14._0_8_);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    auVar14 = _objc_retain(uVar6);
    uVar6 = auVar14._0_8_;
    lVar7 = FUN_0000e8c0(uVar6,auVar14._8_8_,&local_130,auStack_f0,0x10);
    if (lVar7 != 0) {
      lVar10 = *local_120;
      do {
        lVar11 = 0;
        do {
          if (*local_120 != lVar10) {
            _objc_enumerationMutation(uVar6);
          }
          uVar12 = *(undefined8 *)(lStack_128 + lVar11 * 8);
          if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
            FUN_0000f2c0(uVar12);
            auVar14 = _objc_retainAutoreleasedReturnValue();
            uVar8 = FUN_0000e7e0(auVar14._0_8_,auVar14._8_8_,&cf____Crane_Containers);
            _objc_release(auVar14._0_8_);
            uVar9 = extraout_x1_00;
            if ((uVar8 & 1) == 0) goto LAB_0000bca0;
          }
          else {
LAB_0000bca0:
            FUN_0000f0e0(uVar12);
            auVar14 = _objc_retainAutoreleasedReturnValue();
            uVar8 = FUN_0000f0a0(auVar14._0_8_,auVar14._8_8_,
                                 &cf__com_apple_mobile_container_manager_metadata_plist);
            _objc_release(auVar14._0_8_);
            uVar9 = extraout_x1_01;
            if ((uVar8 & 1) == 0) {
              local_131 = 0;
              (**(code **)(lVar2 + 0x10))(lVar2,uVar12,&local_131);
              uVar9 = extraout_x1_02;
              if ((local_131 & 1) != 0) goto LAB_0000bd14;
            }
          }
          lVar11 = lVar11 + 1;
        } while (lVar7 != lVar11);
        lVar7 = FUN_0000e8c0(uVar6,uVar9,&local_130,auStack_f0,0x10);
      } while (lVar7 != 0);
    }
LAB_0000bd14:
    _objc_release(uVar6);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


