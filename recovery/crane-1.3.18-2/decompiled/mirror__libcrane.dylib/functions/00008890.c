/* Address: 00008890 | moveOrCopyContainerFromPath:toPath:move: */

/* Function Stack Size: 0x24 bytes */

void CraneManager::moveOrCopyContainerFromPath_toPath_move_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined auVar17 [16];
  undefined8 local_238;
  undefined8 local_230;
  long lStack_228;
  long *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  undefined8 local_180;
  undefined auStack_178 [128];
  undefined auStack_f8 [128];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_0000ed00(auVar15._0_8_,auVar15._8_8_,uVar3);
    _objc_release(auVar15._0_8_);
    uVar5 = extraout_x1;
    if ((uVar4 & 1) == 0) {
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      local_180 = 0;
      FUN_0000e960(auVar15._0_8_,auVar15._8_8_,uVar3,1,0,&local_180);
      _objc_release(auVar15._0_8_);
      uVar5 = extraout_x1_00;
    }
    FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,uVar5,uVar2);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,auVar15._8_8_,uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar16 = _objc_retainAutoreleasedReturnValue();
    local_188 = 0;
    FUN_0000e820(auVar16._0_8_,auVar16._8_8_,auVar15._0_8_,0,0,&local_188);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar7 = _objc_retain(local_188);
    _objc_release(auVar16._0_8_);
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    lStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    local_1c0 = (long *)0x0;
    auVar16 = _objc_retain(uVar6);
    uVar6 = auVar16._0_8_;
    lVar8 = FUN_0000e8c0(uVar6,auVar16._8_8_,&local_1d0,auStack_f8,0x10);
    if (lVar8 != 0) {
      lVar13 = *local_1c0;
      do {
        lVar12 = 0;
        do {
          if (*local_1c0 != lVar13) {
            _objc_enumerationMutation(uVar6);
          }
          uVar14 = *(undefined8 *)(lStack_1c8 + lVar12 * 8);
          FUN_0000f0e0(uVar14);
          auVar16 = _objc_retainAutoreleasedReturnValue();
          uVar9 = auVar16._0_8_;
          auVar16 = FUN_0000f0a0(uVar9,auVar16._8_8_,&cf_Library);
          if ((auVar16 & (undefined  [16])0x1) == (undefined  [16])0x0) {
            auVar16 = FUN_0000f0a0(uVar9,auVar16._8_8_,
                                   &cf__com_apple_mobile_container_manager_metadata_plist);
            if ((auVar16 & (undefined  [16])0x1) == (undefined  [16])0x0) {
              FUN_0000e180(uVar5,auVar16._8_8_,uVar9);
              uVar10 = _objc_retainAutoreleasedReturnValue();
              FUN_0000f2c0(uVar14);
              uVar14 = _objc_retainAutoreleasedReturnValue();
              FUN_0000f2c0(uVar10);
              uVar11 = _objc_retainAutoreleasedReturnValue();
              local_1d8 = 0;
              _moveOrCopyItemAtPath(uVar14,uVar11,&local_1d8,param_5);
              _objc_release(uVar11);
              _objc_release(uVar14);
              _objc_release(uVar10);
            }
          }
          _objc_release(uVar9);
          lVar12 = lVar12 + 1;
        } while (lVar8 != lVar12);
        lVar8 = FUN_0000e8c0(uVar6,extraout_x1_01,&local_1d0,auStack_f8,0x10);
      } while (lVar8 != 0);
    }
    _objc_release(uVar6);
    FUN_0000f760(uVar2,extraout_x1_02,&cf_Library);
    auVar16 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar16._0_8_;
    FUN_0000f760(uVar3,auVar16._8_8_,&cf_Library);
    uVar14 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar16 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000ed00(auVar16._0_8_,auVar16._8_8_,uVar9);
    _objc_release(auVar16._0_8_);
    if (iVar1 != 0) {
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar16 = _objc_retainAutoreleasedReturnValue();
      uVar4 = FUN_0000ed00(auVar16._0_8_,auVar16._8_8_,uVar14);
      _objc_release(auVar16._0_8_);
      if ((uVar4 & 1) == 0) {
        FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
        auVar16 = _objc_retainAutoreleasedReturnValue();
        local_1e0 = uVar7;
        FUN_0000e960(auVar16._0_8_,auVar16._8_8_,uVar14,1,0,&local_1e0);
        uVar10 = _objc_retain(local_1e0);
        _objc_release(uVar7);
        _objc_release(auVar16._0_8_);
        _objc_release(uVar10);
        uVar7 = 0;
      }
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar16 = _objc_retainAutoreleasedReturnValue();
      FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,auVar16._8_8_,uVar9);
      auVar17 = _objc_retainAutoreleasedReturnValue();
      local_1e8 = uVar7;
      FUN_0000e820(auVar16._0_8_,auVar17._8_8_,auVar17._0_8_,0,0,&local_1e8);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      uVar11 = _objc_retain(local_1e8);
      _objc_release(uVar7);
      _objc_release(auVar17._0_8_);
      _objc_release(auVar16._0_8_);
      _objc_release(uVar11);
      uStack_208 = 0;
      local_210 = 0;
      uStack_1f8 = 0;
      uStack_200 = 0;
      lStack_228 = 0;
      local_230 = 0;
      uStack_218 = 0;
      local_220 = (long *)0x0;
      auVar16 = _objc_retain(uVar10);
      uVar7 = auVar16._0_8_;
      lVar8 = FUN_0000e8c0(uVar7,auVar16._8_8_,&local_230,auStack_178,0x10);
      if (lVar8 != 0) {
        lVar13 = *local_220;
        do {
          lVar12 = 0;
          do {
            if (*local_220 != lVar13) {
              _objc_enumerationMutation(uVar7);
            }
            uVar11 = *(undefined8 *)(lStack_228 + lVar12 * 8);
            FUN_0000f0e0(uVar11);
            auVar16 = _objc_retainAutoreleasedReturnValue();
            uVar4 = FUN_0000f0a0(auVar16._0_8_,auVar16._8_8_,&cf____Crane_Containers);
            _objc_release(auVar16._0_8_);
            uVar10 = extraout_x1_03;
            if ((uVar4 & 1) == 0) {
              FUN_0000f0e0(uVar11);
              auVar16 = _objc_retainAutoreleasedReturnValue();
              FUN_0000f760(uVar14,auVar16._8_8_,auVar16._0_8_);
              uVar10 = _objc_retainAutoreleasedReturnValue();
              _objc_release(auVar16._0_8_);
              FUN_0000f2c0(uVar11);
              uVar11 = _objc_retainAutoreleasedReturnValue();
              local_238 = 0;
              _moveOrCopyItemAtPath(uVar11,uVar10,&local_238,param_5);
              _objc_release(uVar11);
              _objc_release(uVar10);
              uVar10 = extraout_x1_04;
            }
            lVar12 = lVar12 + 1;
          } while (lVar8 != lVar12);
          lVar8 = FUN_0000e8c0(uVar7,uVar10,&local_230,auStack_178,0x10);
        } while (lVar8 != 0);
      }
      _objc_release(uVar7);
      _objc_release(uVar7);
      uVar7 = 0;
    }
    _objc_release(uVar14);
    _objc_release(uVar9);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar7);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


