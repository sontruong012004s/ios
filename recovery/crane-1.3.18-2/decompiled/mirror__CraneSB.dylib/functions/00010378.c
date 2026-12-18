/* Address: 00010378 | FUN_00010378 */

void FUN_00010378(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined *local_128;
  undefined8 local_120;
  code *local_118;
  undefined *puStack_110;
  undefined8 local_108;
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  
  uVar2 = _objc_retain(param_3);
  (*DAT_00029f30)(param_1,param_2,uVar2);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar8._0_8_;
  FUN_0001c580(uVar3,auVar8._8_8_,0);
  FUN_0001cba0(uVar2);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bca0(auVar8._0_8_,auVar8._8_8_,&cf_com_opa334_crane_containers);
  _objc_release(auVar8._0_8_);
  if (iVar1 == 0) {
    FUN_0001cba0(uVar2);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0001b940(auVar8._0_8_,auVar8._8_8_,&cf_com_opa334_crane_container);
    _objc_release(auVar8._0_8_);
    FUN_0001cba0(uVar2);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar8._0_8_;
    if (iVar1 == 0) {
      iVar1 = FUN_0001bca0(uVar5,auVar8._8_8_,&cf_com_opa334_crane_new_container_action);
      _objc_release(uVar5);
      if (iVar1 == 0) {
        FUN_0001cba0(uVar2);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0001bca0(auVar8._0_8_,auVar8._8_8_,&cf_com_opa334_crane_open_preferences);
        _objc_release(auVar8._0_8_);
        if (iVar1 == 0) {
          FUN_0001cba0(uVar2);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          iVar1 = FUN_0001bca0(auVar8._0_8_,auVar8._8_8_,&cf_com_opa334_crane_separator);
          _objc_release(auVar8._0_8_);
          if (iVar1 != 0) {
            FUN_0001c580(uVar3,extraout_x1_05,1);
            FUN_0001c8e0(uVar3,extraout_x1_06,&PTR___NSConcreteGlobalBlock_00024c30,&cf__handler);
          }
          goto LAB_00010968;
        }
        FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1_04,&cf_SettingsIcon,
                     _craneIconBundle,0);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001baa0(auVar8._0_8_,auVar8._8_8_,2);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c8e0(uVar3,auVar9._8_8_,auVar9._0_8_,&cf__image);
        _objc_release(auVar9._0_8_);
        _objc_release(auVar8._0_8_);
        FUN_0001b480(param_1);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ab80();
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar5);
        local_128 = PTR___NSConcreteStackBlock_000241d0;
        local_120 = DAT_0001f008;
        local_118 = FUN_0001363c;
        puStack_110 = &DAT_000243e0;
        local_108 = uVar4;
        uVar4 = _objc_retain(uVar4);
        auVar8 = _objc_retainBlock(&local_128);
        FUN_0001c8e0(uVar3,auVar8._8_8_,auVar8._0_8_,&cf__handler);
        _objc_release(auVar8._0_8_);
        uVar5 = local_108;
      }
      else {
        FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1_02,&cf_AddIcon,_craneIconBundle,
                     0);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001baa0(auVar8._0_8_,auVar8._8_8_,2);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c8e0(uVar3,auVar9._8_8_,auVar9._0_8_,&cf__image);
        _objc_release(auVar9._0_8_);
        _objc_release(auVar8._0_8_);
        FUN_0001b480(param_1);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ab80();
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar5);
        local_100 = PTR___NSConcreteStackBlock_000241d0;
        local_f8 = DAT_0001f008;
        local_f0 = FUN_0001350c;
        puStack_e8 = &DAT_00024b80;
        local_e0 = uVar4;
        uStack_d8 = param_1;
        uVar4 = _objc_retain(uVar4);
        auVar8 = _objc_retainBlock(&local_100);
        FUN_0001c8e0(uVar3,auVar8._8_8_,auVar8._0_8_,&cf__handler);
        _objc_release(auVar8._0_8_);
        uVar5 = local_e0;
      }
      _objc_release(uVar5);
    }
    else {
      FUN_0001c9e0(uVar5,auVar8._8_8_,&cf_com_opa334_crane_container_,&cf___);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      FUN_0001b480(param_1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ab80();
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001a9e0(auVar8._0_8_,auVar8._8_8_,uVar6);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar8._0_8_);
      iVar1 = FUN_0001bca0(uVar4,extraout_x1_00,uVar5);
      if (iVar1 == 0) {
        _UIGraphicsBeginImageContextWithOptions(0x403e000000000000,0x403e000000000000,0);
        _UIGraphicsGetImageFromCurrentImageContext();
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _UIGraphicsEndImageContext();
        FUN_0001c8e0(uVar3,extraout_x1_03,uVar7,&cf__image);
      }
      else {
        FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1_01,
                     &cf_SelectedContainerCheckmark,_craneIconBundle,0);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        uVar7 = auVar8._0_8_;
        FUN_0001baa0(uVar7,auVar8._8_8_,2);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c8e0(uVar3,auVar8._8_8_,auVar8._0_8_,&cf__image);
        _objc_release(auVar8._0_8_);
      }
      _objc_release(uVar7);
      local_d0 = PTR___NSConcreteStackBlock_000241d0;
      local_c8 = DAT_0001f008;
      local_c0 = FUN_00013360;
      puStack_b8 = &DAT_00024c00;
      local_b0 = uVar4;
      local_a8 = uVar5;
      local_a0 = uVar6;
      local_90 = param_1;
      local_98 = _objc_retain(uVar2);
      uVar6 = _objc_retain(uVar6);
      uVar5 = _objc_retain(uVar5);
      uVar4 = _objc_retain(uVar4);
      auVar8 = _objc_retainBlock(&local_d0);
      FUN_0001c8e0(uVar3,auVar8._8_8_,auVar8._0_8_,&cf__handler);
      _objc_release(auVar8._0_8_);
      _objc_release(local_98);
      _objc_release(local_a0);
      _objc_release(local_a8);
      _objc_release(local_b0);
      _objc_release(uVar6);
      _objc_release(uVar5);
    }
  }
  else {
    FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1,&cf_ContainersIcon,_craneIconBundle,
                 0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001baa0(auVar8._0_8_,auVar8._8_8_,2);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c8e0(uVar3,auVar9._8_8_,auVar9._0_8_,&cf__image);
    _objc_release(auVar9._0_8_);
    _objc_release(auVar8._0_8_);
    local_88 = PTR___NSConcreteStackBlock_000241d0;
    local_80 = DAT_0001f018;
    local_78 = FUN_00013110;
    puStack_70 = &DAT_00024bb0;
    local_68 = param_1;
    auVar8 = _objc_retainBlock(&local_88);
    uVar4 = auVar8._0_8_;
    FUN_0001c8e0(uVar3,auVar8._8_8_,uVar4,&cf__handler);
  }
  _objc_release(uVar4);
LAB_00010968:
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


