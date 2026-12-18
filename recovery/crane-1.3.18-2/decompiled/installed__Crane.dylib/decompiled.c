/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 00004000 | FUN_00004000 */

void FUN_00004000(void)

{
  if (DAT_0000c1d8 != -1) {
    _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
  }
                    /* WARNING: Could not recover jumptable at 0x00004024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000c1b0)();
  return;
}


/* Address: 00004040 | FUN_00004040 */

void FUN_00004040(void)

{
  if (DAT_0000c1d8 != -1) {
    _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
  }
                    /* WARNING: Could not recover jumptable at 0x00004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000c1b8)();
  return;
}


/* Address: 00004080 | FUN_00004080 */

void FUN_00004080(void)

{
  if (DAT_0000c1d8 != -1) {
    _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
  }
                    /* WARNING: Could not recover jumptable at 0x000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000c1c0)();
  return;
}


/* Address: 000040c0 | FUN_000040c0 */

void FUN_000040c0(undefined8 param_1,undefined8 param_2)

{
  if (DAT_0000c1d8 != -1) {
    _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
  }
                    /* WARNING: Could not recover jumptable at 0x000040fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000c1c8)(param_1,param_2);
  return;
}


/* Address: 00004118 | FUN_00004118 */

void FUN_00004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_0000c1d8 != -1) {
    _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
  }
                    /* WARNING: Could not recover jumptable at 0x00004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000c1d0)(param_1,param_2);
  return;
}


/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_0000c1b0 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_0000c1b8 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_0000c1c0 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_0000c1d0 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_0000c1c8 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_0000c1b0 == (code *)0x0) {
    DAT_0000c1b0 = FUN_000042ac;
  }
  if (DAT_0000c1b8 == (code *)0x0) {
    DAT_0000c1b8 = FUN_000042b8;
  }
  if (DAT_0000c1c0 == (code *)0x0) {
    DAT_0000c1c0 = FUN_000042c4;
  }
  if (DAT_0000c1d0 == (code *)0x0) {
    DAT_0000c1d0 = FUN_000042d0;
  }
  if (DAT_0000c1c8 == (code *)0x0) {
    DAT_0000c1c8 = FUN_00004384;
  }
  DAT_0000c1b0 = DAT_0000c1b0;
  DAT_0000c1b8 = DAT_0000c1b8;
  DAT_0000c1c0 = DAT_0000c1c0;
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
    if (DAT_0000c1d8 != -1) {
      _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
    }
    pcVar1 = (char *)(*DAT_0000c1b8)();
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
    if (DAT_0000c1d8 != -1) {
      _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
    }
    pcVar2 = (char *)(*DAT_0000c1b0)();
    if (DAT_0000c1d8 != -1) {
      _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
    }
    pcVar3 = (char *)(*DAT_0000c1b8)();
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


/* Address: 000044a8 | _safe_getBundleIdentifier */

void _safe_getBundleIdentifier(void)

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


/* Address: 000044cc | _sandbox_container_path_for_pid_hook */

undefined8 _sandbox_container_path_for_pid_hook(int param_1,char *param_2,size_t param_3)

{
  pid_t pVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  uVar2 = (*_sandbox_container_path_for_pid_orig)();
  pVar1 = _getpid();
  if (pVar1 == param_1) {
    pcVar3 = _getenv("HOME");
    _strncpy(param_2,pcVar3,param_3);
  }
  return uVar2;
}


/* Address: 00004538 | FUN_00004538 */

void FUN_00004538(void)

{
  long lVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined auVar12 [16];
  uint local_44;
  
  pcVar3 = _getenv("CRANE_CONTAINER_IDENTIFIER");
  pcVar4 = _getenv("CRANE_PROTECT_CONTAINERS");
  pcVar5 = _getenv("CRANE_SPOOF_SANDBOX_LOOKUPS");
  pcVar7 = pcVar5;
  if (pcVar3 != (char *)0x0) {
    _unsetenv("CRANE_CONTAINER_IDENTIFIER");
    FUN_00005560(PTR__OBJC_CLASS___NSString_0000c120);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _crane_activeContainerIdentifier;
    _crane_activeContainerIdentifier = lVar6;
    pcVar7 = (char *)_objc_release(lVar1);
  }
  if (pcVar4 != (char *)0x0) {
    uVar2 = _unsetenv("CRANE_PROTECT_CONTAINERS");
    pcVar7 = (char *)(ulong)uVar2;
    if (*pcVar4 == '1') {
      pcVar4 = (char *)(ulong)(pcVar4[1] == '\0');
    }
    else {
      pcVar4 = (char *)0x0;
    }
  }
  local_44 = 0;
  if (pcVar5 != (char *)0x0) {
    pcVar5 = (char *)((long)&mach_header_00000000.magic + 1);
    local_44 = 1;
    DAT_0000c1e0 = PTR__sandbox_container_path_for_pid_00008118;
    DAT_0000c1e8 = _sandbox_container_path_for_pid_hook;
    DAT_0000c1f0 = &_sandbox_container_path_for_pid_orig;
    DAT_0000c1f8 = 0;
    uVar2 = _unsetenv("CRANE_SPOOF_SANDBOX_LOOKUPS");
    pcVar7 = (char *)(ulong)uVar2;
  }
  if (_crane_activeContainerIdentifier == 0) {
    if ((int)pcVar4 != 0) {
      _initProtection(&DAT_0000c1e0 + ((ulong)pcVar5 & 0xffffffff) * 4,&local_44);
      pcVar5 = (char *)(ulong)local_44;
    }
  }
  else {
    _NSHomeDirectory(pcVar7);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _containerPathForContainer(_crane_activeContainerIdentifier,uVar8);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar12._0_8_;
    FUN_00005540(uVar9,auVar12._8_8_,&cf_tmp);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists(uVar9);
    _createDirectoryIfNotExists(uVar10);
    FUN_00005540(uVar9,extraout_x1,&cf_Library);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_00,&cf_Library_Caches);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_01,&cf_Library_Preferences);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_02,&cf_Library_SplashBoard);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_03,&cf_Documents);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_04,&cf_SystemData);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    _objc_retainAutorelease(uVar9);
    pcVar7 = (char *)FUN_00005360();
    _setenv("CFFIXED_USER_HOME",pcVar7,1);
    _objc_retainAutorelease(uVar9);
    pcVar7 = (char *)FUN_00005360();
    _setenv("HOME",pcVar7,1);
    _objc_retainAutorelease(uVar10);
    pcVar7 = (char *)FUN_00005360();
    _setenv("TMPDIR",pcVar7,1);
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar8);
  }
  if (0 < (int)pcVar5) {
    _HCHookFunctions(&DAT_0000c1e0,pcVar5);
  }
  return;
}


