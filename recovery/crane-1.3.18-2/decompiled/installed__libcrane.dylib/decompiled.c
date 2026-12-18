/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 00004000 | FUN_00004000 */

void FUN_00004000(void)

{
  if (DAT_00018c48 != -1) {
    _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
  }
                    /* WARNING: Could not recover jumptable at 0x00004024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00018c20)();
  return;
}


/* Address: 00004040 | FUN_00004040 */

void FUN_00004040(void)

{
  if (DAT_00018c48 != -1) {
    _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
  }
                    /* WARNING: Could not recover jumptable at 0x00004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00018c28)();
  return;
}


/* Address: 00004080 | FUN_00004080 */

void FUN_00004080(void)

{
  if (DAT_00018c48 != -1) {
    _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
  }
                    /* WARNING: Could not recover jumptable at 0x000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00018c30)();
  return;
}


/* Address: 000040c0 | FUN_000040c0 */

void FUN_000040c0(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00018c48 != -1) {
    _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
  }
                    /* WARNING: Could not recover jumptable at 0x000040fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00018c38)(param_1,param_2);
  return;
}


/* Address: 00004118 | FUN_00004118 */

void FUN_00004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00018c48 != -1) {
    _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
  }
                    /* WARNING: Could not recover jumptable at 0x00004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00018c40)(param_1,param_2);
  return;
}


/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_00018c20 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_00018c28 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_00018c30 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_00018c40 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_00018c38 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_00018c20 == (code *)0x0) {
    DAT_00018c20 = FUN_000042ac;
  }
  if (DAT_00018c28 == (code *)0x0) {
    DAT_00018c28 = FUN_000042b8;
  }
  if (DAT_00018c30 == (code *)0x0) {
    DAT_00018c30 = FUN_000042c4;
  }
  if (DAT_00018c40 == (code *)0x0) {
    DAT_00018c40 = FUN_000042d0;
  }
  if (DAT_00018c38 == (code *)0x0) {
    DAT_00018c38 = FUN_00004384;
  }
  DAT_00018c20 = DAT_00018c20;
  DAT_00018c28 = DAT_00018c28;
  DAT_00018c30 = DAT_00018c30;
  return;
}


/* Address: 000042ac | FUN_000042ac */

char * FUN_000042ac(void)

{
  return "";
}


/* Address: 000042b8 | FUN_000042b8 */

char * FUN_000042b8(void)

{
  return "/var/jb";
}


/* Address: 000042c4 | FUN_000042c4 */

char * FUN_000042c4(void)

{
  return "00000000-0000-0000-0000-000000000000";
}


/* Address: 000042d0 | FUN_000042d0 */

char * FUN_000042d0(char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      param_2 = (char *)_malloc(0x400);
    }
    if (DAT_00018c48 != -1) {
      _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
    }
    pcVar1 = (char *)(*DAT_00018c28)();
    if (*param_1 == '/') {
      _strlcpy(param_2,pcVar1,0x400);
      _strlcat(param_2,param_1,0x400);
    }
    else {
      _strlcpy(param_2,param_1,0x400);
    }
  }
  return param_2;
}


/* Address: 00004384 | FUN_00004384 */

char * FUN_00004384(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  
  if (param_1 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      param_2 = (char *)_malloc(0x400);
    }
    if (DAT_00018c48 != -1) {
      _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
    }
    pcVar2 = (char *)(*DAT_00018c20)();
    if (DAT_00018c48 != -1) {
      _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
    }
    pcVar3 = (char *)(*DAT_00018c28)();
    sVar4 = _strlen(pcVar3);
    if (*param_1 == '/') {
      iVar1 = _strncmp(param_1,pcVar3,sVar4);
      if (iVar1 != 0) {
        _strlcpy(param_2,pcVar2,0x400);
        _strlcat(param_2,param_1,0x400);
        return param_2;
      }
      param_1 = param_1 + sVar4;
    }
    _strlcpy(param_2,param_1,0x400);
  }
  return param_2;
}


/* Address: 000044a8 | _lc_safe_getBundleIdentifier */

void _lc_safe_getBundleIdentifier(void)

{
  long lVar1;
  
  lVar1 = _CFBundleGetMainBundle();
  if (lVar1 != 0) {
    _CFBundleGetIdentifier();
    _objc_retainAutoreleasedReturnValue();
  }
  _objc_autoreleaseReturnValue();
  return;
}


/* Address: 000044cc | _moveOrCopyItemAtPath */

void _moveOrCopyItemAtPath(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined8 local_58;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000ed00(auVar4._0_8_,auVar4._8_8_,uVar3);
  _objc_release(auVar4._0_8_);
  if (iVar1 != 0) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_58 = 0;
    FUN_0000f4e0(auVar4._0_8_,auVar4._8_8_,uVar3,&local_58);
    _objc_release(auVar4._0_8_);
  }
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  if (param_4 == 0) {
    FUN_0000e880(auVar4._0_8_,auVar4._8_8_,uVar2,uVar3,param_3);
  }
  else {
    FUN_0000f1e0();
  }
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 000045c8 | _preferenceDirectoryForContainerPath */

void _preferenceDirectoryForContainerPath(undefined8 param_1,undefined8 param_2)

{
  FUN_0000f760(param_1,param_2,&cf_Library_Preferences);
  return;
}


/* Address: 000045d4 | _wipeContainerDirectoryAtPath */

void _wipeContainerDirectoryAtPath(void)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar11;
  long lVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar4 = _objc_retain();
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  FUN_0000ed80(PTR__OBJC_CLASS___NSURL_00018a38,auVar13._8_8_,uVar4,1);
  auVar14 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e820(auVar13._0_8_,auVar14._8_8_,auVar14._0_8_,0,0,0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar14._0_8_);
  _objc_release(auVar13._0_8_);
  uVar2 = FUN_0000e7e0(uVar4,extraout_x1,&cf____Crane_Containers);
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  auVar13 = _objc_retain(uVar5);
  uVar5 = auVar13._0_8_;
  lVar6 = FUN_0000e8c0(uVar5,auVar13._8_8_,&local_1b0,auStack_f0,0x10);
  if (lVar6 != 0) {
    lVar11 = *local_1a0;
    do {
      lVar12 = 0;
      do {
        if (*local_1a0 != lVar11) {
          _objc_enumerationMutation(uVar5);
        }
        FUN_0000f2c0(*(undefined8 *)(lStack_1a8 + lVar12 * 8));
        uVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f0e0();
        auVar13 = _objc_retainAutoreleasedReturnValue();
        uVar9 = auVar13._0_8_;
        auVar13 = FUN_0000f0a0(uVar9,auVar13._8_8_,&cf_Library);
        if ((((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) &&
            (auVar13 = FUN_0000f0a0(uVar9,auVar13._8_8_,
                                    &cf__com_apple_mobile_container_manager_metadata_plist),
            (auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0)) &&
           (uVar8 = FUN_0000f0a0(uVar9,auVar13._8_8_,&cf_StoreKit), (uVar8 & 1) == 0)) {
          FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          FUN_0000f4e0(auVar13._0_8_,auVar13._8_8_,uVar7,0);
          _objc_release(auVar13._0_8_);
        }
        _objc_release(uVar9);
        _objc_release(uVar7);
        lVar12 = lVar12 + 1;
      } while (lVar6 != lVar12);
      lVar6 = FUN_0000e8c0(uVar5,extraout_x1_00,&local_1b0,auStack_f0,0x10);
    } while (lVar6 != 0);
  }
  _objc_release(uVar5);
  puVar1 = PTR__OBJC_CLASS___NSURL_00018a38;
  FUN_0000f760(uVar4,extraout_x1_01,&cf_Library);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  FUN_0000ed80(puVar1,auVar13._8_8_,auVar13._0_8_,1);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar13._0_8_);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e820(auVar13._0_8_,auVar13._8_8_,uVar7,0,0,0);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar13._0_8_);
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  lStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = (long *)0x0;
  auVar13 = _objc_retain(uVar9);
  uVar9 = auVar13._0_8_;
  lVar6 = FUN_0000e8c0(uVar9,auVar13._8_8_,&local_1f0,auStack_170,0x10);
  if (lVar6 != 0) {
    lVar11 = *local_1e0;
    do {
      lVar12 = 0;
      do {
        if (*local_1e0 != lVar11) {
          _objc_enumerationMutation(uVar9);
        }
        FUN_0000f2c0(*(undefined8 *)(lStack_1e8 + lVar12 * 8));
        uVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f0e0();
        auVar13 = _objc_retainAutoreleasedReturnValue();
        uVar3 = FUN_0000f0a0(auVar13._0_8_,auVar13._8_8_,&cf____Crane_Containers);
        if (((uVar2 | uVar3 ^ 0xffffffff) & 1) != 0) {
          FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
          auVar14 = _objc_retainAutoreleasedReturnValue();
          FUN_0000f4e0(auVar14._0_8_,auVar14._8_8_,uVar10,0);
          _objc_release(auVar14._0_8_);
        }
        _objc_release(auVar13._0_8_);
        _objc_release(uVar10);
        lVar12 = lVar12 + 1;
      } while (lVar6 != lVar12);
      lVar6 = FUN_0000e8c0(uVar9,extraout_x1_02,&local_1f0,auStack_170,0x10);
    } while (lVar6 != 0);
  }
  _objc_release(uVar9);
  _objc_release(uVar9);
  _objc_release(uVar7);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000049cc | __sanityCheckString */

undefined4 __sanityCheckString(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = _objc_retain();
  if (lVar1 != 0) {
    uVar2 = _objc_opt_class(PTR__OBJC_CLASS___NSString_00018a40);
    uVar3 = _objc_opt_isKindOfClass(lVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      lVar4 = FUN_0000f100(lVar1);
      if (lVar4 != 0) {
        param_2 = 1;
      }
      goto LAB_00004a1c;
    }
  }
  param_2 = 0;
LAB_00004a1c:
  _objc_release(lVar1);
  return param_2;
}


/* Address: 00004a34 | _sanityCheckStringAllowEmpty */

void _sanityCheckStringAllowEmpty(undefined8 param_1)

{
  __sanityCheckString(param_1,1);
  return;
}


/* Address: 00004a3c | _sanityCheckString */

void _sanityCheckString(undefined8 param_1)

{
  __sanityCheckString(param_1,0);
  return;
}


/* Address: 00004a44 | _sanityCheckArray */

uint _sanityCheckArray(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR__OBJC_CLASS___NSArray_00018a48;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = _objc_retain();
    uVar4 = _objc_opt_class(puVar1);
    uVar2 = _objc_opt_isKindOfClass(uVar3,uVar4);
    _objc_release(uVar3);
  }
  return uVar2 & 1;
}


/* Address: 00004a9c | _sanityCheckMutableArray */

uint _sanityCheckMutableArray(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR__OBJC_CLASS___NSMutableArray_00018a50;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = _objc_retain();
    uVar4 = _objc_opt_class(puVar1);
    uVar2 = _objc_opt_isKindOfClass(uVar3,uVar4);
    _objc_release(uVar3);
  }
  return uVar2 & 1;
}


/* Address: 00004af4 | _sanityCheckDictionary */

uint _sanityCheckDictionary(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR__OBJC_CLASS___NSDictionary_00018a58;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = _objc_retain();
    uVar4 = _objc_opt_class(puVar1);
    uVar2 = _objc_opt_isKindOfClass(uVar3,uVar4);
    _objc_release(uVar3);
  }
  return uVar2 & 1;
}


/* Address: 00004b4c | _sanityCheckMutableDictionary */

uint _sanityCheckMutableDictionary(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR__OBJC_CLASS___NSMutableDictionary_00018a60;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = _objc_retain();
    uVar4 = _objc_opt_class(puVar1);
    uVar2 = _objc_opt_isKindOfClass(uVar3,uVar4);
    _objc_release(uVar3);
  }
  return uVar2 & 1;
}


/* Address: 00004ba4 | _CFXPreferences_flushCachesForAppIdentifier_user */

void _CFXPreferences_flushCachesForAppIdentifier_user
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  puVar1 = PTR_s_flushCachesForAppIdentifier_user_000185e0;
  uVar2 = _objc_retain();
  auVar3 = _objc_opt_respondsToSelector(uVar2,puVar1);
  if ((auVar3 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    (*_CFXPreferences_flushCachesForAppIdentifier_user_sym)(uVar2,param_2,param_3);
  }
  else {
    FUN_0000edc0(uVar2,auVar3._8_8_,param_2,param_3);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 00004c1c | load */

/* Function Stack Size: 0x10 bytes */

void CraneManager::load(ID param_1,SEL param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  auVar6 = _NSClassFromString(&cf__CFXPreferences);
  puVar2 = PTR_s_flushCachesForAppIdentifier_user_000185e0;
  if (DAT_00010c40 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00014158) {
    uVar5 = _MSGetImageByName("/System/Library/Frameworks/CoreFoundation.framework/CoreFoundation");
    _CFXPreferences_flushCachesForAppIdentifier_user_sym =
         _MSFindSymbol(uVar5,"-[_CFXPreferences flushCachesForAppIdentifier:user:]");
  }
  else {
    uVar4 = FUN_0000efe0(auVar6._0_8_,auVar6._8_8_,PTR_s_flushCachesForAppIdentifier_user_000185e0);
    if ((uVar4 & 1) == 0) {
      if (DAT_00019090 == (code *)0x0) {
        iVar3 = _access("/usr/lib/libundirect.dylib",0);
        pcVar1 = "/usr/lib/libundirect.dylib";
        if (iVar3 != 0) {
          pcVar1 = "/var/jb/usr/lib/libundirect.dylib";
        }
        uVar5 = _dlopen(pcVar1,1);
        DAT_00019090 = (code *)_dlsym(uVar5,"libundirect_dsc_rebind");
        if (DAT_00019090 == (code *)0x0) {
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x00004ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00019090)(&cf_CoreFoundation,auVar6._0_8_,puVar2,"v@:@@");
      return;
    }
  }
  return;
}


/* Address: 00004d18 | sharedManager */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::sharedManager(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_00018c58 != -1) {
    FUN_0000de28();
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_00018c50,param_2);
  return IVar1;
}


/* Address: 00004d48 | FUN_00004d48 */

void FUN_00004d48(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_alloc_init(PTR_PTR_00018a68);
  uVar1 = DAT_00018c50;
  DAT_00018c50 = uVar2;
  _objc_release(uVar1);
  return;
}


/* Address: 00004d74 | loadCoreServices */

/* Function Stack Size: 0x10 bytes */

void CraneManager::loadCoreServices(ID param_1,SEL param_2)

{
  if (DAT_000190b0 == -1) {
    return;
  }
  FUN_0000de78();
  return;
}


/* Address: 00004d78 | loadAltList */

/* Function Stack Size: 0x10 bytes */

void CraneManager::loadAltList(ID param_1,SEL param_2)

{
  if (DAT_000190b8 == -1) {
    return;
  }
  FUN_0000de8c();
  return;
}


/* Address: 00004d7c | getLastError */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::getLastError(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_retainAutoreleaseReturnValue(_g_errorStore);
  return IVar1;
}


/* Address: 00004d8c | resetLastError */

/* Function Stack Size: 0x10 bytes */

void CraneManager::resetLastError(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  uVar1 = _g_errorStore;
  _g_errorStore = 0;
  _objc_release(uVar1);
  return;
}


/* Address: 00004da0 | _setXPCUnsandboxHandler: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_setXPCUnsandboxHandler_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retainBlock(param_3,param_2,param_3,param_4);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  _objc_release(uVar2);
  return;
}


/* Address: 00004dd0 | _isReadable: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::_isReadable_(ID param_1,SEL param_2,ID param_3)

{
  uint uVar1;
  pid_t pVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = _objc_retain(param_3);
  pVar2 = _getpid();
  uVar1 = *(uint *)PTR__SANDBOX_CHECK_NO_REPORT_00014180;
  _objc_retainAutorelease(uVar4);
  FUN_0000e1a0();
  _objc_release(uVar4);
  iVar3 = _sandbox_check(pVar2,"file-read-data",uVar1 | 1);
  return (bool)(iVar3 == 0);
}


/* Address: 00004e50 | _isWritable: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::_isWritable_(ID param_1,SEL param_2,ID param_3)

{
  uint uVar1;
  pid_t pVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = _objc_retain(param_3);
  pVar2 = _getpid();
  uVar1 = *(uint *)PTR__SANDBOX_CHECK_NO_REPORT_00014180;
  _objc_retainAutorelease(uVar4);
  FUN_0000e1a0();
  _objc_release(uVar4);
  iVar3 = _sandbox_check(pVar2,"file-write-data",uVar1 | 1);
  return (bool)(iVar3 == 0);
}


/* Address: 00004ed0 | init */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined uVar2;
  uint uVar3;
  ID IVar5;
  undefined8 uVar6;
  uint uVar4;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  ID local_468;
  undefined *puStack_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000141b8;
  puStack_460 = PTR_PTR_00018ad0;
  local_468 = param_1;
  IVar5 = _objc_msgSendSuper2(&local_468,PTR_s_init_00018a18);
  if (IVar5 != 0) {
    uVar6 = *(undefined8 *)(IVar5 + 0x48);
    *(undefined8 *)(IVar5 + 0x48) = 0;
    _objc_release(uVar6);
    uVar6 = _objc_alloc_init(PTR__OBJC_CLASS___NSLock_00018a70);
    uVar7 = *(undefined8 *)(IVar5 + 0x30);
    *(undefined8 *)(IVar5 + 0x30) = uVar6;
    _objc_release(uVar7);
    _lc_safe_getBundleIdentifier();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar6 = auVar9._0_8_;
    uVar2 = FUN_0000f0a0(uVar6,auVar9._8_8_,&cf_com_apple_springboard);
    *(undefined *)(IVar5 + 9) = uVar2;
    uVar2 = FUN_0000f0a0(uVar6,extraout_x1,&cf_com_apple_Preferences);
    *(undefined *)(IVar5 + 10) = uVar2;
    FUN_0000d288();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar2 = FUN_0000f0a0(auVar9._0_8_,auVar9._8_8_,&cf_runningboardd);
    *(undefined *)(IVar5 + 0xb) = uVar2;
    _objc_release(auVar9._0_8_);
    uVar7 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
    auVar9 = FUN_00004118(uVar7,auStack_458);
    if (auVar9._0_8_ == 0) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = auVar9._8_8_;
      auVar10 = auVar10 << 0x40;
    }
    else {
      FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar9._8_8_,auVar9._0_8_);
      auVar10 = _objc_retainAutoreleasedReturnValue();
    }
    uVar3 = FUN_0000e2e0(IVar5,auVar10._8_8_,auVar10._0_8_);
    _objc_release(auVar10._0_8_);
    uVar7 = FUN_0000ed40(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
    auVar9 = FUN_00004118(uVar7,auStack_458);
    if (auVar9._0_8_ == 0) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = auVar9._8_8_;
      auVar11 = auVar11 << 0x40;
    }
    else {
      FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar9._8_8_,auVar9._0_8_);
      auVar11 = _objc_retainAutoreleasedReturnValue();
    }
    uVar4 = FUN_0000e300(IVar5,auVar11._8_8_,auVar11._0_8_);
    _objc_release(auVar11._0_8_);
    if ((uVar3 & uVar4 & 1) == 0) {
      _libSandy_applyProfile("libCrane");
    }
    FUN_0000f960(PTR__OBJC_CLASS___NSHashTable_00018a78);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    uVar8 = *(undefined8 *)(IVar5 + 0x38);
    *(undefined8 *)(IVar5 + 0x38) = uVar7;
    _objc_release(uVar8);
    puVar1 = PTR__OBJC_CLASS___NSBundle_00018a80;
    uVar7 = FUN_0000ed40(&cf__Library_ApplicationSupport_Crane_bundle);
    auVar9 = FUN_00004118(uVar7,auStack_458);
    if (auVar9._0_8_ == 0) {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = auVar9._8_8_;
      auVar12 = auVar12 << 0x40;
    }
    else {
      FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar9._8_8_,auVar9._0_8_);
      auVar12 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_0000e700(puVar1,auVar12._8_8_,auVar12._0_8_);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    uVar8 = *(undefined8 *)(IVar5 + 0x40);
    *(undefined8 *)(IVar5 + 0x40) = uVar7;
    _objc_release(uVar8);
    _objc_release(auVar12._0_8_);
    *(undefined *)(IVar5 + 8) = 0;
    FUN_0000e500(IVar5);
    FUN_0000e400(IVar5);
    _objc_release(uVar6);
  }
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_58) {
    return IVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00005144 | _startObservingPreferenceChanges */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_startObservingPreferenceChanges(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
    _CFNotificationCenterAddObserver
              (uVar1,_preferencesObserver,FUN_00005198,&cf_com_opa334_craneprefs_ReloadPrefs,0,4);
    *(undefined *)(param_1 + 8) = 1;
  }
  return;
}


/* Address: 00005198 | FUN_00005198 */

void FUN_00005198(void)

{
  undefined8 uVar1;
  
  FUN_0000f740(PTR_PTR_00018a68);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e400();
  _objc_release(uVar1);
  return;
}


/* Address: 000051d0 | _stopObservingPreferenceChanges */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_stopObservingPreferenceChanges(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
    _CFNotificationCenterRemoveObserver
              (uVar1,_preferencesObserver,&cf_com_opa334_craneprefs_ReloadPrefs,0);
    *(undefined *)(param_1 + 8) = 0;
  }
  return;
}


/* Address: 00005218 | _containerWithIdentifierInArray */

