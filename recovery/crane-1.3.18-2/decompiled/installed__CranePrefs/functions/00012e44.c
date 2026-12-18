/* Address: 00012e44 | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPMultiBackupPresetListController::specifiers(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  SEL extraout_x1_08;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  lVar7 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  lVar2 = *(long *)(param_1 + lVar7);
  if (lVar2 == 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar5 = *(undefined8 *)(param_1 + lVar7);
    *(undefined8 *)(param_1 + lVar7) = uVar3;
    _objc_release(uVar5);
    FUN_000371a0(param_1);
    uVar3 = *(undefined8 *)(param_1 + lVar7);
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035200(uVar3,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    auVar8 = _objc_retain(*(undefined8 *)(param_1 + (long)_presets));
    uVar3 = auVar8._0_8_;
    auVar8 = FUN_00035ba0(uVar3,auVar8._8_8_,&local_130,auStack_e8,0x10);
    if (auVar8._0_8_ != 0) {
      lVar2 = *local_120;
      do {
        uVar5 = auVar8._8_8_;
        lVar6 = 0;
        do {
          if (*local_120 != lVar2) {
            _objc_enumerationMutation(uVar3);
            uVar5 = extraout_x1;
          }
          auVar9 = FUN_000374c0(param_1,uVar5,*(undefined8 *)(lStack_128 + lVar6 * 8));
          FUN_00035200(*(undefined8 *)(param_1 + lVar7),auVar9._8_8_,auVar9._0_8_);
          _objc_release(auVar9._0_8_);
          lVar6 = lVar6 + 1;
          uVar5 = extraout_x1_00;
        } while (auVar8._0_8_ != lVar6);
        auVar8 = FUN_00035ba0(uVar3,extraout_x1_00,&local_130,auStack_e8,0x10);
      } while (auVar8._0_8_ != 0);
    }
    _objc_release(uVar3);
    uVar3 = *(undefined8 *)(param_1 + lVar7);
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035200(uVar3,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_NEW_PRESET);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar8._8_8_,auVar8._0_8_,param_1,0,0,0,7,0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_00038760(uVar3,extraout_x1_01,&cf_NEW_PRESET);
    FUN_00038a80(uVar3,extraout_x1_02,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c850,
                 &cf_enabled);
    FUN_00035200(*(undefined8 *)(param_1 + lVar7),extraout_x1_03,uVar3);
    uVar5 = *(undefined8 *)(param_1 + lVar7);
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035200(uVar5,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_SAVE_SELECTION_INTO_PRESET);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar8._8_8_,auVar8._0_8_,param_1,0,0,0,0xd,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_00038760(uVar5,extraout_x1_04,&cf_SAVE_SELECTION_INTO_PRESET);
    FUN_00038380(uVar5,extraout_x1_05,PTR_s_saveSelectionIntoPresetButtonPre_000551d8);
    FUN_00038a80(uVar5,extraout_x1_06,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c850,
                 &cf_enabled);
    FUN_00035200(*(undefined8 *)(param_1 + lVar7),extraout_x1_07,uVar5);
    _objc_release(uVar5);
    _objc_release(uVar3);
    lVar2 = *(long *)(param_1 + lVar7);
    param_2 = extraout_x1_08;
  }
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    IVar4 = _objc_retainAutoreleaseReturnValue();
    return IVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar2,param_2);
}


