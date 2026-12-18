/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 100004000 | FUN_100004000 */

void FUN_100004000(void)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c030)();
  return;
}


/* Address: 100004040 | FUN_100004040 */

void FUN_100004040(void)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c038)();
  return;
}


/* Address: 100004080 | FUN_100004080 */

void FUN_100004080(void)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c040)();
  return;
}


/* Address: 1000040c0 | FUN_1000040c0 */

void FUN_1000040c0(undefined8 param_1,undefined8 param_2)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000040fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c048)(param_1,param_2);
  return;
}


/* Address: 100004118 | FUN_100004118 */

void FUN_100004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c050)(param_1,param_2);
  return;
}


/* Address: 100004170 | FUN_100004170 */

void FUN_100004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_10000c030 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_10000c038 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_10000c040 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_10000c050 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_10000c048 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_10000c030 == (code *)0x0) {
    DAT_10000c030 = FUN_1000042ac;
  }
  if (DAT_10000c038 == (code *)0x0) {
    DAT_10000c038 = FUN_1000042b8;
  }
  if (DAT_10000c040 == (code *)0x0) {
    DAT_10000c040 = FUN_1000042c4;
  }
  if (DAT_10000c050 == (code *)0x0) {
    DAT_10000c050 = FUN_1000042d0;
  }
  if (DAT_10000c048 == (code *)0x0) {
    DAT_10000c048 = FUN_100004384;
  }
  DAT_10000c030 = DAT_10000c030;
  DAT_10000c038 = DAT_10000c038;
  DAT_10000c040 = DAT_10000c040;
  return;
}


/* Address: 1000042ac | FUN_1000042ac */

char * FUN_1000042ac(void)

{
  return "";
}


/* Address: 1000042b8 | FUN_1000042b8 */

char * FUN_1000042b8(void)

{
  return "/var/jb";
}


/* Address: 1000042c4 | FUN_1000042c4 */

char * FUN_1000042c4(void)

{
  return "00000000-0000-0000-0000-000000000000";
}


/* Address: 1000042d0 | FUN_1000042d0 */

char * FUN_1000042d0(char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      param_2 = (char *)_malloc(0x400);
    }
    if (DAT_10000c058 != -1) {
      _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
    }
    pcVar1 = (char *)(*DAT_10000c038)();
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


/* Address: 100004384 | FUN_100004384 */

char * FUN_100004384(char *param_1,char *param_2)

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
    if (DAT_10000c058 != -1) {
      _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
    }
    pcVar2 = (char *)(*DAT_10000c030)();
    if (DAT_10000c058 != -1) {
      _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
    }
    pcVar3 = (char *)(*DAT_10000c038)();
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


/* Address: 1000044a8 | _patch_setuid */

void _patch_setuid(void)