void _containerWithIdentifierInArray(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain();
  uVar2 = _objc_retain(param_2);
  local_60 = 0;
  local_50 = DAT_00010c48;
  local_48 = FUN_00005324;
  pcStack_40 = FUN_00005334;
  local_38 = 0;
  local_90 = PTR___NSConcreteStackBlock_00014198;
  local_88 = DAT_00010c50;
  local_80 = FUN_0000533c;
  puStack_78 = &DAT_000142c0;
  local_58 = &local_60;
  auVar3 = _objc_retain(uVar1);
  local_70 = auVar3._0_8_;
  puStack_68 = &local_60;
  FUN_0000ec40(uVar2,auVar3._8_8_,&local_90);
  uVar1 = _objc_retain(local_58[5]);
  _objc_release(local_70);
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 00005324 | FUN_00005324 */

void FUN_00005324(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 00005334 | FUN_00005334 */

void FUN_00005334(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000533c | FUN_0000533c */

void FUN_0000533c(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_2);
  FUN_0000f280(auVar2._0_8_,auVar2._8_8_,&cf_identifier);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000f0a0(*(undefined8 *)(param_1 + 0x20),auVar3._8_8_,auVar3._0_8_);
  if (iVar1 != 0) {
    _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28,param_2);
    *param_4 = 1;
  }
  _objc_release(auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  return;
}


/* Address: 000053cc | FUN_000053cc */

void FUN_000053cc(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  return;
}


/* Address: 00005400 | FUN_00005400 */

void FUN_00005400(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x28),8);
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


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


/* Address: 00005644 | _handlePreferenceChangeWithOldPreferences: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_handlePreferenceChangeWithOldPreferences_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  ID IStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined local_38;
  
  uVar1 = _objc_retain(param_3);
  lVar2 = FUN_0000e8a0(*(undefined8 *)(param_1 + 0x38));
  if (lVar2 != 0) {
    local_50 = 0;
    local_40 = DAT_00010c58;
    local_38 = 0;
    uVar3 = *(undefined8 *)(param_1 + 0x28);
    local_88 = PTR___NSConcreteStackBlock_00014198;
    local_80 = DAT_00010c50;
    local_78 = FUN_00005720;
    puStack_70 = &DAT_00014350;
    puStack_48 = &local_50;
    auVar4 = _objc_retain(uVar1);
    local_68 = auVar4._0_8_;
    IStack_60 = param_1;
    local_58 = &local_50;
    FUN_0000ec20(uVar3,auVar4._8_8_,&local_88);
    _objc_release(local_68);
    __Block_object_dispose(&local_50,8);
  }
  _objc_release(uVar1);
  return;
}


/* Address: 00005720 | FUN_00005720 */

void FUN_00005720(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar14;
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined *local_108;
  undefined8 local_100;
  code *local_f8;
  undefined *puStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  
  uVar2 = _objc_retain(param_2);
  auVar15 = _objc_retain(param_3);
  uVar3 = auVar15._0_8_;
  iVar1 = FUN_0000ef20(uVar2,auVar15._8_8_,&cf_appSettings_);
  if (iVar1 == 0) {
    if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18) & 1) != 0) goto LAB_00005a38;
    FUN_0000f280(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar2);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    lVar4 = auVar15._0_8_;
    if ((lVar4 == 0) || (uVar13 = FUN_0000f040(lVar4,auVar15._8_8_,uVar3), (uVar13 & 1) == 0)) {
      *(undefined *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18) = 1;
      FUN_0000e360(*(undefined8 *)(param_1 + 0x28));
    }
  }
  else {
    FUN_0000f7e0(uVar2,extraout_x1,&cf_appSettings_,&cf___);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    auVar15 = _objc_retain(uVar3);
    uVar5 = auVar15._0_8_;
    FUN_0000f280(*(undefined8 *)(param_1 + 0x20),auVar15._8_8_,uVar2);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    uVar6 = auVar15._0_8_;
    auVar15 = FUN_0000f080(uVar5,auVar15._8_8_,uVar6);
    if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      FUN_0000f280(uVar5,auVar15._8_8_,&cf_Containers);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      uVar7 = auVar15._0_8_;
      FUN_0000f280(uVar6,auVar15._8_8_,&cf_Containers);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      uVar9 = FUN_0000f260(uVar5);
      auVar15 = FUN_0000f260(uVar6);
      uVar10 = auVar15._0_8_;
      FUN_0000f540(uVar9,auVar15._8_8_,&cf_Containers);
      FUN_0000f540(uVar10,extraout_x1_00,&cf_Containers);
      auVar15 = FUN_0000f080(uVar9,extraout_x1_01,uVar10);
      uVar14 = auVar15._8_8_;
      if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        FUN_0000e380(*(undefined8 *)(param_1 + 0x28),uVar14,lVar4);
        uVar14 = extraout_x1_02;
      }
      auVar15 = FUN_0000f060(uVar7,uVar14,uVar8);
      if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        FUN_0000e340(*(undefined8 *)(param_1 + 0x28),auVar15._8_8_,lVar4);
        uVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableSet_00018a88);
        uVar14 = DAT_00010c50;
        local_a8 = PTR___NSConcreteStackBlock_00014198;
        local_a0 = DAT_00010c50;
        local_98 = FUN_00005a68;
        puStack_90 = &DAT_000142f0;
        uVar12 = _objc_retain(uVar8);
        local_88 = uVar12;
        auVar15 = _objc_retain(uVar11);
        uVar11 = auVar15._0_8_;
        local_80 = uVar11;
        FUN_0000ec40(uVar7,auVar15._8_8_,&local_a8);
        local_d8 = PTR___NSConcreteStackBlock_00014198;
        local_d0 = uVar14;
        local_c8 = FUN_00005b48;
        puStack_c0 = &DAT_000142f0;
        local_b8 = _objc_retain(uVar7);
        local_b0 = uVar11;
        auVar15 = _objc_retain(uVar11);
        FUN_0000ec40(uVar12,auVar15._8_8_,&local_d8);
        local_108 = PTR___NSConcreteStackBlock_00014198;
        local_100 = uVar14;
        local_f8 = FUN_00005bd8;
        puStack_f0 = &DAT_00014320;
        local_e8 = *(undefined8 *)(param_1 + 0x28);
        auVar16 = _objc_retain(lVar4);
        local_e0 = auVar16._0_8_;
        FUN_0000ec40(auVar15._0_8_,auVar16._8_8_,&local_108);
        _objc_release(local_e0);
        _objc_release(local_b0);
        _objc_release(local_b8);
        _objc_release(local_80);
        _objc_release(local_88);
        _objc_release(auVar15._0_8_);
      }
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
    }
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(lVar4);
LAB_00005a38:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00005a68 | FUN_00005a68 */

