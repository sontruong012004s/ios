// Selector aliases resolved from original stubs; still pseudocode.
/* Ghidra pseudocode; partial analysis, not original or directly buildable source. */

/* Address: 00006964 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID VZPasscodeManager::sharedInstance(ID param_1,SEL param_2)

{
  _objc_sync_enter();
  if (DAT_0000c638 == 0) {
    DAT_0000c638 = _objc_alloc_init(param_1);
  }
  _objc_sync_exit(param_1);
  return DAT_0000c638;
}


/* Address: 000069bc | isNativePasscodeSet */

/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isNativePasscodeSet(ID param_1,SEL param_2)

{
  bool bVar1;
  
  _NSClassFromString(&cf_MCPasscodeManager);
  objc_selector_sharedManager();
  bVar1 = objc_selector_isPasscodeSet();
  return bVar1;
}


/* Address: 000069dc | isPasscodeSet */

/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isPasscodeSet(ID param_1,SEL param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = objc_selector_isNativePasscodeSet();
  if ((uVar2 & 1) == 0) {
    lVar3 = objc_selector_getPasscode(param_1);
    uVar1 = (uint)(lVar3 != 0);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* Address: 00006a18 | getPasscode */

/* Function Stack Size: 0x10 bytes */

ID VZPasscodeManager::getPasscode(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  
  auVar3 = objc_selector_sharedInstance(PTR_PTR_0000c528);
  auVar3 = objc_selector_prefsObjectForKey_(auVar3._0_8_,auVar3._8_8_,&cf_pcodeData);
  if (auVar3._0_8_ != 0) {
    uVar1 = objc_selector_decryptData_key_iv_(param_1,auVar3._8_8_,auVar3._0_8_,&cf_qrEjJtr83fZsxBDV,&cf_YNC4XW8TZqhqvttW
                        );
    auVar3 = _objc_alloc(PTR__OBJC_CLASS___NSString_0000c530);
    IVar2 = objc_selector_initWithData_encoding_(auVar3._0_8_,auVar3._8_8_,uVar1,4);
    return IVar2;
  }
  return 0;
}


/* Address: 00006a90 | isPasscodeNumeric: */

/* Function Stack Size: 0x18 bytes */

bool VZPasscodeManager::isPasscodeNumeric_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined auVar2 [16];
  
  if (param_3 != 0) {
    objc_selector_decimalDigitCharacterSet(PTR__OBJC_CLASS___NSCharacterSet_0000c538);
    auVar2 = objc_selector_invertedSet();
    lVar1 = objc_selector_rangeOfCharacterFromSet_(param_3,auVar2._8_8_,auVar2._0_8_);
    return (bool)(lVar1 == 0x7fffffffffffffff);
  }
  return 0;
}


/* Address: 00006ae0 | setPasscode: */

/* Function Stack Size: 0x18 bytes */

void VZPasscodeManager::setPasscode_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined auVar2 [16];
  
  if (param_3 == 0) {
    auVar2 = objc_selector_sharedInstance(PTR_PTR_0000c528);
    objc_selector_removePrefsObjectForKey_(auVar2._0_8_,auVar2._8_8_,&cf_pcodeData);
    return;
  }
  auVar2 = objc_selector_dataUsingEncoding_(param_3,param_2,4);
  lVar1 = objc_selector_encryptData_key_iv_(param_1,auVar2._8_8_,auVar2._0_8_,&cf_qrEjJtr83fZsxBDV,&cf_YNC4XW8TZqhqvttW);
  if (lVar1 != 0) {
    auVar2 = objc_selector_sharedInstance(PTR_PTR_0000c528);
    objc_selector_setPrefsObject_forKey_(auVar2._0_8_,auVar2._8_8_,lVar1,&cf_pcodeData);
    return;
  }
  return;
}


/* Address: 00006b74 | changePasscodeFrom:to:outError: */

