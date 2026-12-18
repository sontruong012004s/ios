/* Address: 00021628 | restoreMetadataOfContainer: */

/* Function Stack Size: 0x18 bytes */

void CRPRestoreOperation::restoreMetadataOfContainer_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined auVar18 [16];
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined auVar21 [16];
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
  FUN_000377c0();
  auVar18 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar18._0_8_;
  FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar18._8_8_,uVar2,1);
  auVar18 = _objc_retainAutoreleasedReturnValue();
  FUN_00039180(uVar2,auVar18._8_8_,&cf_Metadata_plist);
  auVar19 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000553d8;
  FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar19._8_8_,auVar19._0_8_,0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_00035fe0(puVar1,auVar20._8_8_,auVar20._0_8_,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  FUN_00039220(uVar2);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar20._0_8_;
  auVar20 = FUN_00035b00(uVar5,auVar20._8_8_,&cf__private_var_);
  uVar4 = uVar5;
  if ((auVar20 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_00039200(uVar5,auVar20._8_8_,&cf__var_,&cf__private_var_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
  }
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_000362a0(auVar20._0_8_,auVar20._8_8_,auVar18._0_8_,0,0,0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  auVar20 = _objc_retain(uVar5);
  uVar5 = auVar20._0_8_;
  local_200 = FUN_00035ba0(uVar5,auVar20._8_8_,&local_1b0,auStack_f0,0x10);
  if (local_200 != 0) {
    lVar13 = *local_1a0;
    do {
      lVar15 = 0;
      do {
        if (*local_1a0 != lVar13) {
          _objc_enumerationMutation(uVar5);
        }
        FUN_00037760(*(undefined8 *)(lStack_1a8 + lVar15 * 8));
        auVar20 = _objc_retainAutoreleasedReturnValue();
        uVar6 = auVar20._0_8_;
        FUN_000391a0(uVar4,auVar20._8_8_,&cf__);
        auVar20 = _objc_retainAutoreleasedReturnValue();
        FUN_00039200(uVar6,auVar20._8_8_,auVar20._0_8_,&cf___);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar20._0_8_);
        FUN_00037640(uVar3,extraout_x1,uVar7);
        auVar20 = _objc_retainAutoreleasedReturnValue();
        lVar8 = auVar20._0_8_;
        if (lVar8 == 0) {
          FUN_000391a0(&cf__private,auVar20._8_8_,uVar7);
          auVar20 = _objc_retainAutoreleasedReturnValue();
          FUN_00037640(uVar3,auVar20._8_8_,auVar20._0_8_);
          lVar8 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar20._0_8_);
          if (lVar8 != 0) goto LAB_000218a4;
        }
        else {
LAB_000218a4:
          uVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
          lStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          local_1e0 = (long *)0x0;
          uStack_1c8 = 0;
          local_1d0 = 0;
          uStack_1b8 = 0;
          uStack_1c0 = 0;
          FUN_00035360(PTR_PTR_000553c0);
          auVar20 = _objc_retainAutoreleasedReturnValue();
          uVar10 = auVar20._0_8_;
          auVar20 = FUN_00035ba0(uVar10,auVar20._8_8_,&local_1f0,auStack_170,0x10);
          if (auVar20._0_8_ != 0) {
            lVar17 = *local_1e0;
            do {
              uVar12 = auVar20._8_8_;
              lVar14 = 0;
              do {
                if (*local_1e0 != lVar17) {
                  _objc_enumerationMutation(uVar10);
                  uVar12 = extraout_x1_00;
                }
                uVar16 = *(undefined8 *)(lStack_1e8 + lVar14 * 8);
                FUN_00037640(lVar8,uVar12,uVar16);
                auVar21 = _objc_retainAutoreleasedReturnValue();
                lVar11 = auVar21._0_8_;
                if (lVar11 != 0) {
                  FUN_000388c0(uVar9,auVar21._8_8_,lVar11,uVar16);
                }
                _objc_release(lVar11);
                lVar14 = lVar14 + 1;
                uVar12 = extraout_x1_01;
              } while (auVar20._0_8_ != lVar14);
              auVar20 = FUN_00035ba0(uVar10,extraout_x1_01,&local_1f0,auStack_170,0x10);
            } while (auVar20._0_8_ != 0);
          }
          _objc_release(uVar10);
          FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
          auVar20 = _objc_retainAutoreleasedReturnValue();
          FUN_00038340(auVar20._0_8_,auVar20._8_8_,uVar9,uVar6,0);
          _objc_release(auVar20._0_8_);
          _objc_release(uVar9);
          _objc_release(lVar8);
        }
        _objc_release(uVar7);
        _objc_release(uVar6);
        lVar15 = lVar15 + 1;
      } while (lVar15 != local_200);
      local_200 = FUN_00035ba0(uVar5,extraout_x1_02,&local_1b0,auStack_f0,0x10);
    } while (local_200 != 0);
  }
  _objc_release(uVar5);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(auVar19._0_8_);
  _objc_release(auVar18._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