void FUN_00005a68(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_2);
  uVar1 = auVar5._0_8_;
  FUN_0000f280(uVar1,auVar5._8_8_,&cf_identifier);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _containerWithIdentifierInArray(uVar2,*(undefined8 *)(param_1 + 0x20));
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar5._8_8_;
  lVar3 = auVar5._0_8_;
  if ((lVar3 == 0) ||
     (auVar5 = FUN_0000f080(uVar1,uVar4,lVar3), uVar4 = auVar5._8_8_,
     (auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
    FUN_0000e600(*(undefined8 *)(param_1 + 0x28),uVar4,uVar2);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00005af8 | FUN_00005af8 */

void FUN_00005af8(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  return;
}


/* Address: 00005b20 | FUN_00005b20 */

void FUN_00005b20(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00005b48 | FUN_00005b48 */

void FUN_00005b48(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_2);
  uVar1 = auVar5._0_8_;
  FUN_0000f280(uVar1,auVar5._8_8_,&cf_identifier);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _containerWithIdentifierInArray(uVar2,*(undefined8 *)(param_1 + 0x20));
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar5._8_8_;
  lVar3 = auVar5._0_8_;
  if ((lVar3 == 0) ||
     (auVar5 = FUN_0000f080(uVar1,uVar4,lVar3), uVar4 = auVar5._8_8_,
     (auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
    FUN_0000e600(*(undefined8 *)(param_1 + 0x28),uVar4,uVar2);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00005bd8 | FUN_00005bd8 */

void FUN_00005bd8(long param_1,undefined8 param_2)

{
  FUN_0000e320(*(undefined8 *)(param_1 + 0x20),param_2,param_2,*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 00005be8 | FUN_00005be8 */

void FUN_00005be8(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),8);
  return;
}


/* Address: 00005c24 | FUN_00005c24 */

void FUN_00005c24(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x30),8);
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00005c58 | _syncOtherManagers */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_syncOtherManagers(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    FUN_0000e520();
    uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
    _CFNotificationCenterPostNotification(uVar1,&cf_com_opa334_craneprefs_ReloadPrefs,0,0,1);
    FUN_0000e500(param_1);
    return;
  }
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterPostNotification(uVar1,&cf_com_opa334_craneprefs_ReloadPrefs,0,0,1);
  return;
}


/* Address: 00005cc8 | preferencesCopy */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::preferencesCopy(ID param_1,SEL param_2)

{
  ID IVar1;
  
  FUN_0000e840(*(undefined8 *)(param_1 + 0x28));
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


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


/* Address: 00006078 | setPreferenceValue:forKey: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::setPreferenceValue_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  if ((lVar2 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    uVar6 = *(undefined8 *)(param_1 + 0x28);
    uVar4 = _objc_retain(lVar2);
    uVar6 = FUN_0000e840(uVar6);
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    uVar5 = FUN_0000e840(uVar4);
    _objc_release(uVar4);
    FUN_0000f6a0(uVar7,extraout_x1,uVar5,uVar3);
    _objc_release(uVar5);
    FUN_0000e280(param_1,extraout_x1_00,uVar6);
    FUN_0000e4c0(param_1);
    _objc_release(uVar6);
  }
  _objc_release(uVar3);
  _objc_release(lVar2);
  return;
}


/* Address: 00006150 | removePreferenceValueForKey: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::removePreferenceValueForKey_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    auVar3 = FUN_0000e840(*(undefined8 *)(param_1 + 0x28));
    FUN_0000f540(*(undefined8 *)(param_1 + 0x28),auVar3._8_8_,uVar2);
    FUN_0000e280(param_1,extraout_x1,auVar3._0_8_);
    FUN_0000e4c0(param_1);
    _objc_release(auVar3._0_8_);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 000061c4 | preferenceValueForKey: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::preferenceValueForKey_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0000f280(*(undefined8 *)(param_1 + 0x28),extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


/* Address: 00006224 | _observers_didChangeRootSettings */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_observers_didChangeRootSettings(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000141b8;
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  auVar8 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  uVar2 = auVar8._0_8_;
  lVar3 = FUN_0000e8c0(uVar2,auVar8._8_8_,&local_120,auStack_d8,0x10);
  if (lVar3 != 0) {
    lVar6 = *local_110;
    do {
      puVar1 = PTR_s_didChangeRootSettings_00018540;
      lVar7 = 0;
      do {
        if (*local_110 != lVar6) {
          _objc_enumerationMutation(uVar2);
        }
        uVar5 = *(undefined8 *)(lStack_118 + lVar7 * 8);
        auVar8 = _objc_opt_respondsToSelector(uVar5,puVar1);
        uVar4 = auVar8._8_8_;
        if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_0000eb40(uVar5);
          uVar4 = extraout_x1;
        }
        lVar7 = lVar7 + 1;
      } while (lVar3 != lVar7);
      lVar3 = FUN_0000e8c0(uVar2,uVar4,&local_120,auStack_d8,0x10);
    } while (lVar3 != 0);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00006334 | _observers_didChangeSettingsForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_observers_didChangeSettingsForApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar9 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  uVar3 = auVar9._0_8_;
  lVar4 = FUN_0000e8c0(uVar3,auVar9._8_8_,&local_130,auStack_e8,0x10);
  if (lVar4 != 0) {
    lVar7 = *local_120;
    do {
      puVar1 = PTR_s_didChangeSettingsForApplicationW_00018548;
      lVar8 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar3);
        }
        uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
        auVar9 = _objc_opt_respondsToSelector(uVar6,puVar1);
        uVar5 = auVar9._8_8_;
        if ((auVar9 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_0000eb60(uVar6,uVar5,uVar2);
          uVar5 = extraout_x1;
        }
        lVar8 = lVar8 + 1;
      } while (lVar4 != lVar8);
      lVar4 = FUN_0000e8c0(uVar3,uVar5,&local_130,auStack_e8,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00006468 | _observers_didChangeContainersOfApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_observers_didChangeContainersOfApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar9 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  uVar3 = auVar9._0_8_;
  lVar4 = FUN_0000e8c0(uVar3,auVar9._8_8_,&local_130,auStack_e8,0x10);
  if (lVar4 != 0) {
    lVar7 = *local_120;
    do {
      puVar1 = PTR_s_didChangeContainersOfApplication_00018538;
      lVar8 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar3);
        }
        uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
        auVar9 = _objc_opt_respondsToSelector(uVar6,puVar1);
        uVar5 = auVar9._8_8_;
        if ((auVar9 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_0000eb20(uVar6,uVar5,uVar2);
          uVar5 = extraout_x1;
        }
        lVar8 = lVar8 + 1;
      } while (lVar4 != lVar8);
      lVar4 = FUN_0000e8c0(uVar3,uVar5,&local_130,auStack_e8,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000659c | _observers_didChangeContainerSettingsForContainerWithIdentifier:onApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::
     _observers_didChangeContainerSettingsForContainerWithIdentifier_onApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar10 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  uVar4 = auVar10._0_8_;
  lVar5 = FUN_0000e8c0(uVar4,auVar10._8_8_,&local_130,auStack_e8,0x10);
  if (lVar5 != 0) {
    lVar8 = *local_120;
    do {
      puVar1 = PTR_s_didChangeContainerSettingsForCon_00018530;
      lVar9 = 0;
      do {
        if (*local_120 != lVar8) {
          _objc_enumerationMutation(uVar4);
        }
        uVar7 = *(undefined8 *)(lStack_128 + lVar9 * 8);
        auVar10 = _objc_opt_respondsToSelector(uVar7,puVar1);
        uVar6 = auVar10._8_8_;
        if ((auVar10 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_0000eb00(uVar7,uVar6,uVar2,uVar3);
          uVar6 = extraout_x1;
        }
        lVar9 = lVar9 + 1;
      } while (lVar5 != lVar9);
      lVar5 = FUN_0000e8c0(uVar4,uVar6,&local_130,auStack_e8,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000066ec | addObserver: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::addObserver_(ID param_1,SEL param_2,ID param_3)

{
  FUN_0000e600(*(undefined8 *)(param_1 + 0x38));
  return;
}


/* Address: 000066f4 | removeObserver: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::removeObserver_(ID param_1,SEL param_2,ID param_3)

{
  FUN_0000f520(*(undefined8 *)(param_1 + 0x38));
  return;
}


/* Address: 000066fc | activator_initIfNeeded */

/* Function Stack Size: 0x10 bytes */

void CraneManager::activator_initIfNeeded(ID param_1,SEL param_2)

{
  if (DAT_00018c60 == -1) {
    return;
  }
  FUN_0000de3c();
  return;
}


/* Address: 00006724 | FUN_00006724 */

void FUN_00006724(void)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar1 = DAT_00018c68;
  DAT_00018c68 = 0;
  _objc_release(uVar1);
  DAT_00018c70 = 0;
  pcVar3 = (char *)FUN_00004118("/usr/lib/libactivator.dylib",&DAT_00018c78);
  iVar2 = _access(pcVar3,0);
  if ((iVar2 == 0) && (lVar4 = _dlopen(pcVar3,1), lVar4 != 0)) {
    _objc_getClass("LAActivator");
    FUN_0000f720();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar1 = DAT_00018c68;
    DAT_00018c68 = uVar5;
    _objc_release(uVar1);
    DAT_00018c70 = _objc_getClass("LAEvent");
  }
  return;
}


/* Address: 000067c8 | activator_activeContainerOfApplicationWithIdentifier:changedToContainerWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::
     activator_activeContainerOfApplicationWithIdentifier_changedToContainerWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  FUN_0000e5c0(param_1);
  if (DAT_00018c68 != 0) {
    FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,extraout_x1,
                 &cf_com_opa334_crane_activatorevent_ChangedToContainer_______);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar2 = DAT_00018c70;
    lVar1 = DAT_00018c68;
    FUN_0000e9a0(DAT_00018c68);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ece0(uVar2,auVar6._8_8_,uVar5,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f5e0(lVar1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 000068bc | _cranehelperd_started */

void _cranehelperd_started(void)

{
  undefined8 uVar1;
  
  FUN_0000f740(PTR_PTR_00018a68);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e2a0();
  _objc_release(uVar1);
  return;
}


/* Address: 000068f4 | _registerForLaterCranehelperdStart */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_registerForLaterCranehelperdStart(ID param_1,SEL param_2)

{
  if (DAT_00019078 == -1) {
    return;
  }
  FUN_0000de50();
  return;
}


/* Address: 0000691c | FUN_0000691c */

void FUN_0000691c(void)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,_cranehelperd_started,&cf_com_opa334_cranehelperd_Started,0,4);
  return;
}


/* Address: 0000694c | _initCranehelperdGlobalConnection */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_initCranehelperdGlobalConnection(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = _objc_alloc(PTR__OBJC_CLASS___NSXPCConnection_00018aa0);
  uVar1 = FUN_0000ef80(auVar3._0_8_,auVar3._8_8_,&cf_com_opa334_cranehelperd_xpc);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  _objc_release(uVar2);
  FUN_0000f020(PTR__OBJC_CLASS___NSXPCInterface_00018aa8,extraout_x1,
               PTR_CRHGlobalServiceProtocol_00018a20);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f700(*(undefined8 *)(param_1 + 0x10),auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  FUN_0000f5a0(*(undefined8 *)(param_1 + 0x10));
  return;
}


/* Address: 000069c8 | initCranehelperdGlobalConnection */

/* Function Stack Size: 0x10 bytes */

void CraneManager::initCranehelperdGlobalConnection(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  undefined8 local_38;
  cfstringStruct *local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000141b8;
  lVar3 = *(long *)(param_1 + 0x48);
  if (lVar3 != 0) {
    auVar5 = (**(code **)(lVar3 + 0x10))();
    puVar1 = PTR__OBJC_CLASS___NSError_00018ab0;
    param_2 = auVar5._8_8_;
    lVar3 = auVar5._0_8_;
    if (auVar5._0_4_ == 0) {
      local_38 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000140e8;
      local_30 = &cf_libSandydoesn_twork;
      FUN_0000eae0(PTR__OBJC_CLASS___NSDictionary_00018a58,param_2,&local_30,&local_38,1);
      auVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_0000eca0(puVar1,auVar5._8_8_,&cf_libSandy,&DAT_00001003,auVar5._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar2 = _g_errorStore;
      _g_errorStore = uVar4;
      _objc_release(uVar2);
      auVar5 = _objc_release(auVar5._0_8_);
      goto LAB_00006acc;
    }
  }
  auVar5._8_8_ = param_2;
  auVar5._0_8_ = lVar3;
  local_60 = PTR___NSConcreteStackBlock_00014198;
  local_58 = DAT_00010c50;
  local_50 = FUN_00006b0c;
  puStack_48 = &DAT_000143c0;
  local_40 = param_1;
  if (DAT_00019080 != -1) {
    auVar5 = _dispatch_once(&DAT_00019080,&local_60);
  }
LAB_00006acc:
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(auVar5._0_8_,auVar5._8_8_);
  }
  return;
}


/* Address: 00006b0c | FUN_00006b0c */

void FUN_00006b0c(long param_1)

{
  FUN_0000e2a0(*(undefined8 *)(param_1 + 0x20));
  FUN_0000e3e0(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00006b34 | FUN_00006b34 */

void FUN_00006b34(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  return;
}


/* Address: 00006b3c | FUN_00006b3c */

void FUN_00006b3c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00006b44 | cranehelperdGlobalAsyncRemoteObjectProxy */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::cranehelperdGlobalAsyncRemoteObjectProxy(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 extraout_x1;
  
  FUN_0000ef60();
  IVar1 = FUN_0000f4c0(*(undefined8 *)(param_1 + 0x10),extraout_x1,
                       &PTR___NSConcreteGlobalBlock_00014410);
  return IVar1;
}


/* Address: 00006b70 | FUN_00006b70 */

void FUN_00006b70(void)

{
  _objc_storeStrong(&_g_errorStore);
  return;
}


/* Address: 00006b7c | cranehelperdGlobalSyncRemoteObjectProxy */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::cranehelperdGlobalSyncRemoteObjectProxy(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 extraout_x1;
  
  FUN_0000ef60();
  IVar1 = FUN_0000f880(*(undefined8 *)(param_1 + 0x10),extraout_x1,
                       &PTR___NSConcreteGlobalBlock_00014430);
  return IVar1;
}


/* Address: 00006ba8 | FUN_00006ba8 */

void FUN_00006ba8(void)

{
  _objc_storeStrong(&_g_errorStore);
  return;
}


/* Address: 00006bb4 | runSafeXPCBlock: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::runSafeXPCBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _objc_retain(param_3,param_2,param_3,param_4);
  uVar2 = __CFGetTSD(0x22);
  (**(code **)(lVar1 + 0x10))(lVar1);
  _objc_release(lVar1);
  __CFSetTSD(0x22,uVar2,0);
  return;
}


/* Address: 00006c04 | cranehelperdConnectionWorks */

/* Function Stack Size: 0x10 bytes */

bool CraneManager::cranehelperdConnectionWorks(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  uint uVar2;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined local_28;
  
  uVar1 = _g_errorStore;
  _g_errorStore = 0;
  _objc_release(uVar1);
  puStack_48 = &local_40;
  local_40 = 0;
  local_30 = DAT_00010c58;
  local_28 = 0;
  local_70 = PTR___NSConcreteStackBlock_00014198;
  local_68 = DAT_00010c50;
  local_60 = FUN_00006cd4;
  puStack_58 = &DAT_00014480;
  local_50 = param_1;
  local_38 = puStack_48;
  FUN_0000f5c0(param_1,extraout_x1,&local_70);
  if (_g_errorStore == 0) {
    uVar2 = (uint)*(byte *)(local_38 + 3);
  }
  else {
    uVar2 = 0;
    *(undefined *)(local_38 + 3) = 0;
  }
  __Block_object_dispose(&local_40,8);
  return uVar2 & 1;
}


/* Address: 00006cd4 | FUN_00006cd4 */

void FUN_00006cd4(long param_1)

{
  undefined auVar1 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  local_48 = PTR___NSConcreteStackBlock_00014198;
  local_40 = DAT_00010c50;
  local_38 = FUN_00006d50;
  puStack_30 = &DAT_00014450;
  local_28 = *(undefined8 *)(param_1 + 0x28);
  FUN_0000f8a0(auVar1._0_8_,auVar1._8_8_,&local_48);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00006d50 | FUN_00006d50 */

void FUN_00006d50(long param_1,undefined param_2)

{
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  return;
}


/* Address: 00006d60 | FUN_00006d60 */

void FUN_00006d60(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  return;
}


/* Address: 00006d70 | FUN_00006d70 */

void FUN_00006d70(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}


/* Address: 00006d7c | isApplicationSupportedByCrane: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::isApplicationSupportedByCrane_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  
  uVar3 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar3,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((((*(byte *)(param_1 + 9) & 1) == 0) && ((*(byte *)(param_1 + 10) & 1) == 0)) &&
       (*(char *)(param_1 + 0xb) != '\x01')) {
      local_50 = 0;
      local_40 = DAT_00010c58;
      local_88 = PTR___NSConcreteStackBlock_00014198;
      local_80 = DAT_00010c50;
      local_78 = FUN_00006eb8;
      puStack_70 = &DAT_000144b0;
      local_68 = param_1;
      local_48 = &local_50;
      auVar5 = _objc_retain(uVar3);
      local_60 = auVar5._0_8_;
      puStack_58 = &local_50;
      FUN_0000f5c0(param_1,auVar5._8_8_,&local_88);
      uVar2 = (uint)*(byte *)(local_48 + 3);
      _objc_release(local_60);
      __Block_object_dispose(&local_50,8);
    }
    else {
      FUN_0000f160(param_1);
      FUN_0000e640(_LSApplicationProxy_class,extraout_x1,uVar3);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar2 = _shared_isApplicationProxySupportedByCrane();
      _objc_release(uVar4);
    }
  }
  _objc_release(uVar3);
  return uVar2 & 1;
}


/* Address: 00006eb8 | FUN_00006eb8 */

void FUN_00006eb8(long param_1)

{
  undefined auVar1 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  local_48 = PTR___NSConcreteStackBlock_00014198;
  local_40 = DAT_00010c50;
  local_38 = FUN_00006f34;
  puStack_30 = &DAT_00014450;
  local_28 = *(undefined8 *)(param_1 + 0x30);
  FUN_0000e740(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x28),&local_48);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00006f34 | FUN_00006f34 */

void FUN_00006f34(long param_1,undefined param_2)

{
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  return;
}


/* Address: 00006f44 | displayNameForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::displayNameForApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else if ((((*(byte *)(param_1 + 9) & 1) == 0) && ((*(byte *)(param_1 + 10) & 1) == 0)) &&
          (*(char *)(param_1 + 0xb) != '\x01')) {
    local_60 = 0;
    local_50 = DAT_00010c48;
    local_48 = FUN_00005324;
    pcStack_40 = FUN_00005334;
    local_38 = 0;
    local_98 = PTR___NSConcreteStackBlock_00014198;
    local_90 = DAT_00010c50;
    local_88 = FUN_00007088;
    puStack_80 = &DAT_000144b0;
    local_78 = param_1;
    local_58 = &local_60;
    auVar5 = _objc_retain(uVar2);
    local_70 = auVar5._0_8_;
    puStack_68 = &local_60;
    FUN_0000f5c0(param_1,auVar5._8_8_,&local_98);
    uVar3 = _objc_retain(local_58[5]);
    _objc_release(local_70);
    __Block_object_dispose(&local_60,8);
    _objc_release(local_38);
  }
  else {
    _shared_displayNameForApplicationWithIdentifier(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


/* Address: 00007088 | FUN_00007088 */

void FUN_00007088(long param_1)

{
  undefined auVar1 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  local_48 = PTR___NSConcreteStackBlock_00014198;
  local_40 = DAT_00010c50;
  local_38 = FUN_00007104;
  puStack_30 = &DAT_000144e0;
  local_28 = *(undefined8 *)(param_1 + 0x30);
  FUN_0000eea0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x28),&local_48);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00007104 | FUN_00007104 */

void FUN_00007104(long param_1)

{
  _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28);
  return;
}


/* Address: 00007114 | identifiersOfAllSupportedApplications */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::identifiersOfAllSupportedApplications(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  if ((((*(byte *)(param_1 + 9) & 1) == 0) && ((*(byte *)(param_1 + 10) & 1) == 0)) &&
     (*(char *)(param_1 + 0xb) != '\x01')) {
    puStack_58 = &local_50;
    local_50 = 0;
    local_40 = DAT_00010c48;
    local_38 = FUN_00005324;
    pcStack_30 = FUN_00005334;
    local_28 = 0;
    local_80 = PTR___NSConcreteStackBlock_00014198;
    local_78 = DAT_00010c50;
    local_70 = FUN_00007208;
    puStack_68 = &DAT_00014480;
    local_60 = param_1;
    local_48 = puStack_58;
    FUN_0000f5c0(param_1,param_2,&local_80);
    uVar1 = _objc_retain(local_48[5]);
    __Block_object_dispose(&local_50,8);
    _objc_release(local_28);
  }
  else {
    _shared_identifiersOfAllSupportedApplications();
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


/* Address: 00007208 | FUN_00007208 */

void FUN_00007208(long param_1)

{
  undefined auVar1 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  local_48 = PTR___NSConcreteStackBlock_00014198;
  local_40 = DAT_00010c50;
  local_38 = FUN_00007284;
  puStack_30 = &DAT_00014510;
  local_28 = *(undefined8 *)(param_1 + 0x28);
  FUN_0000eec0(auVar1._0_8_,auVar1._8_8_,&local_48);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00007284 | FUN_00007284 */

void FUN_00007284(long param_1)

{
  _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28);
  return;
}


/* Address: 00007294 | _applicationKeyForApplicationWithIdentifier */

void _applicationKeyForApplicationWithIdentifier(undefined8 param_1,undefined8 param_2)

{
  FUN_0000f7a0(&cf_appSettings_,param_2,param_1);
  return;
}


/* Address: 000072a4 | identfiersOfApplicationsThatHaveNonDefaultContainers */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::identfiersOfApplicationsThatHaveNonDefaultContainers(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00018a50);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  local_48 = PTR___NSConcreteStackBlock_00014198;
  local_40 = DAT_00010c50;
  local_38 = FUN_00007328;
  puStack_30 = &DAT_00014540;
  auVar3 = _objc_retain();
  local_28 = auVar3._0_8_;
  FUN_0000ec20(uVar2,auVar3._8_8_,&local_48);
  _objc_release(local_28);
  IVar1 = _objc_autoreleaseReturnValue(auVar3._0_8_);
  return IVar1;
}


/* Address: 00007328 | FUN_00007328 */

void FUN_00007328(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_2);
  auVar7 = _objc_retain(param_3);
  uVar3 = auVar7._0_8_;
  iVar1 = FUN_0000ef20(uVar2,auVar7._8_8_,&cf_appSettings_);
  if (iVar1 != 0) {
    uVar4 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_00018a58);
    uVar5 = _objc_opt_isKindOfClass(uVar3,uVar4);
    if ((uVar5 & 1) != 0) {
      auVar7 = FUN_0000f100(uVar2);
      FUN_0000f840(uVar2,auVar7._8_8_,0xc,auVar7._0_8_ + -0xc);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f2a0(uVar3,auVar7._8_8_,&cf_Containers);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      if ((lVar6 != 0) && (auVar8 = FUN_0000e8a0(lVar6), 1 < auVar8._0_8_)) {
        FUN_0000e600(*(undefined8 *)(param_1 + 0x20),auVar8._8_8_,auVar7._0_8_);
      }
      _objc_release(lVar6);
      _objc_release(auVar7._0_8_);
    }
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000741c | applicationSettingsForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::applicationSettingsForApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined **ppuVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    ppuVar4 = (undefined **)0x0;
  }
  else {
    FUN_0000f7a0(&cf_appSettings_,extraout_x1,uVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f380(param_1,auVar6._8_8_,auVar6._0_8_);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    if (lVar3 == 0) {
      ppuVar4 = &PTR__OBJC_CLASS___NSConstantDictionary_000157f8;
    }
    else {
      ppuVar4 = (undefined **)_objc_retain(lVar3);
    }
    _objc_release(lVar3);
    _objc_release(auVar6._0_8_);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(ppuVar4);
  return IVar5;
}


/* Address: 000074cc | setApplicationSettings:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::setApplicationSettings_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = _sanityCheckDictionary(uVar2);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000f7a0(&cf_appSettings_,extraout_x1,uVar3);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f6e0(param_1,auVar4._8_8_,uVar2,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00007568 | gameCenter_availableAccounts */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::gameCenter_availableAccounts(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = FUN_0000f380(param_1,param_2,&cf_gameCenterAccounts);
  return IVar1;
}


/* Address: 00007574 | gameCenter_setAvailableAccounts: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::gameCenter_setAvailableAccounts_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _sanityCheckArray();
  if (iVar1 != 0) {
    FUN_0000f6e0(param_1,extraout_x1,uVar2,&cf_gameCenterAccounts);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 000075bc | gameCenter_isAccountAvailable: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::gameCenter_isAccountAvailable_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined auVar5 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  uVar4 = 0;
  if (iVar1 != 0) {
    local_50 = 0;
    local_40 = DAT_00010c58;
    local_48 = &local_50;
    FUN_0000ee00(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_80 = PTR___NSConcreteStackBlock_00014198;
    local_78 = DAT_00010c50;
    local_70 = FUN_000076b8;
    puStack_68 = &DAT_000142c0;
    auVar5 = _objc_retain(uVar2);
    local_60 = auVar5._0_8_;
    puStack_58 = &local_50;
    FUN_0000ec40(uVar3,auVar5._8_8_,&local_80);
    uVar4 = (uint)*(byte *)(local_48 + 3);
    _objc_release(local_60);
    _objc_release(uVar3);
    __Block_object_dispose(&local_50,8);
  }
  _objc_release(uVar2);
  return uVar4 & 1;
}


/* Address: 000076b8 | FUN_000076b8 */

void FUN_000076b8(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined auVar2 [16];
  
  FUN_0000f2a0(param_2,param_2,&cf_identifier);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000f0a0(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = 1;
    *param_4 = 1;
  }
  _objc_release(auVar2._0_8_);
  return;
}


/* Address: 00007720 | gameCenter_enabledApplicationIdentifiers */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::gameCenter_enabledApplicationIdentifiers(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00018a50);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  local_48 = PTR___NSConcreteStackBlock_00014198;
  local_40 = DAT_00010c50;
  local_38 = FUN_000077a4;
  puStack_30 = &DAT_00014570;
  auVar3 = _objc_retain();
  local_28 = auVar3._0_8_;
  FUN_0000ec20(uVar2,auVar3._8_8_,&local_48);
  _objc_release(local_28);
  IVar1 = _objc_autoreleaseReturnValue(auVar3._0_8_);
  return IVar1;
}


/* Address: 000077a4 | FUN_000077a4 */

void FUN_000077a4(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_2);
  auVar6 = _objc_retain(param_3);
  uVar3 = auVar6._0_8_;
  iVar1 = FUN_0000ef20(uVar2,auVar6._8_8_,&cf_appSettings_);
  if (iVar1 != 0) {
    uVar4 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_00018a58);
    uVar5 = _objc_opt_isKindOfClass(uVar3,uVar4);
    if ((uVar5 & 1) != 0) {
      auVar6 = FUN_0000f100(uVar2);
      FUN_0000f840(uVar2,auVar6._8_8_,0xc,auVar6._0_8_ + -0xc);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f2a0(uVar3,auVar6._8_8_,&cf_gameCenterSupportEnabled);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_0000e6c0();
      if (iVar1 != 0) {
        FUN_0000e600(*(undefined8 *)(param_1 + 0x20),extraout_x1,auVar6._0_8_);
      }
      _objc_release(uVar4);
      _objc_release(auVar6._0_8_);
    }
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000788c | gameCenter_reloadExceptApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::gameCenter_reloadExceptApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  ID IStack_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    FUN_0000f480(param_1);
    FUN_0000ee20(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_60 = PTR___NSConcreteStackBlock_00014198;
    local_58 = DAT_00010c50;
    local_50 = FUN_00007944;
    puStack_48 = &DAT_000145a0;
    auVar4 = _objc_retain(uVar2);
    local_40 = auVar4._0_8_;
    IStack_38 = param_1;
    FUN_0000ec40(uVar3,auVar4._8_8_,&local_60);
    _objc_release(local_40);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 00007944 | FUN_00007944 */

void FUN_00007944(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  auVar2 = _objc_retain(param_2);
  uVar1 = auVar2._0_8_;
  auVar2 = FUN_0000f0a0(*(undefined8 *)(param_1 + 0x20),auVar2._8_8_,uVar1);
  if ((auVar2 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0000f400(*(undefined8 *)(param_1 + 0x28),auVar2._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return;
}


/* Address: 0000798c | gameCenter_activeAccount */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::gameCenter_activeAccount(ID param_1,SEL param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  cfstringStruct *pcVar6;
  ID IVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  
  FUN_0000f380(param_1,param_2,&cf_activeGameCenterAccount);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  lVar2 = auVar8._0_8_;
  if (lVar2 != 0) {
    pcVar6 = &cf_DEFAULT;
    uVar3 = FUN_0000f0a0(lVar2,auVar8._8_8_,&cf_DEFAULT);
    if ((uVar3 & 1) != 0) goto LAB_00007a24;
    FUN_0000ee20(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar5 = FUN_0000e8a0();
    _objc_release(uVar4);
    if ((lVar5 != 0) && (iVar1 = FUN_0000ee40(param_1,extraout_x1,lVar2), iVar1 != 0)) {
      pcVar6 = (cfstringStruct *)_objc_retain(lVar2);
      goto LAB_00007a24;
    }
  }
  pcVar6 = &cf_DEFAULT;
LAB_00007a24:
  _objc_release(lVar2);
  IVar7 = _objc_autoreleaseReturnValue(pcVar6);
  return IVar7;
}


/* Address: 00007a40 | gameCenter_setActiveAccount: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::gameCenter_setActiveAccount_(ID param_1,SEL param_2,ID param_3)

{
  FUN_0000ee80();
  return;
}


/* Address: 00007a48 | gameCenter_setActiveAccount:andDontKillApplication: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::gameCenter_setActiveAccount_andDontKillApplication_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  cfstringStruct *pcVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  pcVar2 = (cfstringStruct *)_objc_retain(param_3);
  auVar4 = _objc_retain(param_4);
  if ((pcVar2 == (cfstringStruct *)0x0) ||
     (uVar3 = FUN_0000ee40(param_1,auVar4._8_8_,pcVar2), (uVar3 & 1) == 0)) {
    _objc_release(pcVar2);
    pcVar2 = &cf_DEFAULT;
  }
  iVar1 = __sanityCheckString(pcVar2,0);
  if (iVar1 != 0) {
    FUN_0000ede0(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0000f0a0(pcVar2,auVar5._8_8_,auVar5._0_8_);
    if ((auVar6 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      FUN_0000f6e0(param_1,auVar6._8_8_,pcVar2,&cf_activeGameCenterAccount);
      FUN_0000ee60(param_1,extraout_x1,auVar4._0_8_);
    }
    _objc_release(auVar5._0_8_);
  }
  _objc_release(auVar4._0_8_);
  _objc_release(pcVar2);
  return;
}


/* Address: 00007b14 | activeContainerIdentifierForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::activeContainerIdentifierForApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  cfstringStruct *pcVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    pcVar6 = (cfstringStruct *)0x0;
  }
  else {
    FUN_0000e660(param_1,extraout_x1,uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    lVar3 = auVar7._0_8_;
    pcVar6 = &cf_DEFAULT;
    if (lVar3 != 0) {
      FUN_0000f280(lVar3,auVar7._8_8_,&cf_activeContainer);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      if (auVar7._0_8_ != (cfstringStruct *)0x0) {
        pcVar6 = auVar7._0_8_;
      }
      FUN_0000e780(param_1,auVar7._8_8_,uVar2);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar4 = FUN_0000e7c0(auVar7._0_8_,auVar7._8_8_,pcVar6);
      _objc_release(auVar7._0_8_);
      if ((uVar4 & 1) == 0) {
        _objc_release(pcVar6);
        pcVar6 = &cf_DEFAULT;
      }
    }
    _objc_release(lVar3);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(pcVar6);
  return IVar5;
}


/* Address: 00007bf8 | setActiveContainerIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::setActiveContainerIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  FUN_0000f600();
  return;
}


/* Address: 00007c00 | setActiveContainerIdentifier:forApplicationWithIdentifier:reloadApplication: */

/* Function Stack Size: 0x24 bytes */

void CraneManager::setActiveContainerIdentifier_forApplicationWithIdentifier_reloadApplication_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar7;
  undefined8 extraout_x1_08;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000e780(param_1,extraout_x1,uVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000e7c0(auVar8._0_8_,auVar8._8_8_,uVar2);
    if (iVar1 != 0) {
      FUN_0000e5e0(param_1,extraout_x1_00,uVar3);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _normalizedContainerID();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar4);
      auVar9 = FUN_0000f0a0(uVar5,extraout_x1_01,uVar2);
      uVar4 = auVar9._8_8_;
      if (((auVar9 & (undefined  [16])0x1) == (undefined  [16])0x0) && (param_5 != 0)) {
        FUN_0000f400(param_1,uVar4,uVar3);
        uVar4 = extraout_x1_02;
      }
      FUN_0000e660(param_1,uVar4,uVar3);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar6 = FUN_0000f260();
      _objc_release(uVar4);
      FUN_0000f6a0(uVar6,extraout_x1_03,uVar2,&cf_activeContainer);
      FUN_0000f640(param_1,extraout_x1_04,uVar6,uVar3);
      _usleep(50000);
      if ((auVar9 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        FUN_0000e5a0(param_1);
        FUN_0000e660(param_1,extraout_x1_05,uVar3);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f2a0(auVar9._0_8_,auVar9._8_8_,&cf_separateSystemAccountsEnabled);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0000e6c0();
        if (iVar1 != 0) {
          uVar7 = extraout_x1_06;
          if (DAT_00010c60 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00014158) {
            FUN_0000f3c0(param_1);
            uVar7 = extraout_x1_07;
          }
          iVar1 = FUN_0000f0a0(uVar3,uVar7,&cf_com_apple_AppStore);
          if (iVar1 == 0) {
            iVar1 = FUN_0000f0a0(uVar3,extraout_x1_08,&cf_com_apple_Music);
            if (iVar1 != 0) {
              FUN_0000f4a0(param_1);
            }
          }
          else {
            FUN_0000f440(param_1);
          }
        }
        _objc_release(uVar4);
        _objc_release(auVar9._0_8_);
      }
      _objc_release(uVar6);
      _objc_release(uVar5);
    }
    _objc_release(auVar8._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00007e20 | setActiveContainerIdentifier:forApplicationWithIdentifier:usingBiometricsIfNeededWithSuccessHandler: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::
     setActiveContainerIdentifier_forApplicationWithIdentifier_usingBiometricsIfNeededWithSuccessHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  FUN_0000f620();
  return;
}


/* Address: 00007e2c | setActiveContainerIdentifier:forApplicationWithIdentifier:reloadApplication:usingBiometricsIfNeededWithSuccessHandler: */

/* Function Stack Size: 0x2c bytes */

void CraneManager::
     setActiveContainerIdentifier_forApplicationWithIdentifier_reloadApplication_usingBiometricsIfNeededWithSuccessHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6,
               undefined4 param_7)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  ID local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined local_68;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  lVar5 = _objc_retain(param_6);
  iVar2 = __sanityCheckString(uVar3,0);
  if ((iVar2 != 0) && (iVar2 = __sanityCheckString(uVar4,0), iVar2 != 0)) {
    FUN_0000e7a0(param_1,extraout_x1,uVar3,uVar4);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f2a0(auVar9._0_8_,auVar9._8_8_,&cf_requireBiometricAuthentication);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    iVar2 = FUN_0000e6c0();
    if (iVar2 == 0) {
      FUN_0000f600(param_1,extraout_x1_00,uVar3,uVar4,param_5);
      if (lVar5 != 0) {
        (**(code **)(lVar5 + 0x10))(lVar5,0);
      }
    }
    else {
      FUN_0000eba0(param_1,extraout_x1_00,uVar3,uVar4,1);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR__OBJC_CLASS___NSString_00018a40;
      _localize(&cf_SET_ACTIVE_CONTAINER_DESCRIPTION);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f800(puVar1,auVar10._8_8_,auVar10._0_8_);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      local_a8 = PTR___NSConcreteStackBlock_00014198;
      local_a0 = DAT_00010c50;
      local_98 = FUN_00008040;
      puStack_90 = &DAT_000145d0;
      local_88 = param_1;
      local_80 = _objc_retain(uVar3);
      local_78 = _objc_retain(uVar4);
      local_68 = (undefined)param_5;
      local_70 = _objc_retain(lVar5);
      _requestAuthentication(uVar8,&local_a8);
      _objc_release(uVar8);
      _objc_release(auVar10._0_8_);
      _objc_release(local_70);
      _objc_release(local_78);
      _objc_release(local_80);
      _objc_release(uVar7);
    }
    _objc_release(uVar6);
    _objc_release(auVar9._0_8_);
  }
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 00008040 | FUN_00008040 */

void FUN_00008040(long param_1,undefined8 param_2)

{
  long lVar1;
  
  FUN_0000f600(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
               *(undefined8 *)(param_1 + 0x30),*(undefined *)(param_1 + 0x40));
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00008078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x10))(lVar1,1);
    return;
  }
  return;
}


/* Address: 00008088 | FUN_00008088 */

void FUN_00008088(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  __Block_object_assign((void *)(param_1 + 0x38),*(void **)(param_2 + 0x38),7);
  return;
}


/* Address: 000080cc | FUN_000080cc */

void FUN_000080cc(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x38));
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00008104 | containerIdentifiersOfApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::containerIdentifiersOfApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_0000e660(param_1,extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar7 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00018a50);
    FUN_0000f280(uVar3,auVar7._8_8_,&cf_Containers);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    local_58 = PTR___NSConcreteStackBlock_00014198;
    local_50 = DAT_00010c50;
    local_48 = FUN_00008200;
    puStack_40 = &DAT_00014600;
    auVar7 = _objc_retain(auVar7._0_8_);
    uVar6 = auVar7._0_8_;
    local_38 = uVar6;
    FUN_0000ec40(uVar4,auVar7._8_8_,&local_58);
    _objc_release(local_38);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar6);
  return IVar5;
}


/* Address: 00008200 | FUN_00008200 */

void FUN_00008200(long param_1,undefined8 param_2)

{
  undefined auVar1 [16];
  
  FUN_0000f280(param_2,param_2,&cf_identifier);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e600(*(undefined8 *)(param_1 + 0x20),auVar1._8_8_,auVar1._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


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


/* Address: 000083b4 | _populateContainerDirectory:ofType: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_populateContainerDirectory_ofType_
               (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    _createDirectoryIfNotExists(uVar2);
    FUN_0000f760(uVar2,extraout_x1,&cf_Library);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar3);
    FUN_0000f760(uVar2,extraout_x1_00,&cf_Library_Caches);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar3);
    if (param_4 != 1) {
      FUN_0000f760(uVar2,extraout_x1_01,&cf_Documents);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _createDirectoryIfNotExists();
      _objc_release(uVar3);
      FUN_0000f760(uVar2,extraout_x1_02,&cf_tmp);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _createDirectoryIfNotExists();
      _objc_release(uVar3);
      FUN_0000f760(uVar2,extraout_x1_03,&cf_SystemData);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _createDirectoryIfNotExists();
      _objc_release(uVar3);
      FUN_0000f760(uVar2,extraout_x1_04,&cf_Library_Preferences);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _createDirectoryIfNotExists();
      _objc_release(uVar3);
      if (param_4 == 0) {
        FUN_0000f760(uVar2,extraout_x1_05,&cf_Library_SplashBoard);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        _createDirectoryIfNotExists();
        _objc_release(uVar3);
      }
    }
  }
  _objc_release(uVar2);
  return;
}


/* Address: 00008520 | _populateContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_populateContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    local_58 = PTR___NSConcreteStackBlock_00014198;
    local_50 = DAT_00010c50;
    local_48 = FUN_000085dc;
    puStack_40 = &DAT_00014630;
    local_38 = param_1;
    FUN_0000ebe0(param_1,extraout_x1,&local_58,uVar2,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 000085dc | FUN_000085dc */

void FUN_000085dc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_0000e3a0(*(undefined8 *)(param_1 + 0x20),param_2,param_4,param_2);
  return;
}


/* Address: 000085ec | _handleDaemonReloadingForContainerIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_handleDaemonReloadingForContainerIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) &&
     (iVar1 = FUN_0000f0a0(uVar3,extraout_x1,&cf_com_apple_AppStore), iVar1 != 0)) {
    FUN_0000e5e0(param_1,extraout_x1_00,uVar3);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e660(param_1,auVar5._8_8_,uVar3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f2a0(auVar6._0_8_,auVar6._8_8_,&cf_separateSystemAccountsEnabled);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000e6c0();
    if ((iVar1 != 0) && (iVar1 = FUN_0000f0a0(uVar2,extraout_x1_01,auVar5._0_8_), iVar1 != 0)) {
      FUN_0000f440(param_1);
    }
    _objc_release(uVar4);
    _objc_release(auVar6._0_8_);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 000086f4 | _removeAccountsDatabaseIfExistsForIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_removeAccountsDatabaseIfExistsForIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  auVar5 = _objc_retain(param_3);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar6 = FUN_0000e8c0(&PTR__OBJC_CLASS___NSConstantArray_00015838,auVar5._8_8_,&local_130,
                        auStack_f0,0x10);
  if (auVar6._0_8_ != 0) {
    lVar3 = *local_120;
    do {
      uVar2 = auVar6._8_8_;
      lVar4 = 0;
      do {
        if (*local_120 != lVar3) {
          _objc_enumerationMutation(&PTR__OBJC_CLASS___NSConstantArray_00015838);
          uVar2 = extraout_x1;
        }
        FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,uVar2,&cf____Crane______);
        uVar2 = _objc_retainAutoreleasedReturnValue();
        FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
        auVar7 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0000ed00(auVar7._0_8_,auVar7._8_8_,uVar2);
        _objc_release(auVar7._0_8_);
        if (iVar1 != 0) {
          FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
          auVar7 = _objc_retainAutoreleasedReturnValue();
          FUN_0000f4e0(auVar7._0_8_,auVar7._8_8_,uVar2,0);
          _objc_release(auVar7._0_8_);
        }
        _objc_release(uVar2);
        lVar4 = lVar4 + 1;
        uVar2 = extraout_x1_00;
      } while (auVar6._0_8_ != lVar4);
      auVar6 = FUN_0000e8c0(&PTR__OBJC_CLASS___NSConstantArray_00015838,extraout_x1_00,&local_130,
                            auStack_f0,0x10);
    } while (auVar6._0_8_ != 0);
  }
  _objc_release(auVar5._0_8_);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00008890 | moveOrCopyContainerFromPath:toPath:move: */

/* Function Stack Size: 0x24 bytes */

void CraneManager::moveOrCopyContainerFromPath_toPath_move_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined auVar17 [16];
  undefined8 local_238;
  undefined8 local_230;
  long lStack_228;
  long *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  undefined8 local_180;
  undefined auStack_178 [128];
  undefined auStack_f8 [128];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_0000ed00(auVar15._0_8_,auVar15._8_8_,uVar3);
    _objc_release(auVar15._0_8_);
    uVar5 = extraout_x1;
    if ((uVar4 & 1) == 0) {
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      local_180 = 0;
      FUN_0000e960(auVar15._0_8_,auVar15._8_8_,uVar3,1,0,&local_180);
      _objc_release(auVar15._0_8_);
      uVar5 = extraout_x1_00;
    }
    FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,uVar5,uVar2);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,auVar15._8_8_,uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar16 = _objc_retainAutoreleasedReturnValue();
    local_188 = 0;
    FUN_0000e820(auVar16._0_8_,auVar16._8_8_,auVar15._0_8_,0,0,&local_188);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar7 = _objc_retain(local_188);
    _objc_release(auVar16._0_8_);
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    lStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    local_1c0 = (long *)0x0;
    auVar16 = _objc_retain(uVar6);
    uVar6 = auVar16._0_8_;
    lVar8 = FUN_0000e8c0(uVar6,auVar16._8_8_,&local_1d0,auStack_f8,0x10);
    if (lVar8 != 0) {
      lVar13 = *local_1c0;
      do {
        lVar12 = 0;
        do {
          if (*local_1c0 != lVar13) {
            _objc_enumerationMutation(uVar6);
          }
          uVar14 = *(undefined8 *)(lStack_1c8 + lVar12 * 8);
          FUN_0000f0e0(uVar14);
          auVar16 = _objc_retainAutoreleasedReturnValue();
          uVar9 = auVar16._0_8_;
          auVar16 = FUN_0000f0a0(uVar9,auVar16._8_8_,&cf_Library);
          if ((auVar16 & (undefined  [16])0x1) == (undefined  [16])0x0) {
            auVar16 = FUN_0000f0a0(uVar9,auVar16._8_8_,
                                   &cf__com_apple_mobile_container_manager_metadata_plist);
            if ((auVar16 & (undefined  [16])0x1) == (undefined  [16])0x0) {
              FUN_0000e180(uVar5,auVar16._8_8_,uVar9);
              uVar10 = _objc_retainAutoreleasedReturnValue();
              FUN_0000f2c0(uVar14);
              uVar14 = _objc_retainAutoreleasedReturnValue();
              FUN_0000f2c0(uVar10);
              uVar11 = _objc_retainAutoreleasedReturnValue();
              local_1d8 = 0;
              _moveOrCopyItemAtPath(uVar14,uVar11,&local_1d8,param_5);
              _objc_release(uVar11);
              _objc_release(uVar14);
              _objc_release(uVar10);
            }
          }
          _objc_release(uVar9);
          lVar12 = lVar12 + 1;
        } while (lVar8 != lVar12);
        lVar8 = FUN_0000e8c0(uVar6,extraout_x1_01,&local_1d0,auStack_f8,0x10);
      } while (lVar8 != 0);
    }
    _objc_release(uVar6);
    FUN_0000f760(uVar2,extraout_x1_02,&cf_Library);
    auVar16 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar16._0_8_;
    FUN_0000f760(uVar3,auVar16._8_8_,&cf_Library);
    uVar14 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar16 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000ed00(auVar16._0_8_,auVar16._8_8_,uVar9);
    _objc_release(auVar16._0_8_);
    if (iVar1 != 0) {
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar16 = _objc_retainAutoreleasedReturnValue();
      uVar4 = FUN_0000ed00(auVar16._0_8_,auVar16._8_8_,uVar14);
      _objc_release(auVar16._0_8_);
      if ((uVar4 & 1) == 0) {
        FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
        auVar16 = _objc_retainAutoreleasedReturnValue();
        local_1e0 = uVar7;
        FUN_0000e960(auVar16._0_8_,auVar16._8_8_,uVar14,1,0,&local_1e0);
        uVar10 = _objc_retain(local_1e0);
        _objc_release(uVar7);
        _objc_release(auVar16._0_8_);
        _objc_release(uVar10);
        uVar7 = 0;
      }
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar16 = _objc_retainAutoreleasedReturnValue();
      FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,auVar16._8_8_,uVar9);
      auVar17 = _objc_retainAutoreleasedReturnValue();
      local_1e8 = uVar7;
      FUN_0000e820(auVar16._0_8_,auVar17._8_8_,auVar17._0_8_,0,0,&local_1e8);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      uVar11 = _objc_retain(local_1e8);
      _objc_release(uVar7);
      _objc_release(auVar17._0_8_);
      _objc_release(auVar16._0_8_);
      _objc_release(uVar11);
      uStack_208 = 0;
      local_210 = 0;
      uStack_1f8 = 0;
      uStack_200 = 0;
      lStack_228 = 0;
      local_230 = 0;
      uStack_218 = 0;
      local_220 = (long *)0x0;
      auVar16 = _objc_retain(uVar10);
      uVar7 = auVar16._0_8_;
      lVar8 = FUN_0000e8c0(uVar7,auVar16._8_8_,&local_230,auStack_178,0x10);
      if (lVar8 != 0) {
        lVar13 = *local_220;
        do {
          lVar12 = 0;
          do {
            if (*local_220 != lVar13) {
              _objc_enumerationMutation(uVar7);
            }
            uVar11 = *(undefined8 *)(lStack_228 + lVar12 * 8);
            FUN_0000f0e0(uVar11);
            auVar16 = _objc_retainAutoreleasedReturnValue();
            uVar4 = FUN_0000f0a0(auVar16._0_8_,auVar16._8_8_,&cf____Crane_Containers);
            _objc_release(auVar16._0_8_);
            uVar10 = extraout_x1_03;
            if ((uVar4 & 1) == 0) {
              FUN_0000f0e0(uVar11);
              auVar16 = _objc_retainAutoreleasedReturnValue();
              FUN_0000f760(uVar14,auVar16._8_8_,auVar16._0_8_);
              uVar10 = _objc_retainAutoreleasedReturnValue();
              _objc_release(auVar16._0_8_);
              FUN_0000f2c0(uVar11);
              uVar11 = _objc_retainAutoreleasedReturnValue();
              local_238 = 0;
              _moveOrCopyItemAtPath(uVar11,uVar10,&local_238,param_5);
              _objc_release(uVar11);
              _objc_release(uVar10);
              uVar10 = extraout_x1_04;
            }
            lVar12 = lVar12 + 1;
          } while (lVar8 != lVar12);
          lVar8 = FUN_0000e8c0(uVar7,uVar10,&local_230,auStack_178,0x10);
        } while (lVar8 != 0);
      }
      _objc_release(uVar7);
      _objc_release(uVar7);
      uVar7 = 0;
    }
    _objc_release(uVar14);
    _objc_release(uVar9);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar7);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 00008e78 | _replaceAllOccurencesOfString:withString:inDictionary:onlyIfStringDoesntAlreadyContainReplacement: */

/* Function Stack Size: 0x2c bytes */

bool CraneManager::
     _replaceAllOccurencesOfString_withString_inDictionary_onlyIfStringDoesntAlreadyContainReplacement_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auVar13 [16];
  bool local_13c;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) ||
     (iVar1 = _sanityCheckMutableDictionary(uVar4), iVar1 == 0)) {
    local_13c = 0;
  }
  else {
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    FUN_0000e620(uVar4);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar11._0_8_;
    auVar11 = FUN_0000e8c0(uVar5,auVar11._8_8_,&local_130,auStack_f0,0x10);
    if (auVar11._0_8_ == 0) {
      local_13c = 0;
    }
    else {
      local_13c = 0;
      lVar9 = *local_120;
      do {
        uVar7 = auVar11._8_8_;
        lVar8 = 0;
        do {
          if (*local_120 != lVar9) {
            _objc_enumerationMutation(uVar5);
            uVar7 = extraout_x1;
          }
          uVar10 = *(undefined8 *)(lStack_128 + lVar8 * 8);
          FUN_0000f280(uVar4,uVar7,uVar10);
          auVar12 = _objc_retainAutoreleasedReturnValue();
          FUN_0000e480(param_1,auVar12._8_8_,uVar2,uVar3,auVar12._0_8_,param_6);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          lVar6 = auVar13._0_8_;
          if (lVar6 != 0) {
            FUN_0000f6a0(uVar4,auVar13._8_8_,lVar6,uVar10);
            local_13c = 1;
          }
          _objc_release(lVar6);
          _objc_release(auVar12._0_8_);
          lVar8 = lVar8 + 1;
          uVar7 = extraout_x1_00;
        } while (auVar11._0_8_ != lVar8);
        auVar11 = FUN_0000e8c0(uVar5,extraout_x1_00,&local_130,auStack_f0,0x10);
      } while (auVar11._0_8_ != 0);
    }
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_13c;
}


/* Address: 00009080 | _replaceAllOccurencesOfString:withString:inArray:onlyIfStringDoesntAlreadyContainReplacement: */

/* Function Stack Size: 0x2c bytes */

bool CraneManager::
     _replaceAllOccurencesOfString_withString_inArray_onlyIfStringDoesntAlreadyContainReplacement_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  bool bVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) ||
     (iVar1 = _sanityCheckMutableArray(uVar4), iVar1 == 0)) {
    bVar8 = 0;
  }
  else {
    FUN_0000e840(uVar4);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    auVar12 = _objc_retain();
    uVar5 = auVar12._0_8_;
    auVar12 = FUN_0000e8c0(uVar5,auVar12._8_8_,&local_130,auStack_f0,0x10);
    if (auVar12._0_8_ == 0) {
      bVar8 = 0;
    }
    else {
      bVar8 = 0;
      lVar9 = *local_120;
      do {
        uVar7 = auVar12._8_8_;
        lVar11 = 0;
        do {
          if (*local_120 != lVar9) {
            _objc_enumerationMutation(uVar5);
            uVar7 = extraout_x1;
          }
          uVar10 = *(undefined8 *)(lStack_128 + lVar11 * 8);
          FUN_0000e480(param_1,uVar7,uVar2,uVar3,uVar10,param_6);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          lVar6 = auVar13._0_8_;
          if (lVar6 != 0) {
            auVar13 = FUN_0000ef40(uVar5,auVar13._8_8_,uVar10);
            FUN_0000f560(uVar4,auVar13._8_8_,auVar13._0_8_,lVar6);
            bVar8 = 1;
          }
          _objc_release(lVar6);
          lVar11 = lVar11 + 1;
          uVar7 = extraout_x1_00;
        } while (auVar12._0_8_ != lVar11);
        auVar12 = FUN_0000e8c0(uVar5,extraout_x1_00,&local_130,auStack_f0,0x10);
      } while (auVar12._0_8_ != 0);
    }
    _objc_release(uVar5);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar8;
}


/* Address: 00009278 | _replaceAllOccurencesOfString:withString:inObject:onlyIfStringDoesntAlreadyContainReplacement: */

/* Function Stack Size: 0x2c bytes */

ID CraneManager::
   _replaceAllOccurencesOfString_withString_inObject_onlyIfStringDoesntAlreadyContainReplacement_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  lVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
LAB_000093f8:
    uVar8 = 0;
    goto LAB_000093fc;
  }
  iVar1 = __sanityCheckString(uVar3,0);
  uVar8 = 0;
  if ((lVar4 == 0) || (iVar1 == 0)) goto LAB_000093fc;
  uVar8 = _objc_opt_class(PTR__OBJC_CLASS___NSString_00018a40);
  uVar5 = _objc_opt_isKindOfClass(lVar4,uVar8);
  if ((uVar5 & 1) == 0) {
    uVar8 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_00018a58);
    uVar5 = _objc_opt_isKindOfClass(lVar4,uVar8);
    if ((uVar5 & 1) == 0) {
      uVar8 = _objc_opt_class(PTR__OBJC_CLASS___NSArray_00018a48);
      uVar5 = _objc_opt_isKindOfClass(lVar4,uVar8);
      if ((uVar5 & 1) == 0) goto LAB_000093f8;
      auVar9 = FUN_0000f260(lVar4);
      uVar7 = auVar9._0_8_;
      iVar1 = FUN_0000e440(param_1,auVar9._8_8_,uVar2,uVar3,uVar7,param_6);
    }
    else {
      auVar9 = FUN_0000f260(lVar4);
      uVar7 = auVar9._0_8_;
      iVar1 = FUN_0000e460(param_1,auVar9._8_8_,uVar2,uVar3,uVar7,param_6);
    }
    if (iVar1 == 0) goto LAB_000093e8;
    uVar8 = FUN_0000e840(uVar7);
  }
  else {
    auVar9 = _objc_retain(lVar4);
    uVar7 = auVar9._0_8_;
    iVar1 = FUN_0000e7e0(uVar7,auVar9._8_8_,uVar2);
    if (iVar1 != 0) {
      auVar9 = FUN_0000e7e0(uVar7,extraout_x1,uVar3);
      if (((auVar9 & (undefined  [16])0x1) != (undefined  [16])0x0) || (param_6 == 0)) {
        FUN_0000f7e0(uVar7,auVar9._8_8_,uVar2,uVar3);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        goto LAB_000093ec;
      }
    }
LAB_000093e8:
    uVar8 = 0;
  }
LAB_000093ec:
  _objc_release(uVar7);
LAB_000093fc:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar6 = _objc_autoreleaseReturnValue(uVar8);
  return IVar6;
}


/* Address: 00009430 | _applyReplacementStrings:forPlistsAtPath: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_applyReplacementStrings_forPlistsAtPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar12;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined8 local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  char local_171;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar1 = _sanityCheckDictionary(uVar3);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar4,0), iVar1 != 0)) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000ed20(auVar20._0_8_,auVar20._8_8_,uVar4,&local_171);
    _objc_release(auVar20._0_8_);
    if ((iVar1 != 0) && (local_171 == '\x01')) {
      FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_0000ed60(PTR__OBJC_CLASS___NSURL_00018a38,auVar20._8_8_,uVar4);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      local_180 = 0;
      FUN_0000e820(auVar20._0_8_,auVar21._8_8_,auVar21._0_8_,0,0,&local_180);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      lVar6 = _objc_retain(local_180);
      _objc_release(auVar21._0_8_);
      _objc_release(auVar20._0_8_);
      if (lVar6 == 0) {
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        lStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1a8 = 0;
        local_1b0 = (long *)0x0;
        auVar20 = _objc_retain(uVar5);
        uVar7 = auVar20._0_8_;
        lVar8 = FUN_0000e8c0(uVar7,auVar20._8_8_,&local_1c0,auStack_f0,0x10);
        if (lVar8 != 0) {
          lVar17 = *local_1b0;
          do {
            lVar13 = 0;
            do {
              if (*local_1b0 != lVar17) {
                _objc_enumerationMutation(uVar7);
              }
              uVar15 = *(undefined8 *)(lStack_1b8 + lVar13 * 8);
              FUN_0000f2e0(uVar15);
              auVar20 = _objc_retainAutoreleasedReturnValue();
              iVar1 = FUN_0000f0a0(auVar20._0_8_,auVar20._8_8_,&cf_plist);
              _objc_release(auVar20._0_8_);
              uVar9 = extraout_x1;
              if (iVar1 != 0) {
                local_1c8 = 0;
                FUN_0000eac0(PTR__OBJC_CLASS___NSDictionary_00018a58,extraout_x1,uVar15,&local_1c8);
                uVar9 = _objc_retainAutoreleasedReturnValue();
                lVar10 = _objc_retain(local_1c8);
                uVar11 = FUN_0000f260(uVar9);
                _objc_release(uVar9);
                if (lVar10 == 0) {
                  uStack_1e8 = 0;
                  local_1f0 = 0;
                  uStack_1d8 = 0;
                  uStack_1e0 = 0;
                  lStack_208 = 0;
                  local_210 = 0;
                  uStack_1f8 = 0;
                  local_200 = (long *)0x0;
                  FUN_0000e620(uVar3);
                  auVar20 = _objc_retainAutoreleasedReturnValue();
                  uVar9 = auVar20._0_8_;
                  auVar20 = FUN_0000e8c0(uVar9,auVar20._8_8_,&local_210,auStack_170,0x10);
                  if (auVar20._0_8_ == 0) {
                    _objc_release(uVar9);
                  }
                  else {
                    uVar14 = 0;
                    lVar19 = *local_200;
                    do {
                      uVar12 = auVar20._8_8_;
                      lVar18 = 0;
                      do {
                        if (*local_200 != lVar19) {
                          _objc_enumerationMutation(uVar9);
                          uVar12 = extraout_x1_01;
                        }
                        uVar16 = *(undefined8 *)(lStack_208 + lVar18 * 8);
                        FUN_0000f280(uVar3,uVar12,uVar16);
                        auVar21 = _objc_retainAutoreleasedReturnValue();
                        uVar12 = auVar21._0_8_;
                        auVar21 = FUN_0000e7e0(uVar12,auVar21._8_8_,&cf_Crane_Containers);
                        uVar2 = FUN_0000e460(param_1,auVar21._8_8_,uVar16,uVar12,uVar11,
                                             auVar21._0_8_);
                        uVar14 = uVar2 | uVar14;
                        _objc_release(uVar12);
                        lVar18 = lVar18 + 1;
                        uVar12 = extraout_x1_02;
                      } while (auVar20._0_8_ != lVar18);
                      auVar20 = FUN_0000e8c0(uVar9,extraout_x1_02,&local_210,auStack_170,0x10);
                    } while (auVar20._0_8_ != 0);
                    _objc_release(uVar9);
                    if ((uVar14 & 1) != 0) {
                      local_218 = 0;
                      FUN_0000f9a0(uVar11,extraout_x1_03,uVar15,&local_218);
                    }
                  }
                }
                _objc_release(uVar11);
                _objc_release(lVar10);
                uVar9 = extraout_x1_00;
              }
              lVar13 = lVar13 + 1;
            } while (lVar13 != lVar8);
            lVar8 = FUN_0000e8c0(uVar7,uVar9,&local_1c0,auStack_f0,0x10);
          } while (lVar8 != 0);
        }
        _objc_release(uVar7);
      }
      _objc_release(uVar5);
      _objc_release(lVar6);
    }
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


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


/* Address: 00009b84 | _replacementPartForPath: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::_replacementPartForPath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0000f7e0(uVar2,extraout_x1,&cf__private_var_,&cf__var_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f7e0(auVar6._0_8_,auVar6._8_8_,&cf__var_mobile_Containers_Shared_AppGroup_,&cf___);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    FUN_0000f7e0(uVar3,extraout_x1_00,&cf__var_mobile_Containers_Data_Application_,&cf___);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    FUN_0000f7e0(uVar4,extraout_x1_01,&cf__var_mobile_Containers_Data_PluginKitPlugin_,&cf___);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


/* Address: 00009c78 | createNewContainerWithName:andIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::createNewContainerWithName_andIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  cfstringStruct *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  cfstringStruct *pcVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  undefined8 local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000141b8;
  pcVar2 = (cfstringStruct *)_objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar3,0);
  pcVar5 = pcVar2;
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar4,0), iVar1 != 0)) {
    pcVar5 = &cf___;
    if (pcVar2 != (cfstringStruct *)0x0) {
      pcVar5 = pcVar2;
    }
    iVar1 = __sanityCheckString(pcVar5,1);
    if (iVar1 != 0) {
      FUN_0000e780(param_1,extraout_x1,uVar4);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      auVar7 = FUN_0000e7c0(auVar6._0_8_,auVar6._8_8_,uVar3);
      if ((auVar7 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        local_68 = &cf_identifier;
        pcStack_60 = &cf_name;
        local_58 = uVar3;
        pcStack_50 = pcVar5;
        FUN_0000eae0(PTR__OBJC_CLASS___NSDictionary_00018a58,auVar7._8_8_,&local_58,&local_68,2);
        auVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f680(param_1,auVar7._8_8_,auVar7._0_8_,uVar3,uVar4);
        FUN_0000e3c0(param_1,extraout_x1_00,uVar3,uVar4);
        _objc_release(auVar7._0_8_);
      }
      _objc_release(auVar6._0_8_);
    }
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(pcVar5);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00009df0 | createNewContainerWithName:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::createNewContainerWithName_forApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    uVar5 = 0;
  }
  else {
    FUN_0000e1c0(PTR__OBJC_CLASS___NSUUID_00018a98);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e1e0();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    FUN_0000e980(param_1,extraout_x1,uVar2,uVar5,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar6 = _objc_autoreleaseReturnValue(uVar5);
  return IVar6;
}


/* Address: 00009eb8 | deleteContentOfContainerWithIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::deleteContentOfContainerWithIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) &&
     (auVar4 = FUN_0000f0a0(uVar2,extraout_x1,&cf_DEFAULT),
     (auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
    FUN_0000f420(param_1,auVar4._8_8_,uVar3,uVar2);
    FUN_0000f320(param_1,extraout_x1_00,uVar2,uVar3);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ec20(auVar4._0_8_,auVar4._8_8_,&PTR___NSConcreteGlobalBlock_00014680);
    FUN_0000e940(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea60(auVar5._0_8_,auVar5._8_8_,uVar2,uVar3);
    _objc_release(auVar5._0_8_);
    FUN_0000e420(param_1,extraout_x1_01,uVar2);
    FUN_0000f8e0(param_1,extraout_x1_02,uVar2,uVar3);
    FUN_0000f580(param_1,extraout_x1_03,uVar2,uVar3);
    FUN_0000e220(param_1,extraout_x1_04,uVar2,uVar3);
    FUN_0000e260(param_1,extraout_x1_05,uVar2,uVar3);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00009ff4 | FUN_00009ff4 */

void FUN_00009ff4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000ed00(auVar3._0_8_,auVar3._8_8_,uVar2);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    local_38 = 0;
    FUN_0000f4e0(auVar3._0_8_,auVar3._8_8_,uVar2,&local_38);
    _objc_release(auVar3._0_8_);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0000a08c | deleteContainerWithIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::deleteContainerWithIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar6 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar1 = _objc_retain(param_3);
  auVar6 = _objc_retain(param_4);
  uVar2 = auVar6._0_8_;
  FUN_0000ea40(param_1,auVar6._8_8_,uVar1,uVar2);
  FUN_0000e660(param_1,extraout_x1,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = FUN_0000f260();
  _objc_release(uVar3);
  if (lVar4 != 0) {
    FUN_0000f2a0(lVar4,extraout_x1_00,&cf_Containers);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_0000f260();
    _objc_release(uVar3);
    local_80 = PTR___NSConcreteStackBlock_00014198;
    local_78 = DAT_00010c50;
    local_70 = FUN_0000a1ec;
    puStack_68 = &DAT_000142f0;
    local_60 = _objc_retain(uVar1);
    local_58 = uVar5;
    auVar6 = _objc_retain(uVar5);
    uVar3 = auVar6._0_8_;
    FUN_0000ec60(uVar3,auVar6._8_8_,2,&local_80);
    FUN_0000f6c0(lVar4,extraout_x1_01,uVar3,&cf_Containers);
    FUN_0000f640(param_1,extraout_x1_02,lVar4,uVar2);
    _objc_release(local_58);
    _objc_release(local_60);
    _objc_release(uVar3);
  }
  _objc_release(lVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000a1ec | FUN_0000a1ec */

void FUN_0000a1ec(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  auVar3 = _objc_retain(param_2);
  uVar2 = auVar3._0_8_;
  FUN_0000f2a0(uVar2,auVar3._8_8_,&cf_identifier);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000f0a0(auVar3._0_8_,auVar3._8_8_,*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    FUN_0000f520(*(undefined8 *)(param_1 + 0x28),extraout_x1,uVar2);
    *param_4 = 1;
  }
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


/* Address: 0000a264 | wipeContainerWithIdentifier:forApplicationWithIdentifier:shouldRepopulate: */

/* Function Stack Size: 0x24 bytes */

void CraneManager::wipeContainerWithIdentifier_forApplicationWithIdentifier_shouldRepopulate_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar4;
  undefined8 extraout_x1_06;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000f420(param_1,extraout_x1,uVar3,uVar2);
    FUN_0000f320(param_1,extraout_x1_00,uVar2,uVar3);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ec20(auVar5._0_8_,auVar5._8_8_,&PTR___NSConcreteGlobalBlock_000146a0);
    FUN_0000e940(param_1);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea60(auVar6._0_8_,auVar6._8_8_,uVar2,uVar3);
    _objc_release(auVar6._0_8_);
    FUN_0000e420(param_1,extraout_x1_01,uVar2);
    FUN_0000f8e0(param_1,extraout_x1_02,uVar2,uVar3);
    FUN_0000f580(param_1,extraout_x1_03,uVar2,uVar3);
    uVar4 = extraout_x1_04;
    if (param_5 != 0) {
      FUN_0000e3c0(param_1,extraout_x1_04,uVar2,uVar3);
      uVar4 = extraout_x1_05;
    }
    FUN_0000e260(param_1,uVar4,uVar2,uVar3);
    FUN_0000e220(param_1,extraout_x1_06,uVar2,uVar3);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000a3a4 | FUN_0000a3a4 */

void FUN_0000a3a4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000ed00(auVar3._0_8_,auVar3._8_8_,uVar2);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    _wipeContainerDirectoryAtPath(uVar2);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0000a40c | makeDefaultForContainerWithIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::makeDefaultForContainerWithIdentifier_forApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ID IVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  ulong extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  cfstringStruct *pcVar14;
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined auVar17 [16];
  undefined *local_1d8;
  undefined8 local_1d0;
  code *local_1c8;
  undefined *puStack_1c0;
  ID local_1b8;
  undefined8 local_1b0;
  undefined *local_1a8;
  undefined8 local_1a0;
  code *local_198;
  undefined *puStack_190;
  ID local_188;
  undefined8 local_180;
  undefined *local_178;
  undefined8 local_170;
  code *local_168;
  undefined *puStack_160;
  ID local_158;
  undefined8 local_150;
  undefined *local_148;
  undefined8 local_140;
  code *local_138;
  undefined *puStack_130;
  ID local_128;
  undefined8 local_120;
  undefined *local_118;
  undefined8 local_110;
  code *local_108;
  undefined *puStack_100;
  undefined8 local_f8;
  ID IStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  code *local_90;
  code *pcStack_88;
  undefined8 local_80;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    uVar12 = 0;
    goto LAB_0000aa90;
  }
  local_a8 = 0;
  local_98 = DAT_00010c48;
  local_90 = FUN_00005324;
  pcStack_88 = FUN_00005334;
  local_80 = 0;
  local_a0 = &local_a8;
  FUN_0000e940(param_1);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  uVar12 = DAT_00010c50;
  local_d0 = PTR___NSConcreteStackBlock_00014198;
  local_c8 = DAT_00010c50;
  local_c0 = FUN_0000ab0c;
  puStack_b8 = &DAT_000144e0;
  local_b0 = &local_a8;
  FUN_0000f3a0(auVar15._0_8_,auVar15._8_8_,uVar3,&local_d0);
  _objc_release(auVar15._0_8_);
  FUN_0000ea80(param_1,extraout_x1,uVar2,uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  lVar4 = auVar15._0_8_;
  FUN_0000e5e0(param_1,auVar15._8_8_,uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar15._0_8_;
  auVar15 = FUN_0000f0a0(uVar5,auVar15._8_8_,&cf_DEFAULT);
  uVar6 = auVar15._8_8_;
  if (((auVar15 & (undefined  [16])0x1) != (undefined  [16])0x0) ||
     (iVar1 = FUN_0000f0a0(uVar5,uVar6,uVar2), uVar6 = extraout_x1_00, iVar1 != 0)) {
    FUN_0000f400(param_1,uVar6,uVar3);
  }
  uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00018a60);
  auVar15 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00018a60);
  FUN_0000f320(param_1,auVar15._8_8_,&cf_DEFAULT,uVar3);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  uVar7 = auVar16._0_8_;
  FUN_0000f320(param_1,auVar16._8_8_,uVar2,uVar3);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e1c0(PTR__OBJC_CLASS___NSUUID_00018a98);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e1e0();
  uVar10 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar9);
  FUN_0000f320(param_1,extraout_x1_01,uVar10,uVar3);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  local_118 = PTR___NSConcreteStackBlock_00014198;
  local_110 = uVar12;
  local_108 = FUN_0000ab1c;
  puStack_100 = &DAT_000146c0;
  uVar6 = _objc_retain(uVar6);
  local_f8 = uVar6;
  IStack_f0 = param_1;
  uVar9 = _objc_retain(uVar9);
  local_e8 = uVar9;
  uVar11 = _objc_retain(auVar15._0_8_);
  local_e0 = uVar11;
  auVar15 = _objc_retain(uVar8);
  uVar8 = auVar15._0_8_;
  local_d8 = uVar8;
  FUN_0000ec20(uVar7,auVar15._8_8_,&local_118);
  local_148 = PTR___NSConcreteStackBlock_00014198;
  local_140 = uVar12;
  local_138 = FUN_0000ace0;
  puStack_130 = &DAT_000146f0;
  local_128 = param_1;
  auVar15 = _objc_retain(uVar9);
  uVar9 = auVar15._0_8_;
  local_120 = uVar9;
  FUN_0000ec20(uVar7,auVar15._8_8_,&local_148);
  FUN_0000e940(param_1);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f220(auVar15._0_8_,auVar15._8_8_,&cf_DEFAULT,uVar10,uVar3,
               &PTR___NSConcreteGlobalBlock_00014740);
  _objc_release(auVar15._0_8_);
  FUN_0000f860(param_1,extraout_x1_02,&cf_DEFAULT,uVar10,uVar3);
  local_178 = PTR___NSConcreteStackBlock_00014198;
  local_170 = uVar12;
  local_168 = FUN_0000ad50;
  puStack_160 = &DAT_000146f0;
  local_158 = param_1;
  auVar15 = _objc_retain(uVar7);
  uVar7 = auVar15._0_8_;
  local_150 = uVar7;
  FUN_0000ec20(uVar8,auVar15._8_8_,&local_178);
  FUN_0000e940(param_1);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f220(auVar15._0_8_,auVar15._8_8_,uVar2,&cf_DEFAULT,uVar3,
               &PTR___NSConcreteGlobalBlock_00014760);
  _objc_release(auVar15._0_8_);
  FUN_0000f860(param_1,extraout_x1_03,uVar2,&cf_DEFAULT,uVar3);
  local_1a8 = PTR___NSConcreteStackBlock_00014198;
  local_1a0 = uVar12;
  local_198 = FUN_0000adc0;
  puStack_190 = &DAT_000146f0;
  local_188 = param_1;
  auVar15 = _objc_retain(uVar6);
  local_180 = auVar15._0_8_;
  FUN_0000ec20(uVar9,auVar15._8_8_,&local_1a8);
  local_1d8 = PTR___NSConcreteStackBlock_00014198;
  local_1d0 = uVar12;
  local_1c8 = FUN_0000ae18;
  puStack_1c0 = &DAT_000146f0;
  local_1b8 = param_1;
  auVar16 = _objc_retain(uVar11);
  local_1b0 = auVar16._0_8_;
  FUN_0000ec20(uVar7,auVar16._8_8_,&local_1d8);
  FUN_0000ec20(uVar8,extraout_x1_04,&PTR___NSConcreteGlobalBlock_00014780);
  FUN_0000f8e0(param_1,extraout_x1_05,&cf_DEFAULT,uVar3);
  FUN_0000f8e0(param_1,extraout_x1_06,uVar2,uVar3);
  FUN_0000e540(param_1,extraout_x1_07,uVar2,uVar10,uVar3);
  FUN_0000e7a0(param_1,extraout_x1_08,&cf_DEFAULT,uVar3);
  uVar12 = _objc_retainAutoreleasedReturnValue();
  uVar6 = FUN_0000f260();
  _objc_release(uVar12);
  FUN_0000f6c0(uVar6,extraout_x1_09,uVar10,&cf_identifier);
  uVar12 = extraout_x1_10;
  if (local_a0[5] != 0) {
    FUN_0000f6a0(uVar6,extraout_x1_10,&PTR__OBJC_CLASS___NSConstantIntegerNumber_00015678,
                 &cf_useContainerIdentifierAsDeviceIdentifier);
    FUN_0000f6a0(uVar6,extraout_x1_11,local_a0[5],&cf_customDeviceIdentifier);
    uVar12 = extraout_x1_12;
  }
  FUN_0000f680(param_1,uVar12,uVar6,&cf_DEFAULT,uVar3);
  uVar12 = extraout_x1_13;
  if (lVar4 != 0) {
    FUN_0000e940(param_1);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f980(auVar17._0_8_,auVar17._8_8_,lVar4,uVar3);
    _objc_release(auVar17._0_8_);
    uVar12 = extraout_x1_14;
  }
  FUN_0000e7a0(param_1,uVar12,uVar2,uVar3);
  uVar12 = _objc_retainAutoreleasedReturnValue();
  uVar11 = FUN_0000f260();
  _objc_release(uVar12);
  FUN_0000f6c0(uVar11,extraout_x1_15,&cf_DEFAULT,&cf_identifier);
  FUN_0000f680(param_1,extraout_x1_16,uVar11,uVar2,uVar3);
  iVar1 = FUN_0000f0a0(uVar5,extraout_x1_17,&cf_DEFAULT);
  if (iVar1 == 0) {
    auVar17._8_8_ = 0;
    auVar17._0_8_ = extraout_x1_18;
    auVar17 = auVar17 << 0x40;
  }
  else {
    auVar17 = _objc_retain(uVar10);
  }
  pcVar14 = auVar17._0_8_;
  iVar1 = FUN_0000f0a0(uVar5,auVar17._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar12 = extraout_x1_19;
    if (pcVar14 != (cfstringStruct *)0x0) goto LAB_0000a9c4;
  }
  else {
    _objc_release(pcVar14);
    pcVar14 = &cf_DEFAULT;
    uVar12 = extraout_x1_20;
LAB_0000a9c4:
    FUN_0000f600(param_1,uVar12,pcVar14,uVar3,0);
  }
  uVar12 = _objc_retain(uVar10);
  _objc_release(pcVar14);
  _objc_release(uVar11);
  _objc_release(uVar6);
  _objc_release(local_1b0);
  _objc_release(local_180);
  _objc_release(local_150);
  _objc_release(local_120);
  _objc_release(local_d8);
  _objc_release(local_e0);
  _objc_release(local_e8);
  _objc_release(local_f8);
  _objc_release(uVar12);
  _objc_release(uVar9);
  _objc_release(uVar8);
  _objc_release(uVar7);
  _objc_release(auVar16._0_8_);
  _objc_release(auVar15._0_8_);
  _objc_release(uVar5);
  _objc_release(lVar4);
  __Block_object_dispose(&local_a8,8);
  _objc_release(local_80);
LAB_0000aa90:
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar13 = _objc_autoreleaseReturnValue(uVar12);
  return IVar13;
}


/* Address: 0000ab0c | FUN_0000ab0c */

void FUN_0000ab0c(long param_1)

{
  _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28);
  return;
}


/* Address: 0000ab1c | FUN_0000ab1c */

void FUN_0000ab1c(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = _objc_retain(param_3);
  auVar6 = _objc_retain(param_2);
  uVar2 = auVar6._0_8_;
  FUN_0000e4a0(uVar4,auVar6._8_8_,uVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  FUN_0000f280(*(undefined8 *)(param_1 + 0x30),auVar6._8_8_,uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e4a0(uVar4,auVar7._8_8_,auVar7._0_8_);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f6a0(uVar3,auVar8._8_8_,auVar6._0_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(auVar6._0_8_);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  FUN_0000f280(*(undefined8 *)(param_1 + 0x40),extraout_x1,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_0000e4a0(uVar4,extraout_x1_00,uVar3);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e4a0(*(undefined8 *)(param_1 + 0x28),auVar6._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  FUN_0000f6a0(uVar5,extraout_x1_01,auVar6._0_8_,uVar2);
  _objc_release(uVar2);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  return;
}


/* Address: 0000ac60 | FUN_0000ac60 */

void FUN_0000ac60(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  _objc_retain(*(undefined8 *)(param_2 + 0x38));
  _objc_retain(*(undefined8 *)(param_2 + 0x40));
  return;
}


/* Address: 0000aca0 | FUN_0000aca0 */

void FUN_0000aca0(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x40));
  _objc_release(*(undefined8 *)(param_1 + 0x38));
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000ace0 | FUN_0000ace0 */

void FUN_0000ace0(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  auVar3 = _objc_retain(param_3);
  FUN_0000f280(uVar2,auVar3._8_8_,param_2);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f240(uVar1,auVar4._8_8_,auVar3._0_8_,auVar4._0_8_,1);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar4._0_8_);
  return;
}


/* Address: 0000ad4c | FUN_0000ad4c */

void FUN_0000ad4c(void)

{
  return;
}


/* Address: 0000ad50 | FUN_0000ad50 */

void FUN_0000ad50(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  auVar3 = _objc_retain(param_3);
  FUN_0000f280(uVar2,auVar3._8_8_,param_2);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f240(uVar1,auVar4._8_8_,auVar3._0_8_,auVar4._0_8_,1);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar4._0_8_);
  return;
}


/* Address: 0000adbc | FUN_0000adbc */

void FUN_0000adbc(void)

{
  return;
}


/* Address: 0000adc0 | FUN_0000adc0 */

void FUN_0000adc0(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  FUN_0000f760(param_3,param_2,&cf_Library_Preferences);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e200(uVar1,auVar3._8_8_,uVar2,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  return;
}


/* Address: 0000ae18 | FUN_0000ae18 */

void FUN_0000ae18(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  FUN_0000f760(param_3,param_2,&cf_Library_Preferences);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e200(uVar1,auVar3._8_8_,uVar2,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  return;
}


/* Address: 0000ae70 | FUN_0000ae70 */

void FUN_0000ae70(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSFileManager_00018a30;
  uVar2 = _objc_retain(param_3);
  FUN_0000ea00(puVar1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f4e0(auVar3._0_8_,auVar3._8_8_,uVar2,0);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return;
}


/* Address: 0000aec8 | applicationHasDeviceIdentifier: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::applicationHasDeviceIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined auVar3 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  local_60 = 0;
  local_50 = DAT_00010c48;
  local_48 = FUN_00005324;
  pcStack_40 = FUN_00005334;
  local_38 = 0;
  local_58 = &local_60;
  FUN_0000e940(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  local_88 = PTR___NSConcreteStackBlock_00014198;
  local_80 = DAT_00010c50;
  local_78 = FUN_0000afcc;
  puStack_70 = &DAT_000144e0;
  local_68 = &local_60;
  FUN_0000f3a0(auVar3._0_8_,auVar3._8_8_,uVar1,&local_88);
  _objc_release(auVar3._0_8_);
  lVar2 = local_58[5];
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(uVar1);
  return (bool)(lVar2 != 0);
}


/* Address: 0000afcc | FUN_0000afcc */

void FUN_0000afcc(long param_1)

{
  _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28);
  return;
}


/* Address: 0000afdc | deviceIdentifierToUseForContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::deviceIdentifierToUseForContainerWithIdentifier_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 uVar9;
  undefined auVar10 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  code *local_58;
  code *pcStack_50;
  undefined8 local_48;
  
  lVar2 = _objc_retain(param_3);
  auVar10 = _objc_retain(param_4);
  lVar3 = auVar10._0_8_;
  uVar9 = 0;
  if ((lVar2 != 0) && (lVar3 != 0)) {
    iVar1 = FUN_0000f0a0(lVar2,auVar10._8_8_,&cf_DEFAULT);
    if (iVar1 == 0) {
      FUN_0000e7a0(param_1,extraout_x1,lVar2,lVar3);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      uVar7 = auVar10._0_8_;
      FUN_0000f2a0(uVar7,auVar10._8_8_,&cf_useContainerIdentifierAsDeviceIdentifier);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      lVar4 = auVar10._0_8_;
      FUN_0000f2a0(uVar7,auVar10._8_8_,&cf_customDeviceIdentifier);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      lVar6 = lVar2;
      if (lVar4 != 0) {
        iVar1 = FUN_0000e6c0(lVar4);
        if (lVar5 == 0) {
          iVar1 = 1;
        }
        if (iVar1 == 0) {
          lVar6 = lVar5;
        }
      }
      uVar9 = _objc_retain(lVar6);
      _objc_release(lVar5);
      _objc_release(lVar4);
    }
    else {
      local_70 = 0;
      local_60 = DAT_00010c48;
      local_58 = FUN_00005324;
      pcStack_50 = FUN_00005334;
      local_48 = 0;
      local_68 = &local_70;
      FUN_0000e940(param_1);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      local_98 = PTR___NSConcreteStackBlock_00014198;
      local_90 = DAT_00010c50;
      local_88 = FUN_0000b1b0;
      puStack_80 = &DAT_000144e0;
      local_78 = &local_70;
      FUN_0000f3a0(auVar10._0_8_,auVar10._8_8_,lVar3,&local_98);
      _objc_release(auVar10._0_8_);
      uVar9 = _objc_retain(local_68[5]);
      __Block_object_dispose(&local_70,8);
      uVar7 = local_48;
    }
    _objc_release(uVar7);
  }
  _objc_release(lVar3);
  _objc_release(lVar2);
  IVar8 = _objc_autoreleaseReturnValue(uVar9);
  return IVar8;
}


/* Address: 0000b1b0 | FUN_0000b1b0 */

void FUN_0000b1b0(long param_1)

{
  _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28);
  return;
}


/* Address: 0000b1c0 | setDeviceIdentifier:ofContainerWithIdentifier:andApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

bool CraneManager::setDeviceIdentifier_ofContainerWithIdentifier_andApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  uint uVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  
  lVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  lVar4 = _objc_retain(param_5);
  uVar7 = 0;
  if (((lVar2 != 0) && (lVar3 != 0)) && (lVar4 != 0)) {
    auVar8 = _objc_alloc(PTR__OBJC_CLASS___NSUUID_00018a98);
    auVar8 = FUN_0000efc0(auVar8._0_8_,auVar8._8_8_,lVar2);
    if (auVar8._0_8_ == 0) {
      uVar7 = 0;
    }
    else {
      FUN_0000ea80(param_1,auVar8._8_8_,lVar3,lVar4);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      auVar10 = FUN_0000f0a0(lVar2,auVar9._8_8_,auVar9._0_8_);
      if ((auVar10 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        iVar1 = FUN_0000f0a0(lVar3,auVar10._8_8_,&cf_DEFAULT);
        if (iVar1 == 0) {
          FUN_0000e7a0(param_1,extraout_x1,lVar3,lVar4);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          uVar6 = FUN_0000f260();
          _objc_release(uVar5);
          FUN_0000f6c0(uVar6,extraout_x1_00,PTR____kCFBooleanFalse_00014150,
                       &cf_useContainerIdentifierAsDeviceIdentifier);
          FUN_0000f6c0(uVar6,extraout_x1_01,lVar2,&cf_customDeviceIdentifier);
          FUN_0000f680(param_1,extraout_x1_02,uVar6,lVar3,lVar4);
        }
        else {
          FUN_0000e940(param_1);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          uVar6 = auVar11._0_8_;
          FUN_0000f980(uVar6,auVar11._8_8_,lVar2,lVar4);
        }
        _objc_release(uVar6);
      }
      uVar7 = auVar10._0_4_ ^ 1;
      _objc_release(auVar9._0_8_);
    }
    _objc_release(auVar8._0_8_);
  }
  _objc_release(lVar4);
  _objc_release(lVar3);
  _objc_release(lVar2);
  return uVar7;
}


/* Address: 0000b368 | setContainerSettings:forContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::setContainerSettings_forContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar10 [16];
  
  lVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar3,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar4,0), iVar1 == 0)) goto LAB_0000b518;
  uVar5 = extraout_x1;
  if (lVar2 != 0) {
    uVar5 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_00018a58);
    auVar10 = _objc_opt_isKindOfClass(lVar2,uVar5);
    uVar5 = auVar10._8_8_;
    if ((auVar10 & (undefined  [16])0x1) == (undefined  [16])0x0) goto LAB_0000b518;
  }
  FUN_0000e660(param_1,uVar5,uVar4);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = FUN_0000f260();
  _objc_release(uVar5);
  FUN_0000f280(uVar6,extraout_x1_00,&cf_Containers);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar7 = FUN_0000f260();
  _objc_release(uVar5);
  _containerWithIdentifierInArray(uVar3,uVar7);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  lVar8 = auVar10._0_8_;
  if (lVar8 == 0) {
    if (lVar2 != 0) {
      auVar10 = FUN_0000e840(lVar2);
      uVar5 = auVar10._0_8_;
      FUN_0000e600(uVar7,auVar10._8_8_,uVar5);
      goto LAB_0000b4bc;
    }
  }
  else if (lVar2 == 0) {
    FUN_0000f520(uVar7,auVar10._8_8_,lVar8);
  }
  else {
    uVar9 = FUN_0000ef40();
    auVar10 = FUN_0000e840(lVar2);
    uVar5 = auVar10._0_8_;
    FUN_0000f560(uVar7,auVar10._8_8_,uVar9,uVar5);
LAB_0000b4bc:
    _objc_release(uVar5);
  }
  auVar10 = FUN_0000e840(uVar7);
  FUN_0000f6a0(uVar6,auVar10._8_8_,auVar10._0_8_,&cf_Containers);
  _objc_release(auVar10._0_8_);
  FUN_0000f640(param_1,extraout_x1_01,uVar6,uVar4);
  _objc_release(lVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
LAB_0000b518:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(lVar2);
  return;
}


/* Address: 0000b548 | enumerate:pathsAssociatedToContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::enumerate_pathsAssociatedToContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4,ID param_5,ID param_6)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined auVar11 [16];
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 *puStack_d0;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 *puStack_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined local_78;
  
  lVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  uVar5 = _objc_retain(param_5);
  if (((lVar3 != 0) && (iVar2 = __sanityCheckString(uVar4,0), iVar2 != 0)) &&
     (iVar2 = __sanityCheckString(uVar5,0), iVar2 != 0)) {
    FUN_0000f160(param_1);
    FUN_0000e640(_LSApplicationProxy_class,extraout_x1,uVar5);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      local_88 = &local_90;
      local_90 = 0;
      local_80 = DAT_00010c58;
      local_78 = 0;
      FUN_0000e9c0(lVar6);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f2c0();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _containerPathForContainer(uVar4,uVar8);
      lVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
      _objc_release(uVar7);
      if (lVar9 != 0) {
        (**(code **)(lVar3 + 0x10))(lVar3,0,uVar5,lVar9,local_88 + 3);
      }
      if ((*(byte *)(local_88 + 3) & 1) == 0) {
        FUN_0000ef00(lVar6);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        puVar1 = PTR___NSConcreteStackBlock_00014198;
        uVar7 = DAT_00010c50;
        local_c8 = PTR___NSConcreteStackBlock_00014198;
        local_c0 = DAT_00010c50;
        local_b8 = FUN_0000b7f4;
        puStack_b0 = &DAT_000147a0;
        uVar10 = _objc_retain(uVar4);
        local_a8 = uVar10;
        auVar11 = _objc_retain(lVar3);
        puStack_98 = &local_90;
        local_a0 = auVar11._0_8_;
        FUN_0000ec20(uVar8,auVar11._8_8_,&local_c8);
        _objc_release(uVar8);
        if ((*(byte *)(local_88 + 3) & 1) == 0) {
          FUN_0000f340(lVar6);
          uVar8 = _objc_retainAutoreleasedReturnValue();
          local_100 = puVar1;
          local_f8 = uVar7;
          local_f0 = FUN_0000b8dc;
          puStack_e8 = &DAT_000147d0;
          local_e0 = _objc_retain(uVar10);
          auVar11 = _objc_retain(auVar11._0_8_);
          local_d8 = auVar11._0_8_;
          puStack_d0 = &local_90;
          FUN_0000ec40(uVar8,auVar11._8_8_,&local_100);
          _objc_release(uVar8);
          _objc_release(local_d8);
          _objc_release(local_e0);
        }
        _objc_release(local_a0);
        _objc_release(local_a8);
      }
      _objc_release(lVar9);
      __Block_object_dispose(&local_90,8);
    }
    _objc_release(lVar6);
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(lVar3);
  return;
}


/* Address: 0000b7f4 | FUN_0000b7f4 */

void FUN_0000b7f4(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar1 = _objc_retain(param_2);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  FUN_0000f2c0(param_3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _containerPathForContainer(uVar4,uVar2);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  if (lVar3 != 0) {
    (**(code **)(*(long *)(param_1 + 0x28) + 0x10))
              (*(long *)(param_1 + 0x28),1,uVar1,lVar3,
               *(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18);
  }
  _objc_release(lVar3);
  _objc_release(uVar1);
  return;
}


/* Address: 0000b898 | FUN_0000b898 */

void FUN_0000b898(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),7);
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),8);
  return;
}


/* Address: 0000b8dc | FUN_0000b8dc */

void FUN_0000b8dc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar1 = _objc_retain(param_2);
  FUN_0000e9c0();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 != 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    FUN_0000f2c0(lVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _containerPathForContainer(uVar5,uVar3);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    if (lVar4 != 0) {
      lVar6 = *(long *)(param_1 + 0x28);
      FUN_0000f360(uVar1);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar6 + 0x10))
                (lVar6,2,uVar3,lVar4,*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18);
      _objc_release(uVar3);
    }
    _objc_release(lVar4);
  }
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000b9bc | pathsAssociatedToContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::pathsAssociatedToContainerWithIdentifier_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined auVar6 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    uVar4 = 0;
  }
  else {
    local_60 = 0;
    local_50 = DAT_00010c48;
    local_48 = FUN_00005324;
    pcStack_40 = FUN_00005334;
    local_58 = &local_60;
    auVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00018a60);
    local_38 = auVar6._0_8_;
    local_88 = PTR___NSConcreteStackBlock_00014198;
    local_80 = DAT_00010c50;
    local_78 = FUN_0000baf8;
    puStack_70 = &DAT_00014800;
    local_68 = &local_60;
    FUN_0000ebe0(param_1,auVar6._8_8_,&local_88,uVar2,uVar3);
    uVar4 = _objc_retain(local_58[5]);
    __Block_object_dispose(&local_60,8);
    _objc_release(local_38);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}


