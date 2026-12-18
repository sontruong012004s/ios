/* Address: 0000542c | _reloadPreferences */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_reloadPreferences(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined8 local_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar4 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
  auVar9 = FUN_00004118(uVar6,auStack_458);
  if (auVar9._0_8_ == 0) {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = auVar9._8_8_;
    auVar10 = auVar10 << 0x40;
  }
  else {
    FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar9._8_8_,auVar9._0_8_);
    auVar10 = _objc_retainAutoreleasedReturnValue();
  }
  iVar3 = FUN_0000ed00(uVar5,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar5);
  uVar5 = extraout_x1;
  if (iVar3 != 0) {
    FUN_0000f1c0(*(undefined8 *)(param_1 + 0x30));
    puVar2 = PTR__OBJC_CLASS___NSDictionary_00018a58;
    puVar1 = PTR__OBJC_CLASS___NSURL_00018a38;
    uVar5 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
    auVar9 = FUN_00004118(uVar5,auStack_458);
    if (auVar9._0_8_ == 0) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = auVar9._8_8_;
      auVar11 = auVar11 << 0x40;
    }
    else {
      FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar9._8_8_,auVar9._0_8_);
      auVar11 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_0000ed60(puVar1,auVar11._8_8_,auVar11._0_8_);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    local_460 = 0;
    FUN_0000eac0(puVar2,auVar9._8_8_,auVar9._0_8_,&local_460);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    lVar7 = _objc_retain(local_460);
    uVar6 = FUN_0000f260(uVar5);
    uVar8 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar6;
    _objc_release(uVar8);
    _objc_release(uVar5);
    _objc_release(auVar9._0_8_);
    _objc_release(auVar11._0_8_);
    if (lVar7 != 0) {
      _NSLog(&cf_Failedtoloadpreferences__);
    }
    FUN_0000f8c0(*(undefined8 *)(param_1 + 0x30));
    _objc_release(lVar7);
    uVar5 = extraout_x1_00;
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00018a60);
    uVar6 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar5;
    _objc_release(uVar6);
    FUN_0000f920(param_1);
    uVar5 = extraout_x1_01;
  }
  FUN_0000e280(param_1,uVar5,uVar4);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