/* Function Stack Size: 0x28 bytes */

bool VZPasscodeManager::changePasscodeFrom_to_outError_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID *param_5)

{
  objc_selector_setPasscode_(param_1,param_2,param_4);
  return 1;
}


/* Address: 00006b90 | doesPasscodeMatch: */

/* Function Stack Size: 0x18 bytes */

bool VZPasscodeManager::doesPasscodeMatch_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined auVar2 [16];
  
  auVar2 = objc_selector_getPasscode();
  bVar1 = objc_selector_isEqualToString_(param_3,auVar2._8_8_,auVar2._0_8_);
  return bVar1;
}


/* Address: 00006bb8 | encryptData:key:iv: */

/* Function Stack Size: 0x28 bytes */

ID VZPasscodeManager::encryptData_key_iv_(ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  CCCryptorStatus CVar1;
  long lVar2;
  void *dataOut;
  void *dataIn;
  size_t dataInLength;
  ID IVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  size_t local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00008018;
  auVar4 = objc_selector_dataUsingEncoding_(param_4,param_2,4);
  auVar5 = objc_selector_dataUsingEncoding_(param_5,auVar4._8_8_,4);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  objc_selector_getBytes_length_(auVar4._0_8_,auVar5._8_8_,&local_60,0x20);
  local_70 = 0;
  uStack_68 = 0;
  if (auVar5._0_8_ != 0) {
    objc_selector_getBytes_length_(auVar5._0_8_,extraout_x1,&local_70,0x10);
  }
  lVar2 = objc_selector_length(param_3);
  dataOut = _malloc(lVar2 + 0x10U);
  local_78 = 0;
  dataIn = (void *)objc_selector_bytes(param_3);
  dataInLength = objc_selector_length(param_3);
  CVar1 = _CCCrypt(0,0,1,&local_60,0x20,&local_70,dataIn,dataInLength,dataOut,lVar2 + 0x10U,
                   &local_78);
  if (CVar1 == 0) {
    IVar3 = objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_0000c540);
  }
  else {
    _free(dataOut);
    IVar3 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00008018 == local_38) {
    return IVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00006cec | decryptData:key:iv: */

/* Function Stack Size: 0x28 bytes */

ID VZPasscodeManager::decryptData_key_iv_(ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  CCCryptorStatus CVar1;
  long lVar2;
  void *dataOut;
  void *dataIn;
  size_t dataInLength;
  ID IVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  size_t local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00008018;
  auVar4 = objc_selector_dataUsingEncoding_(param_4,param_2,4);
  auVar5 = objc_selector_dataUsingEncoding_(param_5,auVar4._8_8_,4);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  objc_selector_getBytes_length_(auVar4._0_8_,auVar5._8_8_,&local_60,0x20);
  local_70 = 0;
  uStack_68 = 0;
  if (auVar5._0_8_ != 0) {
    objc_selector_getBytes_length_(auVar5._0_8_,extraout_x1,&local_70,0x10);
  }
  lVar2 = objc_selector_length(param_3);
  dataOut = _malloc(lVar2 + 0x10U);
  local_78 = 0;
  dataIn = (void *)objc_selector_bytes(param_3);
  dataInLength = objc_selector_length(param_3);
  CVar1 = _CCCrypt(1,0,1,&local_60,0x20,&local_70,dataIn,dataInLength,dataOut,lVar2 + 0x10U,
                   &local_78);
  if (CVar1 == 0) {
    IVar3 = objc_selector_dataWithBytesNoCopy_length_(PTR__OBJC_CLASS___NSData_0000c540);
  }
  else {
    _free(dataOut);
    IVar3 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00008018 == local_38) {
    return IVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00006e20 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::sharedInstance(ID param_1,SEL param_2)

{
  _objc_sync_enter();
  if (DAT_0000c640 == 0) {
    DAT_0000c640 = _objc_alloc_init(param_1);
  }
  _objc_sync_exit(param_1);
  return DAT_0000c640;
}


/* Address: 00006e78 | isTweak */

/* Function Stack Size: 0x10 bytes */

bool VZPrefsManager::isTweak(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined auVar2 [16];
  
  objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_0000c518);
  auVar2 = objc_selector_bundleIdentifier();
  uVar1 = objc_selector_isEqualToString_(auVar2._0_8_,auVar2._8_8_,&cf_com_foxfort_vizage_app);
  return uVar1 ^ 1;
}


/* Address: 00006ea8 | prefsPath */

/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::prefsPath(ID param_1,SEL param_2)

{
  ulong uVar1;
  ID IVar2;
  undefined auVar3 [16];
  
  uVar1 = objc_selector_isTweak();
  if ((uVar1 & 1) != 0) {
    return 0x8258;
  }
  _NSSearchPathForDirectoriesInDomains(9,1,1);
  auVar3 = objc_selector_firstObject();
  IVar2 = objc_selector_stringByAppendingPathComponent_(auVar3._0_8_,auVar3._8_8_,&cf_com_foxfort_vizagesettings_plist);
  return IVar2;
}


/* Address: 00006eec | getPrefs */

/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::getPrefs(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *puVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  puVar2 = PTR__OBJC_CLASS___NSDictionary_0000c548;
  auVar4 = objc_selector_prefsPath();
  IVar3 = objc_selector_dictionaryWithContentsOfFile_(puVar2,auVar4._8_8_,auVar4._0_8_);
  IVar1 = *(ID *)PTR____NSDictionary0___00008008;
  if (IVar3 != 0) {
    IVar1 = IVar3;
  }
  return IVar1;
}


/* Address: 00006f30 | setPrefsObject:forKey: */

/* Function Stack Size: 0x20 bytes */

void VZPrefsManager::setPrefsObject_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined auVar1 [16];
  
  if ((param_3 != 0) && (param_4 != 0)) {
    objc_selector_getPrefs();
    auVar1 = objc_selector_mutableCopy();
    objc_selector_setObject_forKeyedSubscript_(auVar1._0_8_,auVar1._8_8_,param_3,param_4);
    auVar1 = objc_selector_copy(auVar1._0_8_);
    objc_selector_savePrefs_(param_1,auVar1._8_8_,auVar1._0_8_);
    return;
  }
  return;
}


/* Address: 00006f9c | removePrefsObjectForKey: */

/* Function Stack Size: 0x18 bytes */

void VZPrefsManager::removePrefsObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  undefined auVar1 [16];
  
  if (param_3 != 0) {
    objc_selector_getPrefs();
    auVar1 = objc_selector_mutableCopy();
    objc_selector_removeObjectForKey_(auVar1._0_8_,auVar1._8_8_,param_3);
    auVar1 = objc_selector_copy(auVar1._0_8_);
    objc_selector_savePrefs_(param_1,auVar1._8_8_,auVar1._0_8_);
    return;
  }
  return;
}


