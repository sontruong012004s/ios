/* Address: 00006e18 | FUN_00006e18 */

void FUN_00006e18(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 uVar10;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar11;
  long lVar12;
  undefined auVar13 [16];
  undefined8 local_250;
  long lStack_248;
  long *local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined *local_208;
  undefined8 local_200;
  code *local_1f8;
  undefined *puStack_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 *puStack_1d8;
  undefined8 local_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSString_00029690);
  uVar4 = _objc_opt_isKindOfClass(uVar1,uVar3);
  if ((uVar4 & 1) != 0) {
    uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_000296b8);
    uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
    if ((uVar4 & 1) != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b020(auVar13._0_8_,auVar13._8_8_,uVar1);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar13._0_8_);
      if (DAT_00029eb8 == 0) {
        DAT_00029eb8 = _objc_getClass("LSApplicationProxy");
      }
      auVar13 = _objc_retainAutorelease();
      FUN_0001ac20(auVar13._0_8_,auVar13._8_8_,uVar1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      auVar13 = FUN_0001bcc0(uVar5);
      if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
        FUN_0001c200(DAT_00029d00,auVar13._8_8_,uVar1);
        uStack_188 = 0;
        local_190 = 0;
        uStack_178 = 0;
        uStack_180 = 0;
        lStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        local_1a0 = (long *)0x0;
        auVar13 = _objc_retain(uVar3);
        uVar6 = auVar13._0_8_;
        lVar9 = FUN_0001b160(uVar6,auVar13._8_8_,&local_1b0,auStack_f0,0x10);
        if (lVar9 != 0) {
          lVar12 = *local_1a0;
          do {
            lVar11 = 0;
            do {
              if (*local_1a0 != lVar12) {
                _objc_enumerationMutation(uVar6);
              }
              uVar7 = *(undefined8 *)(lStack_1a8 + lVar11 * 8);
              FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
              auVar13 = _objc_retainAutoreleasedReturnValue();
              FUN_0001cc20(auVar13._0_8_,auVar13._8_8_,uVar7,uVar1);
              _objc_release(auVar13._0_8_);
              lVar11 = lVar11 + 1;
            } while (lVar9 != lVar11);
            lVar9 = FUN_0001b160(uVar6,extraout_x1,&local_1b0,auStack_f0,0x10);
          } while (lVar9 != 0);
        }
        _objc_release(uVar6);
      }
      else {
        auVar13 = FUN_000072f0(uVar1);
        if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
          *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
          FUN_0001c200(DAT_00029d00,auVar13._8_8_,uVar1);
        }
      }
      uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
      uVar7 = _existingBadgeCountForApplication(uVar1);
      local_1d0 = 0;
      local_1c0 = DAT_0001f020;
      local_1b8 = 0;
      local_208 = PTR___NSConcreteStackBlock_000241d0;
      local_200 = DAT_0001f008;
      local_1f8 = FUN_00007384;
      puStack_1f0 = &DAT_00024510;
      local_1c8 = &local_1d0;
      uVar3 = _objc_retain(uVar3);
      local_1e8 = uVar3;
      auVar13 = _objc_retain(uVar6);
      uVar6 = auVar13._0_8_;
      local_1e0 = uVar6;
      puStack_1d8 = &local_1d0;
      FUN_0001b620(uVar2,auVar13._8_8_,&local_208);
      if ((int)uVar7 != *(int *)(local_1c8 + 3)) {
        auVar13 = FUN_0001bea0(uVar2);
        uVar8 = auVar13._0_8_;
        FUN_0001bf40(PTR__OBJC_CLASS___NSNumber_000296b0,auVar13._8_8_,uVar7);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c780(uVar8,auVar13._8_8_,auVar13._0_8_,&cf_DEFAULT);
        _objc_release(auVar13._0_8_);
        auVar13 = FUN_0001b120(uVar8);
        FUN_0001c780(DAT_00029d00,auVar13._8_8_,auVar13._0_8_,uVar1);
        _objc_release(auVar13._0_8_);
        _badgeCountStoreUpdateBadge(uVar1,1);
        *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
        _objc_release(uVar8);
      }
      lVar9 = FUN_0001b140(uVar6);
      if (lVar9 != 0) {
        uVar7 = FUN_0001bea0(uVar2);
        uStack_228 = 0;
        local_230 = 0;
        uStack_218 = 0;
        uStack_220 = 0;
        lStack_248 = 0;
        local_250 = 0;
        uStack_238 = 0;
        local_240 = (long *)0x0;
        auVar13 = _objc_retain(uVar6);
        uVar8 = auVar13._0_8_;
        auVar13 = FUN_0001b160(uVar8,auVar13._8_8_,&local_250,auStack_170,0x10);
        if (auVar13._0_8_ != 0) {
          lVar9 = *local_240;
          do {
            uVar10 = auVar13._8_8_;
            lVar12 = 0;
            do {
              if (*local_240 != lVar9) {
                _objc_enumerationMutation(uVar8);
                uVar10 = extraout_x1_00;
              }
              FUN_0001c200(uVar7,uVar10,*(undefined8 *)(lStack_248 + lVar12 * 8));
              lVar12 = lVar12 + 1;
              uVar10 = extraout_x1_01;
            } while (auVar13._0_8_ != lVar12);
            auVar13 = FUN_0001b160(uVar8,extraout_x1_01,&local_250,auStack_170,0x10);
          } while (auVar13._0_8_ != 0);
        }
        _objc_release(uVar8);
        auVar13 = FUN_0001b120(uVar7);
        FUN_0001c780(DAT_00029d00,auVar13._8_8_,auVar13._0_8_,uVar1);
        _objc_release(auVar13._0_8_);
        _badgeCountStoreUpdateBadge(uVar1,1);
        *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
        _objc_release(uVar7);
      }
      _objc_release(local_1e0);
      _objc_release(local_1e8);
      __Block_object_dispose(&local_1d0,8);
      _objc_release(uVar6);
      _objc_release(uVar5);
      _objc_release(uVar3);
    }
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