/* Address: 0000baf8 | FUN_0000baf8 */

void FUN_0000baf8(long param_1,undefined8 param_2,long param_3,long param_4)

{
  if ((param_3 != 0) && (param_4 != 0)) {
    FUN_0000f6a0(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28),param_2,param_4,
                 param_3);
    return;
  }
  return;
}


/* Address: 0000bb20 | _enumerate:filesOfContainerPath:cachedProperties: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::_enumerate_filesOfContainerPath_cachedProperties_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4,ID param_5,ID param_6)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  byte local_131;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  lVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar3,0);
  if (iVar1 != 0) {
    auVar13 = FUN_0000e7e0(uVar3,extraout_x1,&cf____Crane_Containers);
    FUN_0000ed80(PTR__OBJC_CLASS___NSURL_00018a38,auVar13._8_8_,uVar3,1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar14 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ec80(auVar14._0_8_,auVar14._8_8_,uVar5,uVar4,0,0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar14._0_8_);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    auVar14 = _objc_retain(uVar6);
    uVar6 = auVar14._0_8_;
    lVar7 = FUN_0000e8c0(uVar6,auVar14._8_8_,&local_130,auStack_f0,0x10);
    if (lVar7 != 0) {
      lVar10 = *local_120;
      do {
        lVar11 = 0;
        do {
          if (*local_120 != lVar10) {
            _objc_enumerationMutation(uVar6);
          }
          uVar12 = *(undefined8 *)(lStack_128 + lVar11 * 8);
          if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
            FUN_0000f2c0(uVar12);
            auVar14 = _objc_retainAutoreleasedReturnValue();
            uVar8 = FUN_0000e7e0(auVar14._0_8_,auVar14._8_8_,&cf____Crane_Containers);
            _objc_release(auVar14._0_8_);
            uVar9 = extraout_x1_00;
            if ((uVar8 & 1) == 0) goto LAB_0000bca0;
          }
          else {
LAB_0000bca0:
            FUN_0000f0e0(uVar12);
            auVar14 = _objc_retainAutoreleasedReturnValue();
            uVar8 = FUN_0000f0a0(auVar14._0_8_,auVar14._8_8_,
                                 &cf__com_apple_mobile_container_manager_metadata_plist);
            _objc_release(auVar14._0_8_);
            uVar9 = extraout_x1_01;
            if ((uVar8 & 1) == 0) {
              local_131 = 0;
              (**(code **)(lVar2 + 0x10))(lVar2,uVar12,&local_131);
              uVar9 = extraout_x1_02;
              if ((local_131 & 1) != 0) goto LAB_0000bd14;
            }
          }
          lVar11 = lVar11 + 1;
        } while (lVar7 != lVar11);
        lVar7 = FUN_0000e8c0(uVar6,uVar9,&local_130,auStack_f0,0x10);
      } while (lVar7 != 0);
    }
LAB_0000bd14:
    _objc_release(uVar6);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000bd84 | _sizeOfContainerDirectoryAtPath: */

