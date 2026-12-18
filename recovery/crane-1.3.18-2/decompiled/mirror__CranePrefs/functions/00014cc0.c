/* Address: 00014cc0 | setSelectedPresetIdentifier:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPNewBackupListController::setSelectedPresetIdentifier_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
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
  auVar11 = _objc_retain(param_3);
  uVar1 = auVar11._0_8_;
  lVar5 = (long)_selectedPresetIdentifier;
  uVar2 = FUN_00036f40(uVar1,auVar11._8_8_,*(undefined8 *)(param_1 + lVar5));
  if ((uVar2 & 1) == 0) {
    _objc_storeStrong(param_1 + lVar5,param_3);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_000378e0(auVar11._0_8_,auVar11._8_8_,&cf_presets);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar11._0_8_);
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    auVar11 = _objc_retain(uVar3);
    lVar4 = auVar11._0_8_;
    auVar11 = FUN_00035ba0(lVar4,auVar11._8_8_,&local_1b0,auStack_f0,0x10);
    lVar5 = lVar4;
    if (auVar11._0_8_ != 0) {
      lVar9 = *local_1a0;
LAB_00014da0:
      uVar3 = auVar11._8_8_;
      lVar6 = 0;
LAB_00014da4:
      if (*local_1a0 != lVar9) {
        _objc_enumerationMutation(lVar4);
        uVar3 = extraout_x1;
      }
      uVar8 = *(undefined8 *)(lStack_1a8 + lVar6 * 8);
      FUN_00037660(uVar8,uVar3,&cf_identifier);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      uVar3 = auVar12._0_8_;
      uVar2 = FUN_00036f40(uVar3,auVar12._8_8_,uVar1);
      if ((uVar2 & 1) == 0) goto code_r0x00014de8;
      lVar5 = _objc_retain(uVar8);
      _objc_release(uVar3);
      _objc_release(lVar4);
      if (lVar5 != 0) {
        FUN_00037660(lVar5,extraout_x1_01,&cf_containers);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        uVar8 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
        lStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        local_1e0 = (long *)0x0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        uStack_1c0 = 0;
        auVar11 = _objc_retain(uVar3);
        uVar3 = auVar11._0_8_;
        lVar9 = FUN_00035ba0(uVar3,auVar11._8_8_,&local_1f0,auStack_170,0x10);
        if (lVar9 != 0) {
          lVar6 = *local_1e0;
          do {
            lVar7 = 0;
            do {
              if (*local_1e0 != lVar6) {
                _objc_enumerationMutation(uVar3);
              }
              uVar10 = *(undefined8 *)(lStack_1e8 + lVar7 * 8);
              auVar11 = _objc_alloc(PTR_PTR_000553c0);
              auVar11 = FUN_00036a20(auVar11._0_8_,auVar11._8_8_,uVar10);
              FUN_00035200(uVar8,auVar11._8_8_,auVar11._0_8_);
              _objc_release(auVar11._0_8_);
              lVar7 = lVar7 + 1;
            } while (lVar9 != lVar7);
            lVar9 = FUN_00035ba0(uVar3,extraout_x1_02,&local_1f0,auStack_170,0x10);
          } while (lVar9 != 0);
        }
        _objc_release(uVar3);
        auVar11 = FUN_00035b60(uVar8);
        FUN_000384c0(param_1,auVar11._8_8_,auVar11._0_8_,0);
        _objc_release(auVar11._0_8_);
        _objc_release(uVar8);
        _objc_release(uVar3);
        goto LAB_00014f5c;
      }
      goto LAB_00014f64;
    }
LAB_00014f5c:
    _objc_release(lVar5);
LAB_00014f64:
    _objc_release(lVar4);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
code_r0x00014de8:
  _objc_release(uVar3);
  lVar6 = lVar6 + 1;
  uVar3 = extraout_x1_00;
  if (auVar11._0_8_ == lVar6) goto code_r0x00014dfc;
  goto LAB_00014da4;
code_r0x00014dfc:
  auVar11 = FUN_00035ba0(lVar4,extraout_x1_00,&local_1b0,auStack_f0,0x10);
  if (auVar11._0_8_ == 0) goto LAB_00014f5c;
  goto LAB_00014da0;
}


