/* Address: 00009954 | _switchUserLibraryPreferencesToDefault:newContainer:applicationIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::_switchUserLibraryPreferencesToDefault_newContainer_applicationIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) &&
     (iVar1 = __sanityCheckString(uVar4,0), iVar1 != 0)) {
    FUN_0000ed80(PTR__OBJC_CLASS___NSURL_00018a38,extraout_x1,&cf__var_mobile_Library_Preferences,1)
    ;
    auVar10 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar10._0_8_;
    FUN_0000f780(uVar4,auVar10._8_8_,&cf_plist);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e180(uVar5,auVar10._8_8_,auVar10._0_8_);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar6 = auVar11._0_8_;
    iVar1 = FUN_0000e760(uVar6,auVar11._8_8_,0);
    if (iVar1 != 0) {
      FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,extraout_x1_00,&cf____c_r_a_n_e____plist);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0000e180(uVar5);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      uVar8 = auVar11._0_8_;
      FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,auVar11._8_8_,&cf____c_r_a_n_e____plist);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0000e180(uVar5,auVar11._8_8_,auVar11._0_8_);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f200(auVar12._0_8_,auVar12._8_8_,uVar6,uVar9,0);
      _objc_release(auVar12._0_8_);
      iVar1 = FUN_0000e760(uVar8,extraout_x1_01,0);
      if (iVar1 != 0) {
        FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
        auVar12 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f200(auVar12._0_8_,auVar12._8_8_,uVar8,uVar6,0);
        _objc_release(auVar12._0_8_);
      }
      _objc_release(uVar9);
      _objc_release(auVar11._0_8_);
      _objc_release(uVar8);
      _objc_release(uVar7);
    }
    _objc_release(uVar6);
    _objc_release(auVar10._0_8_);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