{
  int iVar1;
  pid_t pVar2;
  char *pcVar3;
  long lVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar3 = (char *)FUN_100004118("/usr/lib/libjailbreak.dylib",&DAT_10000c060);
  iVar1 = _access(pcVar3,0);
  if ((iVar1 == 0) && (lVar4 = _dlopen(pcVar3,1), lVar4 != 0)) {
    _dlerror();
    UNRECOVERED_JUMPTABLE = (code *)_dlsym(lVar4,"jb_oneshot_fix_setuid_now");
    lVar4 = _dlerror();
    if ((lVar4 == 0) && (UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      pVar2 = _getpid();
                    /* WARNING: Could not recover jumptable at 0x00010000453c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(pVar2);
      return;
    }
  }
  return;
}


/* Address: 100004540 | _launchctlPath */

void _launchctlPath(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100008030;
  FUN_1000048e0(PTR__OBJC_CLASS___NSFileManager_10000c020);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_100004920(&cf__bin_launchctl);
  auVar6 = FUN_100004118(uVar3,auStack_448);
  if (auVar6._0_8_ == 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = auVar6._8_8_;
    auVar7 = auVar7 << 0x40;
  }
  else {
    FUN_100004940(PTR__OBJC_CLASS___NSString_10000c028,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
  }
  iVar1 = FUN_100004900(uVar2,auVar7._8_8_,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar2);
  if (iVar1 == 0) {
    FUN_1000048e0(PTR__OBJC_CLASS___NSFileManager_10000c020);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_100004920(&cf__usr_bin_launchctl);
    auVar6 = FUN_100004118(uVar3,auStack_448);
    if (auVar6._0_8_ == 0) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar6._8_8_;
      auVar8 = auVar8 << 0x40;
    }
    else {
      FUN_100004940(PTR__OBJC_CLASS___NSString_10000c028,auVar6._8_8_,auVar6._0_8_);
      auVar8 = _objc_retainAutoreleasedReturnValue();
    }
    iVar1 = FUN_100004900(uVar2,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar2);
    if (iVar1 == 0) {
      lVar5 = 0;
      goto LAB_100004698;
    }
    pcVar4 = &cf__usr_bin_launchctl;
  }
  else {
    pcVar4 = &cf__bin_launchctl;
  }
  uVar2 = FUN_100004920(pcVar4);
  auVar6 = FUN_100004118(uVar2,auStack_448);
  lVar5 = auVar6._0_8_;
  if (lVar5 != 0) {
    FUN_100004940(PTR__OBJC_CLASS___NSString_10000c028,auVar6._8_8_,lVar5);
    lVar5 = _objc_retainAutoreleasedReturnValue();
  }
LAB_100004698:
  if (*(long *)PTR____stack_chk_guard_100008030 == local_48) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar5);
}


/* Address: 1000046cc | _launchctlLoad */

void _launchctlLoad(undefined8 param_1)

{
  long lVar1;
  undefined8 local_50;
  char *local_48;
  char *pcStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100008030;
  _launchctlPath();
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if (lVar1 != 0) {
    local_50 = 0;
    _objc_retainAutorelease(lVar1);
    local_48 = (char *)FUN_100004920();
    pcStack_40 = "load";
    uStack_30 = 0;
    local_38 = param_1;
    _posix_spawn((pid_t *)&local_50,local_48,(posix_spawn_file_actions_t *)0x0,
                 (posix_spawnattr_t *)0x0,&local_48,(char **)0x0);
    _waitpid((pid_t)local_50,(int *)((long)&local_50 + 4),4);
    _waitpid((pid_t)local_50,(int *)((long)&local_50 + 4),0);
  }
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_100008030 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100004794 | entry */

undefined8 entry(void)

{
  _patch_setuid();
  _setuid(0);
  _setuid(0);
  FUN_100004118("/Library/LaunchDaemons/com.opa334.sandyd.plist",&DAT_10000c460);
  _launchctlLoad();
  FUN_100004118("/Library/LaunchDaemons/com.opa334.cranehelperd.plist",&DAT_10000c860);
  _launchctlLoad();
  return 0;
}


/* Address: 1000047ec | ___stack_chk_fail */

void ___stack_chk_fail(void)

{
  (*(code *)PTR____stack_chk_fail_100008028)();
  return;
}


/* Address: 1000047f8 | _access */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _access(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__access_100008038)((int)param_1,param_2);
  return iVar1;
}


/* Address: 100004804 | _dispatch_once */

void _dispatch_once(void)

{
  (*(code *)PTR__dispatch_once_100008040)();
  return;
}


/* Address: 100004810 | _dlerror */

void _dlerror(void)

{
  (*(code *)PTR__dlerror_100008048)();
  return;
}


/* Address: 10000481c | _dlopen */

void _dlopen(void)

{
  (*(code *)PTR__dlopen_100008050)();
  return;
}


/* Address: 100004828 | _dlsym */

void _dlsym(void)

{
  (*(code *)PTR__dlsym_100008058)();
  return;
}


/* Address: 100004834 | _getpid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _getpid(void)

{
  pid_t pVar1;
  
  pVar1 = (*(code *)PTR__getpid_100008060)();
  return pVar1;
}


/* Address: 100004840 | _malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__malloc_100008068)();
  return pvVar1;
}


/* Address: 10000484c | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_100008000)();
  return;
}


/* Address: 100004858 | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_100008010)();
  return;
}


/* Address: 100004864 | _objc_retainAutorelease */

void _objc_retainAutorelease(void)

{
  (*(code *)PTR__objc_retainAutorelease_100008018)();
  return;
}


/* Address: 100004870 | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_100008020)();
  return;
}


/* Address: 10000487c | _posix_spawn */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _posix_spawn(pid_t *param_1,char *param_2,posix_spawn_file_actions_t *param_3,
                posix_spawnattr_t *param_4,char **__argv,char **__envp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__posix_spawn_100008070)((int)param_1);
  return iVar1;
}


/* Address: 100004888 | _setuid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setuid(uid_t param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__setuid_100008078)(param_1);
  return iVar1;
}


/* Address: 100004894 | _strlcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcat(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcat_100008080)();
  return sVar1;
}


/* Address: 1000048a0 | _strlcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcpy_100008088)();
  return sVar1;
}


/* Address: 1000048ac | _strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlen_100008090)();
  return sVar1;
}


/* Address: 1000048b8 | _strncmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strncmp_100008098)((int)param_1);
  return iVar1;
}


/* Address: 1000048c4 | _waitpid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _waitpid(pid_t param_1,int *param_2,int param_3)

{
  pid_t pVar1;
  
  pVar1 = (*(code *)PTR__waitpid_1000080a0)(param_1,param_2,param_3);
  return pVar1;
}


/* Address: 1000048e0 | FUN_1000048e0 */

void FUN_1000048e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008008)(param_1,PTR_s_defaultManager_10000c000);
  return;
}


/* Address: 100004900 | FUN_100004900 */

void FUN_100004900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008008)(param_1,PTR_s_fileExistsAtPath__10000c008);
  return;
}


/* Address: 100004920 | FUN_100004920 */

void FUN_100004920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008008)(param_1,PTR_s_fileSystemRepresentation_10000c010);
  return;
}


/* Address: 100004940 | FUN_100004940 */

void FUN_100004940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008008)(param_1,PTR_s_stringWithUTF8String__10000c018);
  return;
}

