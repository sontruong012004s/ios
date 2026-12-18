/* Address: 00008248 | containerSettingsForContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::containerSettingsForContainerWithIdentifier_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ID IVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  undefined auVar9 [16];
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  undefined8 local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    uVar6 = 0;
  }
  else {
    FUN_0000e660(param_1,extraout_x1,uVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f280(auVar8._0_8_,auVar8._8_8_,&cf_Containers);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _containerWithIdentifierInArray(uVar2,uVar4);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    lVar5 = auVar9._0_8_;
    if (lVar5 == 0) {
      local_68 = &cf_identifier;
      pcStack_60 = &cf_name;
      pcStack_50 = &cf___;
      local_58 = uVar2;
      FUN_0000eae0(PTR__OBJC_CLASS___NSDictionary_00018a58,auVar9._8_8_,&local_58,&local_68,2);
      uVar6 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      uVar6 = _objc_retain(lVar5);
    }
    _objc_release(lVar5);
    _objc_release(uVar4);
    _objc_release(auVar8._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_48) {
    IVar7 = _objc_autoreleaseReturnValue(uVar6);
    return IVar7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


