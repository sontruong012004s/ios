/* Address: 00010aec | FUN_00010aec */

void FUN_00010aec(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar9 [16];
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024200;
  (*DAT_00029f48)();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = _applicationShortcutsEnabled();
  if (iVar1 == 0) {
LAB_00010c38:
    uVar7 = _objc_retain(uVar2);
    goto LAB_00010c60;
  }
  uVar3 = _objc_opt_respondsToSelector(param_1,PTR_s_applicationBundleIdentifier_000288d0);
  if ((uVar3 & 1) == 0) {
    uVar3 = _objc_opt_respondsToSelector(param_1,PTR_s_applicationBundleIdentifierForSh_000288d8);
    if ((uVar3 & 1) != 0) {
      FUN_0001aba0(param_1);
      lVar4 = _objc_retainAutoreleasedReturnValue();
      goto LAB_00010b88;
    }
    lVar4 = 0;
LAB_00010c4c:
    uVar7 = _objc_retain(uVar2);
  }
  else {
    FUN_0001ab80(param_1);
    lVar4 = _objc_retainAutoreleasedReturnValue();
LAB_00010b88:
    if (lVar4 == 0) goto LAB_00010c4c;
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0001bc60(auVar9._0_8_,auVar9._8_8_,lVar4);
    _objc_release(auVar9._0_8_);
    if ((uVar3 & 1) == 0) goto LAB_00010c4c;
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ac40(auVar9._0_8_,auVar9._8_8_,lVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001bfa0(uVar5,extraout_x1,&cf_Containers);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0001b140();
    if ((uVar3 < 2) && (iVar1 = _onlyShowIfContainersExistEnabled(), iVar1 != 0)) {
      _objc_release(uVar6);
      _objc_release(uVar5);
      _objc_release(lVar4);
      goto LAB_00010c38;
    }
    if (DAT_0002a008 == 0) {
      DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
    }
    _objc_retainAutorelease();
    auVar9 = _objc_alloc_init();
    uVar8 = auVar9._0_8_;
    FUN_0001c6e0(uVar8,auVar9._8_8_,&cf_com_opa334_crane_to_replace_with_container_selection);
    FUN_0001c520(uVar8,extraout_x1_00,0);
    FUN_0001c8a0(uVar8,extraout_x1_01,&cf_com_opa334_crane_application_container);
    iVar1 = _expandContainersShortcutEnabled();
    if (iVar1 == 0) {
      local_60 = uVar8;
      FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1_02,&local_60,1);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001acc0(auVar9._0_8_,auVar9._8_8_,uVar2);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
    }
    else {
      FUN_0001aca0(uVar2,extraout_x1_02,uVar8);
      uVar7 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar8);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(lVar4);
LAB_00010c60:
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_58) {
    _objc_autoreleaseReturnValue(uVar7);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


