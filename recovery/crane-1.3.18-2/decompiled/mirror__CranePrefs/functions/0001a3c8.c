/* Address: 0001a3c8 | _handleNotificationsSupportUpdate */

void _handleNotificationsSupportUpdate(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
  long local_200;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar1 = _objc_retain();
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036840();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  local_200 = FUN_00035ba0(uVar3,extraout_x1,&local_1b0,auStack_f0,0x10);
  if (local_200 != 0) {
    lVar5 = *local_1a0;
    do {
      lVar6 = 0;
      do {
        if (*local_1a0 != lVar5) {
          _objc_enumerationMutation(uVar3);
        }
        uVar9 = *(undefined8 *)(lStack_1a8 + lVar6 * 8);
        lStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        local_1e0 = (long *)0x0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        uStack_1c0 = 0;
        FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_00035a00(auVar11._0_8_,auVar11._8_8_,uVar9);
        uVar2 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar11._0_8_);
        auVar11 = FUN_00035ba0(uVar2,extraout_x1_00,&local_1f0,auStack_170,0x10);
        if (auVar11._0_8_ != 0) {
          lVar7 = *local_1e0;
          do {
            uVar4 = auVar11._8_8_;
            lVar8 = 0;
            do {
              if (*local_1e0 != lVar7) {
                _objc_enumerationMutation(uVar2);
                uVar4 = extraout_x1_01;
              }
              uVar10 = *(undefined8 *)(lStack_1e8 + lVar8 * 8);
              auVar12 = FUN_00036f40(uVar10,uVar4,&cf_DEFAULT);
              uVar4 = auVar12._8_8_;
              if (((auVar12 & (undefined  [16])0x1) == (undefined  [16])0x0) &&
                 (auVar12 = FUN_000355e0(uVar1), uVar4 = auVar12._8_8_,
                 (auVar12 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
                FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
                auVar12 = _objc_retainAutoreleasedReturnValue();
                FUN_00039540(auVar12._0_8_,auVar12._8_8_,uVar10,uVar9);
                _objc_release(auVar12._0_8_);
                uVar4 = extraout_x1_02;
              }
              lVar8 = lVar8 + 1;
            } while (auVar11._0_8_ != lVar8);
            auVar11 = FUN_00035ba0(uVar2,uVar4,&local_1f0,auStack_170,0x10);
          } while (auVar11._0_8_ != 0);
        }
        _objc_release(uVar2);
        auVar11 = FUN_00036f40(uVar9,extraout_x1_03,&cf_com_apple_Preferences);
        uVar2 = auVar11._8_8_;
        if ((auVar11 & (undefined  [16])0x1) == (undefined  [16])0x0) {
          FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_00037c40(auVar11._0_8_,auVar11._8_8_,uVar9);
          _objc_release(auVar11._0_8_);
          uVar2 = extraout_x1_04;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != local_200);
      local_200 = FUN_00035ba0(uVar3,uVar2,&local_1b0,auStack_f0,0x10);
    } while (local_200 != 0);
  }
  _objc_release(uVar3);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


