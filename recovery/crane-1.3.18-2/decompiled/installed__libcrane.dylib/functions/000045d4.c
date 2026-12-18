/* Address: 000045d4 | _wipeContainerDirectoryAtPath */

void _wipeContainerDirectoryAtPath(void)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar11;
  long lVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar4 = _objc_retain();
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  FUN_0000ed80(PTR__OBJC_CLASS___NSURL_00018a38,auVar13._8_8_,uVar4,1);
  auVar14 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e820(auVar13._0_8_,auVar14._8_8_,auVar14._0_8_,0,0,0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar14._0_8_);
  _objc_release(auVar13._0_8_);
  uVar2 = FUN_0000e7e0(uVar4,extraout_x1,&cf____Crane_Containers);
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  auVar13 = _objc_retain(uVar5);
  uVar5 = auVar13._0_8_;
  lVar6 = FUN_0000e8c0(uVar5,auVar13._8_8_,&local_1b0,auStack_f0,0x10);
  if (lVar6 != 0) {
    lVar11 = *local_1a0;
    do {
      lVar12 = 0;
      do {
        if (*local_1a0 != lVar11) {
          _objc_enumerationMutation(uVar5);
        }
        FUN_0000f2c0(*(undefined8 *)(lStack_1a8 + lVar12 * 8));
        uVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f0e0();
        auVar13 = _objc_retainAutoreleasedReturnValue();
        uVar9 = auVar13._0_8_;
        auVar13 = FUN_0000f0a0(uVar9,auVar13._8_8_,&cf_Library);
        if ((((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) &&
            (auVar13 = FUN_0000f0a0(uVar9,auVar13._8_8_,
                                    &cf__com_apple_mobile_container_manager_metadata_plist),
            (auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0)) &&
           (uVar8 = FUN_0000f0a0(uVar9,auVar13._8_8_,&cf_StoreKit), (uVar8 & 1) == 0)) {
          FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          FUN_0000f4e0(auVar13._0_8_,auVar13._8_8_,uVar7,0);
          _objc_release(auVar13._0_8_);
        }
        _objc_release(uVar9);
        _objc_release(uVar7);
        lVar12 = lVar12 + 1;
      } while (lVar6 != lVar12);
      lVar6 = FUN_0000e8c0(uVar5,extraout_x1_00,&local_1b0,auStack_f0,0x10);
    } while (lVar6 != 0);
  }
  _objc_release(uVar5);
  puVar1 = PTR__OBJC_CLASS___NSURL_00018a38;
  FUN_0000f760(uVar4,extraout_x1_01,&cf_Library);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  FUN_0000ed80(puVar1,auVar13._8_8_,auVar13._0_8_,1);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar13._0_8_);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e820(auVar13._0_8_,auVar13._8_8_,uVar7,0,0,0);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar13._0_8_);
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  lStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = (long *)0x0;
  auVar13 = _objc_retain(uVar9);
  uVar9 = auVar13._0_8_;
  lVar6 = FUN_0000e8c0(uVar9,auVar13._8_8_,&local_1f0,auStack_170,0x10);
  if (lVar6 != 0) {
    lVar11 = *local_1e0;
    do {
      lVar12 = 0;
      do {
        if (*local_1e0 != lVar11) {
          _objc_enumerationMutation(uVar9);
        }
        FUN_0000f2c0(*(undefined8 *)(lStack_1e8 + lVar12 * 8));
        uVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f0e0();
        auVar13 = _objc_retainAutoreleasedReturnValue();
        uVar3 = FUN_0000f0a0(auVar13._0_8_,auVar13._8_8_,&cf____Crane_Containers);
        if (((uVar2 | uVar3 ^ 0xffffffff) & 1) != 0) {
          FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
          auVar14 = _objc_retainAutoreleasedReturnValue();
          FUN_0000f4e0(auVar14._0_8_,auVar14._8_8_,uVar10,0);
          _objc_release(auVar14._0_8_);
        }
        _objc_release(auVar13._0_8_);
        _objc_release(uVar10);
        lVar12 = lVar12 + 1;
      } while (lVar6 != lVar12);
      lVar6 = FUN_0000e8c0(uVar9,extraout_x1_02,&local_1f0,auStack_170,0x10);
    } while (lVar6 != 0);
  }
  _objc_release(uVar9);
  _objc_release(uVar9);
  _objc_release(uVar7);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