/* Function Stack Size: 0x18 bytes */

unsigned_long_long CraneManager::_sizeOfContainerDirectoryAtPath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  unsigned_long_long uVar3;
  undefined auVar4 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_78 = &local_70;
    local_70 = 0;
    local_60 = DAT_00010c58;
    local_58 = 0;
    local_98 = PTR___NSConcreteStackBlock_00014198;
    local_90 = DAT_00010c50;
    local_88 = FUN_0000beec;
    puStack_80 = &DAT_00014830;
    local_50 = *(undefined8 *)PTR__NSURLIsRegularFileKey_00014130;
    uStack_48 = *(undefined8 *)PTR__NSURLFileAllocatedSizeKey_00014128;
    local_40 = *(undefined8 *)PTR__NSURLTotalFileAllocatedSizeKey_00014138;
    local_68 = local_78;
    FUN_0000e680(PTR__OBJC_CLASS___NSArray_00018a48,extraout_x1,&local_50,3);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e240(param_1,auVar4._8_8_,&local_98,uVar2,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    uVar3 = local_68[3];
    __Block_object_dispose(&local_70,8);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000beec | FUN_0000beec */

void FUN_0000beec(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  long lVar7;
  undefined auVar8 [16];
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  auVar8 = _objc_retain(param_2);
  uVar2 = auVar8._0_8_;
  local_48 = 0;
  FUN_0000eee0(uVar2,auVar8._8_8_,&local_48,*(undefined8 *)PTR__NSURLIsRegularFileKey_00014130,0);
  uVar3 = _objc_retain(local_48);
  iVar1 = FUN_0000e6c0();
  if (iVar1 != 0) {
    local_50 = 0;
    FUN_0000eee0(uVar2,extraout_x1,&local_50,
                 *(undefined8 *)PTR__NSURLTotalFileAllocatedSizeKey_00014138,0);
    auVar8 = _objc_retain(local_50);
    lVar4 = auVar8._0_8_;
    if (lVar4 == 0) {
      local_58 = 0;
      FUN_0000eee0(uVar2,auVar8._8_8_,&local_58,
                   *(undefined8 *)PTR__NSURLFileAllocatedSizeKey_00014128,0);
      if (local_58 != 0) {
        uVar6 = _objc_retain();
        lVar5 = FUN_0000f900();
        lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 8);
        *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + lVar5;
        _objc_release(uVar6);
      }
    }
    else {
      lVar5 = FUN_0000f900(lVar4);
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 8);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + lVar5;
    }
    _objc_release(lVar4);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000c014 | sizeOccupiedByContainerWithIdentifier:ofApplicationWithIdentifier:completionHandler: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::
     sizeOccupiedByContainerWithIdentifier_ofApplicationWithIdentifier_completionHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  lVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), lVar4 != 0)) && (iVar1 != 0)) {
    _dispatch_get_global_queue(0,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_80 = PTR___NSConcreteStackBlock_00014198;
    local_78 = DAT_00010c50;
    local_70 = FUN_0000c148;
    puStack_68 = &DAT_00014890;
    local_60 = param_1;
    local_58 = _objc_retain(uVar2);
    local_50 = _objc_retain(uVar3);
    local_48 = _objc_retain(lVar4);
    _dispatch_async(uVar5,&local_80);
    _objc_release(uVar5);
    _objc_release(local_48);
    _objc_release(local_50);
    _objc_release(local_58);
  }
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000c148 | FUN_0000c148 */

void FUN_0000c148(long param_1,undefined8 param_2)

{
  undefined auVar1 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_50 = 0;
  local_40 = DAT_00010c58;
  local_38 = 0;
  local_48 = &local_50;
  FUN_0000f320(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
               *(undefined8 *)(param_1 + 0x30));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  local_80 = PTR___NSConcreteStackBlock_00014198;
  local_78 = DAT_00010c50;
  local_70 = FUN_0000c220;
  puStack_68 = &DAT_00014860;
  local_60 = *(undefined8 *)(param_1 + 0x20);
  puStack_58 = &local_50;
  FUN_0000ec20(auVar1._0_8_,auVar1._8_8_,&local_80);
  (**(code **)(*(long *)(param_1 + 0x38) + 0x10))(*(long *)(param_1 + 0x38),local_48[3]);
  _objc_release(auVar1._0_8_);
  __Block_object_dispose(&local_50,8);
  return;
}


/* Address: 0000c220 | FUN_0000c220 */

void FUN_0000c220(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_0000e4e0(*(undefined8 *)(param_1 + 0x20));
  lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + lVar1;
  return;
}


/* Address: 0000c258 | displayNameForContainerWithName:isDefaultContainer:shouldUseShortVersion: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::displayNameForContainerWithName_isDefaultContainer_shouldUseShortVersion_
             (ID param_1,SEL param_2,ID param_3,bool param_4,bool param_5)

{
  int iVar1;
  long lVar2;
  cfstringStruct *pcVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  
  lVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(lVar2,1);
  if (iVar1 == 0) {
    pcVar3 = &cf___;
    goto LAB_0000c2f0;
  }
  iVar1 = FUN_0000f0a0(lVar2,extraout_x1,&cf___);
  if (lVar2 == 0) {
    iVar1 = 1;
  }
  if (param_4 == 0) {
    if (iVar1 != 0) {
      pcVar3 = &cf_UNNAMED;
      goto LAB_0000c2d0;
    }
  }
  else {
    if (iVar1 != 0) {
      pcVar3 = &cf_DEFAULT;
LAB_0000c2d0:
      _localize(pcVar3);
      pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      goto LAB_0000c2f0;
    }
    if (param_5 == 0) {
      _localize(&cf_DEFAULT);
      auVar5 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_0000f0a0(lVar2,auVar5._8_8_,auVar5._0_8_);
      if (iVar1 == 0) {
        FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,extraout_x1_00,&cf_______);
        pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      }
      else {
        pcVar3 = (cfstringStruct *)_objc_retain(lVar2);
      }
      _objc_release(auVar5._0_8_);
      goto LAB_0000c2f0;
    }
  }
  pcVar3 = (cfstringStruct *)_objc_retain(lVar2);
LAB_0000c2f0:
  _objc_release(lVar2);
  IVar4 = _objc_autoreleaseReturnValue(pcVar3);
  return IVar4;
}


/* Address: 0000c374 | displayNameForContainerWithIdentifier:ofApplicationWithIdentifier:shouldUseShortVersion: */

/* Function Stack Size: 0x24 bytes */

ID CraneManager::
   displayNameForContainerWithIdentifier_ofApplicationWithIdentifier_shouldUseShortVersion_
             (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    pcVar4 = &cf___;
  }
  else {
    FUN_0000e7a0(param_1,extraout_x1,uVar2,uVar3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f280(auVar6._0_8_,auVar6._8_8_,&cf_name);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    auVar8 = FUN_0000f0a0(uVar2,auVar7._8_8_,&cf_DEFAULT);
    FUN_0000ebc0(param_1,auVar8._8_8_,auVar7._0_8_,auVar8._0_8_,param_5);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(pcVar4);
  return IVar5;
}


/* Address: 0000c474 | displayNameForContainerInNotificationWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::displayNameForContainerInNotificationWithIdentifier_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  cfstringStruct *pcVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    pcVar7 = &cf___;
    goto LAB_0000c604;
  }
  FUN_0000f380(param_1,extraout_x1,&cf_notificationsSupportEnabled);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar9 = auVar10._8_8_;
  lVar4 = auVar10._0_8_;
  if ((lVar4 == 0) || (iVar1 = FUN_0000e6c0(lVar4), uVar9 = extraout_x1_00, iVar1 != 0)) {
    FUN_0000f380(param_1,uVar9,&cf_showContainerInNotificationTitleEnabled);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar10._8_8_;
    lVar5 = auVar10._0_8_;
    if ((lVar5 == 0) || (iVar1 = FUN_0000e6c0(lVar5), uVar9 = extraout_x1_01, iVar1 != 0)) {
      FUN_0000e660(param_1,uVar9,uVar3);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f2a0(auVar10._0_8_,auVar10._8_8_,&cf_separateNotificationRegistrationsEnabled);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      uVar9 = auVar11._8_8_;
      lVar6 = auVar11._0_8_;
      if ((lVar6 == 0) || (iVar1 = FUN_0000e6c0(lVar6), uVar9 = extraout_x1_02, iVar1 != 0)) {
        FUN_0000eba0(param_1,uVar9,uVar2,uVar3,1);
        pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
        _localize(&cf_DEFAULT);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0000f0a0(pcVar7,auVar11._8_8_,auVar11._0_8_);
        _objc_release(auVar11._0_8_);
        if (iVar1 != 0) {
          _objc_release(pcVar7);
          goto LAB_0000c5c4;
        }
      }
      else {
LAB_0000c5c4:
        pcVar7 = (cfstringStruct *)0x0;
      }
      _objc_release(lVar6);
      _objc_release(auVar10._0_8_);
    }
    else {
      pcVar7 = (cfstringStruct *)0x0;
    }
    _objc_release(lVar5);
  }
  else {
    pcVar7 = (cfstringStruct *)0x0;
  }
  _objc_release(lVar4);
LAB_0000c604:
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar8 = _objc_autoreleaseReturnValue(pcVar7);
  return IVar8;
}


/* Address: 0000c634 | containerNameToDisplayInNotificationWithUserInfoOrContext:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::
   containerNameToDisplayInNotificationWithUserInfoOrContext_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  cfstringStruct *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = _sanityCheckDictionary(uVar3);
  if ((iVar2 == 0) || (iVar2 = __sanityCheckString(uVar4,0), iVar2 == 0)) {
    uVar7 = 0;
  }
  else {
    FUN_0000f2a0(uVar3,extraout_x1,&cf_crane_sourceContainerID);
    pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    pcVar1 = &cf_DEFAULT;
    if (pcVar5 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar5;
    }
    uVar6 = _objc_retain(pcVar1);
    _objc_release(pcVar5);
    FUN_0000eb80(param_1,extraout_x1_00,uVar6,uVar4);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  IVar8 = _objc_autoreleaseReturnValue(uVar7);
  return IVar8;
}


/* Address: 0000c714 | isKeychainVersionUpToDate */

/* Function Stack Size: 0x10 bytes */

bool CraneManager::isKeychainVersionUpToDate(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  
  FUN_0000f380(param_1,param_2,&cf_keychainVersion);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if (lVar1 == 0) {
    bVar3 = 0;
  }
  else {
    lVar2 = FUN_0000f000(lVar1);
    bVar3 = (bool)(lVar2 == 2);
  }
  _objc_release(lVar1);
  return bVar3;
}


/* Address: 0000c76c | updateKeychainVersion */

/* Function Stack Size: 0x10 bytes */

void CraneManager::updateKeychainVersion(ID param_1,SEL param_2)

{
  FUN_0000f6e0(param_1,param_2,&PTR__OBJC_CLASS___NSConstantIntegerNumber_00015690,
               &cf_keychainVersion);
  return;
}


/* Address: 0000c780 | flushCFPrefsdCacheForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::flushCFPrefsdCacheForApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    _NSClassFromString(&cf__CFXPreferences);
    auVar4 = FUN_0000e860();
    FUN_0000e5e0(param_1,auVar4._8_8_,uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f320(param_1,auVar5._8_8_,auVar5._0_8_,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_58 = PTR___NSConcreteStackBlock_00014198;
    local_50 = DAT_00010c50;
    local_48 = FUN_0000c878;
    puStack_40 = &DAT_000148c0;
    local_38 = auVar4._0_8_;
    auVar4 = _objc_retain(auVar4._0_8_);
    FUN_0000ec20(uVar3,auVar4._8_8_,&local_58);
    _objc_release(local_38);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0000c878 | FUN_0000c878 */

void FUN_0000c878(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = _objc_retain(param_2);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar5 = *(undefined8 *)PTR__kCFPreferencesCurrentUser_00014160;
  uVar3 = _objc_retain(param_3);
  _CFXPreferences_flushCachesForAppIdentifier_user(uVar4,uVar2,uVar5);
  FUN_0000f760(uVar3,extraout_x1,&cf_Library_Preferences);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000ed00(auVar6._0_8_,auVar6._8_8_,uVar4);
  _objc_release(auVar6._0_8_);
  if (iVar1 != 0) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e800(auVar6._0_8_,auVar6._8_8_,uVar4,0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    local_70 = PTR___NSConcreteStackBlock_00014198;
    local_68 = DAT_00010c50;
    local_60 = FUN_0000c9e4;
    puStack_58 = &DAT_000145a0;
    local_50 = _objc_retain(uVar2);
    auVar6 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
    local_48 = auVar6._0_8_;
    FUN_0000ec40(uVar3,auVar6._8_8_,&local_70);
    _objc_release(local_48);
    _objc_release(local_50);
    _objc_release(uVar3);
  }
  _objc_release(uVar4);
  _objc_release(uVar2);
  return;
}


/* Address: 0000c9e4 | FUN_0000c9e4 */

void FUN_0000c9e4(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_2);
  FUN_0000f2e0();
  auVar5 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000f0a0(auVar5._0_8_,auVar5._8_8_,&cf_plist);
  _objc_release(auVar5._0_8_);
  if (iVar1 != 0) {
    FUN_0000f7c0(uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar5._0_8_;
    uVar4 = FUN_0000f0a0(uVar3,auVar5._8_8_,*(undefined8 *)(param_1 + 0x20));
    if ((uVar4 & 1) == 0) {
      _CFXPreferences_flushCachesForAppIdentifier_user
                (*(undefined8 *)(param_1 + 0x28),uVar3,
                 *(undefined8 *)PTR__kCFPreferencesCurrentUser_00014160);
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0000ca84 | _initUserNotificationsServerConnection */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_initUserNotificationsServerConnection(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00014198;
  local_30 = DAT_00010c50;
  local_28 = FUN_0000caf0;
  puStack_20 = &DAT_000143c0;
  if (DAT_00019088 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_00019088,&local_38);
  }
  return;
}


/* Address: 0000caf0 | FUN_0000caf0 */

void FUN_0000caf0(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  FUN_0000e700(PTR__OBJC_CLASS___NSBundle_00018a80,param_2,
               &cf__System_Library_Frameworks_UserNotifications_framework);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f120();
  _initUNProtocol();
  if (*(char *)(*(long *)(param_1 + 0x20) + 9) == '\x01') {
    uVar3 = _NSClassFromString(&cf_UNSUserNotificationServer);
    *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20) = uVar3;
  }
  else {
    auVar5 = _objc_alloc(PTR__OBJC_CLASS___NSXPCConnection_00018aa0);
    uVar3 = FUN_0000ef80(auVar5._0_8_,auVar5._8_8_,
                         &cf_com_apple_usernotifications_usernotificationservice);
    uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
    *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) = uVar3;
    _objc_release(uVar4);
    puVar1 = PTR__OBJC_CLASS___NSXPCInterface_00018aa8;
    _objc_getProtocol("UNUserNotificationServerProtocolPlusCraneAdditions");
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f020(puVar1,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f700(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18),auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(auVar5._0_8_);
    FUN_0000f5a0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18));
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0000cbf8 | _userNotificationsSyncRemoteProxy */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::_userNotificationsSyncRemoteProxy(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  FUN_0000e2c0();
  if (*(char *)(param_1 + 9) == '\x01') {
    FUN_0000f720(*(undefined8 *)(param_1 + 0x20));
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f940(auVar3._0_8_,auVar3._8_8_,&cf__userNotificationServerConnectionListener);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar3._0_8_);
  }
  else {
    FUN_0000f880(*(undefined8 *)(param_1 + 0x18),extraout_x1,&PTR___NSConcreteGlobalBlock_000148f0);
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


/* Address: 0000cc7c | FUN_0000cc7c */

void FUN_0000cc7c(void)

{
  return;
}


/* Address: 0000cc80 | unregisterFromNotificationsIfNeededForContainerIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::
     unregisterFromNotificationsIfNeededForContainerIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000e580(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e920(auVar4._0_8_,auVar4._8_8_,uVar2,uVar3);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000cd14 | switchBadgesOfContainerWithIdentifier:andContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::
     switchBadgesOfContainerWithIdentifier_andContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) &&
     (iVar1 = __sanityCheckString(uVar4,0), iVar1 != 0)) {
    FUN_0000e580(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e900(auVar5._0_8_,auVar5._8_8_,uVar2,uVar3,uVar4);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000cdd4 | resetBadgeOfContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::resetBadgeOfContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000e580(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e8e0(auVar4._0_8_,auVar4._8_8_,uVar2,uVar3);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000ce68 | reloadAccountsdDaemon */

/* Function Stack Size: 0x10 bytes */

void CraneManager::reloadAccountsdDaemon(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00014198;
  local_30 = DAT_00010c50;
  local_28 = FUN_0000ceb8;
  puStack_20 = &DAT_000143c0;
  local_18 = param_1;
  FUN_0000f5c0(param_1,param_2,&local_38);
  return;
}


/* Address: 0000ceb8 | FUN_0000ceb8 */

void FUN_0000ceb8(long param_1)

{
  undefined auVar1 [16];
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f460(auVar1._0_8_,auVar1._8_8_,&PTR__OBJC_CLASS___NSConstantArray_00015850);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0000cef4 | reloadAppstoreDaemons */

/* Function Stack Size: 0x10 bytes */

void CraneManager::reloadAppstoreDaemons(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00014198;
  local_30 = DAT_00010c50;
  local_28 = FUN_0000cf44;
  puStack_20 = &DAT_000143c0;
  local_18 = param_1;
  FUN_0000f5c0(param_1,param_2,&local_38);
  return;
}


/* Address: 0000cf44 | FUN_0000cf44 */

void FUN_0000cf44(long param_1)

{
  undefined auVar1 [16];
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f460(auVar1._0_8_,auVar1._8_8_,&PTR__OBJC_CLASS___NSConstantArray_00015868);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0000cf80 | reloadMusicDaemons */

/* Function Stack Size: 0x10 bytes */

void CraneManager::reloadMusicDaemons(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00014198;
  local_30 = DAT_00010c50;
  local_28 = FUN_0000cfd0;
  puStack_20 = &DAT_000143c0;
  local_18 = param_1;
  FUN_0000f5c0(param_1,param_2,&local_38);
  return;
}


/* Address: 0000cfd0 | FUN_0000cfd0 */

void FUN_0000cfd0(long param_1)

{
  undefined auVar1 [16];
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f460(auVar1._0_8_,auVar1._8_8_,&PTR__OBJC_CLASS___NSConstantArray_00015880);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0000d00c | reloadGameDaemons */

/* Function Stack Size: 0x10 bytes */

void CraneManager::reloadGameDaemons(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00014198;
  local_30 = DAT_00010c50;
  local_28 = FUN_0000d05c;
  puStack_20 = &DAT_000143c0;
  local_18 = param_1;
  FUN_0000f5c0(param_1,param_2,&local_38);
  return;
}


/* Address: 0000d05c | FUN_0000d05c */

void FUN_0000d05c(long param_1)

{
  undefined auVar1 [16];
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f460(auVar1._0_8_,auVar1._8_8_,&PTR__OBJC_CLASS___NSConstantArray_00015898);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0000d098 | reloadApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::reloadApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_50;
  undefined8 local_48;
  code *local_40;
  undefined *puStack_38;
  ID local_30;
  undefined8 local_28;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    local_50 = PTR___NSConcreteStackBlock_00014198;
    local_48 = DAT_00010c50;
    local_40 = FUN_0000d12c;
    puStack_38 = &DAT_00014910;
    local_30 = param_1;
    auVar3 = _objc_retain(uVar2);
    local_28 = auVar3._0_8_;
    FUN_0000f5c0(param_1,auVar3._8_8_,&local_50);
    _objc_release(local_28);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0000d12c | FUN_0000d12c */

void FUN_0000d12c(long param_1)

{
  undefined auVar1 [16];
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f3e0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x28));
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0000d168 | reloadApplicationWithIdentifier:ifContainerIsActive: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::reloadApplicationWithIdentifier_ifContainerIsActive_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000e5e0(param_1,extraout_x1,uVar2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000f0a0(uVar3,auVar4._8_8_,auVar4._0_8_);
    if (iVar1 != 0) {
      FUN_0000f400(param_1,extraout_x1_00,uVar2);
      FUN_0000eda0(param_1,extraout_x1_01,uVar2);
    }
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000d21c | .cxx_destruct */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x48,0);
  _objc_storeStrong(param_1 + 0x40,0);
  _objc_storeStrong(param_1 + 0x38,0);
  _objc_storeStrong(param_1 + 0x30,0);
  _objc_storeStrong(param_1 + 0x28,0);
  _objc_storeStrong(param_1 + 0x18,0);
  _objc_storeStrong(param_1 + 0x10,0);
  return;
}


/* Address: 0000d288 | FUN_0000d288 */

void FUN_0000d288(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = __NSGetArgv();
  FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar3._8_8_,*(undefined8 *)*auVar3._0_8_);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f0e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000d2e0 | _localize */

void _localize(void)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000141b8;
  auVar8 = _objc_retain();
  puVar2 = PTR__OBJC_CLASS___NSBundle_00018a80;
  uVar5 = auVar8._8_8_;
  lVar4 = auVar8._0_8_;
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    if (DAT_00019098 == 0) {
      uVar5 = FUN_0000ed40(&cf__Library_ApplicationSupport_Crane_bundle);
      auVar8 = FUN_00004118(uVar5,auStack_448);
      if (auVar8._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar8._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar8._8_8_,auVar8._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_0000e700(puVar2,auVar9._8_8_,auVar9._0_8_);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      lVar1 = DAT_00019098;
      DAT_00019098 = lVar6;
      _objc_release(lVar1);
      _objc_release(auVar9._0_8_);
      uVar5 = extraout_x1;
    }
    FUN_0000f1a0(DAT_00019098,uVar5,lVar4,lVar4,0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar7 = auVar8._0_8_;
    iVar3 = FUN_0000f0a0(uVar7,auVar8._8_8_,lVar4);
    puVar2 = PTR__OBJC_CLASS___NSDictionary_00018a58;
    if (iVar3 == 0) {
      uVar5 = _objc_retain(uVar7);
    }
    else {
      uVar5 = extraout_x1_00;
      if (DAT_000190a0 == 0) {
        FUN_0000f300(DAT_00019098,extraout_x1_00,&cf_Localizable,&cf_strings,&cf_en_lproj);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0000eaa0(puVar2,auVar8._8_8_,auVar8._0_8_);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        lVar1 = DAT_000190a0;
        DAT_000190a0 = lVar6;
        _objc_release(lVar1);
        _objc_release(auVar8._0_8_);
        uVar5 = extraout_x1_01;
      }
      FUN_0000f280(DAT_000190a0,uVar5,lVar4);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      lVar1 = lVar4;
      if (lVar6 != 0) {
        lVar1 = lVar6;
      }
      uVar5 = _objc_retain(lVar1);
      _objc_release(lVar6);
    }
    _objc_release(uVar7);
  }
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_48) {
    _objc_autoreleaseReturnValue(uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000d4b8 | _containerPathForContainer */

void _containerPathForContainer(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  lVar2 = _objc_retain();
  auVar5 = _objc_retain(param_2);
  lVar3 = auVar5._0_8_;
  uVar4 = 0;
  if ((lVar2 != 0) && (lVar3 != 0)) {
    iVar1 = FUN_0000f0a0(lVar2,auVar5._8_8_,&cf_DEFAULT);
    if (iVar1 == 0) {
      FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,extraout_x1,
                   &cf____Library____Crane_Containers___);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      uVar4 = _objc_retain(lVar3);
    }
  }
  _objc_release(lVar3);
  _objc_release(lVar2);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


/* Address: 0000d55c | _createDirectoryIfNotExists */

void _createDirectoryIfNotExists(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined **local_50;
  undefined **ppuStack_48;
  undefined **local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar1 = _objc_retain();
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0000ed00(auVar4._0_8_,auVar4._8_8_,uVar1);
  _objc_release(auVar4._0_8_);
  if ((uVar2 & 1) == 0) {
    local_68 = *(undefined8 *)PTR__NSFilePosixPermissions_000140e0;
    uStack_60 = *(undefined8 *)PTR__NSFileOwnerAccountID_000140d8;
    local_50 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_000156a8;
    ppuStack_48 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_000156c0;
    local_58 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_000140d0;
    local_40 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_000156c0;
    FUN_0000eae0(PTR__OBJC_CLASS___NSDictionary_00018a58,extraout_x1,&local_50,&local_68,3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_70 = 0;
    FUN_0000e960(auVar4._0_8_,auVar4._8_8_,uVar1,1,uVar3,&local_70);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000d694 | _normalizedContainerID */

void _normalizedContainerID(void)

{
  long lVar1;
  cfstringStruct *pcVar2;
  
  lVar1 = _objc_retain();
  if (lVar1 == 0) {
    pcVar2 = &cf_DEFAULT;
  }
  else {
    pcVar2 = (cfstringStruct *)_objc_retain(lVar1);
  }
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(pcVar2);
  return;
}


/* Address: 0000d6dc | _requestAuthentication */

void _requestAuthentication(undefined8 param_1,undefined8 param_2)

{
  undefined uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  undefined local_50;
  undefined8 local_48;
  
  uVar3 = _objc_retain();
  lVar4 = _objc_retain(param_2);
  uVar1 = FUN_0000f0c0(PTR__OBJC_CLASS___NSThread_00018ab8);
  auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___LAContext_00018ac0);
  uVar5 = auVar7._0_8_;
  local_48 = 0;
  iVar2 = FUN_0000e720(uVar5,auVar7._8_8_,1,&local_48);
  uVar6 = _objc_retain(local_48);
  if (iVar2 == 0) {
    (**(code **)(lVar4 + 0x10))(lVar4);
  }
  else {
    local_78 = PTR___NSConcreteStackBlock_00014198;
    local_70 = DAT_00010c50;
    local_68 = FUN_0000d7f0;
    puStack_60 = &DAT_00014940;
    local_50 = uVar1;
    auVar7 = _objc_retain(lVar4);
    local_58 = auVar7._0_8_;
    FUN_0000ecc0(uVar5,auVar7._8_8_,1,uVar3,&local_78);
    _objc_release(local_58);
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 0000d7f0 | FUN_0000d7f0 */

void FUN_0000d7f0(long param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x28) == '\x01') {
      _dispatch_async(PTR___dispatch_main_q_000141c0,*(undefined8 *)(param_1 + 0x20));
    }
    else {
      _dispatch_get_global_queue(0,0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _dispatch_async(uVar2,*(undefined8 *)(param_1 + 0x20));
      _objc_release(uVar2);
    }
  }
  _objc_release(uVar1);
  return;
}


/* Address: 0000d874 | FUN_0000d874 */

void FUN_0000d874(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),7);
  return;
}


/* Address: 0000d884 | _initUNProtocol */

void _initUNProtocol(void)

{
  if (DAT_000190a8 == -1) {
    return;
  }
  FUN_0000de64();
  return;
}


/* Address: 0000d8ac | FUN_0000d8ac */

void FUN_0000d8ac(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  _objc_getProtocol("UNUserNotificationServerProtocolPlusCraneAdditions");
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 != 0) {
    return;
  }
  _objc_allocateProtocol("UNUserNotificationServerProtocolPlusCraneAdditions");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar2,PTR_UNUserNotificationProtocolCraneAdditions_00018a28);
  _objc_getProtocol("UNUserNotificationServerProtocol");
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar2,uVar3);
  _objc_release(uVar3);
  _objc_registerProtocol(uVar2);
  _objc_release(uVar2);
  return;
}


/* Address: 0000d94c | _shared_loadCoreServices */

void _shared_loadCoreServices(ID param_1,SEL param_2)

{
  if (DAT_000190b0 == -1) {
    return;
  }
  FUN_0000de78();
  return;
}


/* Address: 0000d974 | FUN_0000d974 */

void FUN_0000d974(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  FUN_0000e700(PTR__OBJC_CLASS___NSBundle_00018a80,param_2,
               &cf__System_Library_Frameworks_MobileCoreServices_framework);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f120();
  _LSApplicationProxy_class = _NSClassFromString(&cf_LSApplicationProxy);
  _objc_release(uVar1);
  return;
}


/* Address: 0000d9cc | _shared_loadAltList */

void _shared_loadAltList(ID param_1,SEL param_2)

{
  if (DAT_000190b8 == -1) {
    return;
  }
  FUN_0000de8c();
  return;
}


/* Address: 0000d9f4 | FUN_0000d9f4 */

void FUN_0000d9f4(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined8 local_440;
  undefined auStack_438 [1024];
  long local_38;
  
  puVar1 = PTR__OBJC_CLASS___NSBundle_00018a80;
  local_38 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = FUN_0000ed40(&cf__Library_Frameworks_AltList_framework);
  auVar4 = FUN_00004118(uVar2,auStack_438);
  if (auVar4._0_8_ == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar4._8_8_;
    auVar5 = auVar5 << 0x40;
  }
  else {
    FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar4._8_8_,auVar4._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0000e700(puVar1,auVar5._8_8_,auVar5._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  local_440 = 0;
  FUN_0000f140(uVar2,extraout_x1,&local_440);
  lVar3 = _objc_retain(local_440);
  if (lVar3 == 0) {
    _objc_release(uVar2);
    if (*(long *)PTR____stack_chk_guard_000141b8 == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar4 = _objc_alloc(PTR__OBJC_CLASS___NSException_00018ac8);
  FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,auVar4._8_8_,&cf_ErrorloadingAltList___);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0000efa0(auVar4._0_8_,auVar5._8_8_,&cf_LoadingException,auVar5._0_8_,0);
  _objc_autorelease();
  _objc_release(auVar5._0_8_);
                    /* WARNING: Subroutine does not return */
  _objc_exception_throw(uVar2);
}


/* Address: 0000db3c | _shared_isApplicationProxySupportedByCrane */

byte _shared_isApplicationProxySupportedByCrane(void)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 extraout_x1;
  byte bVar7;
  undefined auVar8 [16];
  
  lVar3 = _objc_retain();
  if (lVar3 == 0) {
    bVar7 = 0;
  }
  else {
    if (DAT_000190b8 != -1) {
      FUN_0000dea0();
    }
    FUN_0000e6e0(lVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    bVar1 = FUN_0000e6a0(lVar3);
    uVar5 = FUN_0000e7c0(&PTR__OBJC_CLASS___NSConstantArray_000158b0,extraout_x1,uVar4);
    FUN_0000e6e0(lVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    bVar2 = FUN_0000e7c0(&PTR__OBJC_CLASS___NSConstantArray_000158c8,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_0000e9c0(lVar3);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    bVar7 = 0;
    if ((uVar5 & 1) == 0) {
      bVar7 = lVar6 != 0 & (bVar1 ^ 0xff) | bVar2;
    }
    _objc_release(uVar4);
  }
  _objc_release(lVar3);
  return bVar7 & 1;
}


/* Address: 0000dc38 | _shared_displayNameForApplicationWithIdentifier */

void _shared_displayNameForApplicationWithIdentifier(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain();
  uVar3 = auVar4._8_8_;
  lVar1 = auVar4._0_8_;
  if (lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    if (DAT_000190b0 != -1) {
      FUN_0000deb4();
      uVar3 = extraout_x1;
    }
    FUN_0000e640(_LSApplicationProxy_class,uVar3,lVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f180();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 0000dcc8 | _shared_identifiersOfAllSupportedApplications */

undefined8 _shared_identifiersOfAllSupportedApplications(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  if (DAT_000190b0 != -1) {
    FUN_0000dec8();
  }
  _NSClassFromString(&cf_LSApplicationWorkspace);
  FUN_0000ea20();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00018a50);
  local_58 = PTR___NSConcreteStackBlock_00014198;
  local_50 = DAT_00010c50;
  local_48 = FUN_0000ddc0;
  puStack_40 = &DAT_000149d0;
  uVar2 = _objc_retain();
  local_38 = uVar2;
  auVar4 = _objc_retainBlock(&local_58);
  uVar3 = auVar4._0_8_;
  FUN_0000ec00(uVar1,auVar4._8_8_,0,uVar3);
  FUN_0000ec00(uVar1,extraout_x1,1,uVar3);
  _objc_retainAutoreleaseReturnValue(uVar2);
  _objc_release(uVar3);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar2;
}


/* Address: 0000ddc0 | FUN_0000ddc0 */

void FUN_0000ddc0(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_2);
  iVar1 = _shared_isApplicationProxySupportedByCrane();
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    FUN_0000e6e0(uVar2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e600(uVar3,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0000de28 | FUN_0000de28 */

void FUN_0000de28(void)

{
  _dispatch_once(&DAT_00018c58,&PTR___NSConcreteGlobalBlock_000142a0);
  return;
}


/* Address: 0000de3c | FUN_0000de3c */

void FUN_0000de3c(void)

{
  _dispatch_once(&DAT_00018c60,&PTR___NSConcreteGlobalBlock_00014380);
  return;
}


/* Address: 0000de50 | FUN_0000de50 */

void FUN_0000de50(void)

{
  _dispatch_once(&DAT_00019078,&PTR___NSConcreteGlobalBlock_000143a0);
  return;
}


/* Address: 0000de64 | FUN_0000de64 */

void FUN_0000de64(void)

{
  _dispatch_once(&DAT_000190a8,&PTR___NSConcreteGlobalBlock_00014970);
  return;
}


/* Address: 0000de78 | FUN_0000de78 */

void FUN_0000de78(void)

{
  _dispatch_once(&DAT_000190b0,&PTR___NSConcreteGlobalBlock_00014990);
  return;
}


/* Address: 0000de8c | FUN_0000de8c */

void FUN_0000de8c(void)

{
  _dispatch_once(&DAT_000190b8,&PTR___NSConcreteGlobalBlock_000149b0);
  return;
}


/* Address: 0000dea0 | FUN_0000dea0 */

void FUN_0000dea0(void)

{
  _dispatch_once(&DAT_000190b8,&PTR___NSConcreteGlobalBlock_000149b0);
  return;
}


/* Address: 0000deb4 | FUN_0000deb4 */

void FUN_0000deb4(void)

{
  _dispatch_once(&DAT_000190b0,&PTR___NSConcreteGlobalBlock_00014990);
  return;
}


/* Address: 0000dec8 | FUN_0000dec8 */

void FUN_0000dec8(void)

{
  _dispatch_once(&DAT_000190b0,&PTR___NSConcreteGlobalBlock_00014990);
  return;
}


/* Address: 0000dedc | _CFBundleGetIdentifier */

void _CFBundleGetIdentifier(void)

{
  (*(code *)PTR__CFBundleGetIdentifier_000140f8)();
  return;
}


/* Address: 0000dee8 | _CFBundleGetMainBundle */

void _CFBundleGetMainBundle(void)

{
  (*(code *)PTR__CFBundleGetMainBundle_00014100)();
  return;
}


/* Address: 0000def4 | _CFNotificationCenterAddObserver */

void _CFNotificationCenterAddObserver(void)

{
  (*(code *)PTR__CFNotificationCenterAddObserver_00014108)();
  return;
}


/* Address: 0000df00 | _CFNotificationCenterGetDarwinNotifyCenter */

void _CFNotificationCenterGetDarwinNotifyCenter(void)

{
  (*(code *)PTR__CFNotificationCenterGetDarwinNotifyCenter_00014110)();
  return;
}


/* Address: 0000df0c | _CFNotificationCenterPostNotification */

void _CFNotificationCenterPostNotification(void)

{
  (*(code *)PTR__CFNotificationCenterPostNotification_00014118)();
  return;
}


/* Address: 0000df18 | _CFNotificationCenterRemoveObserver */

void _CFNotificationCenterRemoveObserver(void)

{
  (*(code *)PTR__CFNotificationCenterRemoveObserver_00014120)();
  return;
}


/* Address: 0000df24 | _MSFindSymbol */

void _MSFindSymbol(void)

{
  (*(code *)PTR__MSFindSymbol_00014170)();
  return;
}


/* Address: 0000df30 | _MSGetImageByName */

void _MSGetImageByName(void)

{
  (*(code *)PTR__MSGetImageByName_00014178)();
  return;
}


/* Address: 0000df3c | _NSClassFromString */

void _NSClassFromString(void)

{
  (*(code *)PTR__NSClassFromString_000140c8)();
  return;
}


/* Address: 0000df48 | _NSLog */

void _NSLog(void)

{
  (*(code *)PTR__NSLog_000140f0)();
  return;
}


/* Address: 0000df54 | __Block_object_assign */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_assign(void *param_1,void *param_2,int param_3)

{
  (*(code *)PTR___Block_object_assign_00014188)(param_1,param_2,param_3);
  return;
}


/* Address: 0000df60 | __Block_object_dispose */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_dispose(void *param_1,int param_2)

{
  (*(code *)PTR___Block_object_dispose_00014190)(param_1,param_2);
  return;
}


/* Address: 0000df6c | __CFGetTSD */

void __CFGetTSD(void)

{
  (*(code *)PTR___CFGetTSD_00014140)();
  return;
}


/* Address: 0000df78 | __CFSetTSD */

void __CFSetTSD(void)

{
  (*(code *)PTR___CFSetTSD_00014148)();
  return;
}


/* Address: 0000df84 | __NSGetArgv */

void __NSGetArgv(void)

{
  (*(code *)PTR___NSGetArgv_000141a0)();
  return;
}


/* Address: 0000df9c | ___stack_chk_fail */

void ___stack_chk_fail(void)

{
  (*(code *)PTR____stack_chk_fail_000141b0)();
  return;
}


/* Address: 0000dfa8 | _access */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _access(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__access_000141c8)((int)param_1,param_2);
  return iVar1;
}


/* Address: 0000dfb4 | _dispatch_async */

void _dispatch_async(void)

{
  (*(code *)PTR__dispatch_async_000141d0)();
  return;
}


/* Address: 0000dfc0 | _dispatch_get_global_queue */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_get_global_queue(dispatch_queue_priority_t priority,ulong flags)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_get_global_queue_000141d8)();
  return pdVar1;
}


/* Address: 0000dfcc | _dispatch_once */

void _dispatch_once(void)

{
  (*(code *)PTR__dispatch_once_000141e0)();
  return;
}


/* Address: 0000dfd8 | _dlopen */

void _dlopen(void)

{
  (*(code *)PTR__dlopen_000141e8)();
  return;
}


/* Address: 0000dfe4 | _dlsym */

void _dlsym(void)

{
  (*(code *)PTR__dlsym_000141f0)();
  return;
}


/* Address: 0000dff0 | _getpid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _getpid(void)

{
  pid_t pVar1;
  
  pVar1 = (*(code *)PTR__getpid_000141f8)();
  return pVar1;
}


/* Address: 0000dffc | _libSandy_applyProfile */

void _libSandy_applyProfile(void)

{
  (*(code *)PTR__libSandy_applyProfile_00014168)();
  return;
}


/* Address: 0000e008 | _malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__malloc_00014200)();
  return pvVar1;
}


/* Address: 0000e014 | _objc_alloc */

void _objc_alloc(void)

{
  (*(code *)PTR__objc_alloc_00014008)();
  return;
}


/* Address: 0000e020 | _objc_alloc_init */

void _objc_alloc_init(void)

{
  (*(code *)PTR__objc_alloc_init_00014010)();
  return;
}


/* Address: 0000e02c | _objc_allocateProtocol */

void _objc_allocateProtocol(void)

{
  (*(code *)PTR__objc_allocateProtocol_00014018)();
  return;
}


/* Address: 0000e038 | _objc_autorelease */

void _objc_autorelease(void)

{
  (*(code *)PTR__objc_autorelease_00014020)();
  return;
}


/* Address: 0000e044 | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_00014028)();
  return;
}


/* Address: 0000e050 | _objc_enumerationMutation */

void _objc_enumerationMutation(void)

{
  (*(code *)PTR__objc_enumerationMutation_00014030)();
  return;
}


/* Address: 0000e05c | _objc_exception_throw */

void _objc_exception_throw(void)

{
  (*(code *)PTR__objc_exception_throw_00014038)();
  return;
}


/* Address: 0000e068 | _objc_getClass */

void _objc_getClass(void)

{
  (*(code *)PTR__objc_getClass_00014040)();
  return;
}


/* Address: 0000e074 | _objc_getProtocol */

void _objc_getProtocol(void)

{
  (*(code *)PTR__objc_getProtocol_00014048)();
  return;
}


/* Address: 0000e080 | _objc_msgSendSuper2 */

void _objc_msgSendSuper2(void)

{
  (*(code *)PTR__objc_msgSendSuper2_00014058)();
  return;
}


/* Address: 0000e08c | _objc_opt_class */

void _objc_opt_class(void)

{
  (*(code *)PTR__objc_opt_class_00014060)();
  return;
}


/* Address: 0000e098 | _objc_opt_isKindOfClass */

void _objc_opt_isKindOfClass(void)

{
  (*(code *)PTR__objc_opt_isKindOfClass_00014068)();
  return;
}


/* Address: 0000e0a4 | _objc_opt_new */

void _objc_opt_new(void)

{
  (*(code *)PTR__objc_opt_new_00014070)();
  return;
}


/* Address: 0000e0b0 | _objc_opt_respondsToSelector */

void _objc_opt_respondsToSelector(void)

{
  (*(code *)PTR__objc_opt_respondsToSelector_00014078)();
  return;
}


/* Address: 0000e0bc | _objc_registerProtocol */

void _objc_registerProtocol(void)

{
  (*(code *)PTR__objc_registerProtocol_00014080)();
  return;
}


/* Address: 0000e0c8 | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_00014088)();
  return;
}


/* Address: 0000e0d4 | _objc_retain */

void _objc_retain(void)

{
  (*(code *)PTR__objc_retain_00014090)();
  return;
}


/* Address: 0000e0e0 | _objc_retainAutorelease */

void _objc_retainAutorelease(void)

{
  (*(code *)PTR__objc_retainAutorelease_00014098)();
  return;
}


/* Address: 0000e0ec | _objc_retainAutoreleaseReturnValue */

void _objc_retainAutoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleaseReturnValue_000140a0)();
  return;
}


/* Address: 0000e0f8 | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_000140a8)();
  return;
}


/* Address: 0000e104 | _objc_retainBlock */

void _objc_retainBlock(void)

{
  (*(code *)PTR__objc_retainBlock_000140b0)();
  return;
}


/* Address: 0000e110 | _objc_storeStrong */

void _objc_storeStrong(void)

{
  (*(code *)PTR__objc_storeStrong_000140b8)();
  return;
}


/* Address: 0000e11c | _protocol_addProtocol */

void _protocol_addProtocol(void)

{
  (*(code *)PTR__protocol_addProtocol_000140c0)();
  return;
}


/* Address: 0000e128 | _rename */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _rename(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__rename_00014208)((int)param_1);
  return iVar1;
}


/* Address: 0000e134 | _sandbox_check */

void _sandbox_check(void)

{
  (*(code *)PTR__sandbox_check_00014210)();
  return;
}


/* Address: 0000e140 | _strlcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcat(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcat_00014218)();
  return sVar1;
}


/* Address: 0000e14c | _strlcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcpy_00014220)();
  return sVar1;
}


/* Address: 0000e158 | _strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlen_00014228)();
  return sVar1;
}


/* Address: 0000e164 | _strncmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strncmp_00014230)((int)param_1);
  return iVar1;
}


/* Address: 0000e170 | _usleep */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _usleep(useconds_t param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__usleep_00014238)(param_1);
  return iVar1;
}


/* Address: 0000e180 | FUN_0000e180 */

void FUN_0000e180(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_URLByAppendingPathComponent__000182d0);
  return;
}


/* Address: 0000e1a0 | FUN_0000e1a0 */

void FUN_0000e1a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_UTF8String_000182d8);
  return;
}


/* Address: 0000e1c0 | FUN_0000e1c0 */

void FUN_0000e1c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_UUID_000182e0);
  return;
}


/* Address: 0000e1e0 | FUN_0000e1e0 */

void FUN_0000e1e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_UUIDString_000182e8);
  return;
}