/* Address: 00006ff0 | prefsObjectForKey: */

/* Function Stack Size: 0x18 bytes */

ID VZPrefsManager::prefsObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined auVar2 [16];
  
  if (param_3 != 0) {
    auVar2 = objc_selector_getPrefs();
    IVar1 = objc_selector_objectForKey_(auVar2._0_8_,auVar2._8_8_,param_3);
    return IVar1;
  }
  return 0;
}


/* Address: 00007020 | savePrefs: */

/* Function Stack Size: 0x18 bytes */

bool VZPrefsManager::savePrefs_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  bool bVar2;
  undefined auVar3 [16];
  
  iVar1 = objc_selector_isTweak();
  if (iVar1 != 0) {
    auVar3 = objc_selector_standardUserDefaults(PTR__OBJC_CLASS___NSUserDefaults_0000c550);
    objc_selector_setPersistentDomain_forName_(auVar3._0_8_,auVar3._8_8_,param_3,&cf_com_foxfort_vizagesettings);
  }
  auVar3 = objc_selector_prefsPath(param_1);
  bVar2 = objc_selector_writeToFile_atomically_(param_3,auVar3._8_8_,auVar3._0_8_,1);
  return bVar2;
}


/* Address: 000064ec | FUN_000064ec */

void FUN_000064ec(void)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined *puVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined auVar7 [16];
  
  objc_selector_processInfo(PTR__OBJC_CLASS___NSProcessInfo_0000c510);
  auVar7 = objc_selector_processName();
  iVar1 = objc_selector_isEqualToString_(auVar7._0_8_,auVar7._8_8_,&cf_appstored);
  if (iVar1 != 0) {
    uVar2 = objc_selector_bundleWithPath_(PTR__OBJC_CLASS___NSBundle_0000c518,extraout_x1,
                         &cf__System_Library_PrivateFrameworks_AppleMediaServices_framework);
    uVar3 = objc_selector_isLoaded();
    if ((uVar3 & 1) == 0) {
      objc_selector_load(uVar2);
    }
    _objc_getClass("AMSBiometrics");
    uVar2 = _object_getClass();
    _MSHookMessageEx(uVar2,PTR_s_identityMap_0000c3f0,FUN_00006758,&DAT_0000c600);
  }
  objc_selector_processInfo(PTR__OBJC_CLASS___NSProcessInfo_0000c510);
  auVar7 = objc_selector_processName();
  iVar1 = objc_selector_isEqualToString_(auVar7._0_8_,auVar7._8_8_,&cf_itunesstored);
  if (iVar1 != 0) {
    uVar2 = objc_selector_bundleWithPath_(PTR__OBJC_CLASS___NSBundle_0000c518,extraout_x1_00,
                         &cf__System_Library_PrivateFrameworks_iTunesStore_framework);
    uVar3 = objc_selector_isLoaded();
    if ((uVar3 & 1) == 0) {
      objc_selector_load(uVar2);
    }
    uVar2 = _objc_getClass("ISBiometricStore");
    _MSHookMessageEx(uVar2,PTR_s_identityMapCount_0000c3f8,FUN_00006768,&DAT_0000c608);
    _MSHookMessageEx(uVar2,PTR_s_isBiometricStateEnabled_0000c410,FUN_00006770,&DAT_0000c610);
  }
  objc_selector_processInfo(PTR__OBJC_CLASS___NSProcessInfo_0000c510);
  objc_selector_processName();
  auVar7 = objc_selector_lowercaseString();
  uVar3 = objc_selector_containsString_(auVar7._0_8_,auVar7._8_8_,&cf_webkit);
  if ((uVar3 & 1) == 0) {
    objc_selector_processInfo(PTR__OBJC_CLASS___NSProcessInfo_0000c510);
    objc_selector_processName();
    auVar7 = objc_selector_lowercaseString();
    uVar3 = objc_selector_containsString_(auVar7._0_8_,auVar7._8_8_,&cf_appssodaemon);
    if ((uVar3 & 1) == 0) {
      objc_selector_sharedInstance(PTR_PTR_0000c520);
      uVar3 = objc_selector_isNativePasscodeSet();
      if ((uVar3 & 1) != 0) {
        return;
      }
    }
  }
  objc_selector_processInfo(PTR__OBJC_CLASS___NSProcessInfo_0000c510);
  auVar7 = objc_selector_processName();
  uVar3 = objc_selector_isEqualToString_(auVar7._0_8_,auVar7._8_8_,&cf_driverkitd);
  if ((uVar3 & 1) == 0) {
    uVar2 = _objc_getClass("MCProfileConnection");
    _MSHookMessageEx(uVar2,PTR_s_isPasscodeSet_0000c430,FUN_00006778,&DAT_0000c618);
    _MSHookMessageEx(uVar2,PTR_s_changePasscodeFrom_to_outError__0000c378,FUN_00006804,&DAT_0000c620
                    );
    pcVar5 = FUN_00006848;
    puVar6 = (undefined8 *)&DAT_0000c628;
    puVar4 = PTR_s_unlockDeviceWithPasscode_outErro_0000c500;
  }
  else {
    objc_selector_processInfo(PTR__OBJC_CLASS___NSProcessInfo_0000c510);
    auVar7 = objc_selector_processName();
    iVar1 = objc_selector_isEqualToString_(auVar7._0_8_,auVar7._8_8_,&cf_coreauthd);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = objc_selector_bundleWithPath_(PTR__OBJC_CLASS___NSBundle_0000c518,extraout_x1_01,
                         &
                         cf__System_Library_Frameworks_LocalAuthentication_framework_Support_ModulePlugins_ModuleACM_bundle
                        );
    uVar3 = objc_selector_isLoaded();
    if ((uVar3 & 1) == 0) {
      objc_selector_load(uVar2);
    }
    uVar2 = _objc_getClass("ContextPluginACM");
    pcVar5 = FUN_00006874;
    puVar6 = &DAT_0000c630;
    puVar4 = PTR_s_finishedAuthenticationForPolicy__0000c3c8;
  }
  _MSHookMessageEx(uVar2,puVar4,pcVar5,puVar6);
  return;
}


