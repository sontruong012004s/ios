/* Address: 00005ce0 | _savePreferences */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_savePreferences(ID param_1,SEL param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined **local_480;
  undefined **ppuStack_478;
  undefined **local_470;
  undefined auStack_468 [1024];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000141b8;
  FUN_0000d288();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_0000f0a0(auVar11._0_8_,auVar11._8_8_,&cf_cfprefsd);
  _objc_release(auVar11._0_8_);
  if ((uVar3 & 1) == 0) {
    FUN_0000f1c0(*(undefined8 *)(param_1 + 0x30));
    local_4a0 = 0;
    FUN_0000e9e0(PTR__OBJC_CLASS___NSPropertyListSerialization_00018a90,extraout_x1,
                 *(undefined8 *)(param_1 + 0x28),100,0,&local_4a0);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = _objc_retain(local_4a0);
    if (lVar4 == 0) {
      _NSLog(&cf_Failedtoserializepreferences___);
      uVar6 = extraout_x1_00;
    }
    else {
      uVar6 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
      auVar11 = FUN_00004118(uVar6,auStack_468);
      if (auVar11._0_8_ == 0) {
        uVar6 = 0;
      }
      else {
        FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar11._8_8_,auVar11._0_8_);
        uVar6 = _objc_retainAutoreleasedReturnValue();
      }
      puVar1 = PTR__OBJC_CLASS___NSString_00018a40;
      FUN_0000e1c0(PTR__OBJC_CLASS___NSUUID_00018a98);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0000e1e0();
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f800(puVar1,auVar11._8_8_,&cf__tmp___);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f7a0(uVar6,auVar12._8_8_,auVar12._0_8_);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar12._0_8_);
      _objc_release(auVar11._0_8_);
      _objc_release(uVar7);
      _objc_release(uVar6);
      FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,extraout_x1_01,uVar8);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      local_4a8 = uVar5;
      iVar2 = FUN_0000f9c0(lVar4,auVar11._8_8_,auVar11._0_8_,0,&local_4a8);
      uVar7 = _objc_retain(local_4a8);
      _objc_release(uVar5);
      _objc_release(auVar11._0_8_);
      if (iVar2 == 0) {
        _NSLog(&cf_Failedtowritepreferences___);
      }
      else {
        _objc_retainAutorelease(uVar8);
        pcVar9 = (char *)FUN_0000ed40();
        uVar5 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
        auVar11 = FUN_00004118(uVar5,auStack_468);
        if (auVar11._0_8_ == 0) {
          uVar5 = 0;
        }
        else {
          FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar11._8_8_,auVar11._0_8_);
          uVar5 = _objc_retainAutoreleasedReturnValue();
        }
        _objc_retainAutorelease(uVar5);
        pcVar10 = (char *)FUN_0000ed40();
        _rename(pcVar9,pcVar10);
        _objc_release(uVar5);
      }
      _objc_release(uVar8);
      uVar6 = extraout_x1_02;
      uVar5 = uVar7;
    }
    local_498 = *(undefined8 *)PTR__NSFilePosixPermissions_000140e0;
    uStack_490 = *(undefined8 *)PTR__NSFileOwnerAccountID_000140d8;
    local_480 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00015648;
    ppuStack_478 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00015660;
    local_488 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_000140d0;
    local_470 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00015660;
    FUN_0000eae0(PTR__OBJC_CLASS___NSDictionary_00018a58,uVar6,&local_480,&local_498,3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    uVar8 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
    auVar11 = FUN_00004118(uVar8,auStack_468);
    if (auVar11._0_8_ == 0) {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = auVar11._8_8_;
      auVar12 = auVar12 << 0x40;
    }
    else {
      FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar11._8_8_,auVar11._0_8_);
      auVar12 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_0000f660(uVar7,auVar12._8_8_,uVar6,auVar12._0_8_,0);
    _objc_release(auVar12._0_8_);
    _objc_release(uVar7);
    FUN_0000f8c0(*(undefined8 *)(param_1 + 0x30));
    _objc_release(uVar6);
    _objc_release(lVar4);
    _objc_release(uVar5);
  }
  FUN_0000e560(param_1);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