/* Address: 0000e200 | FUN_0000e200 */

void FUN_0000e200(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__applyReplacementStrings_forPlis_000182f0);
  return;
}


/* Address: 0000e220 | FUN_0000e220 */

void FUN_0000e220(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__deleteUserLibraryPreferencesFor_000182f8);
  return;
}


/* Address: 0000e240 | FUN_0000e240 */

void FUN_0000e240(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__enumerate_filesOfContainerPath__00018300);
  return;
}


/* Address: 0000e260 | FUN_0000e260 */

void FUN_0000e260(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__handleDaemonReloadingForContain_00018308);
  return;
}


/* Address: 0000e280 | FUN_0000e280 */

void FUN_0000e280(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__handlePreferenceChangeWithOldPr_00018310);
  return;
}


/* Address: 0000e2a0 | FUN_0000e2a0 */

void FUN_0000e2a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__initCranehelperdGlobalConnectio_00018318);
  return;
}


/* Address: 0000e2c0 | FUN_0000e2c0 */

void FUN_0000e2c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__initUserNotificationsServerConn_00018320);
  return;
}


/* Address: 0000e2e0 | FUN_0000e2e0 */

void FUN_0000e2e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__isReadable__00018328);
  return;
}


/* Address: 0000e300 | FUN_0000e300 */

