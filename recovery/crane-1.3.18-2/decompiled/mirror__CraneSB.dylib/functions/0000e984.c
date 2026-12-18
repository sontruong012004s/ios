/* Address: 0000e984 | _crane_replacementMenu */

void _crane_replacementMenu(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined auVar22 [16];
  undefined auVar23 [16];
  undefined auVar24 [16];
  undefined auVar25 [16];
  undefined8 uVar26;
  undefined *local_200;
  undefined8 local_1f8;
  code *local_1f0;
  undefined *puStack_1e8;
  undefined8 local_1e0;
  undefined *local_1d8;
  undefined8 local_1d0;
  code *local_1c8;
  undefined *puStack_1c0;
  undefined8 local_1b8;
  undefined *local_1b0;
  undefined8 local_1a8;
  code *local_1a0;
  undefined *puStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined *local_178;
  undefined8 local_170;
  code *local_168;
  undefined *puStack_160;
  undefined8 local_158;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024200;
  uVar4 = _objc_retain(_selectedApplicationIdentifier);
  uVar10 = _selectedApplicationIdentifier;
  _selectedApplicationIdentifier = 0;
  _objc_release(uVar10);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar22._0_8_,auVar22._8_8_,uVar4);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar22._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar22._0_8_,auVar22._8_8_,uVar5,uVar4);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar22._0_8_);
  FUN_0001bfa0(uVar6,extraout_x1,&cf_identifier);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(uVar6,auVar22._8_8_,&cf_name);
  auVar23 = _objc_retainAutoreleasedReturnValue();
  auVar24 = FUN_0001bca0(uVar7,auVar23._8_8_,&cf_DEFAULT);
  FUN_0001b5e0(auVar22._0_8_,auVar24._8_8_,auVar23._0_8_,auVar24._0_8_,1);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar23._0_8_);
  _objc_release(auVar22._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac40(auVar22._0_8_,auVar22._8_8_,uVar4);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar22._0_8_);
  FUN_0001bfa0(uVar9,extraout_x1_00,&cf_Containers);
  uVar10 = _objc_retainAutoreleasedReturnValue();
  uVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  auVar22 = _objc_retain(uVar10);
  uVar12 = auVar22._0_8_;
  auVar22 = FUN_0001b160(uVar12,auVar22._8_8_,&local_150,auStack_100,0x10);
  uVar10 = DAT_0001f008;
  if (auVar22._0_8_ != 0) {
    lVar19 = *local_140;
    do {
      uVar18 = auVar22._8_8_;
      lVar21 = 0;
      do {
        if (*local_140 != lVar19) {
          _objc_enumerationMutation(uVar12);
          uVar18 = extraout_x1_01;
        }
        uVar20 = *(undefined8 *)(lStack_148 + lVar21 * 8);
        FUN_0001bfa0(uVar20,uVar18,&cf_identifier);
        auVar23 = _objc_retainAutoreleasedReturnValue();
        uVar18 = auVar23._0_8_;
        auVar23 = FUN_0001bca0(uVar18,auVar23._8_8_,&cf_DEFAULT);
        iVar3 = FUN_0001bca0(uVar18,auVar23._8_8_,uVar5);
        if (iVar3 == 0) {
          uVar13 = 0;
        }
        else {
          FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1_02,&cf_checkmark);
          uVar13 = _objc_retainAutoreleasedReturnValue();
        }
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        auVar24 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bfa0(uVar20,auVar24._8_8_,&cf_name);
        auVar25 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b5e0(auVar24._0_8_,auVar25._8_8_,auVar25._0_8_,auVar23._0_8_,1);
        uVar14 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar25._0_8_);
        _objc_release(auVar24._0_8_);
        puVar1 = PTR___NSConcreteStackBlock_000241d0;
        local_178 = PTR___NSConcreteStackBlock_000241d0;
        local_170 = uVar10;
        local_168 = FUN_0000f21c;
        puStack_160 = &DAT_000243e0;
        uVar20 = _objc_retain(uVar4);
        local_158 = uVar20;
        uVar15 = _objc_retainBlock(&local_178);
        local_1b0 = puVar1;
        local_1a8 = uVar10;
        local_1a0 = FUN_0000f288;
        puStack_198 = &DAT_000249c0;
        local_190 = _objc_retain(uVar7);
        uVar16 = _objc_retain(uVar20);
        local_188 = uVar16;
        uVar15 = _objc_retain(uVar15);
        local_180 = uVar15;
        uVar17 = _objc_retainBlock(&local_1b0);
        iVar3 = _notificationRedirectionEnabledForApp(uVar16);
        uVar20 = extraout_x1_03;
        if (((iVar3 == 0) ||
            (iVar3 = _showContainerNotificationBadgesEnabled(), uVar20 = extraout_x1_04, iVar3 == 0)
            ) || (auVar23 = _badgeCountStoreGetContainerCount(uVar16,uVar18,1),
                 puVar1 = PTR_PTR_00029720, uVar20 = auVar23._8_8_, uVar26 = auVar23._0_8_,
                 auVar23._0_4_ < 1)) {
          FUN_0001a960(PTR__OBJC_CLASS___UIAction_00029728,uVar20,uVar14,uVar13,uVar18,uVar17);
          auVar23 = _objc_retainAutoreleasedReturnValue();
        }
        else {
          FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,uVar20,&cf__d);
          auVar23 = _objc_retainAutoreleasedReturnValue();
          FUN_0001a940(puVar1,auVar23._8_8_,uVar14,auVar23._0_8_,uVar13,uVar18,uVar16,uVar17,uVar26)
          ;
          uVar20 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar23._0_8_);
          auVar23._8_8_ = extraout_x1_05;
          auVar23._0_8_ = uVar20;
        }
        FUN_0001aa40(uVar11,auVar23._8_8_,auVar23._0_8_);
        _objc_release(auVar23._0_8_);
        _objc_release(uVar17);
        _objc_release(local_180);
        _objc_release(local_188);
        _objc_release(local_190);
        _objc_release(uVar15);
        _objc_release(local_158);
        _objc_release(uVar14);
        _objc_release(uVar13);
        _objc_release(uVar18);
        lVar21 = lVar21 + 1;
        uVar18 = extraout_x1_06;
      } while (auVar22._0_8_ != lVar21);
      auVar22 = FUN_0001b160(uVar12,extraout_x1_06,&local_150,auStack_100,0x10);
    } while (auVar22._0_8_ != 0);
  }
  _objc_release(uVar12);
  puVar2 = PTR__OBJC_CLASS___UIAction_00029728;
  _localize(&cf_SETTINGS);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,auVar22._8_8_,&cf_gear);
  uVar18 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR___NSConcreteStackBlock_000241d0;
  uVar10 = DAT_0001f008;
  local_1d8 = PTR___NSConcreteStackBlock_000241d0;
  local_1d0 = DAT_0001f008;
  local_1c8 = FUN_0000f450;
  puStack_1c0 = &DAT_000249f0;
  auVar23 = _objc_retain(uVar4);
  uVar4 = auVar23._0_8_;
  local_1b8 = uVar4;
  FUN_0001a960(puVar2,auVar23._8_8_,auVar22._0_8_,uVar18,&cf_crane_settings_action,&local_1d8);
  uVar20 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar18);
  _objc_release(auVar22._0_8_);
  iVar3 = _newContainerShortcutEnabled();
  puVar2 = PTR__OBJC_CLASS___UIAction_00029728;
  if (iVar3 != 0) {
    _localize(&cf_NEW_CONTAINER);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,auVar22._8_8_,&cf_plus);
    uVar18 = _objc_retainAutoreleasedReturnValue();
    local_200 = puVar1;
    local_1f8 = uVar10;
    local_1f0 = FUN_0000f458;
    puStack_1e8 = &DAT_000249f0;
    auVar23 = _objc_retain(uVar4);
    local_1e0 = auVar23._0_8_;
    FUN_0001a960(puVar2,auVar23._8_8_,auVar22._0_8_,uVar18,&cf_crane_new_container_action,&local_200
                );
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar18);
    _objc_release(auVar22._0_8_);
    FUN_0001aa40(uVar11,extraout_x1_07,uVar10);
    _objc_release(uVar10);
    _objc_release(local_1e0);
  }
  iVar3 = _expandContainersShortcutEnabled();
  puVar1 = PTR__OBJC_CLASS___UIMenu_00029730;
  if (iVar3 == 0) {
    local_108 = uVar20;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1_08,&local_108,1);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_0001be40(puVar1,auVar22._8_8_,&cf___,0,&cf_crane_settings_wrapper,1,auVar22._0_8_);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    FUN_0001aa40(uVar11,extraout_x1_09,uVar10);
    if (DAT_0001f010 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
      FUN_0001c2e0(uVar11);
      uVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ab00();
      uVar18 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar13);
    }
    else {
      uVar18 = FUN_0001b120();
    }
    puVar1 = PTR_PTR_00029718;
    _localize(&cf_CONTAINER);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,auVar22._8_8_,&cf_square_grid_2x2);
    auVar23 = _objc_retainAutoreleasedReturnValue();
    FUN_0001be60(puVar1,auVar23._8_8_,auVar22._0_8_,uVar8,auVar23._0_8_,0,0,uVar18);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar23._0_8_);
    _objc_release(auVar22._0_8_);
  }
  else {
    FUN_0001aa40(uVar11,extraout_x1_08,uVar20);
    puVar1 = PTR__OBJC_CLASS___UIMenu_00029730;
    _localize(&cf_CONTAINER);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    auVar22 = FUN_0001b120(uVar11);
    uVar18 = auVar22._0_8_;
    FUN_0001be40(puVar1,auVar22._8_8_,uVar10,0,0,1,uVar18);
    uVar13 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar18);
  _objc_release(uVar10);
  _objc_release(uVar20);
  _objc_release(local_1b8);
  _objc_release(uVar11);
  _objc_release(uVar12);
  _objc_release(uVar9);
  _objc_release(uVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_80) {
    _objc_autoreleaseReturnValue(uVar13);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


