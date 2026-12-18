/* Address: 00004ed0 | init */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined uVar2;
  uint uVar3;
  ID IVar5;
  undefined8 uVar6;
  uint uVar4;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  ID local_468;
  undefined *puStack_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000141b8;
  puStack_460 = PTR_PTR_00018ad0;
  local_468 = param_1;
  IVar5 = _objc_msgSendSuper2(&local_468,PTR_s_init_00018a18);
  if (IVar5 != 0) {
    uVar6 = *(undefined8 *)(IVar5 + 0x48);
    *(undefined8 *)(IVar5 + 0x48) = 0;
    _objc_release(uVar6);
    uVar6 = _objc_alloc_init(PTR__OBJC_CLASS___NSLock_00018a70);
    uVar7 = *(undefined8 *)(IVar5 + 0x30);
    *(undefined8 *)(IVar5 + 0x30) = uVar6;
    _objc_release(uVar7);
    _lc_safe_getBundleIdentifier();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar6 = auVar9._0_8_;
    uVar2 = FUN_0000f0a0(uVar6,auVar9._8_8_,&cf_com_apple_springboard);
    *(undefined *)(IVar5 + 9) = uVar2;
    uVar2 = FUN_0000f0a0(uVar6,extraout_x1,&cf_com_apple_Preferences);
    *(undefined *)(IVar5 + 10) = uVar2;
    FUN_0000d288();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar2 = FUN_0000f0a0(auVar9._0_8_,auVar9._8_8_,&cf_runningboardd);
    *(undefined *)(IVar5 + 0xb) = uVar2;
    _objc_release(auVar9._0_8_);
    uVar7 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
    auVar9 = FUN_00004118(uVar7,auStack_458);
    if (auVar9._0_8_ == 0) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = auVar9._8_8_;
      auVar10 = auVar10 << 0x40;
    }
    else {
      FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar9._8_8_,auVar9._0_8_);
      auVar10 = _objc_retainAutoreleasedReturnValue();
    }
    uVar3 = FUN_0000e2e0(IVar5,auVar10._8_8_,auVar10._0_8_);
    _objc_release(auVar10._0_8_);
    uVar7 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
    auVar9 = FUN_00004118(uVar7,auStack_458);
    if (auVar9._0_8_ == 0) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = auVar9._8_8_;
      auVar11 = auVar11 << 0x40;
    }
    else {
      FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar9._8_8_,auVar9._0_8_);
      auVar11 = _objc_retainAutoreleasedReturnValue();
    }
    uVar4 = FUN_0000e300(IVar5,auVar11._8_8_,auVar11._0_8_);
    _objc_release(auVar11._0_8_);
    if ((uVar3 & uVar4 & 1) == 0) {
      _libSandy_applyProfile("libCrane");
    }
    FUN_0000f960(PTR__OBJC_CLASS___NSHashTable_00018a78);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    uVar8 = *(undefined8 *)(IVar5 + 0x38);
    *(undefined8 *)(IVar5 + 0x38) = uVar7;
    _objc_release(uVar8);
    puVar1 = PTR__OBJC_CLASS___NSBundle_00018a80;
    uVar7 = FUN_0000ed40(&cf__Library_ApplicationSupport_Crane_bundle);
    auVar9 = FUN_00004118(uVar7,auStack_458);
    if (auVar9._0_8_ == 0) {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = auVar9._8_8_;
      auVar12 = auVar12 << 0x40;
    }
    else {
      FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar9._8_8_,auVar9._0_8_);
      auVar12 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_0000e700(puVar1,auVar12._8_8_,auVar12._0_8_);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    uVar8 = *(undefined8 *)(IVar5 + 0x40);
    *(undefined8 *)(IVar5 + 0x40) = uVar7;
    _objc_release(uVar8);
    _objc_release(auVar12._0_8_);
    *(undefined *)(IVar5 + 8) = 0;
    FUN_0000e500(IVar5);
    FUN_0000e400(IVar5);
    _objc_release(uVar6);
  }
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_58) {
    return IVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


