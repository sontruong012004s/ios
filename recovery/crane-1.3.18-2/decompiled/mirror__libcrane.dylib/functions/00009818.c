/* Address: 00009818 | _deleteUserLibraryPreferencesForContainerWithIdentifier:applicationIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_deleteUserLibraryPreferencesForContainerWithIdentifier_applicationIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  cfstringStruct *pcVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  lVar2 = _objc_retain(param_3);
  auVar5 = _objc_retain(param_4);
  FUN_0000ed80(PTR__OBJC_CLASS___NSURL_00018a38,auVar5._8_8_,&cf__var_mobile_Library_Preferences,1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar6._8_8_;
  if ((lVar2 == 0) ||
     (iVar1 = FUN_0000f0a0(lVar2,uVar3,&cf_DEFAULT), uVar3 = extraout_x1, iVar1 != 0)) {
    pcVar4 = &cf____plist;
  }
  else {
    pcVar4 = &cf____c_r_a_n_e____plist;
  }
  FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,uVar3,pcVar4);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e180(auVar6._0_8_,auVar7._8_8_,auVar7._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  iVar1 = FUN_0000e760(uVar3,extraout_x1_00,0);
  if (iVar1 != 0) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f500(auVar7._0_8_,auVar7._8_8_,uVar3,0);
    _objc_release(auVar7._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(lVar2);
  return;
}


