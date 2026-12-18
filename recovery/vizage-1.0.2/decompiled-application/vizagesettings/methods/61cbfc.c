// Metadata identity: -[VZPrefsManager prefsPath]
/* Address: 0061cbfc | prefsPath */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::prefsPath(ID param_1,SEL param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  undefined auVar5 [16];
  
  uVar1 = FUN_006209a0();
  if ((uVar1 & 1) == 0) {
    _NSSearchPathForDirectoriesInDomains(9,1,1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_006204c0();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00621ae0(auVar5._0_8_,auVar5._8_8_,&cf_com_foxfort_vizagesettings_plist);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
  }
  else {
    pcVar4 = &cf__var_jb_var_mobile_Library_Preferences_com_foxfort_vizagesettings_plist;
  }
  IVar3 = _objc_autoreleaseReturnValue(pcVar4);
  return IVar3;
}


