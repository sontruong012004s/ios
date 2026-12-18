/* Address: 0000d818 | FUN_0000d818 */

void FUN_0000d818(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  long local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar2 = _objc_retain(param_3);
  (*DAT_00024cf0)(param_1,param_2,uVar2,param_4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  auVar9 = FUN_00018c80();
  if (auVar9._0_8_ == 0) {
    FUN_00019520(uVar2,auVar9._8_8_,&cf_IntentsSupported);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    lVar4 = auVar9._0_8_;
    FUN_00019520(uVar2,auVar9._8_8_,&cf_NSExtensionContainingApp);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    lVar5 = auVar9._0_8_;
    FUN_00019520(uVar2,auVar9._8_8_,&cf_NSExtensionPointName);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    lVar6 = auVar9._0_8_;
    if ((((lVar4 != 0) && (lVar5 != 0)) && (lVar6 != 0)) &&
       ((iVar1 = FUN_00018c20(lVar5,auVar9._8_8_,&cf__Applications_CraneApplication_app), iVar1 != 0
        && (iVar1 = FUN_00019360(lVar6,extraout_x1,&cf_com_apple_intents_service), iVar1 != 0)))) {
      if (DAT_00024d18 == 0) {
        DAT_00024d18 = _objc_getClass("LSPlugInKitProxy");
      }
      auVar9 = _objc_retainAutorelease();
      FUN_00019620(auVar9._0_8_,auVar9._8_8_,&cf_com_opa334_CraneApplication_CraneShortcuts);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      lVar7 = auVar9._0_8_;
      if (lVar7 != 0) {
        local_60 = lVar7;
        FUN_00018920(PTR__OBJC_CLASS___NSArray_00024970,auVar9._8_8_,&local_60,1);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        _objc_release(lVar7);
        _objc_release(lVar6);
        _objc_release(lVar5);
        _objc_release(lVar4);
        goto LAB_0000d9bc;
      }
    }
    _objc_release(lVar6);
    _objc_release(lVar5);
    _objc_release(lVar4);
  }
  uVar8 = _objc_retain(uVar3);
LAB_0000d9bc:
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_58) {
    _objc_autoreleaseReturnValue(uVar8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


