/* Address: 0000dee0 | _handleAppLaunchContainerPicker */

void _handleAppLaunchContainerPicker
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined param_5)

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
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined auVar20 [16];
  undefined *local_188;
  undefined8 local_180;
  code *local_178;
  undefined *puStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined local_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024200;
  uVar4 = _objc_retain();
  uVar5 = _objc_retain(param_2);
  uVar6 = _objc_retain(param_3);
  uVar7 = _objc_retain(param_4);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b5a0(auVar20._0_8_,auVar20._8_8_,uVar6);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar20._0_8_,auVar20._8_8_,uVar6);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  puVar1 = PTR__OBJC_CLASS___UIAlertController_00029708;
  _localize(&cf_SELECT_CONTAINER);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001aae0(puVar1,auVar20._8_8_,uVar8,auVar20._0_8_,0);
  uVar10 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b020(auVar20._0_8_,auVar20._8_8_,uVar6);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  auVar20 = _objc_retain(uVar11);
  uVar12 = auVar20._0_8_;
  lVar13 = FUN_0001b160(uVar12,auVar20._8_8_,&local_140,auStack_100,0x10);
  uVar11 = DAT_0001f008;
  if (lVar13 != 0) {
    lVar18 = *local_130;
    do {
      puVar1 = PTR_s_systemImageNamed__00029090;
      lVar17 = 0;
      do {
        if (*local_130 != lVar18) {
          _objc_enumerationMutation(uVar12);
        }
        uVar19 = *(undefined8 *)(lStack_138 + lVar17 * 8);
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        auVar20 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b5c0(auVar20._0_8_,auVar20._8_8_,uVar19,uVar6,0);
        uVar14 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar20._0_8_);
        puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
        local_188 = PTR___NSConcreteStackBlock_000241d0;
        local_180 = uVar11;
        local_178 = FUN_0000e394;
        puStack_170 = &DAT_00024960;
        local_168 = uVar19;
        uVar15 = _objc_retain(uVar9);
        local_160 = uVar15;
        local_150 = _objc_retain(uVar7);
        auVar20 = _objc_retain(uVar6);
        local_158 = auVar20._0_8_;
        local_148 = param_5;
        FUN_0001a980(puVar2,auVar20._8_8_,uVar14,0,&local_188);
        auVar20 = _objc_retainAutoreleasedReturnValue();
        uVar16 = auVar20._0_8_;
        iVar3 = FUN_0001bca0(uVar19,auVar20._8_8_,uVar15);
        uVar15 = extraout_x1;
        if (iVar3 != 0) {
          auVar20 = _objc_opt_respondsToSelector(PTR__OBJC_CLASS___UIImage_00029710,puVar1);
          if ((auVar20 & (undefined  [16])0x1) == (undefined  [16])0x0) {
            FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,auVar20._8_8_,
                         &cf_SelectedContainerCheckmark,_craneIconBundle,0);
            auVar20 = _objc_retainAutoreleasedReturnValue();
            FUN_0001baa0(auVar20._0_8_,auVar20._8_8_,2);
            uVar15 = _objc_retainAutoreleasedReturnValue();
            _objc_release(auVar20._0_8_);
            auVar20._8_8_ = extraout_x1_00;
            auVar20._0_8_ = uVar15;
          }
          else {
            FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,auVar20._8_8_,&cf_checkmark);
            auVar20 = _objc_retainAutoreleasedReturnValue();
          }
          FUN_0001c8e0(uVar16,auVar20._8_8_,auVar20._0_8_,&cf_image);
          _objc_release(auVar20._0_8_);
          uVar15 = extraout_x1_01;
        }
        FUN_0001aa20(uVar10,uVar15,uVar16);
        _objc_release(uVar16);
        _objc_release(local_158);
        _objc_release(local_150);
        _objc_release(local_160);
        _objc_release(uVar14);
        lVar17 = lVar17 + 1;
      } while (lVar13 != lVar17);
      lVar13 = FUN_0001b160(uVar12,extraout_x1_02,&local_140,auStack_100,0x10);
    } while (lVar13 != 0);
  }
  _objc_release(uVar12);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  _localize(&cf_CANCEL);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a980(puVar1,auVar20._8_8_,auVar20._0_8_,1,0);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  FUN_0001aa20(uVar10,extraout_x1_03,uVar11);
  FUN_0001c060(uVar10);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  uVar15 = auVar20._0_8_;
  FUN_0001c7e0(uVar15,auVar20._8_8_,uVar5);
  FUN_0001ae00(uVar5);
  FUN_0001c7c0(uVar15);
  FUN_0001c0a0(uVar4,extraout_x1_04,uVar10,1,0);
  _objc_release(uVar15);
  _objc_release(uVar11);
  _objc_release(uVar12);
  _objc_release(uVar10);
  _objc_release(uVar9);
  _objc_release(uVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


