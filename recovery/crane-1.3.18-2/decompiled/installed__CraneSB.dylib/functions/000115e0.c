/* Address: 000115e0 | FUN_000115e0 */

void FUN_000115e0(void)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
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
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined auVar15 [16];
  undefined auVar16 [16];
  long local_138;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  FUN_0001ab80();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac40(auVar15._0_8_,auVar15._8_8_,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar15._0_8_);
  FUN_0001bfa0(uVar5,extraout_x1,&cf_Containers);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  uVar6 = auVar15._0_8_;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar15 = FUN_0001b160(uVar6,auVar15._8_8_,&local_130,auStack_f0,0x10);
  if (auVar15._0_8_ != 0) {
    lVar12 = *local_120;
    do {
      uVar10 = auVar15._8_8_;
      local_138 = auVar15._0_8_;
      lVar14 = 0;
      do {
        if (*local_120 != lVar12) {
          _objc_enumerationMutation(uVar6);
          uVar10 = extraout_x1_00;
        }
        uVar13 = *(undefined8 *)(lStack_128 + lVar14 * 8);
        FUN_0001bfa0(uVar13,uVar10,&cf_identifier);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        uVar10 = auVar15._0_8_;
        uVar7 = FUN_0001bca0(uVar10,auVar15._8_8_,&cf_DEFAULT);
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bfa0(uVar13,auVar15._8_8_,&cf_name);
        auVar16 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b5e0(auVar15._0_8_,auVar16._8_8_,auVar16._0_8_,uVar7,1);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar16._0_8_);
        _objc_release(auVar15._0_8_);
        if (DAT_0002a008 == 0) {
          DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
        }
        _objc_retainAutorelease();
        auVar15 = _objc_alloc_init();
        uVar8 = auVar15._0_8_;
        FUN_0001c6e0(uVar8,auVar15._8_8_,uVar7);
        iVar2 = _notificationRedirectionEnabledForApp(uVar3);
        uVar13 = extraout_x1_01;
        if (((iVar2 != 0) &&
            (iVar2 = _showContainerNotificationBadgesEnabled(), uVar13 = extraout_x1_02, iVar2 != 0)
            ) && (iVar2 = _badgeCountStoreGetContainerCount(uVar3,uVar10,1), uVar13 = extraout_x1_03
                 , 0 < iVar2)) {
          FUN_0001c920(PTR__OBJC_CLASS___UIApplication_00029700);
          uVar13 = _objc_retainAutoreleasedReturnValue();
          lVar9 = FUN_0001cd40();
          _objc_release(uVar13);
          pcVar1 = &cf___;
          if (lVar9 != 1) {
            pcVar1 = &cf__;
          }
          FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1_04,pcVar1);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          FUN_0001c6c0(uVar8,auVar15._8_8_,auVar15._0_8_);
          _objc_release(auVar15._0_8_);
          uVar13 = extraout_x1_05;
        }
        FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,uVar13,&cf_com_opa334_crane_container___);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c8a0(uVar8,auVar15._8_8_,auVar15._0_8_);
        _objc_release(auVar15._0_8_);
        FUN_0001c520(uVar8,extraout_x1_06,uVar3);
        FUN_0001aa40(uVar4,extraout_x1_07,uVar8);
        _objc_release(uVar8);
        _objc_release(uVar7);
        _objc_release(uVar10);
        lVar14 = lVar14 + 1;
        uVar10 = extraout_x1_08;
      } while (local_138 != lVar14);
      auVar15 = FUN_0001b160(uVar6,extraout_x1_08,&local_130,auStack_f0,0x10);
    } while (auVar15._0_8_ != 0);
  }
  iVar2 = _newContainerShortcutEnabled();
  if (iVar2 != 0) {
    if (DAT_0002a008 == 0) {
      DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
    }
    _objc_retainAutorelease();
    uVar10 = _objc_alloc_init();
    _localize(&cf_NEW_CONTAINER);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c6e0(uVar10,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    FUN_0001c8a0(uVar10,extraout_x1_09,&cf_com_opa334_crane_new_container_action);
    FUN_0001aa40(uVar4,extraout_x1_10,uVar10);
    _objc_release(uVar10);
  }
  uVar11 = _expandContainersShortcutEnabled();
  if ((uVar11 & 1) == 0) {
    if (DAT_0002a008 == 0) {
      DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
    }
    _objc_retainAutorelease();
    auVar15 = _objc_alloc_init();
    uVar10 = auVar15._0_8_;
    FUN_0001c8a0(uVar10,auVar15._8_8_,&cf_com_opa334_crane_separator);
    FUN_0001aa40(uVar4,extraout_x1_11,uVar10);
    _objc_release(uVar10);
  }
  if (DAT_0002a008 == 0) {
    DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
  }
  _objc_retainAutorelease();
  uVar10 = _objc_alloc_init();
  _localize(&cf_SETTINGS);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c6e0(uVar10,auVar15._8_8_,auVar15._0_8_);
  _objc_release(auVar15._0_8_);
  FUN_0001c8a0(uVar10,extraout_x1_12,&cf_com_opa334_crane_open_preferences);
  FUN_0001aa40(uVar4,extraout_x1_13,uVar10);
  _objc_release(uVar10);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    _objc_autoreleaseReturnValue(uVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