void FUN_0000e300(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__isWritable__00018330);
  return;
}


/* Address: 0000e320 | FUN_0000e320 */

void FUN_0000e320(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__observers_didChangeContainerSet_00018338);
  return;
}


/* Address: 0000e340 | FUN_0000e340 */

void FUN_0000e340(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__observers_didChangeContainersOf_00018340);
  return;
}


/* Address: 0000e360 | FUN_0000e360 */

void FUN_0000e360(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__observers_didChangeRootSettings_00018348);
  return;
}


/* Address: 0000e380 | FUN_0000e380 */

void FUN_0000e380(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__observers_didChangeSettingsForA_00018350);
  return;
}


/* Address: 0000e3a0 | FUN_0000e3a0 */

void FUN_0000e3a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__populateContainerDirectory_ofTy_00018358);
  return;
}


/* Address: 0000e3c0 | FUN_0000e3c0 */

void FUN_0000e3c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__populateContainerWithIdentifier_00018360);
  return;
}


/* Address: 0000e3e0 | FUN_0000e3e0 */

void FUN_0000e3e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__registerForLaterCranehelperdSta_00018368);
  return;
}


/* Address: 0000e400 | FUN_0000e400 */

void FUN_0000e400(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__reloadPreferences_00018370);
  return;
}


/* Address: 0000e420 | FUN_0000e420 */

void FUN_0000e420(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__removeAccountsDatabaseIfExistsF_00018378);
  return;
}


/* Address: 0000e440 | FUN_0000e440 */

void FUN_0000e440(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__replaceAllOccurencesOfString_wi_00018380);
  return;
}


/* Address: 0000e460 | FUN_0000e460 */

void FUN_0000e460(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__replaceAllOccurencesOfString_wi_00018388);
  return;
}


/* Address: 0000e480 | FUN_0000e480 */

void FUN_0000e480(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__replaceAllOccurencesOfString_wi_00018390);
  return;
}


/* Address: 0000e4a0 | FUN_0000e4a0 */

void FUN_0000e4a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__replacementPartForPath__00018398);
  return;
}


