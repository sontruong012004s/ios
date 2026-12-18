/* Address: 10000a220 | _preferencesPermissionFixup */

void _preferencesPermissionFixup(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined **local_470;
  undefined **ppuStack_468;
  undefined **local_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100010220;
  FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_10000bf00(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
  auVar7 = FUN_100004118(uVar3,auStack_458);
  if (auVar7._0_8_ == 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar7._8_8_;
    auVar8 = auVar8 << 0x40;
  }
  else {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar7._8_8_,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_10000bb60(uVar2,auVar8._8_8_,auVar8._0_8_,0);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  if (lVar4 != 0) {
    uVar5 = *(undefined8 *)PTR__NSFileOwnerAccountID_100010138;
    FUN_10000c200(lVar4,extraout_x1,uVar5);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar6 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_100010130;
    FUN_10000c200(lVar4,auVar7._8_8_,uVar6);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_10000bfe0(auVar7._0_8_);
    uVar2 = extraout_x1_00;
    if ((iVar1 != 0x1f5) || (iVar1 = FUN_10000bfe0(uVar3), uVar2 = extraout_x1_01, iVar1 != 0x1f5))
    {
      local_488 = *(undefined8 *)PTR__NSFilePosixPermissions_100010140;
      local_470 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_1000115e0;
      ppuStack_468 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_1000115f8;
      local_460 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_1000115f8;
      uStack_480 = uVar5;
      local_478 = uVar6;
      FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,uVar2,&local_470,&local_488,3);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      uVar6 = FUN_10000bf00(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
      auVar8 = FUN_100004118(uVar6,auStack_458);
      if (auVar8._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar8._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar8._8_8_,auVar8._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_10000c360(uVar5,auVar9._8_8_,uVar2,auVar9._0_8_,0);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar5);
      _objc_release(uVar2);
    }
    _objc_release(uVar3);
    _objc_release(auVar7._0_8_);
  }
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