/* Address: 00006758 | FUN_00006758 */

undefined8 FUN_00006758(void)

{
  return *(undefined8 *)PTR____NSArray0___00008000;
}


/* Address: 00006768 | FUN_00006768 */

undefined8 FUN_00006768(void)

{
  return 0;
}


/* Address: 00006770 | FUN_00006770 */

undefined8 FUN_00006770(void)

{
  return 0;
}


/* Address: 00006778 | FUN_00006778 */

void FUN_00006778(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  objc_selector_mainBundle(PTR__OBJC_CLASS___NSBundle_0000c518);
  auVar2 = objc_selector_bundleIdentifier();
  iVar1 = objc_selector_isEqualToString_(auVar2._0_8_,auVar2._8_8_,&cf_com_apple_appstored);
  if ((iVar1 == 0) &&
     (iVar1 = objc_selector_isEqualToString_(auVar2._0_8_,extraout_x1,&cf_com_apple_Passbook), iVar1 == 0)) {
    objc_selector_sharedInstance(PTR_PTR_0000c520);
    objc_selector_isPasscodeSet();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000067e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000c618)(param_1,param_2);
  return;
}


/* Address: 00006804 | FUN_00006804 */

void FUN_00006804(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined auVar1 [16];
  
  auVar1 = objc_selector_sharedInstance(PTR_PTR_0000c520);
  objc_selector_changePasscodeFrom_to_outError_(auVar1._0_8_,auVar1._8_8_,param_3,param_4,param_5);
  return;
}


/* Address: 00006848 | FUN_00006848 */

void FUN_00006848(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined auVar1 [16];
  
  auVar1 = objc_selector_sharedInstance(PTR_PTR_0000c520);
  objc_selector_doesPasscodeMatch_(auVar1._0_8_,auVar1._8_8_,param_3);
  return;
}


/* Address: 00006874 | FUN_00006874 */

void FUN_00006874(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined auVar1 [16];
  undefined8 param_11;
  long param_12;
  long param_13;
  
  auVar1 = objc_selector_objectForKeyedSubscript_(param_11,param_2,&cf_Result);
  if (param_12 != 0 || auVar1._0_8_ == 0) {
                    /* WARNING: Could not recover jumptable at 0x00006924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0000c630)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return;
  }
  objc_selector_setResultInfo_(param_1,auVar1._8_8_,param_11);
                    /* WARNING: Could not recover jumptable at 0x00006960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_13 + 0x10))(param_13,param_11,0);
  return;
}