/* Address: 0000484c | _localize */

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
  
  local_48 = *(long *)PTR____stack_chk_guard_000080b8;
  auVar8 = _objc_retain();
  puVar2 = PTR__OBJC_CLASS___NSBundle_0000c128;
  uVar5 = auVar8._8_8_;
  lVar4 = auVar8._0_8_;
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    if (DAT_0000c280 == 0) {
      uVar5 = FUN_00005480(&cf__Library_ApplicationSupport_Crane_bundle);
      auVar8 = FUN_00004118(uVar5,auStack_448);
      if (auVar8._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar8._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_000055a0(PTR__OBJC_CLASS___NSString_0000c120,auVar8._8_8_,auVar8._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_00005380(puVar2,auVar9._8_8_,auVar9._0_8_);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      lVar1 = DAT_0000c280;
      DAT_0000c280 = lVar6;
      _objc_release(lVar1);
      _objc_release(auVar9._0_8_);
      uVar5 = extraout_x1;
    }
    FUN_000054e0(DAT_0000c280,uVar5,lVar4,lVar4,0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar7 = auVar8._0_8_;
    iVar3 = FUN_000054a0(uVar7,auVar8._8_8_,lVar4);
    puVar2 = PTR__OBJC_CLASS___NSDictionary_0000c130;
    if (iVar3 == 0) {
      uVar5 = _objc_retain(uVar7);
    }
    else {
      uVar5 = extraout_x1_00;
      if (DAT_0000c288 == 0) {
        FUN_00005520(DAT_0000c280,extraout_x1_00,&cf_Localizable,&cf_strings,&cf_en_lproj);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_00005400(puVar2,auVar8._8_8_,auVar8._0_8_);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        lVar1 = DAT_0000c288;
        DAT_0000c288 = lVar6;
        _objc_release(lVar1);
        _objc_release(auVar8._0_8_);
        uVar5 = extraout_x1_01;
      }
      FUN_00005500(DAT_0000c288,uVar5,lVar4);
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
  if (*(long *)PTR____stack_chk_guard_000080b8 == local_48) {
    _objc_autoreleaseReturnValue(uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00004a24 | _containerPathForContainer */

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
    iVar1 = FUN_000054a0(lVar2,auVar5._8_8_,&cf_DEFAULT);
    if (iVar1 == 0) {
      FUN_00005580(PTR__OBJC_CLASS___NSString_0000c120,extraout_x1,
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


/* Address: 00004ac8 | _createDirectoryIfNotExists */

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
  
  local_38 = *(long *)PTR____stack_chk_guard_000080b8;
  uVar1 = _objc_retain();
  FUN_000053e0(PTR__OBJC_CLASS___NSFileManager_0000c138);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_00005460(auVar4._0_8_,auVar4._8_8_,uVar1);
  _objc_release(auVar4._0_8_);
  if ((uVar2 & 1) == 0) {
    local_68 = *(undefined8 *)PTR__NSFilePosixPermissions_00008068;
    uStack_60 = *(undefined8 *)PTR__NSFileOwnerAccountID_00008060;
    local_50 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_000083e8;
    ppuStack_48 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00008400;
    local_58 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_00008058;
    local_40 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00008400;
    FUN_00005420(PTR__OBJC_CLASS___NSDictionary_0000c130,extraout_x1,&local_50,&local_68,3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000053e0(PTR__OBJC_CLASS___NSFileManager_0000c138);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_70 = 0;
    FUN_000053c0(auVar4._0_8_,auVar4._8_8_,uVar1,1,uVar3,&local_70);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_000080b8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00004c00 | _normalizedContainerID */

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


/* Address: 00004c48 | _requestAuthentication */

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
  uVar1 = FUN_000054c0(PTR__OBJC_CLASS___NSThread_0000c140);
  auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___LAContext_0000c148);
  uVar5 = auVar7._0_8_;
  local_48 = 0;
  iVar2 = FUN_000053a0(uVar5,auVar7._8_8_,1,&local_48);
  uVar6 = _objc_retain(local_48);
  if (iVar2 == 0) {
    (**(code **)(lVar4 + 0x10))(lVar4);
  }
  else {
    local_78 = PTR___NSConcreteStackBlock_000080a8;
    local_70 = DAT_00005910;
    local_68 = FUN_00004d5c;
    puStack_60 = &DAT_000081a8;
    local_50 = uVar1;
    auVar7 = _objc_retain(lVar4);
    local_58 = auVar7._0_8_;
    FUN_00005440(uVar5,auVar7._8_8_,1,uVar3,&local_78);
    _objc_release(local_58);
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 00004d5c | FUN_00004d5c */

void FUN_00004d5c(long param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x28) == '\x01') {
      _dispatch_async(PTR___dispatch_main_q_000080c0,*(undefined8 *)(param_1 + 0x20));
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


/* Address: 00004de0 | FUN_00004de0 */

void FUN_00004de0(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),7);
  return;
}


/* Address: 00004df0 | FUN_00004df0 */

void FUN_00004df0(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00004df8 | _initUNProtocol */

void _initUNProtocol(void)

{
  if (DAT_0000c290 == -1) {
    return;
  }
  FUN_00005198();
  return;
}


/* Address: 00004e20 | FUN_00004e20 */

void FUN_00004e20(void)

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
  _protocol_addProtocol(uVar2,PTR_UNUserNotificationProtocolCraneAdditions_0000c118);
  _objc_getProtocol("UNUserNotificationServerProtocol");
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar2,uVar3);
  _objc_release(uVar3);
  _objc_registerProtocol(uVar2);
  _objc_release(uVar2);
  return;
}


/* Address: 00004ec0 | _new_URLEnumeratorGetNextURL */

long _new_URLEnumeratorGetNextURL(undefined8 param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  
  while( true ) {
    lVar1 = (*_org_URLEnumeratorGetNextURL)(param_1,param_2,param_3);
    if (param_2 == (long *)0x0) {
      return lVar1;
    }
    if (lVar1 != 1) break;
    if (((*param_2 == 0) || (lVar1 = _CFURLGetString(), lVar1 == 0)) ||
       (lVar1 = _CFStringFind(lVar1,&cf____Crane_Containers,0), lVar1 == -1)) {
      return 1;
    }
  }
  return lVar1;
}


/* Address: 00004f4c | _new_readdir_r */

undefined8 _new_readdir_r(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  char *pcVar2;
  
  do {
    uVar1 = (*_org_readdir_r)(param_1,param_2,param_3);
    if (param_3 == (long *)0x0) {
      return uVar1;
    }
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (*param_3 == 0) {
      return 0;
    }
    pcVar2 = _strstr((char *)(*param_3 + 0x15),"___Crane_Containers");
  } while (pcVar2 != (char *)0x0);
  return 0;
}


/* Address: 00004fcc | _new_readdir */

long _new_readdir(undefined8 param_1)

{
  long lVar1;
  char *pcVar2;
  
  do {
    lVar1 = (*_org_readdir)(param_1);
    if (lVar1 == 0) {
      return 0;
    }
    pcVar2 = _strstr((char *)(lVar1 + 0x15),"___Crane_Containers");
  } while (pcVar2 != (char *)0x0);
  return lVar1;
}


/* Address: 00005028 | _new_unlink */

undefined8 _new_unlink(char *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = _strstr(param_1,"___Crane_Containers");
  if (pcVar1 != (char *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00005070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*_org_unlink)(param_1);
  return uVar2;
}


/* Address: 00005074 | _initProtection */

void _initProtection(undefined8 *param_1,int *param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR__readdir_00008108;
  *param_1 = PTR__unlink_00008158;
  param_1[1] = _new_unlink;
  param_1[4] = puVar1;
  param_1[5] = _new_readdir;
  puVar1 = PTR__readdir_r_00008110;
  param_1[2] = &_org_unlink;
  param_1[3] = 0;
  param_1[8] = puVar1;
  param_1[9] = _new_readdir_r;
  param_1[6] = &_org_readdir;
  param_1[7] = 0;
  param_1[10] = &_org_readdir_r;
  param_1[0xb] = 0;
  *param_2 = *param_2 + 3;
  lVar2 = _dlopen("/System/Library/PrivateFrameworks/CoreServicesInternal.framework/CoreServicesInternal"
                  ,2);
  if ((lVar2 != 0) && (lVar2 = _dlsym(lVar2,"_URLEnumeratorGetNextURL"), lVar2 != 0)) {
    param_1[0xc] = lVar2;
    param_1[0xd] = _new_URLEnumeratorGetNextURL;
    param_1[0xe] = &_org_URLEnumeratorGetNextURL;
    param_1[0xf] = 0;
    *param_2 = *param_2 + 1;
  }
  return;
}


/* Address: 00005148 | _HCHookFunctions */

undefined8 _HCHookFunctions(long param_1,uint param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  
  if (___LHHookFunctions == (code *)0x0) {
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      puVar3 = (undefined8 *)(param_1 + 0x10);
      do {
        _MSHookFunction(puVar3[-2],puVar3[-1],*puVar3);
        uVar2 = uVar2 - 1;
        puVar3 = puVar3 + 4;
      } while (uVar2 != 0);
    }
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00005154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*___LHHookFunctions)();
  return uVar1;
}


/* Address: 00005198 | FUN_00005198 */

void FUN_00005198(void)

{
  _dispatch_once(&DAT_0000c290,&PTR___NSConcreteGlobalBlock_000081f8);
  return;
}


/* Address: 000051ac | _CFBundleGetIdentifier */

void _CFBundleGetIdentifier(void)

{
  (*(code *)PTR__CFBundleGetIdentifier_00008078)();
  return;
}


/* Address: 000051b8 | _CFBundleGetMainBundle */

void _CFBundleGetMainBundle(void)

{
  (*(code *)PTR__CFBundleGetMainBundle_00008080)();
  return;
}


/* Address: 000051c4 | _CFStringFind */

void _CFStringFind(void)

{
  (*(code *)PTR__CFStringFind_00008088)();
  return;
}


/* Address: 000051d0 | _CFURLGetString */

void _CFURLGetString(void)

{
  (*(code *)PTR__CFURLGetString_00008090)();
  return;
}


/* Address: 000051dc | _MSHookFunction */

void _MSHookFunction(void)

{
  (*(code *)PTR__MSHookFunction_00008098)();
  return;
}


/* Address: 000051e8 | _NSHomeDirectory */

void _NSHomeDirectory(void)

{
  (*(code *)PTR__NSHomeDirectory_00008070)();
  return;
}


/* Address: 000051f4 | __Block_object_assign */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_assign(void *param_1,void *param_2,int param_3)

{
  (*(code *)PTR___Block_object_assign_000080a0)(param_1,param_2,param_3);
  return;
}


/* Address: 00005200 | ___stack_chk_fail */

void ___stack_chk_fail(void)

{
  (*(code *)PTR____stack_chk_fail_000080b0)();
  return;
}


/* Address: 0000520c | _dispatch_async */

void _dispatch_async(void)

{
  (*(code *)PTR__dispatch_async_000080c8)();
  return;
}


/* Address: 00005218 | _dispatch_get_global_queue */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_get_global_queue(dispatch_queue_priority_t priority,ulong flags)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_get_global_queue_000080d0)();
  return pdVar1;
}


/* Address: 00005224 | _dispatch_once */

void _dispatch_once(void)

{
  (*(code *)PTR__dispatch_once_000080d8)();
  return;
}


/* Address: 00005230 | _dlopen */

void _dlopen(void)

{
  (*(code *)PTR__dlopen_000080e0)();
  return;
}


/* Address: 0000523c | _dlsym */

void _dlsym(void)

{
  (*(code *)PTR__dlsym_000080e8)();
  return;
}


/* Address: 00005248 | _getenv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _getenv(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__getenv_000080f0)();
  return pcVar1;
}


/* Address: 00005254 | _getpid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _getpid(void)

{
  pid_t pVar1;
  
  pVar1 = (*(code *)PTR__getpid_000080f8)();
  return pVar1;
}


/* Address: 00005260 | _malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__malloc_00008100)();
  return pvVar1;
}


/* Address: 0000526c | _objc_alloc_init */

void _objc_alloc_init(void)

{
  (*(code *)PTR__objc_alloc_init_00008000)();
  return;
}


/* Address: 00005278 | _objc_allocateProtocol */

void _objc_allocateProtocol(void)

{
  (*(code *)PTR__objc_allocateProtocol_00008008)();
  return;
}


/* Address: 00005284 | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_00008010)();
  return;
}


/* Address: 00005290 | _objc_getProtocol */

void _objc_getProtocol(void)

{
  (*(code *)PTR__objc_getProtocol_00008018)();
  return;
}


/* Address: 0000529c | _objc_registerProtocol */

void _objc_registerProtocol(void)

{
  (*(code *)PTR__objc_registerProtocol_00008028)();
  return;
}


/* Address: 000052a8 | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_00008030)();
  return;
}


/* Address: 000052b4 | _objc_retain */

void _objc_retain(void)

{
  (*(code *)PTR__objc_retain_00008038)();
  return;
}


/* Address: 000052c0 | _objc_retainAutorelease */

void _objc_retainAutorelease(void)

{
  (*(code *)PTR__objc_retainAutorelease_00008040)();
  return;
}


/* Address: 000052cc | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_00008048)();
  return;
}


/* Address: 000052d8 | _protocol_addProtocol */

void _protocol_addProtocol(void)

{
  (*(code *)PTR__protocol_addProtocol_00008050)();
  return;
}


/* Address: 000052e4 | _setenv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setenv(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__setenv_00008120)((int)param_1,param_2,param_3);
  return iVar1;
}


/* Address: 000052f0 | _strlcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcat(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcat_00008128)();
  return sVar1;
}


/* Address: 000052fc | _strlcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcpy_00008130)();
  return sVar1;
}


/* Address: 00005308 | _strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlen_00008138)();
  return sVar1;
}


/* Address: 00005314 | _strncmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strncmp_00008140)((int)param_1);
  return iVar1;
}


/* Address: 00005320 | _strncpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strncpy(char *param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__strncpy_00008148)();
  return pcVar1;
}


/* Address: 0000532c | _strstr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strstr(char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__strstr_00008150)();
  return pcVar1;
}


/* Address: 00005338 | _unsetenv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _unsetenv(char *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__unsetenv_00008160)((int)param_1);
  return iVar1;
}


/* Address: 00005360 | FUN_00005360 */

void FUN_00005360(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_UTF8String_0000c040);
  return;
}


/* Address: 00005380 | FUN_00005380 */

void FUN_00005380(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_bundleWithPath__0000c048);
  return;
}


/* Address: 000053a0 | FUN_000053a0 */

void FUN_000053a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_canEvaluatePolicy_error__0000c050);
  return;
}


/* Address: 000053c0 | FUN_000053c0 */

void FUN_000053c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_createDirectoryAtPath_withInterm_0000c058);
  return;
}