/* Address: 0000e4c0 | FUN_0000e4c0 */

void FUN_0000e4c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__savePreferences_000183a0);
  return;
}


/* Address: 0000e4e0 | FUN_0000e4e0 */

void FUN_0000e4e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__sizeOfContainerDirectoryAtPath__000183a8);
  return;
}


/* Address: 0000e500 | FUN_0000e500 */

void FUN_0000e500(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__startObservingPreferenceChanges_000183b0);
  return;
}


/* Address: 0000e520 | FUN_0000e520 */

void FUN_0000e520(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__stopObservingPreferenceChanges_000183b8);
  return;
}


/* Address: 0000e540 | FUN_0000e540 */

void FUN_0000e540(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__switchUserLibraryPreferencesToD_000183c0);
  return;
}


/* Address: 0000e560 | FUN_0000e560 */

void FUN_0000e560(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__syncOtherManagers_000183c8);
  return;
}


/* Address: 0000e580 | FUN_0000e580 */

void FUN_0000e580(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s__userNotificationsSyncRemoteProx_000183d0);
  return;
}


/* Address: 0000e5a0 | FUN_0000e5a0 */

void FUN_0000e5a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_activator_activeContainerOfAppli_000183d8);
  return;
}


/* Address: 0000e5c0 | FUN_0000e5c0 */

void FUN_0000e5c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_activator_initIfNeeded_000183e0);
  return;
}


/* Address: 0000e5e0 | FUN_0000e5e0 */

void FUN_0000e5e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_activeContainerIdentifierForAppl_000183e8);
  return;
}


/* Address: 0000e600 | FUN_0000e600 */

void FUN_0000e600(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_addObject__000183f0);
  return;
}


/* Address: 0000e620 | FUN_0000e620 */

void FUN_0000e620(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_allKeys_000183f8);
  return;
}


/* Address: 0000e640 | FUN_0000e640 */

void FUN_0000e640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_applicationProxyForIdentifier__00018400);
  return;
}


/* Address: 0000e660 | FUN_0000e660 */

void FUN_0000e660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_applicationSettingsForApplicatio_00018408);
  return;
}


/* Address: 0000e680 | FUN_0000e680 */

void FUN_0000e680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_arrayWithObjects_count__00018410);
  return;
}


/* Address: 0000e6a0 | FUN_0000e6a0 */

void FUN_0000e6a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_atl_isHidden_00018418);
  return;
}


/* Address: 0000e6c0 | FUN_0000e6c0 */

void FUN_0000e6c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_boolValue_00018420);
  return;
}


/* Address: 0000e6e0 | FUN_0000e6e0 */

void FUN_0000e6e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_bundleIdentifier_00018428);
  return;
}


/* Address: 0000e700 | FUN_0000e700 */

void FUN_0000e700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_bundleWithPath__00018430);
  return;
}


/* Address: 0000e720 | FUN_0000e720 */

void FUN_0000e720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_canEvaluatePolicy_error__00018438);
  return;
}


/* Address: 0000e740 | FUN_0000e740 */

void FUN_0000e740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_checkIsApplicationWithIdentifier_00018440);
  return;
}


/* Address: 0000e760 | FUN_0000e760 */

void FUN_0000e760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_checkResourceIsReachableAndRetur_00018448);
  return;
}


/* Address: 0000e780 | FUN_0000e780 */

void FUN_0000e780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_containerIdentifiersOfApplicatio_00018450);
  return;
}


/* Address: 0000e7a0 | FUN_0000e7a0 */

void FUN_0000e7a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_containerSettingsForContainerWit_00018458);
  return;
}


/* Address: 0000e7c0 | FUN_0000e7c0 */

void FUN_0000e7c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_containsObject__00018460);
  return;
}


/* Address: 0000e7e0 | FUN_0000e7e0 */

void FUN_0000e7e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_containsString__00018468);
  return;
}


/* Address: 0000e800 | FUN_0000e800 */

void FUN_0000e800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_contentsOfDirectoryAtPath_error__00018470);
  return;
}


/* Address: 0000e820 | FUN_0000e820 */

void FUN_0000e820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_contentsOfDirectoryAtURL_includi_00018478);
  return;
}


/* Address: 0000e840 | FUN_0000e840 */

void FUN_0000e840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_copy_00018480);
  return;
}


/* Address: 0000e860 | FUN_0000e860 */

void FUN_0000e860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_copyDefaultPreferences_00018488);
  return;
}


/* Address: 0000e880 | FUN_0000e880 */

void FUN_0000e880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_copyItemAtPath_toPath_error__00018490);
  return;
}


/* Address: 0000e8a0 | FUN_0000e8a0 */

void FUN_0000e8a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_count_00018498);
  return;
}


/* Address: 0000e8c0 | FUN_0000e8c0 */

void FUN_0000e8c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_countByEnumeratingWithState_obje_000184a0);
  return;
}


/* Address: 0000e8e0 | FUN_0000e8e0 */

void FUN_0000e8e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_crane_resetBadgeOfContainerWithI_000184a8);
  return;
}


/* Address: 0000e900 | FUN_0000e900 */

void FUN_0000e900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_crane_switchBadgesOfContainerWit_000184b0);
  return;
}


/* Address: 0000e920 | FUN_0000e920 */

void FUN_0000e920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_crane_unregisterFromNotification_000184b8);
  return;
}


/* Address: 0000e940 | FUN_0000e940 */

void FUN_0000e940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_cranehelperdGlobalSyncRemoteObje_000184c0);
  return;
}


/* Address: 0000e960 | FUN_0000e960 */

void FUN_0000e960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_createDirectoryAtPath_withInterm_000184c8);
  return;
}


/* Address: 0000e980 | FUN_0000e980 */

void FUN_0000e980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_createNewContainerWithName_andId_000184d0);
  return;
}


/* Address: 0000e9a0 | FUN_0000e9a0 */

void FUN_0000e9a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_currentEventMode_000184d8);
  return;
}


/* Address: 0000e9c0 | FUN_0000e9c0 */

void FUN_0000e9c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_dataContainerURL_000184e0);
  return;
}


/* Address: 0000e9e0 | FUN_0000e9e0 */

void FUN_0000e9e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_dataWithPropertyList_format_opti_000184e8);
  return;
}


/* Address: 0000ea00 | FUN_0000ea00 */

void FUN_0000ea00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_defaultManager_000184f0);
  return;
}


/* Address: 0000ea20 | FUN_0000ea20 */

void FUN_0000ea20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_defaultWorkspace_000184f8);
  return;
}


/* Address: 0000ea40 | FUN_0000ea40 */

void FUN_0000ea40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_deleteContentOfContainerWithIden_00018500);
  return;
}


/* Address: 0000ea60 | FUN_0000ea60 */

void FUN_0000ea60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_deleteKeychainItemsForContainerW_00018508);
  return;
}


/* Address: 0000ea80 | FUN_0000ea80 */

void FUN_0000ea80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_deviceIdentifierToUseForContaine_00018510);
  return;
}


/* Address: 0000eaa0 | FUN_0000eaa0 */

void FUN_0000eaa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_dictionaryWithContentsOfFile__00018518);
  return;
}


/* Address: 0000eac0 | FUN_0000eac0 */

void FUN_0000eac0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_dictionaryWithContentsOfURL_erro_00018520);
  return;
}


/* Address: 0000eae0 | FUN_0000eae0 */

void FUN_0000eae0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_dictionaryWithObjects_forKeys_co_00018528);
  return;
}


/* Address: 0000eb00 | FUN_0000eb00 */

void FUN_0000eb00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_didChangeContainerSettingsForCon_00018530);
  return;
}


/* Address: 0000eb20 | FUN_0000eb20 */

void FUN_0000eb20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_didChangeContainersOfApplication_00018538);
  return;
}


/* Address: 0000eb40 | FUN_0000eb40 */

void FUN_0000eb40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_didChangeRootSettings_00018540);
  return;
}


/* Address: 0000eb60 | FUN_0000eb60 */

void FUN_0000eb60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_didChangeSettingsForApplicationW_00018548);
  return;
}


/* Address: 0000eb80 | FUN_0000eb80 */

void FUN_0000eb80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_displayNameForContainerInNotific_00018550);
  return;
}


/* Address: 0000eba0 | FUN_0000eba0 */

void FUN_0000eba0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_displayNameForContainerWithIdent_00018558);
  return;
}


/* Address: 0000ebc0 | FUN_0000ebc0 */

void FUN_0000ebc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_displayNameForContainerWithName__00018560);
  return;
}


/* Address: 0000ebe0 | FUN_0000ebe0 */

void FUN_0000ebe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_enumerate_pathsAssociatedToConta_00018568);
  return;
}


/* Address: 0000ec00 | FUN_0000ec00 */

void FUN_0000ec00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_enumerateApplicationsOfType_bloc_00018570);
  return;
}


/* Address: 0000ec20 | FUN_0000ec20 */

void FUN_0000ec20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_enumerateKeysAndObjectsUsingBloc_00018578);
  return;
}


/* Address: 0000ec40 | FUN_0000ec40 */

void FUN_0000ec40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_enumerateObjectsUsingBlock__00018580);
  return;
}


/* Address: 0000ec60 | FUN_0000ec60 */

void FUN_0000ec60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_enumerateObjectsWithOptions_usin_00018588);
  return;
}


/* Address: 0000ec80 | FUN_0000ec80 */

void FUN_0000ec80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_enumeratorAtURL_includingPropert_00018590);
  return;
}


/* Address: 0000eca0 | FUN_0000eca0 */

void FUN_0000eca0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_errorWithDomain_code_userInfo__00018598);
  return;
}


/* Address: 0000ecc0 | FUN_0000ecc0 */

void FUN_0000ecc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_evaluatePolicy_localizedReason_r_000185a0);
  return;
}


/* Address: 0000ece0 | FUN_0000ece0 */

void FUN_0000ece0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_eventWithName_mode__000185a8);
  return;
}


/* Address: 0000ed00 | FUN_0000ed00 */

void FUN_0000ed00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_fileExistsAtPath__000185b0);
  return;
}


/* Address: 0000ed20 | FUN_0000ed20 */

void FUN_0000ed20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_fileExistsAtPath_isDirectory__000185b8);
  return;
}


/* Address: 0000ed40 | FUN_0000ed40 */

void FUN_0000ed40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_fileSystemRepresentation_000185c0);
  return;
}


/* Address: 0000ed60 | FUN_0000ed60 */

void FUN_0000ed60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_fileURLWithPath__000185c8);
  return;
}


/* Address: 0000ed80 | FUN_0000ed80 */

void FUN_0000ed80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_fileURLWithPath_isDirectory__000185d0);
  return;
}


/* Address: 0000eda0 | FUN_0000eda0 */

void FUN_0000eda0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_flushCFPrefsdCacheForApplication_000185d8);
  return;
}


/* Address: 0000edc0 | FUN_0000edc0 */

void FUN_0000edc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_flushCachesForAppIdentifier_user_000185e0);
  return;
}


/* Address: 0000ede0 | FUN_0000ede0 */

void FUN_0000ede0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_gameCenter_activeAccount_000185e8);
  return;
}


/* Address: 0000ee00 | FUN_0000ee00 */

void FUN_0000ee00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_gameCenter_availableAccounts_000185f0);
  return;
}


/* Address: 0000ee20 | FUN_0000ee20 */

void FUN_0000ee20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_gameCenter_enabledApplicationIde_000185f8);
  return;
}


/* Address: 0000ee40 | FUN_0000ee40 */

void FUN_0000ee40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_gameCenter_isAccountAvailable__00018600);
  return;
}


/* Address: 0000ee60 | FUN_0000ee60 */

void FUN_0000ee60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_gameCenter_reloadExceptApplicati_00018608);
  return;
}


/* Address: 0000ee80 | FUN_0000ee80 */

void FUN_0000ee80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_gameCenter_setActiveAccount_andD_00018610);
  return;
}


/* Address: 0000eea0 | FUN_0000eea0 */

void FUN_0000eea0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_getDisplayNameOfApplicationWithI_00018618);
  return;
}


/* Address: 0000eec0 | FUN_0000eec0 */

void FUN_0000eec0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_getIdentifiersOfAllSupportedAppl_00018620);
  return;
}


/* Address: 0000eee0 | FUN_0000eee0 */

void FUN_0000eee0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_getResourceValue_forKey_error__00018628);
  return;
}


/* Address: 0000ef00 | FUN_0000ef00 */

void FUN_0000ef00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_groupContainerURLs_00018630);
  return;
}


/* Address: 0000ef20 | FUN_0000ef20 */

void FUN_0000ef20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_hasPrefix__00018638);
  return;
}


/* Address: 0000ef40 | FUN_0000ef40 */

void FUN_0000ef40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_indexOfObject__00018640);
  return;
}


/* Address: 0000ef60 | FUN_0000ef60 */

void FUN_0000ef60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_initCranehelperdGlobalConnection_00018648);
  return;
}


/* Address: 0000ef80 | FUN_0000ef80 */

void FUN_0000ef80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_initWithMachServiceName__00018650);
  return;
}


/* Address: 0000efa0 | FUN_0000efa0 */

void FUN_0000efa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_initWithName_reason_userInfo__00018658);
  return;
}


/* Address: 0000efc0 | FUN_0000efc0 */

void FUN_0000efc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_initWithUUIDString__00018660);
  return;
}


/* Address: 0000efe0 | FUN_0000efe0 */

void FUN_0000efe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_instancesRespondToSelector__00018668);
  return;
}


/* Address: 0000f000 | FUN_0000f000 */

void FUN_0000f000(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_integerValue_00018670);
  return;
}


/* Address: 0000f020 | FUN_0000f020 */

void FUN_0000f020(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_interfaceWithProtocol__00018678);
  return;
}


/* Address: 0000f040 | FUN_0000f040 */

void FUN_0000f040(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_isEqual__00018680);
  return;
}


/* Address: 0000f060 | FUN_0000f060 */

void FUN_0000f060(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_isEqualToArray__00018688);
  return;
}


/* Address: 0000f080 | FUN_0000f080 */

void FUN_0000f080(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_isEqualToDictionary__00018690);
  return;
}


/* Address: 0000f0a0 | FUN_0000f0a0 */

void FUN_0000f0a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_isEqualToString__00018698);
  return;
}


/* Address: 0000f0c0 | FUN_0000f0c0 */

void FUN_0000f0c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_isMainThread_000186a0);
  return;
}


/* Address: 0000f0e0 | FUN_0000f0e0 */

void FUN_0000f0e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_lastPathComponent_000186a8);
  return;
}


/* Address: 0000f100 | FUN_0000f100 */

void FUN_0000f100(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_length_000186b0);
  return;
}


/* Address: 0000f120 | FUN_0000f120 */

void FUN_0000f120(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_load_000186b8);
  return;
}


/* Address: 0000f140 | FUN_0000f140 */

void FUN_0000f140(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_loadAndReturnError__000186c0);
  return;
}


/* Address: 0000f160 | FUN_0000f160 */

void FUN_0000f160(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_loadCoreServices_000186c8);
  return;
}


/* Address: 0000f180 | FUN_0000f180 */

void FUN_0000f180(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_localizedName_000186d0);
  return;
}


/* Address: 0000f1a0 | FUN_0000f1a0 */

void FUN_0000f1a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_localizedStringForKey_value_tabl_000186d8);
  return;
}


/* Address: 0000f1c0 | FUN_0000f1c0 */

void FUN_0000f1c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_lock_000186e0);
  return;
}


/* Address: 0000f1e0 | FUN_0000f1e0 */

void FUN_0000f1e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_moveItemAtPath_toPath_error__000186e8);
  return;
}


/* Address: 0000f200 | FUN_0000f200 */

void FUN_0000f200(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_moveItemAtURL_toURL_error__000186f0);
  return;
}


/* Address: 0000f220 | FUN_0000f220 */

void FUN_0000f220(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_moveKeychainItemsFromContainerWi_000186f8);
  return;
}


/* Address: 0000f240 | FUN_0000f240 */

void FUN_0000f240(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_moveOrCopyContainerFromPath_toPa_00018700);
  return;
}


/* Address: 0000f260 | FUN_0000f260 */

void FUN_0000f260(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_mutableCopy_00018708);
  return;
}


/* Address: 0000f280 | FUN_0000f280 */

void FUN_0000f280(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_objectForKey__00018710);
  return;
}


/* Address: 0000f2a0 | FUN_0000f2a0 */

void FUN_0000f2a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_objectForKeyedSubscript__00018718);
  return;
}


/* Address: 0000f2c0 | FUN_0000f2c0 */

void FUN_0000f2c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_path_00018720);
  return;
}


/* Address: 0000f2e0 | FUN_0000f2e0 */

void FUN_0000f2e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_pathExtension_00018728);
  return;
}


/* Address: 0000f300 | FUN_0000f300 */

void FUN_0000f300(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_pathForResource_ofType_inDirecto_00018730);
  return;
}


/* Address: 0000f320 | FUN_0000f320 */

void FUN_0000f320(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_pathsAssociatedToContainerWithId_00018738);
  return;
}


/* Address: 0000f340 | FUN_0000f340 */

void FUN_0000f340(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_plugInKitPlugins_00018740);
  return;
}


/* Address: 0000f360 | FUN_0000f360 */

void FUN_0000f360(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_pluginIdentifier_00018748);
  return;
}


/* Address: 0000f380 | FUN_0000f380 */

void FUN_0000f380(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_preferenceValueForKey__00018750);
  return;
}


/* Address: 0000f3a0 | FUN_0000f3a0 */

void FUN_0000f3a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_readDeviceVendorIdentifierFromAp_00018758);
  return;
}


/* Address: 0000f3c0 | FUN_0000f3c0 */

void FUN_0000f3c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_reloadAccountsdDaemon_00018760);
  return;
}


/* Address: 0000f3e0 | FUN_0000f3e0 */

void FUN_0000f3e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_reloadApplication__00018768);
  return;
}


/* Address: 0000f400 | FUN_0000f400 */

void FUN_0000f400(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_reloadApplicationWithIdentifier__00018770);
  return;
}


/* Address: 0000f420 | FUN_0000f420 */

void FUN_0000f420(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_reloadApplicationWithIdentifier__00018778);
  return;
}


/* Address: 0000f440 | FUN_0000f440 */

void FUN_0000f440(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_reloadAppstoreDaemons_00018780);
  return;
}


/* Address: 0000f460 | FUN_0000f460 */

void FUN_0000f460(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_reloadDaemons__00018788);
  return;
}


/* Address: 0000f480 | FUN_0000f480 */

void FUN_0000f480(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_reloadGameDaemons_00018790);
  return;
}


/* Address: 0000f4a0 | FUN_0000f4a0 */

void FUN_0000f4a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_reloadMusicDaemons_00018798);
  return;
}


/* Address: 0000f4c0 | FUN_0000f4c0 */

void FUN_0000f4c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_remoteObjectProxyWithErrorHandle_000187a0);
  return;
}


/* Address: 0000f4e0 | FUN_0000f4e0 */

void FUN_0000f4e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_removeItemAtPath_error__000187a8);
  return;
}


/* Address: 0000f500 | FUN_0000f500 */

void FUN_0000f500(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_removeItemAtURL_error__000187b0);
  return;
}


/* Address: 0000f520 | FUN_0000f520 */

void FUN_0000f520(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_removeObject__000187b8);
  return;
}


/* Address: 0000f540 | FUN_0000f540 */

void FUN_0000f540(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_removeObjectForKey__000187c0);
  return;
}


/* Address: 0000f560 | FUN_0000f560 */

void FUN_0000f560(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_replaceObjectAtIndex_withObject__000187c8);
  return;
}


/* Address: 0000f580 | FUN_0000f580 */

void FUN_0000f580(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_resetBadgeOfContainerWithIdentif_000187d0);
  return;
}


/* Address: 0000f5a0 | FUN_0000f5a0 */

void FUN_0000f5a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_resume_000187d8);
  return;
}


/* Address: 0000f5c0 | FUN_0000f5c0 */

void FUN_0000f5c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_runSafeXPCBlock__000187e0);
  return;
}


/* Address: 0000f5e0 | FUN_0000f5e0 */

void FUN_0000f5e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_sendEventToListener__000187e8);
  return;
}


/* Address: 0000f600 | FUN_0000f600 */

void FUN_0000f600(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setActiveContainerIdentifier_for_000187f0);
  return;
}


/* Address: 0000f620 | FUN_0000f620 */

void FUN_0000f620(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setActiveContainerIdentifier_for_000187f8);
  return;
}


/* Address: 0000f640 | FUN_0000f640 */

void FUN_0000f640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setApplicationSettings_forApplic_00018800);
  return;
}


/* Address: 0000f660 | FUN_0000f660 */

void FUN_0000f660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setAttributes_ofItemAtPath_error_00018808);
  return;
}


/* Address: 0000f680 | FUN_0000f680 */

void FUN_0000f680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setContainerSettings_forContaine_00018810);
  return;
}


/* Address: 0000f6a0 | FUN_0000f6a0 */

void FUN_0000f6a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setObject_forKey__00018818);
  return;
}


/* Address: 0000f6c0 | FUN_0000f6c0 */

void FUN_0000f6c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setObject_forKeyedSubscript__00018820);
  return;
}


/* Address: 0000f6e0 | FUN_0000f6e0 */

void FUN_0000f6e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setPreferenceValue_forKey__00018828);
  return;
}


/* Address: 0000f700 | FUN_0000f700 */

void FUN_0000f700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_setRemoteObjectInterface__00018830);
  return;
}


/* Address: 0000f720 | FUN_0000f720 */

void FUN_0000f720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_sharedInstance_00018838);
  return;
}


/* Address: 0000f740 | FUN_0000f740 */

void FUN_0000f740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_sharedManager_00018840);
  return;
}


/* Address: 0000f760 | FUN_0000f760 */

void FUN_0000f760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_stringByAppendingPathComponent__00018848);
  return;
}


/* Address: 0000f780 | FUN_0000f780 */

void FUN_0000f780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_stringByAppendingPathExtension__00018850);
  return;
}


/* Address: 0000f7a0 | FUN_0000f7a0 */

void FUN_0000f7a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_stringByAppendingString__00018858);
  return;
}


/* Address: 0000f7c0 | FUN_0000f7c0 */

void FUN_0000f7c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_stringByDeletingPathExtension_00018860);
  return;
}


/* Address: 0000f7e0 | FUN_0000f7e0 */

void FUN_0000f7e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_stringByReplacingOccurrencesOfSt_00018868);
  return;
}


/* Address: 0000f800 | FUN_0000f800 */

void FUN_0000f800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_stringWithFormat__00018870);
  return;
}


/* Address: 0000f820 | FUN_0000f820 */

void FUN_0000f820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_stringWithUTF8String__00018878);
  return;
}


/* Address: 0000f840 | FUN_0000f840 */

void FUN_0000f840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_substringWithRange__00018880);
  return;
}


/* Address: 0000f860 | FUN_0000f860 */

void FUN_0000f860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_switchBadgesOfContainerWithIdent_00018888);
  return;
}


/* Address: 0000f880 | FUN_0000f880 */

void FUN_0000f880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_synchronousRemoteObjectProxyWith_00018890);
  return;
}


/* Address: 0000f8a0 | FUN_0000f8a0 */

void FUN_0000f8a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_testCallAndReply__00018898);
  return;
}


/* Address: 0000f8c0 | FUN_0000f8c0 */

void FUN_0000f8c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_unlock_000188a0);
  return;
}


/* Address: 0000f8e0 | FUN_0000f8e0 */

void FUN_0000f8e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_unregisterFromNotificationsIfNee_000188a8);
  return;
}


/* Address: 0000f900 | FUN_0000f900 */

void FUN_0000f900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_unsignedIntegerValue_000188b0);
  return;
}


/* Address: 0000f920 | FUN_0000f920 */

void FUN_0000f920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_updateKeychainVersion_000188b8);
  return;
}


/* Address: 0000f940 | FUN_0000f940 */

void FUN_0000f940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_valueForKey__000188c0);
  return;
}


/* Address: 0000f960 | FUN_0000f960 */

void FUN_0000f960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_weakObjectsHashTable_000188c8);
  return;
}


/* Address: 0000f980 | FUN_0000f980 */

void FUN_0000f980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_writeDeviceVendorIdentifier_toAp_000188d0);
  return;
}


/* Address: 0000f9a0 | FUN_0000f9a0 */

void FUN_0000f9a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_writeToURL_error__000188d8);
  return;
}


/* Address: 0000f9c0 | FUN_0000f9c0 */

void FUN_0000f9c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00014050)(param_1,PTR_s_writeToURL_options_error__000188e0);
  return;
}