/* Address: 000053e0 | FUN_000053e0 */

void FUN_000053e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_defaultManager_0000c060);
  return;
}


/* Address: 00005400 | FUN_00005400 */

void FUN_00005400(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_dictionaryWithContentsOfFile__0000c068);
  return;
}


/* Address: 00005420 | FUN_00005420 */

void FUN_00005420(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_dictionaryWithObjects_forKeys_co_0000c070);
  return;
}


/* Address: 00005440 | FUN_00005440 */

void FUN_00005440(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_evaluatePolicy_localizedReason_r_0000c078);
  return;
}


/* Address: 00005460 | FUN_00005460 */

void FUN_00005460(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_fileExistsAtPath__0000c080);
  return;
}


/* Address: 00005480 | FUN_00005480 */

void FUN_00005480(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_fileSystemRepresentation_0000c088);
  return;
}


/* Address: 000054a0 | FUN_000054a0 */

void FUN_000054a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_isEqualToString__0000c090);
  return;
}


/* Address: 000054c0 | FUN_000054c0 */

void FUN_000054c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_isMainThread_0000c098);
  return;
}


/* Address: 000054e0 | FUN_000054e0 */

void FUN_000054e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_localizedStringForKey_value_tabl_0000c0a0);
  return;
}


/* Address: 00005500 | FUN_00005500 */

void FUN_00005500(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_objectForKey__0000c0a8);
  return;
}


/* Address: 00005520 | FUN_00005520 */

void FUN_00005520(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_pathForResource_ofType_inDirecto_0000c0b0);
  return;
}


/* Address: 00005540 | FUN_00005540 */

void FUN_00005540(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_stringByAppendingPathComponent__0000c0b8);
  return;
}


/* Address: 00005560 | FUN_00005560 */

void FUN_00005560(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_stringWithCString_encoding__0000c0c0);
  return;
}


/* Address: 00005580 | FUN_00005580 */

void FUN_00005580(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_stringWithFormat__0000c0c8);
  return;
}


/* Address: 000055a0 | FUN_000055a0 */

void FUN_000055a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00008020)(param_1,PTR_s_stringWithUTF8String__0000c0d0);
  return;
}

