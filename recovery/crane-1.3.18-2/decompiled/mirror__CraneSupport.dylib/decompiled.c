/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 00004000 | FUN_00004000 */

void FUN_00004000(void)

{
  if (DAT_00024af0 != -1) {
    _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
  }
                    /* WARNING: Could not recover jumptable at 0x00004024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024ac8)();
  return;
}


/* Address: 00004040 | FUN_00004040 */

void FUN_00004040(void)

{
  if (DAT_00024af0 != -1) {
    _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
  }
                    /* WARNING: Could not recover jumptable at 0x00004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024ad0)();
  return;
}


/* Address: 00004080 | FUN_00004080 */

void FUN_00004080(void)

{
  if (DAT_00024af0 != -1) {
    _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
  }
                    /* WARNING: Could not recover jumptable at 0x000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024ad8)();
  return;
}


/* Address: 000040c0 | FUN_000040c0 */

void FUN_000040c0(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00024af0 != -1) {
    _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
  }
                    /* WARNING: Could not recover jumptable at 0x000040fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024ae0)(param_1,param_2);
  return;
}


/* Address: 00004118 | FUN_00004118 */

void FUN_00004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00024af0 != -1) {
    _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
  }
                    /* WARNING: Could not recover jumptable at 0x00004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024ae8)(param_1,param_2);
  return;
}


/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_00024ac8 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_00024ad0 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_00024ad8 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_00024ae8 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_00024ae0 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_00024ac8 == (code *)0x0) {
    DAT_00024ac8 = FUN_000042ac;
  }
  if (DAT_00024ad0 == (code *)0x0) {
    DAT_00024ad0 = FUN_000042b8;
  }
  if (DAT_00024ad8 == (code *)0x0) {
    DAT_00024ad8 = FUN_000042c4;
  }
  if (DAT_00024ae8 == (code *)0x0) {
    DAT_00024ae8 = FUN_000042d0;
  }
  if (DAT_00024ae0 == (code *)0x0) {
    DAT_00024ae0 = FUN_00004384;
  }
  DAT_00024ac8 = DAT_00024ac8;
  DAT_00024ad0 = DAT_00024ad0;
  DAT_00024ad8 = DAT_00024ad8;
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
    if (DAT_00024af0 != -1) {
      _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
    }
    pcVar1 = (char *)(*DAT_00024ad0)();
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
    if (DAT_00024af0 != -1) {
      _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
    }
    pcVar2 = (char *)(*DAT_00024ac8)();
    if (DAT_00024af0 != -1) {
      _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
    }
    pcVar3 = (char *)(*DAT_00024ad0)();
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


/* Address: 000044a8 | _localize */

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
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  auVar8 = _objc_retain();
  puVar2 = PTR__OBJC_CLASS___NSBundle_000248e0;
  uVar5 = auVar8._8_8_;
  lVar4 = auVar8._0_8_;
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    if (DAT_00024af8 == 0) {
      uVar5 = FUN_000190a0(&cf__Library_ApplicationSupport_Crane_bundle);
      auVar8 = FUN_00004118(uVar5,auStack_448);
      if (auVar8._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar8._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar8._8_8_,auVar8._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_000189c0(puVar2,auVar9._8_8_,auVar9._0_8_);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      lVar1 = DAT_00024af8;
      DAT_00024af8 = lVar6;
      _objc_release(lVar1);
      _objc_release(auVar9._0_8_);
      uVar5 = extraout_x1;
    }
    FUN_00019400(DAT_00024af8,uVar5,lVar4,lVar4,0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar7 = auVar8._0_8_;
    iVar3 = FUN_00019360(uVar7,auVar8._8_8_,lVar4);
    puVar2 = PTR__OBJC_CLASS___NSDictionary_000248e8;
    if (iVar3 == 0) {
      uVar5 = _objc_retain(uVar7);
    }
    else {
      uVar5 = extraout_x1_00;
      if (DAT_00024b00 == 0) {
        FUN_00019560(DAT_00024af8,extraout_x1_00,&cf_Localizable,&cf_strings,&cf_en_lproj);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_00018f80(puVar2,auVar8._8_8_,auVar8._0_8_);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        lVar1 = DAT_00024b00;
        DAT_00024b00 = lVar6;
        _objc_release(lVar1);
        _objc_release(auVar8._0_8_);
        uVar5 = extraout_x1_01;
      }
      FUN_00019500(DAT_00024b00,uVar5,lVar4);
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
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    _objc_autoreleaseReturnValue(uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00004680 | _containerPathForContainer */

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
    iVar1 = FUN_00019360(lVar2,auVar5._8_8_,&cf_DEFAULT);
    if (iVar1 == 0) {
      FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,extraout_x1,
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


/* Address: 00004724 | _createDirectoryIfNotExists */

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
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar1 = _objc_retain();
  FUN_00018f00(PTR__OBJC_CLASS___NSFileManager_000248f8);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_00019080(auVar4._0_8_,auVar4._8_8_,uVar1);
  _objc_release(auVar4._0_8_);
  if ((uVar2 & 1) == 0) {
    local_68 = *(undefined8 *)PTR__NSFilePosixPermissions_00020130;
    uStack_60 = *(undefined8 *)PTR__NSFileOwnerAccountID_00020128;
    local_50 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00022108;
    ppuStack_48 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00022120;
    local_58 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_00020120;
    local_40 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00022120;
    FUN_00018fc0(PTR__OBJC_CLASS___NSDictionary_000248e8,extraout_x1,&local_50,&local_68,3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00018f00(PTR__OBJC_CLASS___NSFileManager_000248f8);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_70 = 0;
    FUN_00018de0(auVar4._0_8_,auVar4._8_8_,uVar1,1,uVar3,&local_70);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000485c | _normalizedContainerID */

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


/* Address: 000048a4 | _requestAuthentication */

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
  uVar1 = FUN_00019380(PTR__OBJC_CLASS___NSThread_00024900);
  auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___LAContext_00024908);
  uVar5 = auVar7._0_8_;
  local_48 = 0;
  iVar2 = FUN_00018a40(uVar5,auVar7._8_8_,1,&local_48);
  uVar6 = _objc_retain(local_48);
  if (iVar2 == 0) {
    (**(code **)(lVar4 + 0x10))(lVar4);
  }
  else {
    local_78 = PTR___NSConcreteStackBlock_000202c8;
    local_70 = DAT_0001c3e0;
    local_68 = FUN_000049b8;
    puStack_60 = &DAT_00020630;
    local_50 = uVar1;
    auVar7 = _objc_retain(lVar4);
    local_58 = auVar7._0_8_;
    FUN_00019020(uVar5,auVar7._8_8_,1,uVar3,&local_78);
    _objc_release(local_58);
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 000049b8 | FUN_000049b8 */

void FUN_000049b8(long param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x28) == '\x01') {
      _dispatch_async(PTR___dispatch_main_q_00020308,*(undefined8 *)(param_1 + 0x20));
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


/* Address: 00004a3c | FUN_00004a3c */

void FUN_00004a3c(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),7);
  return;
}


/* Address: 00004a4c | FUN_00004a4c */

void FUN_00004a4c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00004a54 | _initUNProtocol */

void _initUNProtocol(void)

{
  if (DAT_00024b08 == -1) {
    return;
  }
  FUN_00017dfc();
  return;
}


/* Address: 00004a7c | FUN_00004a7c */

void FUN_00004a7c(void)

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
  _protocol_addProtocol(uVar2,PTR_UNUserNotificationProtocolCraneAdditions_000248d0);
  _objc_getProtocol("UNUserNotificationServerProtocol");
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar2,uVar3);
  _objc_release(uVar3);
  _objc_registerProtocol(uVar2);
  _objc_release(uVar2);
  return;
}


/* Address: 00004b1c | _getInjectionPlatform */

void _getInjectionPlatform(void)

{
  cfstringStruct *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  cfstringStruct *pcVar7;
  uint uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auStack_470 [1024];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  if ((DAT_00024b10 == (cfstringStruct *)0x0) && (iVar2 = __dyld_image_count(), iVar2 != 0)) {
    uVar8 = 0;
    do {
      auVar9 = __dyld_get_image_name(uVar8);
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar9._8_8_,auVar9._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_000190a0(&cf__usr_lib_substitute_inserter_dylib);
      auVar9 = FUN_00004118(uVar5,auStack_470);
      if (auVar9._0_8_ == 0) {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = auVar9._8_8_;
        auVar10 = auVar10 << 0x40;
      }
      else {
        FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar9._8_8_,auVar9._0_8_);
        auVar10 = _objc_retainAutoreleasedReturnValue();
      }
      uVar6 = FUN_00019360(uVar4,auVar10._8_8_,auVar10._0_8_);
      _objc_release(auVar10._0_8_);
      pcVar7 = &cf_Substitute;
      if ((uVar6 & 1) == 0) {
        uVar5 = FUN_000190a0(&cf__usr_lib_TweakInject_dylib);
        auVar9 = FUN_00004118(uVar5,auStack_470);
        if (auVar9._0_8_ == 0) {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = auVar9._8_8_;
          auVar11 = auVar11 << 0x40;
        }
        else {
          FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar9._8_8_,auVar9._0_8_);
          auVar11 = _objc_retainAutoreleasedReturnValue();
        }
        uVar6 = FUN_00019360(uVar4,auVar11._8_8_,auVar11._0_8_);
        _objc_release(auVar11._0_8_);
        pcVar7 = &cf_libhooker;
        if ((uVar6 & 1) != 0) goto LAB_00004cac;
        uVar5 = FUN_000190a0(&cf__usr_lib_substrate_SubstrateInserter_dylib);
        auVar9 = FUN_00004118(uVar5,auStack_470);
        if (auVar9._0_8_ == 0) {
          auVar12._8_8_ = 0;
          auVar12._0_8_ = auVar9._8_8_;
          auVar12 = auVar12 << 0x40;
        }
        else {
          FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar9._8_8_,auVar9._0_8_);
          auVar12 = _objc_retainAutoreleasedReturnValue();
        }
        iVar2 = FUN_00019360(uVar4,auVar12._8_8_,auVar12._0_8_);
        _objc_release(auVar12._0_8_);
        pcVar7 = &cf_Substrate;
        if (iVar2 != 0) goto LAB_00004cac;
      }
      else {
LAB_00004cac:
        pcVar1 = DAT_00024b10;
        DAT_00024b10 = pcVar7;
        _objc_release(pcVar1);
      }
      _objc_release(uVar4);
      uVar8 = uVar8 + 1;
      uVar3 = __dyld_image_count();
    } while (uVar8 < uVar3);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    _objc_retainAutoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00024b10);
}


/* Address: 00004d10 | _getSecurityAccessGroupsToIgnore */

void _getSecurityAccessGroupsToIgnore(void)

{
  if (DAT_00024b20 != -1) {
    FUN_00017e10();
  }
  _objc_retainAutoreleaseReturnValue(DAT_00024b18);
  return;
}


/* Address: 00004d40 | FUN_00004d40 */

void FUN_00004d40(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00019a60(PTR__OBJC_CLASS___NSSet_00024910,param_2,&cf_com_apple_token);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = DAT_00024b18;
  DAT_00024b18 = uVar2;
  _objc_release(uVar1);
  return;
}


/* Address: 00004dcc | _initLSDProtocol */

void _initLSDProtocol(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _objc_allocateProtocol("_LSDDeviceIdentifierProtocolPlusCraneAdditions");
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar1,PTR__LSDDeviceIdentifierProtocolCraneAdditions_000248d8);
  _objc_getProtocol("_LSDDeviceIdentifierProtocol");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar1,uVar2);
  _objc_release(uVar2);
  _objc_registerProtocol(uVar1);
  _objc_release(uVar1);
  return;
}


/* Address: 00004e40 | _safe_getExecutablePath */

void _safe_getExecutablePath(void)

{
  undefined8 extraout_x1;
  undefined4 local_42c;
  undefined auStack_428 [1024];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000202f8;
  local_42c = 0x400;
  __NSGetExecutablePath(auStack_428,&local_42c);
  FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,extraout_x1,auStack_428);
  _objc_retainAutoreleasedReturnValue();
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_28) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00004eb8 | _getProcessName */

void _getProcessName(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _safe_getExecutablePath();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000193c0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 00004efc | _isDylibLoaded */

undefined8 _isDylibLoaded(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined auVar7 [16];
  
  uVar3 = _objc_retain();
  iVar1 = __dyld_image_count();
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar6 = 0;
    do {
      auVar7 = __dyld_get_image_name(uVar6);
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar7._8_8_,auVar7._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_000193c0();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_00019360(auVar7._0_8_,auVar7._8_8_,uVar3);
      _objc_release(auVar7._0_8_);
      _objc_release(uVar4);
      if ((int)uVar5 != 0) break;
      uVar6 = uVar6 + 1;
      uVar2 = __dyld_image_count();
    } while (uVar6 < uVar2);
  }
  _objc_release(uVar3);
  return uVar5;
}


/* Address: 00004fb0 | _craneDylibInjectsInSafeModeEnabled */

bool _craneDylibInjectsInSafeModeEnabled(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  puVar1 = PTR__OBJC_CLASS___NSURL_00024918;
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar2 = FUN_000190a0(&cf__Library_MobileSubstrate_DynamicLibraries_Crane_plist);
  auVar5 = FUN_00004118(uVar2,auStack_448);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_000190c0(puVar1,auVar6._8_8_,auVar6._0_8_,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_00018fa0(PTR__OBJC_CLASS___NSDictionary_000248e8,extraout_x1,uVar2,0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar5._0_8_,auVar5._8_8_,&cf_Filter);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar6._0_8_,auVar6._8_8_,&cf_Flags);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = FUN_00019300();
  _objc_release(lVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return lVar3 != 0 && lVar4 != 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000050f8 | _buildCraneTopic */

void _buildCraneTopic(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,param_2,&cf____c_r_a_n_e___);
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 00005148 | _isCraneTopic */

void _isCraneTopic(undefined8 param_1,undefined8 param_2)

{
  FUN_00018c20(param_1,param_2,&cf__c_r_a_n_e_);
  return;
}


/* Address: 00005154 | _decodeCraneTopic */

void _decodeCraneTopic(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    FUN_00018ac0(param_1,param_2,&cf__c_r_a_n_e_);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    if (param_2 != (undefined8 *)0x0) {
      FUN_000190e0(uVar1);
      _objc_retainAutoreleasedReturnValue();
      uVar2 = _objc_autorelease();
      *param_2 = uVar2;
    }
    if (param_3 != (undefined8 *)0x0) {
      FUN_000193a0(uVar1);
      _objc_retainAutoreleasedReturnValue();
      uVar2 = _objc_autorelease();
      *param_3 = uVar2;
    }
    _objc_release(uVar1);
    return;
  }
  return;
}


/* Address: 000051d8 | _CRObjHasIvar */

bool _CRObjHasIvar(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = _object_getClass();
  lVar2 = _class_getInstanceVariable(uVar1,param_2);
  return lVar2 != 0;
}


/* Address: 00005208 | _separateSystemAccountsEnabledForBundleID */

undefined8 _separateSystemAccountsEnabledForBundleID(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_00024920;
  uVar2 = _objc_retain();
  FUN_00019ac0(puVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00018900(auVar5._0_8_,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  FUN_00019520(uVar3,extraout_x1,&cf_separateSystemAccountsEnabled);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_00018960();
  _objc_release(uVar2);
  _objc_release(uVar3);
  return uVar4;
}


/* Address: 000052a8 | FUN_000052a8 */

void FUN_000052a8(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000052a8);
  return;
}


/* Address: 000052b4 | FUN_000052b4 */

void FUN_000052b4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000052a8,param_3,1);
  return;
}


/* Address: 000052c4 | FUN_000052c4 */

void FUN_000052c4(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000052c4);
  return;
}


/* Address: 000052d0 | FUN_000052d0 */

void FUN_000052d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000052c4,param_3,1);
  return;
}


/* Address: 000052e0 | FUN_000052e0 */

void FUN_000052e0(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000052e0);
  return;
}


/* Address: 000052ec | FUN_000052ec */

void FUN_000052ec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000052e0,param_3,1);
  return;
}


/* Address: 000052fc | _initNoStartUsingiCloudHooks */

void _initNoStartUsingiCloudHooks(void)

{
  undefined8 uVar1;
  
  if (*(double *)PTR__kCFCoreFoundationVersionNumber_00020210 < DAT_0001c3e8) {
    uVar1 = _objc_getClass("AAFollowUpController");
    _MSHookMessageEx(uVar1,PTR_s_postFollowUpWithIdentifier_userI_00024790,FUN_00005424,
                     &DAT_00024b30);
    return;
  }
  uVar1 = _objc_getClass("AAAccountNotificationFollowUpController");
  _MSHookMessageEx(uVar1,PTR_s__updateStartUsingiCloudFollowupF_00024788,FUN_00005378,&DAT_00024b28)
  ;
  return;
}


/* Address: 00005378 | FUN_00005378 */

void FUN_00005378(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_5);
  FUN_00018cc0(uVar1);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar4 == 0) {
    (*DAT_00024b28)(param_1,param_2,uVar1,uVar2,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00005424 | FUN_00005424 */

void FUN_00005424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  auVar4 = _objc_retain(param_5);
  uVar3 = FUN_00019360(uVar1,auVar4._8_8_,&cf_com_apple_AAFollowUpIdentifier_StartUsing);
  if ((uVar3 & 1) == 0) {
    (*DAT_00024b30)(param_1,param_2,uVar1,uVar2,auVar4._0_8_);
  }
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 000054c8 | _initAccountsd */

void _initAccountsd(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  char acStack_c70 [1008];
  char *local_880;
  char acStack_868 [1024];
  undefined8 local_468;
  char *local_460;
  char *local_458;
  char *local_450;
  char *local_448;
  char *local_440;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar1 = _CFNotificationCenterGetLocalCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,FUN_0000594c,*(undefined8 *)PTR__NSBundleDidLoadNotification_00020110,0,2);
  uVar1 = _MSGetImageByName(
                           "/System/Library/PrivateFrameworks/AccountsDaemon.framework/AccountsDaemon"
                           );
  uVar2 = _objc_getClass("ACDAccountStore");
  local_468 = "T";
  local_460 = "@\"NSString\"";
  local_458 = "&";
  local_450 = "";
  local_448 = "N";
  local_440 = "";
  _class_addProperty(uVar2,"crane_activeContainer",&local_468,3);
  local_880 = "@";
  _snprintf(acStack_868,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_crane_activeContainer_000242e8,FUN_000052a8,acStack_868);
  local_880 = "@";
  _snprintf(acStack_868,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setCrane_activeContainer__000245c0,FUN_000052b4,acStack_868);
  local_468._0_5_ = (uint5)(uint)DAT_0001c3f0;
  _class_addMethod(uVar2,PTR_s_crane_containerToRedirectToForCl_00024300,FUN_000059f8,&local_468);
  if (DAT_0001c3f8 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
    _ACDManagedObjectModel = _MSFindSymbol(uVar1,"__ACDManagedObjectModel");
    uVar1 = _objc_getClass("ACDAccountStore");
    local_468 = "T";
    local_460 = "@\"NSMutableDictionary\"";
    local_458 = "&";
    local_450 = "";
    local_448 = "N";
    local_440 = "";
    _class_addProperty(uVar1,"crane_storeCoordinatorsByContainerIdentifiers",&local_468,3);
    (*(code *)PTR____chkstk_darwin_000202e0)();
    _snprintf(acStack_c70,0x400,"%s@:");
    _class_addMethod(uVar1,PTR_s_crane_storeCoordinatorsByContain_00024310,FUN_000052c4,acStack_c70)
    ;
    _snprintf(acStack_c70,0x400,"v@:%s");
    _class_addMethod(uVar1,PTR_s_setCrane_storeCoordinatorsByCont_000245d8,FUN_000052d0,acStack_c70)
    ;
    _MSHookMessageEx(uVar1,PTR_s_initWithClient_databaseConnectio_00024798,FUN_00005ca4,
                     &DAT_00024b38);
    local_468._0_5_ = (uint5)(uint)DAT_0001c400;
    pcVar3 = FUN_00005e34;
  }
  else {
    DAT_00024b40 = _MSFindSymbol(uVar1,"___persistentStoreCoordinatorOnceToken");
    DAT_00024b48 = _MSFindSymbol(uVar1,"___persistentStoreCoordinator");
    _objc_getClass("ACDDatabase");
    uVar1 = _object_getClass();
    _MSHookMessageEx(uVar1,PTR_s__sharedPersistentCoordinatorForS_000247a0,FUN_000061a8,
                     &DAT_00024b50);
    uVar1 = _objc_getClass("ACDAccountStore");
    local_468 = "T";
    local_460 = "@\"NSMutableDictionary\"";
    local_458 = "&";
    local_450 = "";
    local_448 = "N";
    local_440 = "";
    _class_addProperty(uVar1,"crane_databasesByContainerIdentifiers",&local_468,3);
    (*(code *)PTR____chkstk_darwin_000202e0)();
    _snprintf(acStack_c70,0x400,"%s@:");
    _class_addMethod(uVar1,PTR_s_crane_databasesByContainerIdenti_00024308,FUN_000052e0,acStack_c70)
    ;
    _snprintf(acStack_c70,0x400,"v@:%s");
    _class_addMethod(uVar1,PTR_s_setCrane_databasesByContainerIde_000245d0,FUN_000052ec,acStack_c70)
    ;
    _MSHookMessageEx(uVar1,PTR_s_initWithClient__000247a8,FUN_00006288,&DAT_00024b58);
    local_468._0_5_ = (uint5)(uint)DAT_0001c400;
    pcVar3 = FUN_00006380;
  }
  _class_addMethod(uVar1,PTR_s_crane_applyRedirectionForContain_000242f8,pcVar3,&local_468);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000594c | FUN_0000594c */

void FUN_0000594c(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 in_x3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(in_x3);
  if (DAT_0001c3e8 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
    FUN_000189a0(uVar2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00019360(auVar4._0_8_,auVar4._8_8_,&cf_com_apple_AAAccountNotificationPlugin);
    _objc_release(auVar4._0_8_);
    if (iVar1 != 0) {
      _initNoStartUsingiCloudHooks();
    }
  }
  else {
    lVar3 = _NSClassFromString(&cf_AAFollowUpController);
    if ((lVar3 != 0) && (DAT_00024b68 != -1)) {
      FUN_00017e24();
    }
  }
  _objc_release(uVar2);
  return;
}


/* Address: 000059f8 | FUN_000059f8 */

void FUN_000059f8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  cfstringStruct *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  cfstringStruct *pcVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined auVar15 [16];
  
  uVar5 = _objc_retain(param_3);
  FUN_00019460();
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar6 = FUN_00019360(auVar13._0_8_,auVar13._8_8_,&cf_appstored);
  if ((uVar6 & 1) == 0) {
    FUN_00019460(uVar5);
    auVar14 = _objc_retainAutoreleasedReturnValue();
    uVar6 = FUN_00019360(auVar14._0_8_,auVar14._8_8_,&cf_itunesstored);
    if ((uVar6 & 1) == 0) {
      FUN_00019460(uVar5);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      uVar1 = FUN_00019360(auVar15._0_8_,auVar15._8_8_,&cf_StoreKitUIServic);
      _objc_release(auVar15._0_8_);
    }
    else {
      uVar1 = 1;
    }
    _objc_release(auVar14._0_8_);
  }
  else {
    uVar1 = 1;
  }
  _objc_release(auVar13._0_8_);
  FUN_00019460(uVar5);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_00019360(auVar13._0_8_,auVar13._8_8_,&cf_itunescloudd);
  _objc_release(auVar13._0_8_);
  FUN_00019460(uVar5);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00019360(auVar13._0_8_,auVar13._8_8_,&cf_gamed);
  _objc_release(auVar13._0_8_);
  FUN_00018980(uVar5);
  pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
  if (((uVar1 & 1) != 0) || (pcVar12 = pcVar7, iVar2 != 0)) {
    pcVar12 = &cf_com_apple_AppStore;
    if (uVar1 == 0) {
      pcVar12 = &cf_com_apple_Music;
    }
    _objc_release(pcVar7);
  }
  uVar4 = _separateSystemAccountsEnabledForBundleID(pcVar12);
  if (((uVar4 | uVar3) & 1) == 0) {
LAB_00005bbc:
    uVar9 = 0;
  }
  else {
    if (uVar3 == 0) {
      if (uVar1 == 0) {
        if (iVar2 == 0) {
          FUN_00019aa0(PTR_PTR_00024928);
          uVar8 = _objc_retainAutoreleasedReturnValue();
          FUN_00019580(uVar5);
          uVar11 = _objc_retainAutoreleasedReturnValue();
          auVar13 = FUN_000192e0();
          FUN_000187c0(uVar8,auVar13._8_8_,auVar13._0_8_);
          uVar9 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar11);
          goto LAB_00005c20;
        }
        FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        pcVar7 = &cf_com_apple_Music;
      }
      else {
        FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        pcVar7 = &cf_com_apple_AppStore;
      }
      uVar8 = auVar13._0_8_;
      FUN_000187a0(uVar8,auVar13._8_8_,pcVar7);
      uVar9 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00019120();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      lVar10 = FUN_00018c80();
      _objc_release(uVar9);
      _objc_release(uVar8);
      if (lVar10 == 0) goto LAB_00005bbc;
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00019100();
      uVar9 = _objc_retainAutoreleasedReturnValue();
    }
LAB_00005c20:
    _objc_release(uVar8);
  }
  _objc_release(pcVar12);
  _objc_release(uVar5);
  _objc_autoreleaseReturnValue(uVar9);
  return;
}


/* Address: 00005ca4 | FUN_00005ca4 */

undefined8 FUN_00005ca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  
  lVar4 = _objc_retain(param_3);
  auVar9 = _objc_retain(param_4);
  lVar5 = auVar9._0_8_;
  FUN_00019820(param_1,auVar9._8_8_,0);
  auVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
  FUN_00019880(param_1,auVar9._8_8_,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  if (lVar4 != 0) {
    FUN_00019580(lVar4);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      FUN_00019580(lVar4);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      iVar3 = FUN_000192e0();
      lVar2 = _ACDManagedObjectModel;
      if ((lVar5 == 0) || (iVar3 == 0)) {
        _objc_release(uVar7);
        _objc_release(lVar6);
      }
      else {
        _objc_release(uVar7);
        _objc_release(lVar6);
        if (lVar2 != 0) {
          FUN_00018d20(param_1,extraout_x1,lVar4);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          auVar9 = (*DAT_00024b38)(param_1,param_2,lVar4,lVar5);
          FUN_00018d00(auVar9._0_8_,auVar9._8_8_,uVar7);
          uVar8 = _objc_retain(auVar9._0_8_);
          _objc_release(uVar7);
          uVar7 = uVar8;
          goto LAB_00005e00;
        }
      }
    }
  }
  pcVar1 = DAT_00024b38;
  uVar7 = _objc_retain(param_1);
  uVar8 = (*pcVar1)(uVar7,param_2,lVar4,lVar5);
LAB_00005e00:
  _objc_release(lVar5);
  _objc_release(lVar4);
  _objc_release(uVar7);
  return uVar8;
}


/* Address: 00005e34 | FUN_00005e34 */

uint FUN_00005e34(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined auVar13 [16];
  undefined auVar14 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_00018ec0(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00018cc0(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _normalizedContainerID();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _normalizedContainerID(uVar2);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar13._0_8_;
  auVar13 = FUN_00019360(uVar5,auVar13._8_8_,uVar4);
  if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_00019de0(uVar3,auVar13._8_8_,&cf__persistentStoreCoordinator);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      FUN_00018d60(param_1);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_00019960(auVar14._0_8_,auVar14._8_8_,lVar6,uVar5);
      _objc_release(auVar14._0_8_);
    }
    FUN_00018d60(param_1);
    auVar14 = _objc_retainAutoreleasedReturnValue();
    FUN_00019500(auVar14._0_8_,auVar14._8_8_,uVar4);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar14._0_8_);
    uVar10 = extraout_x1;
    if (lVar7 == 0) {
      (*_ACDManagedObjectModel)();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      auVar14 = _objc_alloc(PTR__OBJC_CLASS___NSPersistentStoreCoordinator_00024938);
      lVar7 = FUN_00019260(auVar14._0_8_,auVar14._8_8_,uVar8);
      FUN_00018f20(uVar3);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_00019de0(auVar14._0_8_,auVar14._8_8_,&cf__storeOptions);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar14._0_8_);
      uVar10 = extraout_x1_00;
      if (DAT_00024b70 == 0) {
        FUN_00018f20(uVar3);
        uVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_00018ee0();
        uVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_00018660();
        auVar14 = _objc_retainAutoreleasedReturnValue();
        FUN_00018640(auVar14._0_8_,auVar14._8_8_,&cf_Crane);
        lVar12 = _objc_retainAutoreleasedReturnValue();
        lVar1 = DAT_00024b70;
        DAT_00024b70 = lVar12;
        _objc_release(lVar1);
        _objc_release(auVar14._0_8_);
        _objc_release(uVar11);
        _objc_release(uVar10);
        FUN_00019540(DAT_00024b70);
        uVar10 = _objc_retainAutoreleasedReturnValue();
        _createDirectoryIfNotExists();
        _objc_release(uVar10);
        uVar10 = extraout_x1_01;
      }
      lVar1 = DAT_00024b70;
      FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,uVar10,&cf____sqlite);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_00018640(lVar1,auVar14._8_8_,auVar14._0_8_);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar14._0_8_);
      FUN_00018800(lVar7,extraout_x1_02,*(undefined8 *)PTR__NSSQLiteStoreType_000205c8,0,uVar10,
                   uVar9,0);
      _objc_unsafeClaimAutoreleasedReturnValue();
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      uVar10 = extraout_x1_03;
    }
    FUN_00019a40(uVar3,uVar10,lVar7,&cf__persistentStoreCoordinator);
    FUN_00018780(uVar3,extraout_x1_04,lVar7);
    if (DAT_00024b78 == 0) {
      DAT_00024b78 = _objc_getClass("ACDDatabaseInitializer");
    }
    _objc_retainAutorelease();
    auVar14 = _objc_alloc();
    auVar14 = FUN_00019240(auVar14._0_8_,auVar14._8_8_,uVar3);
    FUN_00019d40(auVar14._0_8_,auVar14._8_8_,0);
    FUN_00019820(param_1,extraout_x1_05,uVar2);
    _objc_release(auVar14._0_8_);
    _objc_release(lVar7);
    _objc_release(lVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return auVar13._0_4_ ^ 1;
}


/* Address: 000061a8 | FUN_000061a8 */

void FUN_000061a8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  undefined8 extraout_x1_00;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  uVar3 = auVar4._8_8_;
  uVar1 = auVar4._0_8_;
  if (DAT_00024b80 != -1) {
    FUN_00017e38();
    uVar3 = extraout_x1_00;
  }
  FUN_00019520(DAT_00024b60,uVar3,uVar1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 == 0) {
    (*DAT_00024b50)(param_1,param_2,uVar1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar4._8_8_;
    lVar2 = auVar4._0_8_;
    *DAT_00024b40 = 0;
    if (*DAT_00024b48 != 0) {
      _CFRelease();
      *DAT_00024b48 = 0;
      uVar3 = extraout_x1;
    }
    if (lVar2 != 0) {
      FUN_00019980(DAT_00024b60,uVar3,lVar2,uVar1);
    }
  }
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(lVar2);
  return;
}


/* Address: 00006288 | FUN_00006288 */

undefined8 FUN_00006288(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_3);
  lVar2 = auVar5._0_8_;
  FUN_00019820(param_1,auVar5._8_8_,0);
  auVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
  FUN_00019860(param_1,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  pcVar1 = DAT_00024b58;
  if (lVar2 == 0) {
    uVar3 = _objc_retain(param_1);
    uVar4 = (*pcVar1)(uVar3,param_2,0);
  }
  else {
    FUN_00018d20(param_1,extraout_x1,lVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar5 = (*DAT_00024b58)(param_1,param_2,lVar2);
    FUN_00018d00(auVar5._0_8_,auVar5._8_8_,uVar3);
    uVar4 = _objc_retain(auVar5._0_8_);
    _objc_release(uVar3);
    uVar3 = uVar4;
  }
  _objc_release(lVar2);
  _objc_release(uVar3);
  return uVar4;
}


/* Address: 00006380 | FUN_00006380 */

uint FUN_00006380(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar9 [16];
  
  auVar9 = _objc_retain(param_3);
  uVar2 = auVar9._0_8_;
  FUN_00019de0(param_1,auVar9._8_8_,&cf__database);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  if (lVar3 == 0) {
    uVar1 = 0;
  }
  else {
    if (DAT_00024b88 == 0) {
      FUN_00019540(lVar3);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_00019b40();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00019b00(auVar9._0_8_,auVar9._8_8_,&cf_Crane);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      lVar7 = DAT_00024b88;
      DAT_00024b88 = lVar5;
      _objc_release(lVar7);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar4);
    }
    FUN_00018cc0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _normalizedContainerID();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _normalizedContainerID(uVar2);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar9._0_8_;
    uVar1 = FUN_00019360(uVar6,auVar9._8_8_,uVar4);
    if ((uVar1 & 1) == 0) {
      FUN_00018d40(param_1);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00019980(auVar9._0_8_,auVar9._8_8_,lVar3,uVar6);
      _objc_release(auVar9._0_8_);
      FUN_00018d40(param_1);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00019520(auVar9._0_8_,auVar9._8_8_,uVar4);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      uVar8 = extraout_x1;
      if (lVar7 == 0) {
        _createDirectoryIfNotExists(DAT_00024b88);
        lVar7 = DAT_00024b88;
        FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,extraout_x1_00,&cf____sqlite);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_00019b00(lVar7,auVar9._8_8_,auVar9._0_8_);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar9._0_8_);
        if (DAT_00024b90 == 0) {
          DAT_00024b90 = _objc_getClass("ACDDatabase");
        }
        _objc_retainAutorelease();
        auVar9 = _objc_alloc();
        lVar7 = FUN_00019280(auVar9._0_8_,auVar9._8_8_,uVar8);
        FUN_00018d40(param_1);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_00019980(auVar9._0_8_,auVar9._8_8_,lVar7,uVar4);
        _objc_release(auVar9._0_8_);
        _objc_release(uVar8);
        uVar8 = extraout_x1_01;
      }
      FUN_00019a40(param_1,uVar8,lVar7,&cf__database);
      FUN_00019820(param_1,extraout_x1_02,uVar2);
      _objc_release(lVar7);
    }
    uVar1 = uVar1 ^ 1;
    _objc_release(uVar4);
    _objc_release(uVar6);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 0000660c | _initNoStartUsingiCloudHooks */

void _initNoStartUsingiCloudHooks(void)

{
  _initNoStartUsingiCloudHooks();
  return;
}


/* Address: 00006610 | FUN_00006610 */

void FUN_00006610(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
  uVar1 = DAT_00024b60;
  DAT_00024b60 = uVar2;
  _objc_release(uVar1);
  return;
}


/* Address: 0000663c | _APSCopyHashForString_reimpl */

void _APSCopyHashForString_reimpl(undefined8 param_1,undefined8 param_2)

{
  CC_LONG len;
  undefined8 uVar1;
  void *data;
  undefined8 uVar2;
  uchar auStack_3c [20];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000202f8;
  FUN_00018e60(param_1,param_2,4);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_retainAutorelease();
  data = (void *)FUN_00018a00();
  len = FUN_000193e0(uVar1);
  _CC_SHA1(data,len,auStack_3c);
  FUN_00018e80(PTR__OBJC_CLASS___NSData_00024940);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_28) {
    _objc_autoreleaseReturnValue(uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000066ec | _APSCopyStringRepresentationOfData_reimpl */

void _APSCopyStringRepresentationOfData_reimpl(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain();
  _objc_retainAutorelease();
  FUN_00018a00();
  lVar2 = FUN_000193e0(uVar1);
  auVar4 = _objc_alloc(PTR__OBJC_CLASS___NSMutableString_00024948);
  auVar4 = FUN_00019220(auVar4._0_8_,auVar4._8_8_,lVar2 << 1);
  uVar3 = auVar4._8_8_;
  for (; lVar2 != 0; lVar2 = lVar2 + -1) {
    FUN_000188a0(auVar4._0_8_,uVar3,&cf__02x);
    uVar3 = extraout_x1;
  }
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(auVar4._0_8_);
  return;
}


/* Address: 00006788 | _hex2int */

uint _hex2int(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x57;
  if (5 < param_1 - 0x61U) {
    uVar1 = 0xffffffff;
  }
  if (param_1 - 0x41U < 6) {
    uVar1 = param_1 - 0x37;
  }
  if (param_1 - 0x30U < 10) {
    uVar1 = param_1 - 0x30U;
  }
  return uVar1;
}


/* Address: 000067b8 | _dataForStringRepresentation */

void _dataForStringRepresentation(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  uint uVar12;
  undefined auVar13 [16];
  undefined2 local_64;
  undefined local_62;
  byte local_61;
  
  uVar6 = _objc_retain();
  uVar7 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableData_00024950);
  uVar8 = FUN_00019440(uVar6);
  auVar13 = FUN_000193e0();
  while (auVar13._0_8_ != 0) {
    iVar4 = FUN_000191a0(uVar8,auVar13._8_8_,&cf_ffffff);
    if (iVar4 != 0) {
      FUN_00018f40(uVar8,extraout_x1,0,6);
    }
    auVar13 = FUN_000193e0(uVar8);
    if (1 < auVar13._0_8_) {
      FUN_00019c60(uVar8,auVar13._8_8_,0,2);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      uVar9 = auVar13._0_8_;
      FUN_00018f40(uVar8,auVar13._8_8_,0,2);
      iVar5 = FUN_00018a60(uVar9,extraout_x1_00,0);
      cVar3 = FUN_00018a60(uVar9,extraout_x1_01,1);
      uVar12 = iVar5 - 0x30;
      if (9 < (uVar12 & 0xff)) {
        if ((iVar5 - 0x41U & 0xff) < 6) {
          uVar12 = iVar5 - 0x37;
        }
        else {
          uVar12 = iVar5 - 0x57;
          if (5 < (iVar5 - 0x61U & 0xff)) {
            uVar12 = 0xffffffff;
          }
        }
      }
      bVar2 = cVar3 + 0xa9;
      if (5 < (byte)(cVar3 + 0x9fU)) {
        bVar2 = 0xff;
      }
      if ((byte)(cVar3 + 0xbfU) < 6) {
        bVar2 = cVar3 - 0x37;
      }
      bVar1 = cVar3 - 0x30U;
      if (9 < (byte)(cVar3 - 0x30U)) {
        bVar1 = bVar2;
      }
      local_61 = bVar1 & 0xf | (byte)(uVar12 << 4);
      FUN_00018e80(PTR__OBJC_CLASS___NSData_00024940,extraout_x1_02,&local_61,1);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      uVar11 = auVar13._8_8_;
      uVar10 = auVar13._0_8_;
      if (iVar4 != 0) {
        (*_APSCopyStringRepresentationOfData)(uVar10);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        auVar13 = FUN_000193e0();
        if (auVar13._0_8_ == 2) {
          local_64 = 0xffff;
          local_62 = 0xff;
          FUN_00018860(uVar7,auVar13._8_8_,&local_64,3);
        }
        _objc_release(uVar11);
        uVar11 = extraout_x1_03;
      }
      FUN_00018880(uVar7,uVar11,uVar10);
      _objc_release(uVar10);
      _objc_release(uVar9);
    }
    auVar13 = FUN_000193e0(uVar8);
  }
  _objc_release(uVar8);
  _objc_release(uVar6);
  _objc_autoreleaseReturnValue(uVar7);
  return;
}


/* Address: 000069dc | _hexStringForData */

void _hexStringForData(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain();
  _objc_retainAutorelease();
  lVar2 = FUN_00018a00();
  if (lVar2 == 0) {
    FUN_00019ae0(PTR__OBJC_CLASS___NSString_000248f0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    auVar5 = FUN_000193e0(uVar1);
    lVar2 = auVar5._0_8_;
    FUN_00019be0(PTR__OBJC_CLASS___NSMutableString_00024948,auVar5._8_8_,lVar2 << 1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar5._8_8_;
    uVar3 = auVar5._0_8_;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,uVar4,&cf__02lx);
      auVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_000188c0(uVar3,auVar5._8_8_,auVar5._0_8_);
      _objc_release(auVar5._0_8_);
      uVar4 = extraout_x1;
    }
    FUN_00019c20(PTR__OBJC_CLASS___NSString_000248f0,uVar4,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


/* Address: 00006aec | _dataForHexString */

void _dataForHexString(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined *puVar6;
  undefined auVar7 [16];
  char *local_40;
  char local_33;
  undefined local_32;
  undefined local_31;
  
  uVar1 = _objc_retain();
  local_31 = 0;
  uVar2 = FUN_000193e0();
  puVar3 = (undefined *)_malloc(uVar2 >> 1);
  auVar7 = FUN_000193e0(uVar1);
  uVar5 = auVar7._8_8_;
  if (auVar7._0_8_ != 0) {
    uVar2 = 0;
    puVar6 = puVar3;
    do {
      local_33 = FUN_00018a60(uVar1,uVar5,uVar2);
      local_32 = FUN_00018a60(uVar1,extraout_x1,uVar2 + 1);
      local_40 = (char *)0x0;
      lVar4 = _strtol(&local_33,&local_40,0x10);
      *puVar6 = (char)lVar4;
      auVar7 = FUN_000193e0(uVar1);
      uVar5 = auVar7._8_8_;
      uVar2 = uVar2 + 2;
      puVar6 = puVar6 + 1;
    } while (uVar2 < auVar7._0_8_);
  }
  puVar6 = PTR__OBJC_CLASS___NSData_00024940;
  auVar7 = FUN_000193e0(uVar1);
  FUN_00018ea0(puVar6,auVar7._8_8_,puVar3,auVar7._0_8_ >> 1,1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


/* Address: 00006bcc | _apsd_notificationSupportEnabled */

undefined8 _apsd_notificationSupportEnabled(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019660(auVar3._0_8_,auVar3._8_8_,&cf_notificationsSupportEnabled);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_00018960(lVar1);
  }
  _objc_release(lVar1);
  return uVar2;
}


/* Address: 00006c40 | _fetchTopicHash */

void _fetchTopicHash(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  double dVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined auVar17 [16];
  undefined auVar18 [16];
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long local_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar4 = _objc_retain();
  uVar5 = _objc_retain(param_2);
  auVar17 = _objc_retain(param_3);
  FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,auVar17._8_8_,&cf_____);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  uVar7 = _CFDictionaryCreateMutable
                    (0,0,PTR__kCFTypeDictionaryKeyCallBacks_00020218,
                     PTR__kCFTypeDictionaryValueCallBacks_00020220);
  _CFDictionaryAddValue
            (uVar7,*(undefined8 *)PTR__kSecClass_00020258,
             *(undefined8 *)PTR__kSecClassGenericPassword_00020260);
  _CFDictionaryAddValue
            (uVar7,*(undefined8 *)PTR__kSecAttrAccessGroup_00020240,*_APSBundleIdentifier);
  _CFDictionaryAddValue(uVar7,*(undefined8 *)PTR__kSecAttrService_00020250,uVar6);
  _CFDictionaryAddValue
            (uVar7,*(undefined8 *)PTR__kSecMatchLimit_00020268,
             *(undefined8 *)PTR__kSecMatchLimitAll_00020270);
  uVar14 = *(undefined8 *)PTR__kCFBooleanTrue_00020208;
  _CFDictionaryAddValue(uVar7,*(undefined8 *)PTR__kSecReturnAttributes_00020278,uVar14);
  _CFDictionaryAddValue(uVar7,*(undefined8 *)PTR__kSecReturnPersistentRef_00020288,uVar14);
  _CFDictionaryAddValue(uVar7,*(undefined8 *)PTR__kSecReturnData_00020280,uVar14);
  iVar3 = _SecItemCopyMatching(uVar7,&local_108);
  uVar14 = 0;
  if ((iVar3 == 0) && (local_108 != 0)) {
    lVar8 = _CFGetTypeID();
    lVar9 = _CFArrayGetTypeID();
    if (lVar8 == lVar9) {
      auVar18 = _objc_retain(local_108);
      uVar10 = auVar18._0_8_;
      lStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = (long *)0x0;
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      auVar18 = FUN_00018ca0(uVar10,auVar18._8_8_,&local_150,auStack_100,0x10);
      puVar2 = PTR__kCFCoreFoundationVersionNumber_00020210;
      dVar1 = DAT_0001c408;
      if (auVar18._0_8_ == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 0;
        lVar8 = *local_140;
        uVar13 = *(undefined8 *)PTR__kSecAttrAccount_00020248;
        do {
          uVar12 = auVar18._8_8_;
          lVar9 = 0;
          uVar16 = uVar14;
          do {
            if (*local_140 != lVar8) {
              _objc_enumerationMutation(uVar10);
              uVar12 = extraout_x1;
            }
            uVar15 = *(undefined8 *)(lStack_148 + lVar9 * 8);
            FUN_00019520(uVar15,uVar12,&cf_v_Data);
            auVar19 = _objc_retainAutoreleasedReturnValue();
            uVar12 = auVar19._0_8_;
            if (dVar1 <= *(double *)puVar2) {
              FUN_00019de0(auVar17._0_8_,auVar19._8_8_,&cf__tokenStore);
              auVar19 = _objc_retainAutoreleasedReturnValue();
              FUN_00018f60(auVar19._0_8_,auVar19._8_8_,uVar12,0,0);
              uVar14 = _objc_retainAutoreleasedReturnValue();
              _objc_release(auVar19._0_8_);
              auVar19._8_8_ = extraout_x1_00;
              auVar19._0_8_ = uVar14;
            }
            else {
              auVar19 = _objc_retain(uVar12);
            }
            iVar3 = FUN_00019340(auVar19._0_8_,auVar19._8_8_,uVar5);
            uVar14 = uVar16;
            if (iVar3 != 0) {
              FUN_00019520(uVar15,extraout_x1_01,uVar13);
              auVar20 = _objc_retainAutoreleasedReturnValue();
              FUN_00018ac0(auVar20._0_8_,auVar20._8_8_,&cf__);
              uVar15 = _objc_retainAutoreleasedReturnValue();
              FUN_000193a0();
              uVar11 = _objc_retainAutoreleasedReturnValue();
              _dataForStringRepresentation();
              uVar14 = _objc_retainAutoreleasedReturnValue();
              _objc_release(uVar16);
              _objc_release(uVar11);
              _objc_release(uVar15);
              _objc_release(auVar20._0_8_);
            }
            _objc_release(auVar19._0_8_);
            _objc_release(uVar12);
            lVar9 = lVar9 + 1;
            uVar12 = extraout_x1_02;
            uVar16 = uVar14;
          } while (auVar18._0_8_ != lVar9);
          auVar18 = FUN_00018ca0(uVar10,extraout_x1_02,&local_150,auStack_100,0x10);
        } while (auVar18._0_8_ != 0);
      }
      _objc_release(uVar10);
    }
    else {
      uVar14 = 0;
    }
    _CFRelease(local_108);
  }
  _CFRelease(uVar7);
  _objc_release(uVar6);
  _objc_release(auVar17._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_000202f8 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  _objc_autoreleaseReturnValue(uVar14);
  return;
}


/* Address: 00007054 | _topicStorage_createKey */

void _topicStorage_createKey(void)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  _hexStringForData();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,auVar2._8_8_,&cf_____hu);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar2._0_8_);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 000070b8 | _topicStorage_decodeKey */

void _topicStorage_decodeKey(long param_1,undefined8 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  
  if (param_1 != 0) {
    FUN_00018ac0(param_1,param_2,&cf__);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_000190e0();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000193a0(uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar8 = _objc_alloc_init(PTR__OBJC_CLASS___NSNumberFormatter_00024958);
    uVar5 = auVar8._0_8_;
    FUN_00019940(uVar5,auVar8._8_8_,1);
    FUN_00019480(uVar5,extraout_x1,uVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar1 = FUN_00019d20();
    if (param_2 != (undefined8 *)0x0) {
      _dataForHexString(uVar3);
      _objc_retainAutoreleasedReturnValue();
      uVar7 = _objc_autorelease();
      *param_2 = uVar7;
    }
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = uVar1;
    }
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar2);
    _objc_release(uVar3);
    return;
  }
  return;
}


/* Address: 000071b4 | _topicStorage_getCranedHash */

void _topicStorage_getCranedHash(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain();
  _topicStorage_createKey(param_3,param_2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019520(uVar1,auVar3._8_8_,auVar3._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(auVar3._0_8_);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 00007228 | _topicStorage_getUncranedHash */

undefined8 _topicStorage_getUncranedHash(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  
  FUN_00018840(param_1,param_2,param_2);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000190e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  local_28 = 0;
  _topicStorage_decodeKey(uVar2,&local_28,0);
  uVar1 = local_28;
  _objc_retainAutoreleaseReturnValue(local_28);
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 000072a0 | _topicStorage_writePair */

void _topicStorage_writePair
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_1);
  _topicStorage_createKey(param_3,param_2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019980(uVar2,auVar3._8_8_,uVar1,auVar3._0_8_);
  _objc_release(uVar1);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return;
}


/* Address: 00007320 | _topicStorage_removePair */

void _topicStorage_removePair(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  uVar1 = _objc_retain();
  _topicStorage_createKey(param_3,param_2);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_000196e0(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(uVar1);
  _objc_release(auVar2._0_8_);
  return;
}


/* Address: 00007380 | FUN_00007380 */

void FUN_00007380(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_00007380);
  return;
}


/* Address: 0000738c | FUN_0000738c */

void FUN_0000738c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_00007380,param_3,1);
  return;
}


/* Address: 0000739c | _handleAppTokenGenerateResponseHook */

void _handleAppTokenGenerateResponseHook(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined auVar11 [16];
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  lVar4 = _objc_retain(param_3);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    FUN_00019520(uVar3,extraout_x1,&cf_APSProtocolAppTokenGenerateResponseTopicHash);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    lVar5 = auVar11._0_8_;
    FUN_00019520(uVar3,auVar11._8_8_,&cf_APSProtocolAppTokenGenerateResponseAppId);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    uVar7 = FUN_00019d20();
    if ((lVar5 != 0) && (lVar6 != 0)) {
      FUN_00018d80(uVar2);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _topicStorage_getCranedHash(uVar8,uVar7,lVar5);
      lVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
      if (lVar9 != 0) {
        auVar11 = FUN_00019440(uVar3);
        uVar8 = auVar11._0_8_;
        FUN_00019980(uVar8,auVar11._8_8_,lVar9,&cf_APSProtocolAppTokenGenerateResponseTopicHash);
        FUN_00018d80(uVar2);
        uVar10 = _objc_retainAutoreleasedReturnValue();
        _topicStorage_removePair(uVar10,uVar7,lVar5);
        _objc_release(uVar10);
        (**(code **)(lVar4 + 0x10))(lVar4,uVar8);
        _objc_release(uVar8);
        _objc_release(lVar9);
        _objc_release(lVar6);
        _objc_release(lVar5);
        goto LAB_00007500;
      }
    }
    _objc_release(lVar6);
    _objc_release(lVar5);
  }
  (**(code **)(lVar4 + 0x10))(lVar4,uVar3);
LAB_00007500:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00007530 | _handleMessageMessageHook */

void _handleMessageMessageHook(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar12 [16];
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  lVar4 = _objc_retain(param_3);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    local_80 = 0;
    local_70 = DAT_0001c410;
    local_78 = &local_80;
    FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    local_a8 = PTR___NSConcreteStackBlock_000202c8;
    local_a0 = DAT_0001c3e0;
    local_98 = FUN_000077ac;
    puStack_90 = &DAT_00020730;
    local_88 = &local_80;
    FUN_00019780(auVar12._0_8_,auVar12._8_8_,&local_a8);
    _objc_release(auVar12._0_8_);
    if (*(char *)(local_78 + 3) == '\x01') {
      FUN_00019520(uVar3,extraout_x1,&cf_APSProtocolToken);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00019000(uVar2);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_00018fe0();
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      FUN_00019520(uVar3,extraout_x1_00,&cf_APSProtocolTopicHash);
      lVar8 = _objc_retainAutoreleasedReturnValue();
      if (lVar8 != 0) {
        _fetchTopicHash(uVar7,uVar5,uVar2);
        auVar12 = _objc_retainAutoreleasedReturnValue();
        lVar9 = auVar12._0_8_;
        if ((lVar9 != 0) && (uVar10 = FUN_00019340(lVar9,auVar12._8_8_,lVar8), (uVar10 & 1) == 0)) {
          auVar12 = FUN_00019440(uVar3);
          uVar6 = auVar12._0_8_;
          FUN_00019980(uVar6,auVar12._8_8_,lVar9,&cf_APSProtocolTopicHash);
          uVar11 = FUN_00018c40(uVar6);
          (**(code **)(lVar4 + 0x10))(lVar4,uVar11);
          _objc_release(uVar11);
          _objc_release(uVar6);
          _objc_release(lVar9);
          _objc_release(lVar8);
          _objc_release(uVar7);
          _objc_release(uVar5);
          __Block_object_dispose(&local_80,8);
          goto LAB_000076d0;
        }
        _objc_release(lVar9);
      }
      _objc_release(lVar8);
      _objc_release(uVar7);
      _objc_release(uVar5);
    }
    __Block_object_dispose(&local_80,8);
  }
  (**(code **)(lVar4 + 0x10))(lVar4,uVar3);
LAB_000076d0:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 000077ac | FUN_000077ac */

void FUN_000077ac(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00018dc0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_0000784c;
  puStack_40 = &DAT_00020700;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  FUN_00019e00(auVar2._0_8_,auVar2._8_8_,&local_58);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


/* Address: 0000784c | FUN_0000784c */

void FUN_0000784c(long param_1,undefined param_2)

{
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  return;
}


/* Address: 0000785c | FUN_0000785c */

void FUN_0000785c(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  return;
}


/* Address: 0000786c | FUN_0000786c */

void FUN_0000786c(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}


/* Address: 00007878 | _initApsd */

void _initApsd(void)

{
  undefined8 uVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  char acStack_538 [1024];
  char *local_138;
  char *local_130;
  char *local_128;
  char *local_120;
  char *local_118;
  char *local_110;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar1 = _dlopen("/System/Library/PrivateFrameworks/ApplePushService.framework/apsd",2);
  pcVar2 = (code *)_dlsym(uVar1,"APSCopyHashForString");
  _APSCopyHashForString = _APSCopyHashForString_reimpl;
  if (pcVar2 != (code *)0x0) {
    _APSCopyHashForString = pcVar2;
  }
  pcVar2 = (code *)_dlsym(uVar1,"APSCopyStringRepresentationOfData");
  _APSCopyStringRepresentationOfData = _APSCopyStringRepresentationOfData_reimpl;
  if (pcVar2 != (code *)0x0) {
    _APSCopyStringRepresentationOfData = pcVar2;
  }
  uVar1 = _dlopen("/System/Library/PrivateFrameworks/ApplePushService.framework/ApplePushService",2)
  ;
  _APSBundleIdentifier = _dlsym(uVar1,"APSBundleIdentifier");
  lVar3 = _NSClassFromString(&cf_APSCourier);
  lVar4 = _NSClassFromString(&cf_APSUserCourier);
  if (lVar4 != 0) {
    lVar3 = lVar4;
  }
  uVar1 = _objc_getClass("APSCourierConnection");
  _MSHookMessageEx(uVar1,PTR_s_sendAppTokenGenerateMessageWithT_000247b0,FUN_00007b94,&DAT_00024b98)
  ;
  _MSHookMessageEx(uVar1,PTR_s_sendTokenGenerateMessageWithTopi_000247b8,FUN_00007cac,&DAT_00024ba0)
  ;
  local_138 = "T";
  local_130 = "@\"NSMutableDictionary\"";
  local_128 = "&";
  local_120 = "";
  local_118 = "N";
  local_110 = "";
  _class_addProperty(lVar3,"crane_topicStorage",&local_138,3);
  _snprintf(acStack_538,0x400,"%s@:");
  _class_addMethod(lVar3,PTR_s_crane_topicStorage_00024318,FUN_00007380,acStack_538);
  _snprintf(acStack_538,0x400,"v@:%s");
  _class_addMethod(lVar3,PTR_s_setCrane_topicStorage__000245e0,FUN_0000738c,acStack_538);
  _MSHookMessageEx(lVar3,PTR_s_connection_didRequestPerAppToken_000247c0,FUN_00007ee8,&DAT_00024ba8)
  ;
  _MSHookMessageEx(lVar3,PTR_s_connection_didRequestTokenForInf_000247c8,FUN_000080b0,&DAT_00024bb0)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleAppTokenGenerateResponse__000247d0,FUN_000082c4,&DAT_00024bb8)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleAppTokenGenerateResponse__000247d8,FUN_00008320,&DAT_00024bc0)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleMessageMessage_onProtocol_000247e0,FUN_000083b8,&DAT_00024bc8)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleMessageMessage_onInterfac_000247e8,FUN_0000846c,&DAT_00024bd0)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleMessageMessage_onInterfac_000247f0,FUN_000084d0,&DAT_00024bd8)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleMessageMessage_onInterfac_000247f8,FUN_00008530,&DAT_00024be0)
  ;
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00007b94 | FUN_00007b94 */

void FUN_00007b94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    FUN_00018f20(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00018d80();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _topicStorage_getUncranedHash(uVar5,uVar2);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    _objc_release(uVar4);
    if (lVar6 != 0) {
      (*DAT_00024b98)(param_1,param_2,lVar6,uVar3,param_5,param_6);
      _objc_release(lVar6);
      goto LAB_00007c84;
    }
  }
  (*DAT_00024b98)(param_1,param_2,uVar2,uVar3,param_5,param_6);
LAB_00007c84:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00007cac | FUN_00007cac */

void FUN_00007cac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,ulong param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_7);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    FUN_00018f20(param_1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = _NSClassFromString(&cf_APSCourier);
    uVar7 = _objc_opt_isKindOfClass(uVar5,uVar6);
    _objc_release(uVar5);
    FUN_00018f20(param_1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    if ((uVar7 & 1) == 0) {
      FUN_00018f20(uVar5);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      uVar7 = _objc_opt_respondsToSelector(uVar6,PTR_s_mainCourier_000244c0);
      _objc_release(uVar6);
      FUN_00018f20(uVar5);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      if ((uVar7 & 1) == 0) {
        FUN_00019760();
        uVar8 = _objc_retainAutoreleasedReturnValue();
      }
      else {
        FUN_00019420();
        uVar8 = _objc_retainAutoreleasedReturnValue();
      }
      _objc_release(uVar6);
      FUN_00018d80(uVar8);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
    }
    else {
      FUN_00018d80(uVar5);
      uVar6 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar5);
    _topicStorage_getUncranedHash(uVar6,uVar2);
    lVar9 = _objc_retainAutoreleasedReturnValue();
    if (lVar9 != 0) {
      (*DAT_00024ba0)(param_1,param_2,lVar9,uVar3,param_5 & 0xffffffff,param_6 & 0xffffffff,uVar4,
                      param_8,param_9);
      _objc_release(lVar9);
      _objc_release(uVar6);
      goto LAB_00007eb4;
    }
    _objc_release(uVar6);
    param_5 = param_5 & 0xffffffff;
    param_6 = param_6 & 0xffffffff;
  }
  (*DAT_00024ba0)(param_1,param_2,uVar2,uVar3,param_5,param_6,uVar4,param_8,param_9);
LAB_00007eb4:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00007ee8 | FUN_00007ee8 */

void FUN_00007ee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined2 local_6a;
  undefined8 local_68;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    FUN_00018d80(param_1);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 == 0) {
      auVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
      FUN_000198a0(param_1,auVar9._8_8_,auVar9._0_8_);
      _objc_release(auVar9._0_8_);
    }
    iVar1 = _isCraneTopic(uVar3);
    if (iVar1 != 0) {
      local_68 = 0;
      _decodeCraneTopic(uVar3,&local_68,0);
      uVar6 = _objc_retain(local_68);
      (*_APSCopyHashForString)(uVar4);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      local_6a = 0;
      FUN_00019140(auVar9._0_8_,auVar9._8_8_,&local_6a,2);
      (*_APSCopyHashForString)(uVar3);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      (*_APSCopyHashForString)(uVar6);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      FUN_00018d80(param_1);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _topicStorage_writePair(uVar6,local_6a,uVar8,uVar7);
      _objc_release(uVar6);
      _objc_release(uVar8);
      _objc_release(uVar7);
      _objc_release(auVar9._0_8_);
    }
  }
  (*DAT_00024ba8)(param_1,param_2,uVar2,uVar3,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 000080b0 | FUN_000080b0 */

void FUN_000080b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined auVar10 [16];
  undefined2 local_6a;
  undefined8 local_68;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = _apsd_notificationSupportEnabled();
  if (iVar2 != 0) {
    FUN_00018d80(param_1);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 == 0) {
      auVar10 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
      FUN_000198a0(param_1,auVar10._8_8_,auVar10._0_8_);
      _objc_release(auVar10._0_8_);
    }
    FUN_00019ce0(uVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    iVar2 = _isCraneTopic();
    _objc_release(uVar6);
    if (iVar2 != 0) {
      FUN_00019ce0(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      local_68 = 0;
      _decodeCraneTopic(uVar6,&local_68,0);
      uVar7 = _objc_retain(local_68);
      _objc_release(uVar6);
      pcVar1 = _APSCopyHashForString;
      FUN_000191c0(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      (*pcVar1)();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      local_6a = 0;
      FUN_00019140(uVar8,extraout_x1,&local_6a,2);
      pcVar1 = _APSCopyHashForString;
      FUN_00019ce0(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      (*pcVar1)();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      (*_APSCopyHashForString)(uVar7);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar7);
      FUN_00018d80(param_1);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _topicStorage_writePair(uVar7,local_6a,uVar6,uVar9);
      _objc_release(uVar7);
      _objc_release(uVar6);
      _objc_release(uVar9);
      _objc_release(uVar8);
    }
  }
  (*DAT_00024bb0)(param_1,param_2,uVar3,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 000082c4 | FUN_000082c4 */

void FUN_000082c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_48 = PTR___NSConcreteStackBlock_000202c8;
  local_40 = DAT_0001c418;
  local_38 = FUN_00008590;
  puStack_30 = &DAT_00020760;
  local_28 = param_1;
  uStack_20 = param_2;
  local_18 = param_4;
  _handleAppTokenGenerateResponseHook(param_1,param_3,&local_48);
  return;
}


/* Address: 00008320 | FUN_00008320 */

void FUN_00008320(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_48 = _objc_retain(param_4);
  local_68 = PTR___NSConcreteStackBlock_000202c8;
  local_60 = DAT_0001c3e0;
  local_58 = FUN_000085ac;
  puStack_50 = &DAT_00020780;
  local_40 = param_1;
  uStack_38 = param_2;
  uVar1 = _objc_retain();
  _handleAppTokenGenerateResponseHook(param_1,param_3,&local_68);
  _objc_release(local_48);
  _objc_release(uVar1);
  return;
}


/* Address: 000083b8 | FUN_000083b8 */

void FUN_000083b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6,undefined param_7)

{
  undefined8 uVar1;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined local_48;
  undefined local_47;
  
  local_68 = _objc_retain(param_4);
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_000085d0;
  puStack_70 = &DAT_000207b0;
  uStack_60 = param_1;
  local_58 = param_2;
  uStack_50 = param_5;
  local_48 = param_6;
  local_47 = param_7;
  uVar1 = _objc_retain();
  _handleMessageMessageHook(param_1,param_3,&local_88);
  _objc_release(local_68);
  _objc_release(uVar1);
  return;
}


/* Address: 0000846c | FUN_0000846c */

void FUN_0000846c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6,undefined param_7)

{
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined local_18;
  undefined local_17;
  
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c418;
  local_48 = FUN_000085f4;
  puStack_40 = &DAT_000207e0;
  local_38 = param_1;
  uStack_30 = param_2;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  local_17 = param_7;
  _handleMessageMessageHook(param_1,param_3,&local_58);
  return;
}


/* Address: 000084d0 | FUN_000084d0 */

void FUN_000084d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6)

{
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined local_18;
  
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c418;
  local_48 = FUN_00008618;
  puStack_40 = &DAT_00020800;
  local_38 = param_1;
  uStack_30 = param_2;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  _handleMessageMessageHook(param_1,param_3,&local_58);
  return;
}


/* Address: 00008530 | FUN_00008530 */

void FUN_00008530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6)

{
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined local_18;
  
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c418;
  local_48 = FUN_00008638;
  puStack_40 = &DAT_00020800;
  local_38 = param_1;
  uStack_30 = param_2;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  _handleMessageMessageHook(param_1,param_3,&local_58);
  return;
}


/* Address: 00008590 | FUN_00008590 */

void FUN_00008590(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000085a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024bb8)(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2,
                  *(undefined8 *)(param_1 + 0x30));
  return;
}


/* Address: 000085ac | FUN_000085ac */

void FUN_000085ac(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000085c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024bc0)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),param_2,
                  *(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 000085c8 | FUN_000085c8 */

void FUN_000085c8(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  return;
}


/* Address: 000085d0 | FUN_000085d0 */

void FUN_000085d0(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000085f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024bc8)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),param_2,
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x38),
                  *(undefined *)(param_1 + 0x40),*(undefined *)(param_1 + 0x41));
  return;
}


/* Address: 000085f4 | FUN_000085f4 */

void FUN_000085f4(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00008614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024bd0)(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2,
                  *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined *)(param_1 + 0x40),*(undefined *)(param_1 + 0x41));
  return;
}


/* Address: 00008618 | FUN_00008618 */

void FUN_00008618(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00008634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024bd8)(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2,
                  *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined *)(param_1 + 0x40));
  return;
}


/* Address: 00008638 | FUN_00008638 */

void FUN_00008638(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00008654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024be0)(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2,
                  *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined *)(param_1 + 0x40));
  return;
}


/* Address: 00008658 | _handleSourceMessageHook */

void _handleSourceMessageHook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  
  uVar1 = _objc_retain();
  lVar2 = _objc_retain(param_2);
  lVar3 = _objc_retain(param_4);
  if ((lVar2 != 0) &&
     (puVar4 = (undefined *)_xpc_get_type(lVar2), puVar4 == PTR___xpc_type_dictionary_00020330)) {
    _xpc_dictionary_get_value(lVar2,"connection");
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if ((lVar5 != 0) &&
       (puVar4 = (undefined *)_xpc_get_type(lVar5), puVar4 == PTR___xpc_type_connection_00020328)) {
      lVar6 = _xpc_dictionary_get_string(lVar2,"CFPreferencesHostBundleIdentifier");
      uVar7 = _xpc_connection_get_pid(lVar5);
      _objc_release(lVar5);
      if (lVar6 == 0) goto LAB_000087fc;
      FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00019cc0();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar9._8_8_,lVar6);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_00019960(auVar9._0_8_,auVar10._8_8_,auVar10._0_8_,&cf_hostIdentifier);
      _objc_release(auVar10._0_8_);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar8);
      FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00019cc0();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_000194a0(PTR__OBJC_CLASS___NSNumber_00024960,auVar9._8_8_,uVar7);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_00019960(auVar9._0_8_,auVar10._8_8_,auVar10._0_8_,&cf_hostPid);
      _objc_release(auVar10._0_8_);
      _objc_release(auVar9._0_8_);
    }
    _objc_release(lVar5);
  }
LAB_000087fc:
  (**(code **)(lVar3 + 0x10))(lVar3,lVar2,param_3);
  _objc_release(lVar3);
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00008840 | _handleSourceMessageHook_v2 */

void _handleSourceMessageHook_v2(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  local_38 = _objc_retain();
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_000088cc;
  puStack_40 = &DAT_00020820;
  uVar1 = _objc_retain();
  _handleSourceMessageHook(uVar1,param_2,param_3,&local_58);
  _objc_release(local_38);
  _objc_release(uVar1);
  return;
}


/* Address: 000088cc | FUN_000088cc */

void FUN_000088cc(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000088dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_handleSourceMessageHook_v2_orig)(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 000088e0 | _withSourceForDomainHook */

void _withSourceForDomainHook(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  code *pcVar10;
  undefined auVar11 [16];
  
  lVar2 = _objc_retain(param_3);
  if (param_1 == 0) {
LAB_00008ca0:
    (**(code **)(lVar2 + 0x10))(lVar2,param_2);
    goto LAB_00008cb0;
  }
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar11._0_8_,auVar11._8_8_,&cf_hostIdentifier);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar11._0_8_);
  _objc_release(uVar3);
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar11._0_8_,auVar11._8_8_,&cf_hostPid);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar11._0_8_);
  _objc_release(uVar3);
  uVar3 = FUN_000192e0(lVar5);
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_000196e0(auVar11._0_8_,auVar11._8_8_,&cf_hostIdentifier);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar6);
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_000196e0(auVar11._0_8_,auVar11._8_8_,&cf_hostPid);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar6);
  auVar11 = _objc_retain(param_1);
  uVar6 = auVar11._0_8_;
  if ((lVar4 == 0) || (lVar5 == 0)) {
    pcVar10 = *(code **)(lVar2 + 0x10);
LAB_00008a94:
    (*pcVar10)(lVar2,param_2);
  }
  else {
    iVar1 = FUN_00018c00(_ignoredProcesses,auVar11._8_8_,lVar4);
    if (iVar1 != 0) {
      pcVar10 = *(code **)(lVar2 + 0x10);
      goto LAB_00008a94;
    }
    if (param_2 == 0) {
      iVar1 = FUN_00019360(uVar6,extraout_x1,lVar4);
      if (iVar1 != 0) {
        FUN_00019aa0(PTR_PTR_00024928);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_000187c0(auVar11._0_8_,auVar11._8_8_,uVar3);
        lVar9 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar11._0_8_);
        if (lVar9 != 0) {
          FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
          uVar3 = _objc_retainAutoreleasedReturnValue();
          FUN_00019cc0();
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_00019960(auVar11._0_8_,auVar11._8_8_,lVar9,
                       &cf_CFPrefsGetPathForTripletHook_activeContainerID);
          _objc_release(auVar11._0_8_);
          _objc_release(uVar3);
          (**(code **)(lVar2 + 0x10))(lVar2,0);
          FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
          uVar3 = _objc_retainAutoreleasedReturnValue();
          FUN_00019cc0();
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_000196e0(auVar11._0_8_,auVar11._8_8_,
                       &cf_CFPrefsGetPathForTripletHook_activeContainerID);
          _objc_release(auVar11._0_8_);
          _objc_release(uVar3);
          goto LAB_00008d10;
        }
      }
LAB_00008c88:
      _objc_release(uVar6);
      _objc_release(lVar5);
      _objc_release(lVar4);
      goto LAB_00008ca0;
    }
    auVar11 = _objc_retain(param_2);
    lVar9 = auVar11._0_8_;
    iVar1 = FUN_00019360(lVar4,auVar11._8_8_,&cf_com_apple_Preferences);
    if (iVar1 == 0) {
LAB_00008b2c:
      FUN_00019aa0(PTR_PTR_00024928);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_000187c0(auVar11._0_8_,auVar11._8_8_,uVar3);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar11._0_8_);
      if (lVar7 == 0) {
        _objc_release(lVar9);
        goto LAB_00008c88;
      }
      _containerPathForContainer(lVar7,lVar9);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
      _objc_release(uVar3);
    }
    else {
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_000187a0(auVar11._0_8_,auVar11._8_8_,uVar6);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar11._0_8_);
      if ((lVar7 == 0) || (uVar8 = FUN_00019360(lVar7,extraout_x1_00,&cf_DEFAULT), (uVar8 & 1) != 0)
         ) {
        _objc_release(lVar7);
        goto LAB_00008b2c;
      }
      _containerPathForContainer(lVar7,lVar9);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
      _objc_release(uVar3);
    }
    _objc_release(lVar7);
LAB_00008d10:
    _objc_release(lVar9);
  }
  _objc_release(uVar6);
  _objc_release(lVar5);
  _objc_release(lVar4);
LAB_00008cb0:
  _objc_release(lVar2);
  return;
}


/* Address: 00008d18 | _withSourceForDomainHook_v3 */

void _withSourceForDomainHook_v3
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined param_5,undefined param_6,undefined param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10_00,undefined8 param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined local_68;
  undefined local_67;
  undefined local_66;
  
  uVar1 = _objc_retain();
  local_98 = _objc_retain(param_8);
  local_c0 = PTR___NSConcreteStackBlock_000202c8;
  local_b8 = DAT_0001c3e0;
  local_b0 = FUN_00008e20;
  puStack_a8 = &DAT_00020850;
  uStack_78 = param_10_00;
  local_80 = param_9;
  local_70 = param_10;
  local_a0 = uVar1;
  local_90 = param_2;
  uStack_88 = param_4;
  local_68 = param_5;
  local_67 = param_6;
  local_66 = param_7;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _withSourceForDomainHook(param_2,param_3,&local_c0);
  _objc_release(local_98);
  _objc_release(local_a0);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00008e20 | FUN_00008e20 */

void FUN_00008e20(long param_1,undefined8 param_2)

{
  (*_withSourceForDomainHook_v3_orig)
            (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x30),param_2,
             *(undefined8 *)(param_1 + 0x38),*(undefined *)(param_1 + 0x58),
             *(undefined *)(param_1 + 0x59),*(undefined *)(param_1 + 0x5a),
             *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x40),
             *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50));
  return;
}


/* Address: 00008e74 | FUN_00008e74 */

void FUN_00008e74(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  return;
}


/* Address: 00008e9c | FUN_00008e9c */

void FUN_00008e9c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00008ec4 | _new_CFPrefsGetPathForTriplet */

undefined8 _new_CFPrefsGetPathForTriplet(void)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long in_x4;
  long lVar9;
  undefined auVar10 [16];
  
  uVar2 = (*_orig_CFPrefsGetPathForTriplet)();
  if ((in_x4 != 0) && ((int)uVar2 != 0)) {
    FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00019cc0();
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_00019500(auVar10._0_8_,auVar10._8_8_,&cf_CFPrefsGetPathForTripletHook_activeContainerID);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    _objc_release(uVar3);
    if (lVar4 != 0) {
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,extraout_x1,in_x4);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_000193c0();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00019b60();
      lVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      if (lVar6 != 0) {
        FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,extraout_x1_00,&cf____c_r_a_n_e____plist);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_00019b40(uVar3);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_00019b00(auVar10._0_8_,auVar10._8_8_,uVar7);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar10._0_8_);
        auVar10 = FUN_000193e0(uVar8);
        uVar5 = auVar10._8_8_;
        lVar9 = 0;
        do {
          if (auVar10._0_8_ == lVar9) {
            *(undefined *)(in_x4 + auVar10._0_8_) = 0;
            break;
          }
          uVar1 = FUN_00018a60(uVar8,uVar5,lVar9);
          *(undefined *)(in_x4 + lVar9) = uVar1;
          lVar9 = lVar9 + 1;
          uVar5 = extraout_x1_01;
        } while (lVar9 != 0x400);
        _objc_release(uVar8);
        _objc_release(uVar7);
      }
      _objc_release(lVar6);
      _objc_release(uVar3);
    }
    _objc_release(lVar4);
  }
  return uVar2;
}


/* Address: 00009078 | _initHandleSourceMessage */

void _initHandleSourceMessage(void)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (DAT_0001c408 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
    _MSHookFunction(_gHandleSourceMessageSym,_handleSourceMessageHook_v2,
                    &_handleSourceMessageHook_v2_orig);
    return;
  }
  uVar4 = _objc_getClass("CFPrefsDaemon");
  puVar2 = PTR_s_handleSourceMessage_replyHandler_00024800;
  if (DAT_00024c20 == (code *)0x0) {
    iVar3 = _access("/usr/lib/libundirect.dylib",0);
    pcVar1 = "/usr/lib/libundirect.dylib";
    if (iVar3 != 0) {
      pcVar1 = "/var/jb/usr/lib/libundirect.dylib";
    }
    uVar5 = _dlopen(pcVar1,1);
    DAT_00024c20 = (code *)_dlsym(uVar5,"libundirect_MSHookMessageEx");
    if (DAT_00024c20 == (code *)0x0) {
      _MSHookMessageEx(uVar4,puVar2,FUN_00009184,&DAT_00024be8);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00009130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024c20)(uVar4,puVar2,FUN_00009184,&DAT_00024be8);
  return;
}


/* Address: 00009184 | FUN_00009184 */

void FUN_00009184(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *local_40;
  undefined8 local_38;
  code *local_30;
  undefined *puStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_40 = PTR___NSConcreteStackBlock_000202c8;
  local_38 = DAT_0001c418;
  local_30 = FUN_00009744;
  puStack_28 = &DAT_00020880;
  local_20 = param_1;
  uStack_18 = param_2;
  _handleSourceMessageHook(param_1,param_3,param_4,&local_40);
  return;
}


/* Address: 000091e0 | _initWithSourceForDomain */

void _initWithSourceForDomain(void)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined auVar8 [16];
  
  if (DAT_00024c28 == 0) {
    DAT_00024c28 = _objc_getClass("CFPrefsDaemon");
  }
  _objc_retainAutorelease();
  auVar8 = _objc_opt_class();
  puVar5 = PTR_s_withSourceForDomain_inContainer__00024808;
  iVar2 = FUN_000192c0(auVar8._0_8_,auVar8._8_8_,PTR_s_withSourceForDomain_inContainer__00024808);
  if (iVar2 == 0) {
    if (DAT_0001c408 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
      _MSHookFunction(_gWithSourceForDomainHookSym,_withSourceForDomainHook_v3,
                      &_withSourceForDomainHook_v3_orig);
      return;
    }
    uVar3 = _objc_getClass("CFPrefsDaemon");
    puVar5 = PTR_s_withSourceForDomain_inContainer__00024810;
    if (DAT_00024c20 == (code *)0x0) {
      iVar2 = _access("/usr/lib/libundirect.dylib",0);
      pcVar1 = "/usr/lib/libundirect.dylib";
      if (iVar2 != 0) {
        pcVar1 = "/var/jb/usr/lib/libundirect.dylib";
      }
      uVar4 = _dlopen(pcVar1,1);
      DAT_00024c20 = (code *)_dlsym(uVar4,"libundirect_MSHookMessageEx");
      if (DAT_00024c20 == (code *)0x0) {
        pcVar6 = FUN_00009498;
        puVar7 = &DAT_00024bf8;
        goto LAB_000093ac;
      }
    }
    pcVar6 = FUN_00009498;
    puVar7 = &DAT_00024bf8;
  }
  else {
    uVar3 = _objc_getClass("CFPrefsDaemon");
    if (DAT_00024c20 == (code *)0x0) {
      iVar2 = _access("/usr/lib/libundirect.dylib",0);
      pcVar1 = "/usr/lib/libundirect.dylib";
      if (iVar2 != 0) {
        pcVar1 = "/var/jb/usr/lib/libundirect.dylib";
      }
      uVar4 = _dlopen(pcVar1,1);
      DAT_00024c20 = (code *)_dlsym(uVar4,"libundirect_MSHookMessageEx");
      if (DAT_00024c20 == (code *)0x0) {
        pcVar6 = FUN_000093bc;
        puVar7 = &DAT_00024bf0;
LAB_000093ac:
        DAT_00024c20 = (code *)0x0;
        _MSHookMessageEx(uVar3,puVar5,pcVar6,puVar7);
        return;
      }
    }
    pcVar6 = FUN_000093bc;
    puVar7 = &DAT_00024bf0;
  }
                    /* WARNING: Could not recover jumptable at 0x0000934c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024c20)(uVar3,puVar5,pcVar6,puVar7);
  return;
}


/* Address: 000093bc | FUN_000093bc */

void FUN_000093bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6,undefined param_7,undefined param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  undefined8 uVar1;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined local_68;
  undefined local_67;
  undefined local_66;
  
  local_a0 = _objc_retain(param_9);
  local_c0 = PTR___NSConcreteStackBlock_000202c8;
  local_b8 = DAT_0001c3e0;
  local_b0 = FUN_00009760;
  puStack_a8 = &DAT_000208a0;
  uStack_78 = param_10;
  local_70 = param_11;
  uStack_98 = param_1;
  local_90 = param_2;
  uStack_88 = param_3;
  local_80 = param_5;
  local_68 = param_6;
  local_67 = param_7;
  local_66 = param_8;
  uVar1 = _objc_retain();
  _withSourceForDomainHook(param_3,param_4,&local_c0);
  _objc_release(local_a0);
  _objc_release(uVar1);
  return;
}


/* Address: 00009498 | FUN_00009498 */

void FUN_00009498(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6,undefined param_7,undefined param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11_00,undefined8 param_11)

{
  undefined8 uVar1;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined local_68;
  undefined local_67;
  undefined local_66;
  
  local_a8 = _objc_retain(param_9);
  local_c8 = PTR___NSConcreteStackBlock_000202c8;
  local_c0 = DAT_0001c3e0;
  local_b8 = FUN_000097b0;
  puStack_b0 = &DAT_000208d0;
  uStack_78 = param_11_00;
  local_80 = param_10;
  local_70 = param_11;
  uStack_a0 = param_1;
  local_98 = param_2;
  uStack_90 = param_3;
  local_88 = param_5;
  local_68 = param_6;
  local_67 = param_7;
  local_66 = param_8;
  uVar1 = _objc_retain();
  _withSourceForDomainHook(param_3,param_4,&local_c8);
  _objc_release(local_a8);
  _objc_release(uVar1);
  return;
}


/* Address: 00009584 | _initCfprefsd */

void _initCfprefsd(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar1 = _MSGetImageByName("/System/Library/Frameworks/CoreFoundation.framework/CoreFoundation");
  if (DAT_0001c3e8 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
    if (DAT_0001c408 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
      _gHandleSourceMessageSym =
           _MSFindSymbol(uVar1,"-[CFPrefsDaemon handleSourceMessage:replyHandler:]");
      _gWithSourceForDomainHookSym =
           _MSFindSymbol(uVar1,
                         "-[CFPrefsDaemon withSourceForDomain:inContainer:user:byHost:managed:managedUsesContainer:cloudStoreEntitlement:cloudConfigurationPath:performWithSourceLock:afterReleasingSourceLock:]"
                        );
    }
    else {
      uVar2 = _NSClassFromString(&cf_CFPrefsDaemon);
      FUN_00009698(uVar2,PTR_s_withSourceForDomain_inContainer__00024810,"v@:@@@BBB@@@@");
      FUN_00009698(uVar2,PTR_s_handleSourceMessage_replyHandler_00024800,"v@:@@");
    }
  }
  _initHandleSourceMessage();
  _initWithSourceForDomain();
  lVar3 = _MSFindSymbol(uVar1,"__CFPrefsGetPathForTriplet");
  if (lVar3 != 0) {
    DAT_00024c08 = _new_CFPrefsGetPathForTriplet;
    DAT_00024c10 = &_orig_CFPrefsGetPathForTriplet;
    DAT_00024c18 = 0;
    DAT_00024c00 = lVar3;
    _HCHookFunctions(&DAT_00024c00,1);
    return;
  }
  return;
}


/* Address: 00009698 | FUN_00009698 */

void FUN_00009698(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (DAT_00024c30 == (code *)0x0) {
    iVar2 = _access("/usr/lib/libundirect.dylib",0);
    pcVar1 = "/usr/lib/libundirect.dylib";
    if (iVar2 != 0) {
      pcVar1 = "/var/jb/usr/lib/libundirect.dylib";
    }
    uVar3 = _dlopen(pcVar1,1);
    DAT_00024c30 = (code *)_dlsym(uVar3,"libundirect_dsc_rebind");
    if (DAT_00024c30 == (code *)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0000972c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024c30)(&cf_CoreFoundation,param_1,param_2,param_3);
  return;
}


/* Address: 00009744 | FUN_00009744 */

void FUN_00009744(long param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0000975c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024be8)(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),param_2,param_3);
  return;
}


/* Address: 00009760 | FUN_00009760 */

void FUN_00009760(long param_1,undefined8 param_2)

{
  (*DAT_00024bf0)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                  *(undefined8 *)(param_1 + 0x38),param_2,*(undefined8 *)(param_1 + 0x40),
                  *(undefined *)(param_1 + 0x58),*(undefined *)(param_1 + 0x59),
                  *(undefined *)(param_1 + 0x5a),*(undefined8 *)(param_1 + 0x20),
                  *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50));
  return;
}


/* Address: 000097b0 | FUN_000097b0 */

void FUN_000097b0(long param_1,undefined8 param_2)

{
  (*DAT_00024bf8)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                  *(undefined8 *)(param_1 + 0x38),param_2,*(undefined8 *)(param_1 + 0x40),
                  *(undefined *)(param_1 + 0x60),*(undefined *)(param_1 + 0x61),
                  *(undefined *)(param_1 + 0x62),*(undefined8 *)(param_1 + 0x20),
                  *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
                  *(undefined8 *)(param_1 + 0x58));
  return;
}


/* Address: 00009800 | _metadataCopyForMetadata */

void _metadataCopyForMetadata(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain();
  auVar7 = _objc_opt_respondsToSelector(uVar2,PTR_s_copyWithZone__000242d0);
  if ((auVar7 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    if (DAT_00024c68 == 0) {
      DAT_00024c68 = _objc_getClass("MCMMetadata");
    }
    _objc_retainAutorelease();
    uVar3 = _objc_alloc_init();
    uVar4 = _objc_opt_respondsToSelector(uVar2,PTR_s_url_00024710);
    puVar1 = PTR__OBJC_CLASS___NSNumber_00024960;
    auVar7 = FUN_00018ae0(uVar2);
    FUN_000194e0(puVar1,auVar7._8_8_,auVar7._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019a40(uVar3,auVar7._8_8_,auVar7._0_8_,&cf__containerClass);
    _objc_release(auVar7._0_8_);
    puVar1 = PTR__OBJC_CLASS___NSNumber_00024960;
    if ((uVar4 & 1) == 0) {
      auVar7 = FUN_000195a0(uVar2);
      FUN_000194c0(puVar1,auVar7._8_8_,auVar7._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_00019a40(uVar3,auVar7._8_8_,auVar7._0_8_,&cf__platform);
      _objc_release(auVar7._0_8_);
    }
    FUN_00019d80(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019a40(uVar3,auVar7._8_8_,auVar7._0_8_,&cf__userIdentity);
    _objc_release(auVar7._0_8_);
    auVar7 = FUN_00019d00(uVar2);
    FUN_000199c0(uVar3,auVar7._8_8_,auVar7._0_8_);
    auVar7 = FUN_00019040(uVar2);
    FUN_000198e0(uVar3,auVar7._8_8_,auVar7._0_8_);
    FUN_00019200(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019920(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    FUN_00019dc0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019a20(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    uVar5 = _objc_opt_respondsToSelector(uVar3,PTR_s_setIdentifier__000245f8);
    FUN_000191c0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar6 = auVar7._0_8_;
    if ((uVar5 & 1) == 0) {
      FUN_00019a40(uVar3,auVar7._8_8_,uVar6,&cf__identifier);
    }
    else {
      FUN_00019900(uVar3,auVar7._8_8_,uVar6);
    }
    _objc_release(uVar6);
    FUN_00019da0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019a00(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    if ((uVar4 & 1) == 0) {
      auVar7 = FUN_00018e40(uVar2);
      FUN_000198c0(uVar3,auVar7._8_8_,auVar7._0_8_);
      FUN_000197c0(uVar2);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_000199a0(uVar3,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
      FUN_00018b40(uVar2);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar6 = auVar7._0_8_;
      FUN_00019800(uVar3,auVar7._8_8_,uVar6);
    }
    else {
      FUN_00019d60();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar6 = auVar7._0_8_;
      FUN_000199e0(uVar3,auVar7._8_8_,uVar6);
    }
    _objc_release(uVar6);
  }
  else {
    uVar3 = FUN_00018c60(uVar2,auVar7._8_8_,0);
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 00009ad4 | _stripCraneContainerFromPath */

void _stripCraneContainerFromPath(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00018ac0(param_1,param_2,&cf__Library____Crane_Containers);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000190e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 00009b20 | _redirectedURLForURL */

void _redirectedURLForURL(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  _objc_retain();
  uVar1 = _objc_retain();
  uVar5 = uVar1;
  if (param_2 != 0) {
    uVar2 = _objc_retain(param_2);
    FUN_00019540(uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _containerPathForContainer(uVar2,uVar3);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    _objc_release(uVar3);
    if (lVar4 != 0) {
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_00018700(auVar6._0_8_,auVar6._8_8_,lVar4,1);
      _objc_release(auVar6._0_8_);
      FUN_000190c0(PTR__OBJC_CLASS___NSURL_00024918,extraout_x1,lVar4,1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar1);
    }
    _objc_release(lVar4);
  }
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


/* Address: 00009c10 | _redirectedContainerPathCopyForContainerPath */

void _redirectedContainerPathCopyForContainerPath(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_2);
  auVar6 = _objc_retain(param_1);
  uVar5 = auVar6._0_8_;
  uVar2 = FUN_00018c60(uVar5,auVar6._8_8_,0);
  FUN_00018b60(uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019a40(uVar2,auVar6._8_8_,auVar6._0_8_,&cf__containerPathIdentifier);
  _objc_release(auVar6._0_8_);
  FUN_00018ba0(uVar5);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _redirectedURLForURL(uVar3,uVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_00018b20(uVar5);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar5);
  _redirectedURLForURL(uVar3,uVar1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(uVar3);
  FUN_00019a40(uVar2,extraout_x1,uVar4,&cf__containerRootURL);
  FUN_00019a40(uVar2,extraout_x1_00,uVar5,&cf__containerDataURL);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 00009d40 | _xpc_connection_set_event_handler_hook_11_12 */

void _xpc_connection_set_event_handler_hook_11_12(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  local_38 = _objc_retain(param_2);
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_00009dfc;
  puStack_40 = &DAT_00020900;
  uVar1 = _objc_retain();
  uVar2 = _objc_retain(param_1);
  uVar3 = _objc_retainBlock(&local_58);
  (*_xpc_connection_set_event_handler_orig)(uVar2,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar3);
  _objc_release(local_38);
  _objc_release(uVar1);
  return;
}


/* Address: 00009dfc | FUN_00009dfc */

void FUN_00009dfc(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined *puVar2;
  void *pvVar3;
  
  lVar1 = _objc_retain(param_2);
  if ((lVar1 != 0) &&
     (puVar2 = (undefined *)_xpc_get_type(lVar1), puVar2 == PTR___xpc_type_connection_00020328)) {
    _currentPid = _xpc_connection_get_pid(lVar1);
    pvVar3 = (void *)_xpc_copy_description(lVar1);
    if (pvVar3 != (void *)0x0) {
      _free(pvVar3);
    }
  }
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),lVar1);
  _objc_release(lVar1);
  return;
}


/* Address: 00009e78 | _createOrLookupContainerWithContainerIdentityV2V3Hook */

void _createOrLookupContainerWithContainerIdentityV2V3Hook
               (undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  
  uVar2 = _objc_retain();
  (**(code **)(param_3 + 0x10))(param_3);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  if ((param_2 != 0) && (lVar3 != 0)) {
    FUN_00018a80(uVar2);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    if (lVar4 != 0) {
      FUN_00018a80(uVar2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_00019640();
      _objc_release(uVar5);
      _objc_release(lVar4);
      if (iVar1 != 0) {
        lVar4 = _NSClassFromString(&cf_MCMContainerPath);
        if (lVar4 == 0) {
          FUN_00019d60(lVar3);
          lVar6 = _objc_retainAutoreleasedReturnValue();
        }
        else {
          FUN_00018b40(lVar3);
          lVar6 = _objc_retainAutoreleasedReturnValue();
        }
        _objc_release();
        if (lVar6 != 0) {
          FUN_00019aa0(PTR_PTR_00024928);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          FUN_00018a80(uVar2);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          auVar9 = FUN_00019640();
          FUN_000187c0(uVar5,auVar9._8_8_,auVar9._0_8_);
          lVar6 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar7);
          _objc_release(uVar5);
          if (lVar6 == 0) {
            uVar5 = _objc_retain(lVar3);
          }
          else {
            _metadataCopyForMetadata();
            uVar5 = _objc_retainAutoreleasedReturnValue();
            if (lVar4 == 0) {
              FUN_00019d60(lVar3);
              uVar7 = _objc_retainAutoreleasedReturnValue();
              _redirectedURLForURL(uVar7,lVar6);
              auVar9 = _objc_retainAutoreleasedReturnValue();
              uVar8 = auVar9._0_8_;
              FUN_000199e0(uVar5,auVar9._8_8_,uVar8);
            }
            else {
              FUN_00018b40();
              uVar7 = _objc_retainAutoreleasedReturnValue();
              _redirectedContainerPathCopyForContainerPath(uVar7,lVar6);
              auVar9 = _objc_retainAutoreleasedReturnValue();
              uVar8 = auVar9._0_8_;
              FUN_00019800(uVar5,auVar9._8_8_,uVar8);
            }
            _objc_release(uVar8);
            _objc_release(uVar7);
          }
          _objc_release(lVar6);
          goto LAB_0000a000;
        }
      }
    }
  }
  uVar5 = _objc_retain(lVar3);
LAB_0000a000:
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


/* Address: 0000a080 | _containerForContainerIdentityHook */

void _containerForContainerIdentityHook
               (undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined auVar10 [16];
  
  uVar2 = _objc_retain();
  (**(code **)(param_4 + 0x10))(param_4);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  if ((param_2 != 0) && (lVar3 != 0)) {
    FUN_00018a80(uVar2);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    if (lVar4 != 0) {
      FUN_00018a80(uVar2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_00019640();
      if (iVar1 == 0) {
        _objc_release(uVar5);
        _objc_release(lVar4);
      }
      else {
        FUN_00018b40(lVar3);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        _objc_release(uVar5);
        _objc_release(lVar4);
        if (lVar6 != 0) {
          FUN_00019aa0(PTR_PTR_00024928);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          FUN_00018a80(uVar2);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          auVar10 = FUN_00019640();
          FUN_000187c0(uVar5,auVar10._8_8_,auVar10._0_8_);
          lVar4 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar7);
          _objc_release(uVar5);
          if (lVar4 == 0) {
            uVar5 = _objc_retain(lVar3);
          }
          else {
            uVar5 = FUN_00018c40();
            FUN_00018b40();
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b40(uVar5);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b80();
            uVar9 = _objc_retainAutoreleasedReturnValue();
            _containerPathForContainer(lVar4,uVar9);
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00019a40(uVar7,auVar10._8_8_,auVar10._0_8_,&cf__containerRootComponent);
            _objc_release(auVar10._0_8_);
            _objc_release(uVar9);
            _objc_release(uVar8);
            _objc_release(uVar7);
            FUN_00018b40(uVar5);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b40(uVar5);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b00();
            uVar9 = _objc_retainAutoreleasedReturnValue();
            _containerPathForContainer(lVar4,uVar9);
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00019a40(uVar7,auVar10._8_8_,auVar10._0_8_,&cf__containerDataComponent);
            _objc_release(auVar10._0_8_);
            _objc_release(uVar9);
            _objc_release(uVar8);
            _objc_release(uVar7);
            FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b40(lVar3);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b20();
            uVar9 = _objc_retainAutoreleasedReturnValue();
            FUN_00019540();
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00018700(uVar7,auVar10._8_8_,auVar10._0_8_,1);
            _objc_release(auVar10._0_8_);
            _objc_release(uVar9);
            _objc_release(uVar8);
            _objc_release(uVar7);
          }
          _objc_release(lVar4);
          goto LAB_0000a330;
        }
      }
    }
  }
  uVar5 = _objc_retain(lVar3);
LAB_0000a330:
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


/* Address: 0000a370 | _initContainermanagerd */

void _initContainermanagerd(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined *puVar6;
  code *pcVar7;
  undefined8 *puVar8;
  undefined auVar9 [16];
  
  uVar3 = _NSClassFromString(&cf_MCMClientConnection);
  auVar9 = _NSClassFromString(&cf_MCMContainerFactory);
  puVar6 = PTR_s_containerForContainerIdentity_cr_00024818;
  uVar5 = auVar9._8_8_;
  lVar4 = auVar9._0_8_;
  if (lVar4 != 0) {
    auVar9 = FUN_000192c0(lVar4,uVar5,PTR_s_containerForContainerIdentity_cr_00024818);
    puVar1 = PTR_s_containerForContainerIdentity_cr_00024820;
    if (((auVar9 & (undefined  [16])0x1) != (undefined  [16])0x0) ||
       (iVar2 = FUN_000192c0(lVar4,auVar9._8_8_,PTR_s_containerForContainerIdentity_cr_00024820),
       uVar5 = extraout_x1, iVar2 != 0)) {
      uVar5 = _objc_getClass("MCMContainerFactory");
      _MSHookMessageEx(uVar5,puVar6,FUN_0000a500,&DAT_00024c38);
      _MSHookMessageEx(uVar5,puVar1,FUN_0000a618,&DAT_00024c40);
      uVar5 = _objc_getClass("MCMContainerCacheEntry");
      pcVar7 = FUN_0000a720;
      puVar8 = &DAT_00024c48;
      puVar6 = PTR_s_setCorrupt__00024828;
      goto LAB_0000a4ac;
    }
  }
  puVar1 = PTR_s_createOrLookupContainerWithConta_00024830;
  iVar2 = FUN_000192c0(uVar3,uVar5,PTR_s_createOrLookupContainerWithConta_00024830);
  puVar6 = PTR_s_createOrLookupContainerWithConta_00024838;
  if (iVar2 == 0) {
    iVar2 = FUN_000192c0(uVar3,extraout_x1_00,PTR_s_createOrLookupContainerWithConta_00024838);
    if (iVar2 == 0) {
      uVar5 = _objc_getClass("MCMGroupManager");
      _MSHookMessageEx(uVar5,PTR_s_groupContainerPathsForUser_clien_00024840,FUN_0000a948,
                       &DAT_00024c60);
      _HCHookFunctions(&PTR__xpc_connection_set_event_handler_00024aa8,1);
      return;
    }
    uVar5 = _objc_getClass("MCMClientConnection");
    pcVar7 = FUN_0000a880;
    puVar8 = &DAT_00024c58;
  }
  else {
    uVar5 = _objc_getClass("MCMClientConnection");
    pcVar7 = FUN_0000a7a8;
    puVar8 = &DAT_00024c50;
    puVar6 = puVar1;
  }
LAB_0000a4ac:
  _MSHookMessageEx(uVar5,puVar6,pcVar7,puVar8);
  return;
}


/* Address: 0000a500 | FUN_0000a500 */

void FUN_0000a500(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                 undefined param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined local_78;
  undefined local_77;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  code *local_58;
  code *pcStack_50;
  undefined8 local_48;
  
  _objc_retain(param_3);
  local_70 = 0;
  local_60 = DAT_0001c420;
  local_58 = FUN_0000ab4c;
  pcStack_50 = FUN_0000ab5c;
  local_48 = 0;
  local_b8 = PTR___NSConcreteStackBlock_000202c8;
  local_b0 = DAT_0001c3e0;
  local_a8 = FUN_0000ab64;
  puStack_a0 = &DAT_00020930;
  local_88 = param_1;
  uStack_80 = param_2;
  puStack_68 = &local_70;
  uVar1 = _objc_retain();
  local_98 = uVar1;
  puStack_90 = &local_70;
  local_78 = param_4;
  local_77 = param_5;
  _containerForContainerIdentityHook(param_1,uVar1,0,&local_b8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_98);
  __Block_object_dispose(&local_70,8);
  _objc_release(local_48);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000a618 | FUN_0000a618 */

void FUN_0000a618(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined local_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  _objc_retain(param_3);
  local_60 = 0;
  local_50 = DAT_0001c420;
  local_48 = FUN_0000ab4c;
  pcStack_40 = FUN_0000ab5c;
  local_38 = 0;
  local_a8 = PTR___NSConcreteStackBlock_000202c8;
  local_a0 = DAT_0001c3e0;
  local_98 = FUN_0000ac30;
  puStack_90 = &DAT_00020960;
  local_78 = param_1;
  uStack_70 = param_2;
  puStack_58 = &local_60;
  uVar1 = _objc_retain();
  local_88 = uVar1;
  puStack_80 = &local_60;
  local_68 = param_4;
  _containerForContainerIdentityHook(param_1,uVar1,0,&local_a8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_88);
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000a720 | FUN_0000a720 */

void FUN_0000a720(undefined8 param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00018b40();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00018b80();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_00018c20(auVar3._0_8_,auVar3._8_8_,&cf_____Crane_Containers_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
                    /* WARNING: Could not recover jumptable at 0x0000a7a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024c48)(param_1,param_2,param_3 & (uVar1 ^ 0xffffffff));
  return;
}


/* Address: 0000a7a8 | FUN_0000a7a8 */

void FUN_0000a7a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                 undefined param_5,undefined param_6,undefined param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined local_58;
  undefined local_57;
  undefined local_56;
  undefined local_55;
  
  local_78 = _objc_retain(param_3);
  local_98 = PTR___NSConcreteStackBlock_000202c8;
  local_90 = DAT_0001c3e0;
  local_88 = FUN_0000ac98;
  puStack_80 = &DAT_00020990;
  uStack_70 = param_1;
  local_68 = param_2;
  uStack_60 = param_8;
  local_58 = param_4;
  local_57 = param_5;
  local_56 = param_6;
  local_55 = param_7;
  uVar1 = _objc_retain();
  _createOrLookupContainerWithContainerIdentityV2V3Hook(param_1,uVar1,&local_98);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_78);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000a880 | FUN_0000a880 */

void FUN_0000a880(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                 undefined param_5,undefined param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined local_48;
  undefined local_47;
  undefined local_46;
  
  local_68 = _objc_retain(param_3);
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_0000acc0;
  puStack_70 = &DAT_000209c0;
  uStack_60 = param_1;
  local_58 = param_2;
  uStack_50 = param_7;
  local_48 = param_4;
  local_47 = param_5;
  local_46 = param_6;
  uVar1 = _objc_retain();
  _createOrLookupContainerWithContainerIdentityV2V3Hook(param_1,uVar1,&local_88);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_68);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000a948 | FUN_0000a948 */

void FUN_0000a948(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long in_x4;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  (*DAT_00024c60)();
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if (((in_x4 == 0) || (lVar1 == 0)) || (lVar2 = FUN_00018c80(lVar1), lVar2 == 0)) {
    uVar3 = _objc_retain(lVar1);
  }
  else {
    FUN_00019aa0(PTR_PTR_00024928);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_000187c0(auVar9._0_8_,auVar9._8_8_,_currentPid);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    if (lVar2 == 0) {
      uVar3 = _objc_retain(lVar1);
    }
    else {
      uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      FUN_00018820(lVar1);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      uVar4 = auVar9._0_8_;
      auVar9 = FUN_00018ca0(uVar4,auVar9._8_8_,&local_130,auStack_f0,0x10);
      if (auVar9._0_8_ != 0) {
        lVar7 = *local_120;
        do {
          uVar5 = auVar9._8_8_;
          lVar8 = 0;
          do {
            if (*local_120 != lVar7) {
              _objc_enumerationMutation(uVar4);
              uVar5 = extraout_x1;
            }
            uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
            FUN_00019500(lVar1,uVar5,uVar6);
            uVar5 = _objc_retainAutoreleasedReturnValue();
            _containerPathForContainer(lVar2,uVar5);
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00019960(uVar3,auVar10._8_8_,auVar10._0_8_,uVar6);
            _objc_release(auVar10._0_8_);
            _objc_release(uVar5);
            lVar8 = lVar8 + 1;
            uVar5 = extraout_x1_00;
          } while (auVar9._0_8_ != lVar8);
          auVar9 = FUN_00018ca0(uVar4,extraout_x1_00,&local_130,auStack_f0,0x10);
        } while (auVar9._0_8_ != 0);
      }
      _objc_release(uVar4);
    }
    _objc_release(lVar2);
  }
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    _objc_autoreleaseReturnValue(uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000ab4c | FUN_0000ab4c */

void FUN_0000ab4c(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 0000ab5c | FUN_0000ab5c */

void FUN_0000ab5c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000ab64 | FUN_0000ab64 */

void FUN_0000ab64(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28);
  local_28 = *puVar2;
  (*DAT_00024c38)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined *)(param_1 + 0x40),
                  *(undefined *)(param_1 + 0x41),&local_28);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(puVar2,local_28);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 0000abd0 | FUN_0000abd0 */

void FUN_0000abd0(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  return;
}


/* Address: 0000ac04 | FUN_0000ac04 */

void FUN_0000ac04(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x28),8);
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000ac30 | FUN_0000ac30 */

void FUN_0000ac30(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28);
  local_28 = *puVar2;
  (*DAT_00024c40)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined *)(param_1 + 0x40),&local_28);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(puVar2,local_28);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 0000ac98 | FUN_0000ac98 */

void FUN_0000ac98(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000acbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024c50)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                  *(undefined8 *)(param_1 + 0x20),*(undefined *)(param_1 + 0x40),
                  *(undefined *)(param_1 + 0x41),*(undefined *)(param_1 + 0x42),
                  *(undefined *)(param_1 + 0x43),*(undefined8 *)(param_1 + 0x38));
  return;
}


/* Address: 0000acc0 | FUN_0000acc0 */

void FUN_0000acc0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000ace0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024c58)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                  *(undefined8 *)(param_1 + 0x20),*(undefined *)(param_1 + 0x40),
                  *(undefined *)(param_1 + 0x41),*(undefined *)(param_1 + 0x42),
                  *(undefined8 *)(param_1 + 0x38));
  return;
}


/* Address: 0000ace4 | _isCraneSupportDaemon */

undefined8 _isCraneSupportDaemon(undefined8 param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  _xpc_connection_get_audit_token(param_1,&local_40);
  uStack_58 = uStack_38;
  local_60 = local_40;
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  uVar1 = _SecTaskCreateWithAuditToken(0,&local_60);
  auVar2 = _SecTaskCopySigningIdentifier(uVar1,0);
  uVar1 = FUN_00018c00(&PTR__OBJC_CLASS___NSConstantArray_00022178,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  return uVar1;
}


/* Address: 0000ad4c | __xpc_connection_set_event_handler */

void __xpc_connection_set_event_handler(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  lVar1 = _objc_retain();
  uVar2 = _objc_retain(param_2);
  if ((lVar1 != 0) && (pcVar3 = (char *)_xpc_copy_description(lVar1), pcVar3 != (char *)0x0)) {
    pcVar4 = _strstr(pcVar3," name = com.apple.containermanagerd");
    if (pcVar4 != (char *)0x0) {
      local_58 = PTR___NSConcreteStackBlock_000202c8;
      local_50 = DAT_0001c3e0;
      local_48 = FUN_0000ae58;
      puStack_40 = &DAT_00020900;
      local_38 = _objc_retain(uVar2);
      uVar5 = _objc_retainBlock(&local_58);
      (*___xpc_connection_set_event_handler)(lVar1,uVar5);
      _free(pcVar3);
      _objc_release(uVar5);
      _objc_release(local_38);
      goto LAB_0000ae34;
    }
    _free(pcVar3);
  }
  (*___xpc_connection_set_event_handler)(lVar1,uVar2);
LAB_0000ae34:
  _objc_release(uVar2);
  _objc_release(lVar1);
  return;
}


/* Address: 0000ae58 | FUN_0000ae58 */

void FUN_0000ae58(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  
  uVar2 = _objc_retain(param_2);
  puVar3 = (undefined *)_xpc_get_type();
  if (puVar3 == PTR___xpc_type_dictionary_00020330) {
    pvVar4 = (void *)_xpc_copy_description(uVar2);
    if (pvVar4 != (void *)0x0) {
      _free(pvVar4);
    }
    iVar1 = _xpc_dictionary_get_bool(uVar2,"crane_isProxyMessage");
    if (iVar1 != 0) {
      _xpc_dictionary_get_remote_connection(uVar2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      iVar1 = _isCraneSupportDaemon();
      if (iVar1 != 0) {
        uVar6 = _xpc_dictionary_get_int64(uVar2,"crane_checkPid");
        FUN_00019aa0(PTR_PTR_00024928);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_000187c0(auVar9._0_8_,auVar9._8_8_,uVar6);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar9._0_8_);
        uVar6 = _xpc_dictionary_create_reply(uVar2);
        if (lVar7 != 0) {
          _objc_retainAutorelease(lVar7);
          uVar8 = FUN_00018680();
          _xpc_dictionary_set_string(uVar6,"crane_containerID",uVar8);
        }
        _xpc_connection_send_message(uVar5,uVar6);
        _objc_release(uVar6);
        _objc_release(lVar7);
        _objc_release(uVar5);
        goto LAB_0000af84;
      }
      _objc_release(uVar5);
    }
  }
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),uVar2);
LAB_0000af84:
  _objc_release(uVar2);
  return;
}


/* Address: 0000af98 | _initCraneProxy */

void _initCraneProxy(void)

{
  _MSHookFunction(PTR__xpc_connection_set_event_handler_00020550,__xpc_connection_set_event_handler,
                  &___xpc_connection_set_event_handler);
  return;
}


/* Address: 0000afb4 | FUN_0000afb4 */

void FUN_0000afb4(void)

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
  
  uVar2 = _objc_autoreleasePoolPush();
  uVar3 = _ignoredProcesses;
  _ignoredProcesses = &PTR__OBJC_CLASS___NSConstantArray_00022190;
  _objc_release(uVar3);
  _getProcessName();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00018760(auVar4._0_8_,auVar4._8_8_,&PTR___NSConcreteGlobalBlock_00020a10);
  _objc_release(auVar4._0_8_);
  iVar1 = FUN_00019360(uVar3,extraout_x1,&cf_cfprefsd);
  if (iVar1 == 0) {
    iVar1 = FUN_00019360(uVar3,extraout_x1_00,&cf_containermanagerd);
    if (iVar1 == 0) {
      iVar1 = FUN_00019360(uVar3,extraout_x1_01,&cf_securityd);
      if (iVar1 == 0) {
        iVar1 = FUN_00019360(uVar3,extraout_x1_02,&cf_accountsd);
        if (iVar1 == 0) {
          iVar1 = FUN_00019360(uVar3,extraout_x1_03,&cf_pkd);
          if (iVar1 == 0) {
            iVar1 = FUN_00019360(uVar3,extraout_x1_04,&cf_apsd);
            if (iVar1 == 0) {
              iVar1 = FUN_00019360(uVar3,extraout_x1_05,&cf_lsd);
              if (iVar1 != 0) {
                _initLsd();
              }
            }
            else {
              _initApsd();
            }
          }
          else {
            _initPkd();
          }
        }
        else {
          _initAccountsd();
        }
      }
      else {
        _initSecurityd();
      }
    }
    else {
      _initContainermanagerd();
      if (DAT_0001c428 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
        _initCraneProxy();
      }
    }
  }
  else {
    _initCfprefsd();
  }
  _objc_release(uVar3);
  _objc_autoreleasePoolPop(uVar2);
  return;
}


/* Address: 0000b120 | FUN_0000b120 */

bool FUN_0000b120(void)

{
  bool bVar1;
  int iVar2;
  
  if ((DAT_00024c70 & 1) == 0) {
    iVar2 = _libSandy_applyProfile("CraneSupport");
    DAT_00024c70 = iVar2 == 0;
    bVar1 = (bool)DAT_00024c70;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


/* Address: 0000b164 | _vendorIdentifierForNameAndBundleIdentifier */

void _vendorIdentifierForNameAndBundleIdentifier(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  lVar1 = _objc_retain();
  auVar4 = _objc_retain(param_2);
  lVar2 = auVar4._0_8_;
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      uVar3 = 0;
    }
    else {
      auVar4 = FUN_000196a0(lVar2,auVar4._8_8_,&cf__,4);
      if (auVar4._0_8_ == 0x7fffffffffffffff) {
        auVar4 = _objc_retain(lVar2);
      }
      else {
        FUN_00019c60(lVar2,auVar4._8_8_,0,auVar4._0_8_);
        auVar4 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_00019b20(&cf_BundleID_,auVar4._8_8_,auVar4._0_8_);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar4._0_8_);
    }
  }
  else {
    uVar3 = _objc_retain(lVar1);
  }
  _objc_release(lVar2);
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 0000b23c | _initLsd */

void _initLsd(void)

{
  undefined8 uVar1;
  undefined2 local_428;
  char cStack_426;
  undefined2 uStack_425;
  undefined4 uStack_423;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000202f8;
  _initLSDProtocol();
  uVar1 = _objc_getClass("NSXPCInterface");
  _MSHookMessageEx(uVar1,PTR_s_setProtocol__00024848,FUN_0000b348,&DAT_00024c78);
  uVar1 = _objc_getClass("_LSDDeviceIdentifierClient");
  _MSHookMessageEx(uVar1,PTR_s_getIdentifierOfType_completionHa_00024850,FUN_0000b408,&DAT_00024c80)
  ;
  local_428 = 0x4076;
  cStack_426 = 0x3a;
  uStack_425 = 0x3f40;
  uStack_423 = (undefined4)DAT_0001c430;
  _class_addMethod(uVar1,PTR_s_crane_getIdentifier_ofType_forVe_00024858,FUN_0000b674,&local_428);
  local_428 = s_v___q___0001c438._0_2_;
  cStack_426 = s_v___q___0001c438[2];
  uStack_425 = s_v___q___0001c438._3_2_;
  _class_addMethod(uVar1,PTR_s_crane_setIdentifier_ofType_forVe_00024860,FUN_0000ba7c,&local_428);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000b348 | FUN_0000b348 */

void FUN_0000b348(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = _objc_retain(param_3);
  _objc_getProtocol("_LSDDeviceIdentifierProtocol");
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = _protocol_isEqual(uVar3,uVar4);
  _objc_release(uVar4);
  pcVar1 = DAT_00024c78;
  if (iVar2 == 0) {
    (*DAT_00024c78)(param_1,param_2,uVar3);
  }
  else {
    _objc_getProtocol("_LSDDeviceIdentifierProtocolPlusCraneAdditions");
    uVar4 = _objc_retainAutoreleasedReturnValue();
    (*pcVar1)(param_1,param_2,uVar4);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  return;
}


/* Address: 0000b408 | FUN_0000b408 */

void FUN_0000b408(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar13 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  lVar4 = _objc_retain(param_4);
  if (param_3 == 0) {
    FUN_000186a0(param_1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = FUN_00019680();
    _objc_release(uVar5);
    if ((int)uVar6 != 0) {
      FUN_00019aa0(PTR_PTR_00024928);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_000187c0(auVar13._0_8_,auVar13._8_8_,uVar6);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar13._0_8_);
      if ((lVar7 != 0) && (uVar8 = FUN_00019360(lVar7,extraout_x1,&cf_DEFAULT), (uVar8 & 1) == 0)) {
        FUN_000186a0(param_1);
        lVar9 = _objc_retainAutoreleasedReturnValue();
        if (lVar9 == 0) {
          uStack_68 = 0;
          local_70 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
        }
        else {
          FUN_00018940(lVar9);
        }
        uVar5 = _SecTaskCreateWithAuditToken(0,&local_70);
        _objc_release(lVar9);
        uVar6 = _SecTaskCopySigningIdentifier(uVar5,0);
        _CFRelease(uVar5);
        FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_00018bc0(auVar13._0_8_,auVar13._8_8_,lVar7,uVar6);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar13._0_8_);
        FUN_00019500(uVar5,extraout_x1_00,&cf_customDeviceIdentifier);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        lVar9 = auVar13._0_8_;
        FUN_00019500(uVar5,auVar13._8_8_,&cf_useContainerIdentifierAsDeviceIdentifier);
        puVar10 = (undefined *)_objc_retainAutoreleasedReturnValue();
        puVar1 = PTR____kCFBooleanTrue_00020200;
        if (puVar10 != (undefined *)0x0) {
          puVar1 = puVar10;
        }
        uVar11 = _objc_retain(puVar1);
        _objc_release(puVar10);
        iVar3 = FUN_00018960(uVar11);
        _objc_release(uVar11);
        if (lVar9 == 0) {
          iVar3 = 1;
        }
        lVar2 = lVar7;
        if (iVar3 == 0) {
          lVar2 = lVar9;
        }
        uVar11 = _objc_retain(lVar2);
        auVar13 = _objc_alloc(PTR__OBJC_CLASS___NSUUID_00024968);
        uVar12 = FUN_000192a0(auVar13._0_8_,auVar13._8_8_,uVar11);
        (**(code **)(lVar4 + 0x10))(lVar4,uVar12);
        _objc_release(uVar12);
        _objc_release(lVar9);
        _objc_release(uVar11);
        _objc_release(uVar5);
        _objc_release(uVar6);
        _objc_release(lVar7);
        goto LAB_0000b4d8;
      }
      _objc_release(lVar7);
    }
  }
  (*DAT_00024c80)(param_1,param_2,param_3,lVar4);
LAB_0000b4d8:
  _objc_release(lVar4);
  return;
}


/* Address: 0000b674 | FUN_0000b674 */

void FUN_0000b674(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  audit_token_t atoken;
  long lVar1;
  pid_t pid;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 extraout_x1;
  undefined8 uVar14;
  undefined auVar15 [16];
  undefined8 in_stack_ffffffffffffeb40;
  undefined8 in_stack_ffffffffffffeb48;
  undefined8 in_stack_ffffffffffffeb50;
  undefined8 in_stack_ffffffffffffeb58;
  undefined8 local_1470;
  undefined8 uStack_1468;
  undefined8 uStack_1460;
  undefined8 uStack_1458;
  undefined auStack_470 [1024];
  long local_70;
  
  uVar3 = (*(code *)PTR____chkstk_darwin_000202e0)();
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  lVar4 = _objc_retain(param_3);
  uVar5 = _objc_retain(param_5);
  uVar6 = _objc_retain(param_6);
  FUN_000186a0(uVar3);
  lVar7 = _objc_retainAutoreleasedReturnValue();
  if (lVar7 == 0) {
    uStack_1468 = 0;
    local_1470 = 0;
    uStack_1458 = 0;
    uStack_1460 = 0;
  }
  else {
    FUN_00018940(lVar7);
  }
  atoken.val[2] = (int)in_stack_ffffffffffffeb48;
  atoken.val[3] = (int)((ulong)in_stack_ffffffffffffeb48 >> 0x20);
  atoken.val[0] = (int)in_stack_ffffffffffffeb40;
  atoken.val[1] = (int)((ulong)in_stack_ffffffffffffeb40 >> 0x20);
  atoken.val[4] = (int)in_stack_ffffffffffffeb50;
  atoken.val[5] = (int)((ulong)in_stack_ffffffffffffeb50 >> 0x20);
  atoken.val[6] = (int)in_stack_ffffffffffffeb58;
  atoken.val[7] = (int)((ulong)in_stack_ffffffffffffeb58 >> 0x20);
  pid = _audit_token_to_pid(atoken);
  _objc_release(lVar7);
  iVar2 = _proc_pidpath(pid,&local_1470,0x1000);
  if (iVar2 < 1) {
    (**(code **)(lVar4 + 0x10))(lVar4,0);
  }
  else {
    FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00019ba0();
    uVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00019bc0();
    uVar9 = _objc_retainAutoreleasedReturnValue();
    uVar10 = FUN_000190a0(&cf__usr_local_libexec_cranehelperd);
    auVar15 = FUN_00004118(uVar10,auStack_470);
    if (auVar15._0_8_ == 0) {
      uVar10 = 0;
    }
    else {
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar15._8_8_,auVar15._0_8_);
      uVar10 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_00019ba0(uVar10);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_00019bc0();
    auVar15 = _objc_retainAutoreleasedReturnValue();
    uVar12 = FUN_00019360(uVar9,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar11);
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar8);
    if ((uVar12 & 1) == 0) {
      (**(code **)(lVar4 + 0x10))(lVar4,0);
    }
    else {
      _vendorIdentifierForNameAndBundleIdentifier(uVar5,uVar6);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      if (lVar7 == 0) {
        (**(code **)(lVar4 + 0x10))(lVar4,0);
      }
      else {
        if (DAT_00024c88 == 0) {
          DAT_00024c88 = _objc_getClass("_LSDeviceIdentifierCache");
        }
        lVar1 = DAT_00024c88;
        uVar8 = _objc_retainAutorelease(DAT_00024c88);
        uVar12 = _objc_opt_respondsToSelector(uVar8,PTR_s_sharedCache_00024658);
        if ((uVar12 & 1) == 0) {
          if (DAT_00024c90 == 0) {
            DAT_00024c90 = _objc_getClass("_LSDeviceIdentifierManager");
          }
          _objc_retainAutorelease();
          FUN_00019aa0();
          uVar8 = _objc_retainAutoreleasedReturnValue();
          if (DAT_00024c98 == 0) {
            DAT_00024c98 = _objc_getClass("UMUserPersona");
          }
          _objc_retainAutorelease();
          FUN_00018e00();
          auVar15 = _objc_retainAutoreleasedReturnValue();
          FUN_00018a20(uVar8,auVar15._8_8_,auVar15._0_8_);
          uVar9 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar15._0_8_);
          _objc_release(uVar8);
          auVar15._8_8_ = extraout_x1;
          auVar15._0_8_ = uVar9;
        }
        else {
          FUN_00019a80(lVar1);
          auVar15 = _objc_retainAutoreleasedReturnValue();
        }
        uVar14 = auVar15._0_8_;
        FUN_00019de0(uVar14,auVar15._8_8_,&cf__queue);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        uVar9 = _objc_retain(lVar7);
        uVar10 = _objc_retain(uVar6);
        uVar11 = _objc_retain(lVar4);
        uVar13 = _objc_retain(uVar14);
        _dispatch_async(uVar8,&stack0xffffffffffffeb48);
        _objc_release(uVar11);
        _objc_release(uVar10);
        _objc_release(uVar9);
        _objc_release(uVar14);
        _objc_release(uVar13);
        _objc_release(uVar8);
      }
      _objc_release(lVar7);
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000ba7c | FUN_0000ba7c */

void FUN_0000ba7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  audit_token_t atoken;
  long lVar1;
  pid_t pid;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 extraout_x1;
  undefined8 uVar14;
  undefined auVar15 [16];
  undefined8 in_stack_ffffffffffffeb40;
  undefined8 in_stack_ffffffffffffeb48;
  undefined8 in_stack_ffffffffffffeb50;
  undefined8 in_stack_ffffffffffffeb58;
  undefined8 local_1470;
  undefined8 uStack_1468;
  undefined8 uStack_1460;
  undefined8 uStack_1458;
  undefined auStack_470 [1024];
  long local_70;
  
  uVar3 = (*(code *)PTR____chkstk_darwin_000202e0)();
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  lVar4 = _objc_retain(param_3);
  uVar5 = _objc_retain(param_5);
  uVar6 = _objc_retain(param_6);
  if (lVar4 != 0) {
    FUN_000186a0(uVar3);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    if (lVar7 == 0) {
      uStack_1468 = 0;
      local_1470 = 0;
      uStack_1458 = 0;
      uStack_1460 = 0;
    }
    else {
      FUN_00018940(lVar7);
    }
    atoken.val[2] = (int)in_stack_ffffffffffffeb48;
    atoken.val[3] = (int)((ulong)in_stack_ffffffffffffeb48 >> 0x20);
    atoken.val[0] = (int)in_stack_ffffffffffffeb40;
    atoken.val[1] = (int)((ulong)in_stack_ffffffffffffeb40 >> 0x20);
    atoken.val[4] = (int)in_stack_ffffffffffffeb50;
    atoken.val[5] = (int)((ulong)in_stack_ffffffffffffeb50 >> 0x20);
    atoken.val[6] = (int)in_stack_ffffffffffffeb58;
    atoken.val[7] = (int)((ulong)in_stack_ffffffffffffeb58 >> 0x20);
    pid = _audit_token_to_pid(atoken);
    _objc_release(lVar7);
    iVar2 = _proc_pidpath(pid,&local_1470,0x1000);
    if (0 < iVar2) {
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_00019ba0();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00019bc0();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      uVar10 = FUN_000190a0(&cf__usr_local_libexec_cranehelperd);
      auVar15 = FUN_00004118(uVar10,auStack_470);
      if (auVar15._0_8_ == 0) {
        uVar10 = 0;
      }
      else {
        FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar15._8_8_,auVar15._0_8_);
        uVar10 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_00019ba0(uVar10);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_00019bc0();
      auVar15 = _objc_retainAutoreleasedReturnValue();
      iVar2 = FUN_00019360(uVar9,auVar15._8_8_,auVar15._0_8_);
      _objc_release(auVar15._0_8_);
      _objc_release(uVar11);
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      if (iVar2 != 0) {
        _vendorIdentifierForNameAndBundleIdentifier(uVar5,uVar6);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        if (lVar7 != 0) {
          if (DAT_00024c88 == 0) {
            DAT_00024c88 = _objc_getClass("_LSDeviceIdentifierCache");
          }
          lVar1 = DAT_00024c88;
          uVar8 = _objc_retainAutorelease(DAT_00024c88);
          uVar12 = _objc_opt_respondsToSelector(uVar8,PTR_s_sharedCache_00024658);
          if ((uVar12 & 1) == 0) {
            if (DAT_00024c90 == 0) {
              DAT_00024c90 = _objc_getClass("_LSDeviceIdentifierManager");
            }
            _objc_retainAutorelease();
            FUN_00019aa0();
            uVar8 = _objc_retainAutoreleasedReturnValue();
            if (DAT_00024c98 == 0) {
              DAT_00024c98 = _objc_getClass("UMUserPersona");
            }
            _objc_retainAutorelease();
            FUN_00018e00();
            auVar15 = _objc_retainAutoreleasedReturnValue();
            FUN_00018a20(uVar8,auVar15._8_8_,auVar15._0_8_);
            uVar9 = _objc_retainAutoreleasedReturnValue();
            _objc_release(auVar15._0_8_);
            _objc_release(uVar8);
            auVar15._8_8_ = extraout_x1;
            auVar15._0_8_ = uVar9;
          }
          else {
            FUN_00019a80(lVar1);
            auVar15 = _objc_retainAutoreleasedReturnValue();
          }
          uVar14 = auVar15._0_8_;
          FUN_00019de0(uVar14,auVar15._8_8_,&cf__queue);
          uVar8 = _objc_retainAutoreleasedReturnValue();
          uVar9 = _objc_retain(lVar7);
          uVar10 = _objc_retain(uVar6);
          uVar11 = _objc_retain(lVar4);
          uVar13 = _objc_retain(uVar14);
          _dispatch_async(uVar8,&stack0xffffffffffffeb48);
          _objc_release(uVar11);
          _objc_release(uVar10);
          _objc_release(uVar9);
          _objc_release(uVar14);
          _objc_release(uVar13);
          _objc_release(uVar8);
        }
        _objc_release(lVar7);
      }
      _objc_release(uVar3);
    }
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000be4c | FUN_0000be4c */

void FUN_0000be4c(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  long lVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  FUN_000191e0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x40));
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar6._0_8_,auVar6._8_8_,*(undefined8 *)(param_1 + 0x28));
  auVar7 = _objc_retainAutoreleasedReturnValue();
  lVar2 = auVar7._0_8_;
  if (lVar2 != 0) {
    FUN_00019500(lVar2,auVar7._8_8_,&cf_LSApplications);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar7._0_8_;
    iVar1 = FUN_00018c00(uVar3,auVar7._8_8_,*(undefined8 *)(param_1 + 0x30));
    if (iVar1 != 0) {
      FUN_00019520(lVar2,extraout_x1,&cf_LSVendorIdentifier);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      lVar5 = *(long *)(param_1 + 0x38);
      local_50 = auVar7._0_8_;
      FUN_00018920(PTR__OBJC_CLASS___NSArray_00024970,auVar7._8_8_,&local_50,1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar5 + 0x10))(lVar5,uVar4);
      _objc_release(uVar4);
      _objc_release(auVar7._0_8_);
      _objc_release(uVar3);
      goto LAB_0000bf58;
    }
    _objc_release(uVar3);
  }
  (**(code **)(*(long *)(param_1 + 0x38) + 0x10))(*(long *)(param_1 + 0x38),0);
LAB_0000bf58:
  _objc_release(lVar2);
  _objc_release(auVar6._0_8_);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000bf9c | FUN_0000bf9c */

void FUN_0000bf9c(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  __Block_object_assign((void *)(param_1 + 0x38),*(void **)(param_2 + 0x38),7);
  return;
}


/* Address: 0000bfe0 | FUN_0000bfe0 */

void FUN_0000bfe0(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x38));
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000c018 | FUN_0000c018 */

void FUN_0000c018(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  FUN_000191e0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x40));
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar5._0_8_;
  FUN_00019500(uVar2,auVar5._8_8_,*(undefined8 *)(param_1 + 0x28));
  auVar5 = _objc_retainAutoreleasedReturnValue();
  lVar3 = auVar5._0_8_;
  if (lVar3 != 0) {
    FUN_00019500(lVar3,auVar5._8_8_,&cf_LSApplications);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00018c00(auVar5._0_8_,auVar5._8_8_,*(undefined8 *)(param_1 + 0x30));
    if (iVar1 != 0) {
      auVar6 = FUN_00019440(lVar3);
      uVar4 = auVar6._0_8_;
      FUN_00019960(uVar4,auVar6._8_8_,*(undefined8 *)(param_1 + 0x38),&cf_LSVendorIdentifier);
      auVar6 = FUN_00018c40(uVar4);
      FUN_00019960(uVar2,auVar6._8_8_,auVar6._0_8_,*(undefined8 *)(param_1 + 0x28));
      _objc_release(auVar6._0_8_);
      FUN_000197a0(*(undefined8 *)(param_1 + 0x20));
      _objc_release(uVar4);
    }
    _objc_release(auVar5._0_8_);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000c100 | FUN_0000c100 */

void FUN_0000c100(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  _objc_retain(*(undefined8 *)(param_2 + 0x38));
  return;
}


/* Address: 0000c138 | _terminatePlugIns */

void _terminatePlugIns(undefined8 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  dispatch_semaphore_t dsema;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined auVar12 [16];
  undefined *local_158;
  undefined8 local_150;
  code *local_148;
  undefined *puStack_140;
  dispatch_semaphore_t local_138;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar3 = _objc_retain();
  uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00024978);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar12 = _objc_retain(uVar3);
  lVar5 = auVar12._0_8_;
  lVar6 = FUN_00018ca0(lVar5,auVar12._8_8_,&local_130,auStack_f0,0x10);
  if (lVar6 != 0) {
    lVar11 = *local_120;
    do {
      puVar1 = PTR_s_getProxy_00024418;
      lVar9 = 0;
      do {
        if (*local_120 != lVar11) {
          _objc_enumerationMutation(lVar5);
        }
        uVar10 = *(undefined8 *)(lStack_128 + lVar9 * 8);
        _objc_opt_class(uVar10);
        _NSStringFromClass();
        auVar12 = _objc_retainAutoreleasedReturnValue();
        uVar7 = auVar12._0_8_;
        iVar2 = FUN_00019360(uVar7,auVar12._8_8_,&cf_LSPlugInKitProxy);
        uVar3 = extraout_x1;
        if (iVar2 == 0) {
          iVar2 = FUN_00019360(uVar7,extraout_x1,&cf_PKDPlugIn);
          if (iVar2 != 0) {
            auVar12 = _objc_opt_respondsToSelector(uVar10,puVar1);
            uVar3 = auVar12._8_8_;
            if ((auVar12 & (undefined  [16])0x1) == (undefined  [16])0x0) goto LAB_0000c21c;
            FUN_00019180(uVar10);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            FUN_000187e0(uVar4,auVar12._8_8_,auVar12._0_8_);
            _objc_release(auVar12._0_8_);
          }
        }
        else {
LAB_0000c21c:
          FUN_000187e0(uVar4,uVar3,uVar10);
        }
        _objc_release(uVar7);
        lVar9 = lVar9 + 1;
      } while (lVar6 != lVar9);
      lVar6 = FUN_00018ca0(lVar5,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar6 != 0);
  }
  _objc_release(lVar5);
  if (DAT_00024d08 == 0) {
    DAT_00024d08 = _objc_getClass("PKDServer");
  }
  uVar3 = _objc_retainAutorelease();
  uVar8 = _objc_opt_respondsToSelector(uVar3,PTR_s_server_000245b0);
  if ((uVar8 & 1) == 0) {
    uVar3 = _objc_retain(DAT_00024ca0);
  }
  else {
    if (DAT_00024d08 == 0) {
      DAT_00024d08 = _objc_getClass("PKDServer");
    }
    _objc_retainAutorelease();
    FUN_000197e0();
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  if ((lVar5 != 0) && (lVar6 = FUN_00018c80(lVar5), lVar6 != 0)) {
    auVar12 = _objc_opt_respondsToSelector(uVar3,PTR_s_terminatePlugIns_synchronously_r_000246e0);
    if ((auVar12 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      if (param_2 == 0) {
        FUN_00019c80(uVar3,auVar12._8_8_,uVar4,&PTR___NSConcreteGlobalBlock_00020ae0);
      }
      else {
        local_138 = _dispatch_semaphore_create(0);
        local_158 = PTR___NSConcreteStackBlock_000202c8;
        local_150 = DAT_0001c3e0;
        local_148 = FUN_0000c450;
        puStack_140 = &DAT_00020ab0;
        dsema = (dispatch_semaphore_t)_objc_retain();
        auVar12 = _objc_retainBlock(&local_158);
        FUN_00019c80(uVar3,auVar12._8_8_,uVar4,auVar12._0_8_);
        _objc_release(auVar12._0_8_);
        _dispatch_semaphore_wait(dsema,0xffffffffffffffff);
        _objc_release(local_138);
        _objc_release(dsema);
      }
    }
    else {
      FUN_00019ca0(uVar3,auVar12._8_8_,uVar4,param_2,&PTR___NSConcreteGlobalBlock_00020a90);
    }
  }
  _objc_release(uVar3);
  _objc_release(uVar4);
  _objc_release(lVar5);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000c44c | FUN_0000c44c */

void FUN_0000c44c(void)

{
  return;
}


/* Address: 0000c450 | FUN_0000c450 */

void FUN_0000c450(long param_1)

{
  _dispatch_semaphore_signal(*(dispatch_semaphore_t *)(param_1 + 0x20));
  return;
}


/* Address: 0000c458 | FUN_0000c458 */

void FUN_0000c458(void)

{
  return;
}


/* Address: 0000c45c | _reloadApplication */

void _reloadApplication(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  FUN_00019500(param_5,param_2,&cf_applicationIdentifier);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 != 0) {
    if (DAT_00024d10 == 0) {
      DAT_00024d10 = _objc_getClass("LSApplicationProxy");
    }
    auVar11 = _objc_retainAutorelease();
    FUN_000188e0(auVar11._0_8_,auVar11._8_8_,lVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000195e0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_00019440();
    _objc_release(uVar4);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    FUN_00019740(uVar5);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar11._0_8_;
    lVar6 = FUN_00018ca0(uVar4,auVar11._8_8_,&local_130,auStack_f0,0x10);
    if (lVar6 != 0) {
      lVar9 = *local_120;
      do {
        lVar8 = 0;
        do {
          if (*local_120 != lVar9) {
            _objc_enumerationMutation(uVar4);
          }
          uVar10 = *(undefined8 *)(lStack_128 + lVar8 * 8);
          FUN_00019600(uVar10);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_00019520(auVar11._0_8_,auVar11._8_8_,&cf_NSExtensionPointIdentifier);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar11._0_8_);
          iVar1 = FUN_00019360(uVar7,extraout_x1,&cf_com_apple_usernotifications_service);
          if (iVar1 != 0) {
            FUN_000196c0(uVar5,extraout_x1_00,uVar10);
          }
          _objc_release(uVar7);
          lVar8 = lVar8 + 1;
        } while (lVar6 != lVar8);
        lVar6 = FUN_00018ca0(uVar4,extraout_x1_01,&local_130,auStack_f0,0x10);
      } while (lVar6 != 0);
    }
    _objc_release(uVar4);
    _terminatePlugIns(uVar5,0);
    _objc_release(uVar5);
    _objc_release(uVar3);
  }
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000c660 | _enableForClientHook */

void _enableForClientHook(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined auVar11 [16];
  
  uVar3 = _objc_retain();
  lVar4 = _objc_retain(param_2);
  lVar5 = _objc_retain(param_3);
  iVar2 = FUN_00019320(uVar3);
  if (iVar2 != 0) {
    FUN_00018be0(uVar3);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    puVar1 = PTR__OBJC_CLASS___NSBundle_000248e0;
    if (lVar6 != 0) {
      FUN_00018be0(uVar3);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_000189e0(puVar1,auVar11._8_8_,auVar11._0_8_);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar11._0_8_);
      FUN_000189a0(uVar7);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_000195c0(uVar3);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_00019520(auVar11._0_8_,auVar11._8_8_,&cf_NSExtensionPointIdentifier);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar11._0_8_);
      iVar2 = FUN_00019360(uVar9,extraout_x1,&cf_com_apple_usernotifications_service);
      if (iVar2 == 0) {
        FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_000187a0(auVar11._0_8_,auVar11._8_8_,uVar8);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar11._0_8_);
      }
      else {
        FUN_00018ce0(uVar3);
        lVar6 = _objc_retainAutoreleasedReturnValue();
      }
      if (lVar6 != 0) {
        if (lVar4 == 0) {
          auVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
        }
        else {
          auVar11 = FUN_00019440(lVar4);
        }
        uVar10 = auVar11._0_8_;
        FUN_00019960(uVar10,auVar11._8_8_,lVar6,&cf_CRANE_CONTAINER_IDENTIFIER);
        (**(code **)(lVar5 + 0x10))(lVar5,uVar10);
        _objc_release(uVar10);
        _objc_release(lVar6);
        _objc_release(uVar9);
        _objc_release(uVar8);
        _objc_release(uVar7);
        goto LAB_0000c7e8;
      }
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
    }
  }
  (**(code **)(lVar5 + 0x10))(lVar5,lVar4);
LAB_0000c7e8:
  _objc_release(lVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 0000c870 | FUN_0000c870 */

void FUN_0000c870(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_0000c870);
  return;
}


/* Address: 0000c87c | FUN_0000c87c */

void FUN_0000c87c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_0000c870,param_3,1);
  return;
}


/* Address: 0000c88c | _findPlugInsHook */

void _findPlugInsHook(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined8 local_110;
  long lStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined auStack_c8 [128];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  (**(code **)(param_2 + 0x10))(param_2);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar5._0_8_;
  if (_g_craneContainerID != 0) {
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    lStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    local_100 = (long *)0x0;
    auVar5 = FUN_00018ca0(uVar1,auVar5._8_8_,&local_110,auStack_c8,0x10);
    if (auVar5._0_8_ != 0) {
      lVar3 = *local_100;
      do {
        uVar2 = auVar5._8_8_;
        lVar4 = 0;
        do {
          if (*local_100 != lVar3) {
            _objc_enumerationMutation(uVar1);
            uVar2 = extraout_x1;
          }
          FUN_00018da0(*(undefined8 *)(lStack_108 + lVar4 * 8),uVar2,_g_craneContainerID);
          lVar4 = lVar4 + 1;
          uVar2 = extraout_x1_00;
        } while (auVar5._0_8_ != lVar4);
        auVar5 = FUN_00018ca0(uVar1,extraout_x1_00,&local_110,auStack_c8,0x10);
      } while (auVar5._0_8_ != 0);
    }
    lVar3 = _g_craneContainerID;
    _g_craneContainerID = 0;
    _objc_release(lVar3);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    _objc_autoreleaseReturnValue(uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000c9a0 | _initPkd */

void _initPkd(void)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  char acStack_860 [1032];
  undefined8 local_458;
  char *pcStack_450;
  char *local_448;
  char *pcStack_440;
  char *local_438;
  char *pcStack_430;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000202f8;
  lVar1 = _NSClassFromString(&cf_Transaction);
  if (lVar1 == 0) {
    lVar1 = _NSClassFromString(&cf_PKDTransaction);
  }
  uVar2 = _objc_getClass("PKDPlugIn");
  local_458 = "T";
  pcStack_450 = "@\"NSString\"";
  local_448 = "&";
  pcStack_440 = "";
  local_438 = "N";
  pcStack_430 = "";
  _class_addProperty(uVar2,"crane_activeContainerID",&local_458,3);
  (*(code *)PTR____chkstk_darwin_000202e0)();
  _snprintf(acStack_860,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_crane_activeContainerID_000242f0,FUN_0000c870,acStack_860);
  _snprintf(acStack_860,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setCrane_activeContainerID__000245c8,FUN_0000c87c,acStack_860);
  _class_addMethod(uVar2,PTR_s_crane_updateActiveContainerID__00024320,FUN_0000cd2c,&local_458);
  _MSHookMessageEx(uVar2,PTR_s_enableForClient_environment_lang_00024868,FUN_0000ce24,&DAT_00024ca8)
  ;
  _MSHookMessageEx(uVar2,PTR_s_enableForClient_environment_lang_00024870,FUN_0000d010,&DAT_00024cb0)
  ;
  _MSHookMessageEx(uVar2,PTR_s_enableForClient_environment_oneS_00024878,FUN_0000d190,&DAT_00024cb8)
  ;
  _MSHookMessageEx(uVar2,PTR_s_enableForClient_environment__00024880,FUN_0000d2d8,&DAT_00024cc0);
  _MSHookMessageEx(lVar1,PTR_s_matchPlugIns_00024888,FUN_0000d3fc,&DAT_00024cc8);
  uVar2 = _objc_getClass("PKDatabase");
  _MSHookMessageEx(uVar2,PTR_s_findPlugIns__00024890,FUN_0000d50c,&DAT_00024cd0);
  _MSHookMessageEx(uVar2,PTR_s_findPlugIns_discoveryInstanceUUI_00024898,FUN_0000d5a0,&DAT_00024cd8)
  ;
  _MSHookMessageEx(uVar2,PTR_s_findPlugIns_discoveryInstanceUUI_000248a0,FUN_0000d668,&DAT_00024ce0)
  ;
  _MSHookMessageEx(uVar2,PTR_s_findPlugInsForQuery_discoveryIns_000248a8,FUN_0000d740,&DAT_00024ce8)
  ;
  uVar2 = _objc_getClass("LSApplicationWorkspace");
  _MSHookMessageEx(uVar2,PTR_s_pluginsMatchingQuery_applyFilter_000248b0,FUN_0000d818,&DAT_00024cf0)
  ;
  uVar2 = _CFNotificationCenterGetDistributedCenter();
  _CFNotificationCenterAddObserver
            (uVar2,0,_reloadApplication,&cf_com_opa334_crane_ReloadApplication,&cf_ReloadApplication
             ,4);
  uVar2 = _NSClassFromString(&cf_PKDServer);
  uVar3 = _objc_opt_respondsToSelector(uVar2,PTR_s_server_000245b0);
  if ((uVar3 & 1) == 0) {
    uVar2 = _objc_getClass("PKDServer");
    _MSHookMessageEx(uVar2,PTR_s_initWithConnection_queue_databas_000248b8,FUN_0000da08,
                     &DAT_00024cf8);
    _MSHookMessageEx(uVar2,PTR_s_initWithConnection_queue_databas_000248c0,FUN_0000da4c,
                     &DAT_00024d00);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000cd2c | FUN_0000cd2c */

void FUN_0000cd2c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  cfstringStruct *pcVar1;
  cfstringStruct *pcVar2;
  cfstringStruct *pcVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  _objc_retain(param_3);
  pcVar3 = (cfstringStruct *)_objc_retain();
  pcVar1 = &cf_DEFAULT;
  if (pcVar3 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar3;
  }
  FUN_00018ce0(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  pcVar2 = &cf_DEFAULT;
  if (auVar5._0_8_ != (cfstringStruct *)0x0) {
    pcVar2 = auVar5._0_8_;
  }
  auVar5 = FUN_00019360(pcVar2,auVar5._8_8_,pcVar1);
  if ((auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_00019840(param_1,auVar5._8_8_,pcVar1);
    local_40 = param_1;
    FUN_00018920(PTR__OBJC_CLASS___NSArray_00024970,extraout_x1,&local_40,1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _terminatePlugIns(uVar4,1);
    _objc_release(uVar4);
  }
  _objc_release(pcVar2);
  _objc_release(pcVar1);
  _objc_release(pcVar3);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000ce24 | FUN_0000ce24 */

undefined FUN_0000ce24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                      undefined8 param_9,undefined8 param_10)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  uVar5 = _objc_retain(param_6);
  uVar6 = _objc_retain(param_7);
  uVar7 = _objc_retain(param_8);
  local_b0 = &local_88;
  local_88 = 0;
  local_78 = DAT_0001c410;
  local_f8 = PTR___NSConcreteStackBlock_000202c8;
  local_f0 = DAT_0001c3e0;
  local_e8 = FUN_0000da90;
  puStack_e0 = &DAT_00020b00;
  uStack_a8 = param_1;
  local_a0 = param_2;
  local_80 = local_b0;
  uVar2 = _objc_retain(uVar2);
  local_d8 = uVar2;
  uVar4 = _objc_retain(uVar4);
  local_d0 = uVar4;
  uVar5 = _objc_retain(uVar5);
  local_c8 = uVar5;
  uVar6 = _objc_retain(uVar6);
  local_c0 = uVar6;
  uVar7 = _objc_retain(uVar7);
  local_98 = param_9;
  uStack_90 = param_10;
  local_b8 = uVar7;
  _enableForClientHook(param_1,uVar3,&local_f8);
  uVar1 = *(undefined *)(local_80 + 3);
  _objc_release(local_b8);
  _objc_release(local_c0);
  _objc_release(local_c8);
  _objc_release(local_d0);
  _objc_release(local_d8);
  __Block_object_dispose(&local_88,8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 0000d010 | FUN_0000d010 */

undefined FUN_0000d010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  uVar5 = _objc_retain(param_6);
  local_a8 = &local_80;
  local_80 = 0;
  local_70 = DAT_0001c410;
  local_e0 = PTR___NSConcreteStackBlock_000202c8;
  local_d8 = DAT_0001c3e0;
  local_d0 = FUN_0000db8c;
  puStack_c8 = &DAT_00020b30;
  uStack_a0 = param_1;
  local_98 = param_2;
  local_78 = local_a8;
  uVar2 = _objc_retain(uVar2);
  local_c0 = uVar2;
  uVar4 = _objc_retain(uVar4);
  local_b8 = uVar4;
  uVar5 = _objc_retain(uVar5);
  local_b0 = uVar5;
  local_90 = param_7;
  uStack_88 = param_8;
  _enableForClientHook(param_1,uVar3,&local_e0);
  uVar1 = *(undefined *)(local_78 + 3);
  _objc_release(local_b0);
  _objc_release(local_b8);
  _objc_release(local_c0);
  __Block_object_dispose(&local_80,8);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 0000d190 | FUN_0000d190 */

undefined FUN_0000d190(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  local_98 = &local_70;
  local_70 = 0;
  local_60 = DAT_0001c410;
  local_c8 = PTR___NSConcreteStackBlock_000202c8;
  local_c0 = DAT_0001c3e0;
  local_b8 = FUN_0000dc58;
  puStack_b0 = &DAT_00020b60;
  uStack_90 = param_1;
  local_88 = param_2;
  local_68 = local_98;
  uVar2 = _objc_retain(uVar2);
  local_a8 = uVar2;
  uVar4 = _objc_retain(uVar4);
  local_a0 = uVar4;
  local_80 = param_6;
  uStack_78 = param_7;
  _enableForClientHook(param_1,uVar3,&local_c8);
  uVar1 = *(undefined *)(local_68 + 3);
  _objc_release(local_a0);
  _objc_release(local_a8);
  __Block_object_dispose(&local_70,8);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 0000d2d8 | FUN_0000d2d8 */

void FUN_0000d2d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_78 = &local_60;
  local_60 = 0;
  local_50 = DAT_0001c420;
  local_48 = FUN_0000dd10;
  pcStack_40 = FUN_0000dd20;
  local_38 = 0;
  local_a0 = PTR___NSConcreteStackBlock_000202c8;
  local_98 = DAT_0001c3e0;
  local_90 = FUN_0000dd28;
  puStack_88 = &DAT_00020b90;
  uStack_70 = param_1;
  local_68 = param_2;
  local_58 = local_78;
  uVar1 = _objc_retain(uVar1);
  local_80 = uVar1;
  _enableForClientHook(param_1,uVar2,&local_a0);
  uVar3 = _objc_retain(local_58[5]);
  _objc_release(local_80);
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 0000d3fc | FUN_0000d3fc */

void FUN_0000d3fc(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined auVar7 [16];
  
  FUN_00019700();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _xpc_dictionary_get_dictionary(uVar2,"rules");
  uVar3 = _objc_retainAutoreleasedReturnValue();
  puVar4 = (undefined *)_xpc_get_type();
  if ((puVar4 == PTR___xpc_type_dictionary_00020330) &&
     (auVar7 = _xpc_dictionary_get_string(uVar3,"crane_containerID"), auVar7._0_8_ != 0)) {
    FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar7._8_8_,auVar7._0_8_);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar1 = _g_craneContainerID;
    _g_craneContainerID = uVar5;
    _objc_release(uVar1);
    _xpc_dictionary_set_value(uVar3,"crane_containerID",0);
    _xpc_dictionary_set_value(uVar2,"rules",uVar3);
    pvVar6 = (void *)_xpc_copy_description(uVar3);
    if (pvVar6 != (void *)0x0) {
      _free(pvVar6);
    }
    pvVar6 = (void *)_xpc_copy_description(uVar2);
    if (pvVar6 != (void *)0x0) {
      _free(pvVar6);
    }
  }
  (*DAT_00024cc8)(param_1,param_2);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000d50c | FUN_0000d50c */

void FUN_0000d50c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_38 = _objc_retain(param_3);
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_0000dd7c;
  puStack_40 = &DAT_00020bc0;
  local_30 = param_1;
  uStack_28 = param_2;
  uVar1 = _objc_retain();
  _findPlugInsHook(uVar1,&local_58);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_38);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000d5a0 | FUN_0000d5a0 */

void FUN_0000d5a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar1 = _objc_retain(param_3);
  local_48 = _objc_retain(param_4);
  local_70 = PTR___NSConcreteStackBlock_000202c8;
  local_68 = DAT_0001c3e0;
  local_60 = FUN_0000dd94;
  puStack_58 = &DAT_00020bf0;
  local_50 = uVar1;
  local_40 = param_1;
  uStack_38 = param_2;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _findPlugInsHook(uVar1,&local_70);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_48);
  _objc_release(local_50);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 0000d668 | FUN_0000d668 */

void FUN_0000d668(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined local_48;
  
  uVar1 = _objc_retain(param_3);
  local_60 = _objc_retain(param_4);
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_0000ddac;
  puStack_70 = &DAT_00020c20;
  local_68 = uVar1;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_5;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _findPlugInsHook(uVar1,&local_88);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 0000d740 | FUN_0000d740 */

void FUN_0000d740(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined local_48;
  
  uVar1 = _objc_retain(param_3);
  local_60 = _objc_retain(param_4);
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_0000ddc8;
  puStack_70 = &DAT_00020c20;
  local_68 = uVar1;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_5;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _findPlugInsHook(uVar1,&local_88);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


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


/* Address: 0000da08 | FUN_0000da08 */

undefined8 FUN_0000da08(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  (*DAT_00024cf8)();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = DAT_00024ca0;
  DAT_00024ca0 = uVar2;
  _objc_release(uVar1);
  return uVar2;
}


/* Address: 0000da4c | FUN_0000da4c */

undefined8 FUN_0000da4c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  (*DAT_00024d00)();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = DAT_00024ca0;
  DAT_00024ca0 = uVar2;
  _objc_release(uVar1);
  return uVar2;
}


/* Address: 0000da90 | FUN_0000da90 */

void FUN_0000da90(long param_1,undefined8 param_2)

{
  undefined uVar1;
  
  uVar1 = (*DAT_00024ca8)(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),
                          *(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
                          *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                          *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x60),
                          *(undefined8 *)(param_1 + 0x68));
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x48) + 8) + 0x18) = uVar1;
  return;
}


/* Address: 0000daec | FUN_0000daec */

void FUN_0000daec(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  _objc_retain(*(undefined8 *)(param_2 + 0x38));
  _objc_retain(*(undefined8 *)(param_2 + 0x40));
  __Block_object_assign((void *)(param_1 + 0x48),*(void **)(param_2 + 0x48),8);
  return;
}


/* Address: 0000db40 | FUN_0000db40 */

void FUN_0000db40(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x48),8);
  _objc_release(*(undefined8 *)(param_1 + 0x40));
  _objc_release(*(undefined8 *)(param_1 + 0x38));
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000db8c | FUN_0000db8c */

void FUN_0000db8c(long param_1,undefined8 param_2)

{
  undefined uVar1;
  
  uVar1 = (*DAT_00024cb0)(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),
                          *(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
                          *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x50),
                          *(undefined8 *)(param_1 + 0x58));
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x38) + 8) + 0x18) = uVar1;
  return;
}


/* Address: 0000dbd8 | FUN_0000dbd8 */

void FUN_0000dbd8(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  __Block_object_assign((void *)(param_1 + 0x38),*(void **)(param_2 + 0x38),8);
  return;
}


/* Address: 0000dc1c | FUN_0000dc1c */

void FUN_0000dc1c(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x38),8);
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000dc58 | FUN_0000dc58 */

void FUN_0000dc58(long param_1,undefined8 param_2)

{
  undefined uVar1;
  
  uVar1 = (*DAT_00024cb8)(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                          *(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
                          *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50));
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18) = uVar1;
  return;
}


/* Address: 0000dca0 | FUN_0000dca0 */

void FUN_0000dca0(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),8);
  return;
}


/* Address: 0000dcdc | FUN_0000dcdc */

void FUN_0000dcdc(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x30),8);
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000dd10 | FUN_0000dd10 */

void FUN_0000dd10(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 0000dd20 | FUN_0000dd20 */

void FUN_0000dd20(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000dd28 | FUN_0000dd28 */

void FUN_0000dd28(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  (*DAT_00024cc0)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),param_2);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  uVar2 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = uVar1;
  _objc_release(uVar2);
  return;
}


/* Address: 0000dd7c | FUN_0000dd7c */

void FUN_0000dd7c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000dd90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024cd0)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                  *(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000dd94 | FUN_0000dd94 */

void FUN_0000dd94(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000dda8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024cd8)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000ddac | FUN_0000ddac */

void FUN_0000ddac(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000ddc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024ce0)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                  *(undefined *)(param_1 + 0x40));
  return;
}


/* Address: 0000ddc8 | FUN_0000ddc8 */

void FUN_0000ddc8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000dde0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024ce8)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                  *(undefined *)(param_1 + 0x40));
  return;
}


/* Address: 0000dde4 | _dotCraneStringForContainerIdentifier */

void _dotCraneStringForContainerIdentifier(undefined8 param_1,undefined8 param_2)

{
  FUN_00019b20(&cf__c_r_a_n_e_,param_2,param_1);
  return;
}


/* Address: 0000ddf4 | _craneContainerStringForString */

void _craneContainerStringForString(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain();
  FUN_00019b20(&cf__c_r_a_n_e_,auVar2._8_8_,param_2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019b20(auVar2._0_8_,auVar3._8_8_,auVar3._0_8_);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar2._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 0000de68 | _createUpdatedAccessGroup */

long _createUpdatedAccessGroup(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar8 [16];
  
  lVar3 = _objc_retain(param_2);
  auVar8 = _objc_retain(param_3);
  lVar4 = auVar8._0_8_;
  if (param_1 == 0) goto LAB_0000e0ac;
  auVar8 = FUN_00019360(lVar3,auVar8._8_8_,lVar4);
  if (((lVar4 == 0) || ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0)) ||
     (iVar1 = FUN_00019360(lVar4,auVar8._8_8_,&cf___), iVar1 != 0)) {
    _CFRetain(param_1);
    goto LAB_0000e0ac;
  }
  iVar1 = FUN_00019360(lVar3,extraout_x1,&cf_DEFAULT);
  iVar2 = FUN_00019360(lVar4,extraout_x1_00,&cf_DEFAULT);
  auVar8 = _objc_retain(param_1);
  uVar5 = auVar8._8_8_;
  uVar7 = auVar8._0_8_;
  uVar6 = uVar7;
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      if (lVar3 != 0) {
        auVar8 = FUN_00019360(lVar3,uVar5,&cf___);
        uVar5 = auVar8._8_8_;
        if ((auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0) {
          FUN_00019b20(&cf__c_r_a_n_e_,uVar5,lVar3);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          uVar5 = auVar8._0_8_;
          FUN_00019b20(&cf__c_r_a_n_e_,auVar8._8_8_,lVar4);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          FUN_00019b80(uVar7,auVar8._8_8_,uVar5,auVar8._0_8_);
          param_1 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar8._0_8_);
          goto LAB_0000e088;
        }
      }
      iVar1 = FUN_00018c20(uVar7,uVar5,&cf__c_r_a_n_e);
      if (iVar1 == 0) {
        uVar5 = _objc_retain(uVar7);
      }
      else {
        FUN_00018ac0(uVar7,extraout_x1_02,&cf__c_r_a_n_e);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_000190e0();
        uVar5 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar7);
      }
      _craneContainerStringForString(uVar5,lVar4);
      param_1 = _objc_retainAutoreleasedReturnValue();
      goto LAB_0000e088;
    }
    iVar1 = FUN_00018c20(uVar7,uVar5,&cf__c_r_a_n_e);
    if (iVar1 != 0) {
      FUN_00018ac0(uVar7,extraout_x1_01,&cf__c_r_a_n_e);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_000190e0();
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar7);
      _objc_release(uVar5);
    }
    _craneContainerStringForString(uVar6,lVar4);
    param_1 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    if (lVar3 != 0) {
      auVar8 = FUN_00019360(lVar3,uVar5,&cf___);
      uVar5 = auVar8._8_8_;
      if ((auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        FUN_00019b20(&cf__c_r_a_n_e_,uVar5,lVar3);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        uVar5 = auVar8._0_8_;
        FUN_00019b80(uVar7,auVar8._8_8_,uVar5,&cf___);
        param_1 = _objc_retainAutoreleasedReturnValue();
        goto LAB_0000e088;
      }
    }
    FUN_00018ac0(uVar7,uVar5,&cf__c_r_a_n_e);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000190e0();
    param_1 = _objc_retainAutoreleasedReturnValue();
LAB_0000e088:
    _objc_release(uVar5);
  }
  if (param_1 != 0) {
    _objc_retain(param_1);
  }
  _objc_release(param_1);
  _objc_release(uVar6);
LAB_0000e0ac:
  _objc_release(lVar4);
  _objc_release(lVar3);
  return param_1;
}


/* Address: 0000e134 | _fetchInfoFromClientInfo */

void _fetchInfoFromClientInfo
               (long *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar6._0_8_,auVar6._8_8_,&cf_hostPid);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  uVar2 = FUN_000192e0(lVar3);
  if ((param_4 != (undefined4 *)0x0) && (lVar3 != 0)) {
    *param_4 = (int)uVar2;
  }
  if (*param_1 == 0) {
    if (param_3 == (undefined8 *)0x0) goto LAB_0000e25c;
  }
  else {
    _SecTaskCopySigningIdentifier(*param_1,0);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar6._8_8_;
    uVar4 = auVar6._0_8_;
    if (param_2 != (undefined8 *)0x0) {
      _objc_retainAutorelease(uVar4);
      *param_2 = uVar4;
      uVar5 = extraout_x1;
    }
    iVar1 = FUN_00018c00(_ignoredProcesses,uVar5,uVar4);
    _objc_release(uVar4);
    if ((param_3 == (undefined8 *)0x0) || (iVar1 != 0)) goto LAB_0000e25c;
  }
  if (lVar3 != 0) {
    FUN_00019aa0(PTR_PTR_00024928);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_000187c0(auVar6._0_8_,auVar6._8_8_,uVar2);
    _objc_retainAutoreleasedReturnValue();
    uVar2 = _objc_autorelease();
    *param_3 = uVar2;
    _objc_release(auVar6._0_8_);
  }
LAB_0000e25c:
  _objc_release(lVar3);
  return;
}


/* Address: 0000e278 | _applyModificationsToClientInfo */

void _applyModificationsToClientInfo(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
  
  auVar10 = _objc_retain(param_2);
  lVar2 = auVar10._0_8_;
  if ((((param_1 != 0) && (lVar2 != 0)) &&
      (uVar3 = FUN_00019360(lVar2,auVar10._8_8_,&cf_DEFAULT), (uVar3 & 1) == 0)) &&
     (lVar9 = *(long *)(param_1 + 8), lVar9 != 0)) {
    uVar4 = _CFArrayCreateMutableCopy(0,0,lVar9);
    uVar5 = _getSecurityAccessGroupsToIgnore();
    lVar6 = _CFArrayGetCount(lVar9);
    if (0 < lVar6) {
      lVar6 = 0;
      do {
        uVar7 = _CFArrayGetValueAtIndex(lVar9,lVar6);
        iVar1 = _CFSetContainsValue(uVar5,uVar7);
        if (iVar1 == 0) {
          uVar7 = _createUpdatedAccessGroup(uVar7,&cf_DEFAULT,lVar2);
          _CFArraySetValueAtIndex(uVar4,lVar6,uVar7);
          _CFRelease(uVar7);
        }
        lVar6 = lVar6 + 1;
        lVar8 = _CFArrayGetCount(lVar9);
      } while (lVar6 < lVar8);
    }
    *(undefined8 *)(param_1 + 8) = uVar4;
    if (param_3 != (long *)0x0) {
      *param_3 = lVar9;
    }
  }
  _objc_release(lVar2);
  return;
}


/* Address: 0000e390 | _unrestrictClientInfo */

void _unrestrictClientInfo(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = PTR__kSecAttrAccessGroup_00020240;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = _CFDictionaryGetValue(param_2,*(undefined8 *)PTR__kSecAttrAccessGroup_00020240);
  }
  if (param_3 != 0) {
    param_3 = _CFDictionaryGetValue(param_3,*(undefined8 *)puVar1);
  }
  if ((uVar3 | param_3) != 0) {
    uVar6 = *(undefined8 *)(param_1 + 8);
    uVar4 = _CFArrayCreateMutableCopy(0,0,uVar6);
    if (uVar3 != 0) {
      uVar5 = _CFArrayGetCount(uVar4);
      iVar2 = _CFArrayContainsValue(uVar4,0,uVar5,uVar3);
      if (iVar2 == 0) {
        _CFArrayAppendValue(uVar4,uVar3);
      }
    }
    if (param_3 != 0) {
      uVar5 = _CFArrayGetCount(uVar4);
      iVar2 = _CFArrayContainsValue(uVar4,0,uVar5,param_3);
      if (iVar2 == 0) {
        _CFArrayAppendValue(uVar4,param_3);
      }
    }
    *(undefined8 *)(param_1 + 8) = uVar4;
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = uVar6;
    }
  }
  return;
}


/* Address: 0000e490 | _shouldQueryBeUnrestricted */

ulong _shouldQueryBeUnrestricted(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = _CFDictionaryGetValue(param_1,&cf_craneprefs_unrestrict);
  if (uVar2 != 0) {
    iVar1 = _CFEqual(uVar2,*(undefined8 *)PTR__kCFBooleanTrue_00020208);
    uVar2 = (ulong)(iVar1 != 0);
  }
  return uVar2;
}


/* Address: 0000e4c8 | _queryWithoutUnrestrictClass */

undefined8 _queryWithoutUnrestrictClass(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = _CFDictionaryCreateMutableCopy(0,0,param_1);
  _CFDictionaryRemoveValue(uVar1,&cf_craneprefs_unrestrict);
  return uVar1;
}


/* Address: 0000e504 | _revertModificationsToClientInfo */

void _revertModificationsToClientInfo(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = param_2;
  _CFRelease(uVar1);
  return;
}


/* Address: 0000e514 | _craneDictionaryForAppDictionary */

long _craneDictionaryForAppDictionary(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  
  lVar2 = _objc_retain(param_2);
  if (param_1 != 0) {
    lVar3 = _CFGetTypeID(param_1);
    lVar4 = _CFDictionaryGetTypeID();
    if (lVar3 == lVar4) {
      uVar7 = *(undefined8 *)PTR__kSecAttrAccessGroup_00020240;
      auVar8 = _CFDictionaryGetValue(param_1,uVar7);
      lVar3 = auVar8._0_8_;
      if (((lVar2 != 0) && (uVar5 = FUN_00019360(lVar2,auVar8._8_8_,&cf_DEFAULT), (uVar5 & 1) == 0))
         && (lVar3 != 0)) {
        uVar6 = _getSecurityAccessGroupsToIgnore();
        iVar1 = _CFSetContainsValue(uVar6,lVar3);
        if (iVar1 == 0) {
          param_1 = _CFDictionaryCreateMutableCopy(0,0,param_1);
          uVar6 = _createUpdatedAccessGroup(lVar3,&cf_DEFAULT,lVar2);
          _CFDictionarySetValue(param_1,uVar7,uVar6);
          _CFRelease(uVar6);
          goto LAB_0000e5a0;
        }
      }
    }
    _CFRetain(param_1);
  }
LAB_0000e5a0:
  _objc_release(lVar2);
  return param_1;
}


/* Address: 0000e604 | _appDictionaryForCraneDictionary */

long _appDictionaryForCraneDictionary(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    lVar1 = _CFGetTypeID(param_1);
    lVar2 = _CFDictionaryGetTypeID();
    if (lVar1 == lVar2) {
      uVar4 = *(undefined8 *)PTR__kSecAttrAccessGroup_00020240;
      lVar1 = _CFDictionaryGetValue(param_1,uVar4);
      if (lVar1 != 0) {
        lVar2 = _CFDictionaryCreateMutableCopy(0,0,param_1);
        uVar3 = _createUpdatedAccessGroup(lVar1,0,&cf_DEFAULT);
        _CFDictionarySetValue(lVar2,uVar4,uVar3);
        _CFRelease(uVar3);
        return lVar2;
      }
    }
    _CFRetain(param_1);
  }
  return param_1;
}


/* Address: 0000e6b8 | _processResult */

void _processResult(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    lVar1 = _CFGetTypeID();
    lVar2 = _CFDictionaryGetTypeID();
    if (lVar1 == lVar2) {
      lVar5 = *param_1;
      lVar1 = _appDictionaryForCraneDictionary(lVar5);
    }
    else {
      lVar2 = _CFArrayGetTypeID();
      if (lVar1 != lVar2) {
        return;
      }
      lVar5 = *param_1;
      lVar1 = _CFArrayCreateMutableCopy(0,0,lVar5);
      lVar2 = _CFArrayGetCount(lVar5);
      if (0 < lVar2) {
        lVar2 = 0;
        do {
          _CFArrayGetValueAtIndex(lVar5,lVar2);
          uVar3 = _appDictionaryForCraneDictionary();
          _CFArraySetValueAtIndex(lVar1,lVar2,uVar3);
          _CFRelease(uVar3);
          lVar2 = lVar2 + 1;
          lVar4 = _CFArrayGetCount(lVar5);
        } while (lVar2 < lVar4);
      }
    }
    *param_1 = lVar1;
    _CFRelease(lVar5);
    return;
  }
  return;
}


/* Address: 0000e7ac | _securityd_xpc_dictionary_handler_hook */

void _securityd_xpc_dictionary_handler_hook(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  lVar1 = _objc_retain();
  uVar2 = _objc_retain(param_2);
  if (lVar1 == 0) {
    (*_securityd_xpc_dictionary_handler_orig)(0,uVar2);
  }
  else {
    puVar3 = (undefined *)_xpc_get_type(lVar1);
    if (puVar3 == PTR___xpc_type_connection_00020328) {
      uVar4 = _xpc_connection_get_pid(lVar1);
      FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00019cc0();
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000194a0(PTR__OBJC_CLASS___NSNumber_00024960,auVar6._8_8_,uVar4);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_00019960(auVar6._0_8_,auVar7._8_8_,auVar7._0_8_,&cf_hostPid);
      _objc_release(auVar7._0_8_);
      _objc_release(auVar6._0_8_);
      _objc_release(uVar5);
      (*_securityd_xpc_dictionary_handler_orig)(lVar1,uVar2);
      FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_00019cc0();
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000196e0(auVar6._0_8_,auVar6._8_8_,&cf_hostPid);
      _objc_release(auVar6._0_8_);
      _objc_release(uVar4);
    }
  }
  _objc_release(uVar2);
  _objc_release(lVar1);
  return;
}


/* Address: 0000e90c | _getCodeFromErrorPointer */

void _getCodeFromErrorPointer(long *param_1)

{
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    _CFErrorGetCode();
  }
  return;
}


/* Address: 0000e92c | __SecItemCopyMatching_sharedHook */

undefined8
__SecItemCopyMatching_sharedHook
          (long param_1,long param_2,undefined8 param_3,long *param_4,undefined8 param_5)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined auStack_54 [4];
  
  lVar3 = _objc_retain(param_5);
  local_68 = 0;
  local_60 = 0;
  _fetchInfoFromClientInfo(param_2,&local_60,&local_68,auStack_54);
  uVar4 = _objc_retain(local_60);
  auVar9 = _objc_retain(local_68);
  lVar5 = auVar9._0_8_;
  if (lVar5 == 0) {
    if (((param_1 == 0) || (iVar2 = FUN_000191a0(uVar4,auVar9._8_8_,&cf_cranehelperd), iVar2 == 0))
       || (iVar2 = _shouldQueryBeUnrestricted(param_1), iVar2 == 0)) {
      uVar7 = (**(code **)(lVar3 + 0x10))(lVar3,param_1,param_2,param_3,param_4);
      goto LAB_0000eae0;
    }
    local_70 = 0;
    _unrestrictClientInfo(param_2,param_1,0,&local_70);
    uVar6 = _CFDictionaryCreateMutableCopy(0,0,param_1);
    _CFDictionaryRemoveValue(uVar6,&cf_craneprefs_unrestrict);
    uVar7 = (**(code **)(lVar3 + 0x10))(lVar3,uVar6,param_2,param_3,param_4);
    _CFRelease(uVar6);
    if (local_70 == 0) goto LAB_0000eae0;
    uVar6 = *(undefined8 *)(param_2 + 8);
    *(long *)(param_2 + 8) = local_70;
  }
  else {
    uVar6 = _craneDictionaryForAppDictionary(param_1,lVar5);
    local_70 = 0;
    _applyModificationsToClientInfo(param_2,lVar5,&local_70);
    uVar7 = (**(code **)(lVar3 + 0x10))(lVar3,uVar6,param_2,param_3,param_4);
    if ((param_4 == (long *)0x0) || (*param_4 == 0)) {
      bVar1 = true;
    }
    else {
      iVar2 = _CFErrorGetCode();
      bVar1 = iVar2 == 0;
    }
    if (local_70 != 0) {
      uVar8 = *(undefined8 *)(param_2 + 8);
      *(long *)(param_2 + 8) = local_70;
      _CFRelease(uVar8);
    }
    if (bVar1) {
      _processResult(param_3);
    }
  }
  _CFRelease(uVar6);
LAB_0000eae0:
  _objc_release(uVar4);
  _objc_release(lVar5);
  _objc_release(lVar3);
  return uVar7;
}


/* Address: 0000eb18 | __SecItemCopyMatching_hook */

void __SecItemCopyMatching_hook(void)

{
  __SecItemCopyMatching_sharedHook();
  return;
}


/* Address: 0000eb24 | FUN_0000eb24 */

void FUN_0000eb24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
                    /* WARNING: Could not recover jumptable at 0x0000eb40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__SecItemCopyMatching_orig)(param_2,param_3,param_4,param_5);
  return;
}


/* Address: 0000eb44 | __SecItemCopyMatching_hook26 */

void __SecItemCopyMatching_hook26
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __SecItemCopyMatching_sharedHook
            (param_1,param_3,param_2,param_4,&PTR___NSConcreteGlobalBlock_00020c90);
  return;
}


/* Address: 0000eb5c | FUN_0000eb5c */

void FUN_0000eb5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
                    /* WARNING: Could not recover jumptable at 0x0000eb74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__SecItemCopyMatching_orig26)(param_2,param_4,param_3,param_5);
  return;
}


/* Address: 0000eb78 | __SecItemAdd_hook */

undefined8 __SecItemAdd_hook(long param_1,long param_2,undefined8 param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined auStack_54 [4];
  
  local_68 = 0;
  local_60 = 0;
  _fetchInfoFromClientInfo(param_2,&local_60,&local_68,auStack_54);
  uVar3 = _objc_retain(local_60);
  auVar8 = _objc_retain(local_68);
  lVar4 = auVar8._0_8_;
  if (lVar4 == 0) {
    if (((param_1 == 0) || (iVar2 = FUN_000191a0(uVar3,auVar8._8_8_,&cf_cranehelperd), iVar2 == 0))
       || (iVar2 = _shouldQueryBeUnrestricted(param_1), iVar2 == 0)) {
      uVar6 = (*__SecItemAdd_orig)(param_1,param_2,param_3,param_4);
      goto LAB_0000ed2c;
    }
    local_70 = 0;
    _unrestrictClientInfo(param_2,0,param_1,&local_70);
    uVar5 = _CFDictionaryCreateMutableCopy(0,0,param_1);
    _CFDictionaryRemoveValue(uVar5,&cf_craneprefs_unrestrict);
    uVar6 = (*__SecItemAdd_orig)(uVar5,param_2,param_3,param_4);
    _CFRelease(uVar5);
    if (local_70 == 0) goto LAB_0000ed2c;
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(long *)(param_2 + 8) = local_70;
  }
  else {
    uVar5 = _craneDictionaryForAppDictionary(param_1,lVar4);
    local_70 = 0;
    _applyModificationsToClientInfo(param_2,lVar4,&local_70);
    uVar6 = (*__SecItemAdd_orig)(uVar5,param_2,param_3,param_4);
    if ((param_4 == (long *)0x0) || (*param_4 == 0)) {
      bVar1 = true;
    }
    else {
      iVar2 = _CFErrorGetCode();
      bVar1 = iVar2 == 0;
    }
    if (local_70 != 0) {
      uVar7 = *(undefined8 *)(param_2 + 8);
      *(long *)(param_2 + 8) = local_70;
      _CFRelease(uVar7);
    }
    if (bVar1) {
      _processResult(param_3);
    }
  }
  _CFRelease(uVar5);
LAB_0000ed2c:
  _objc_release(uVar3);
  _objc_release(lVar4);
  return uVar6;
}


/* Address: 0000ed5c | __SecItemDelete_hook */

undefined8 __SecItemDelete_hook(long param_1,long param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined auStack_44 [4];
  
  local_58 = 0;
  local_50 = 0;
  _fetchInfoFromClientInfo(param_2,&local_50,&local_58,auStack_44);
  uVar2 = _objc_retain(local_50);
  auVar7 = _objc_retain(local_58);
  lVar3 = auVar7._0_8_;
  if (lVar3 == 0) {
    if (((param_1 == 0) || (iVar1 = FUN_000191a0(uVar2,auVar7._8_8_,&cf_cranehelperd), iVar1 == 0))
       || (iVar1 = _shouldQueryBeUnrestricted(param_1), iVar1 == 0)) {
      uVar5 = (*__SecItemDelete_orig)(param_1,param_2,param_3);
      goto LAB_0000eee0;
    }
    local_60 = 0;
    _unrestrictClientInfo(param_2,param_1,0,&local_60);
    uVar4 = _CFDictionaryCreateMutableCopy(0,0,param_1);
    _CFDictionaryRemoveValue(uVar4,&cf_craneprefs_unrestrict);
    uVar5 = (*__SecItemDelete_orig)(uVar4,param_2,param_3);
    _CFRelease(uVar4);
    if (local_60 == 0) goto LAB_0000eee0;
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(long *)(param_2 + 8) = local_60;
  }
  else {
    uVar4 = _craneDictionaryForAppDictionary(param_1,lVar3);
    local_60 = 0;
    _applyModificationsToClientInfo(param_2,lVar3,&local_60);
    uVar5 = (*__SecItemDelete_orig)(uVar4,param_2,param_3);
    if (local_60 != 0) {
      uVar6 = *(undefined8 *)(param_2 + 8);
      *(long *)(param_2 + 8) = local_60;
      _CFRelease(uVar6);
    }
    if ((param_3 != (long *)0x0) && (*param_3 != 0)) {
      _CFErrorGetCode();
    }
  }
  _CFRelease(uVar4);
LAB_0000eee0:
  _objc_release(uVar2);
  _objc_release(lVar3);
  return uVar5;
}


/* Address: 0000ef0c | __SecItemUpdate_hook */

undefined8 __SecItemUpdate_hook(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined auStack_54 [4];
  
  local_68 = 0;
  local_60 = 0;
  _fetchInfoFromClientInfo(param_3,&local_60,&local_68,auStack_54);
  uVar2 = _objc_retain(local_60);
  auVar8 = _objc_retain(local_68);
  lVar3 = auVar8._0_8_;
  if (lVar3 == 0) {
    if (((param_1 == 0) || (iVar1 = FUN_000191a0(uVar2,auVar8._8_8_,&cf_cranehelperd), iVar1 == 0))
       || (iVar1 = _shouldQueryBeUnrestricted(param_1), iVar1 == 0)) {
      uVar6 = (*__SecItemUpdate_orig)(param_1,param_2,param_3,param_4);
      goto LAB_0000f0bc;
    }
    local_70 = 0;
    _unrestrictClientInfo(param_3,param_1,param_2,&local_70);
    uVar5 = _CFDictionaryCreateMutableCopy(0,0,param_1);
    _CFDictionaryRemoveValue(uVar5,&cf_craneprefs_unrestrict);
    uVar6 = (*__SecItemUpdate_orig)(uVar5,param_2,param_3,param_4);
    _CFRelease(uVar5);
    if (local_70 == 0) goto LAB_0000f0bc;
    uVar5 = *(undefined8 *)(param_3 + 8);
    *(long *)(param_3 + 8) = local_70;
  }
  else {
    uVar4 = _craneDictionaryForAppDictionary(param_1,lVar3);
    uVar5 = _craneDictionaryForAppDictionary(param_2,lVar3);
    local_70 = 0;
    _applyModificationsToClientInfo(param_3,lVar3,&local_70);
    uVar6 = (*__SecItemUpdate_orig)(uVar4,uVar5,param_3,param_4);
    if (local_70 != 0) {
      uVar7 = *(undefined8 *)(param_3 + 8);
      *(long *)(param_3 + 8) = local_70;
      _CFRelease(uVar7);
    }
    if ((param_4 != (long *)0x0) && (*param_4 != 0)) {
      _CFErrorGetCode();
    }
    _CFRelease(uVar4);
  }
  _CFRelease(uVar5);
LAB_0000f0bc:
  _objc_release(uVar2);
  _objc_release(lVar3);
  return uVar6;
}


/* Address: 0000f0ec | _patchfindSecurityd */

int _patchfindSecurityd(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  stat sStack_f0;
  
  _safe_getExecutablePath();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = __dyld_image_count();
  if (iVar1 != 0) {
    uVar12 = 0;
    do {
      _objc_retainAutorelease(uVar4);
      pcVar5 = (char *)FUN_000190a0();
      pcVar6 = (char *)__dyld_get_image_name(uVar12);
      iVar1 = _strcmp(pcVar5,pcVar6);
      if (iVar1 == 0) {
        lVar7 = __dyld_get_image_vmaddr_slide(uVar12);
        _objc_retainAutorelease(uVar4);
        pcVar5 = (char *)FUN_000190a0();
        iVar1 = _open(pcVar5,0);
        if (-1 < iVar1) {
          iVar3 = _fstat(iVar1,&sStack_f0);
          if (iVar3 == 0) {
            uVar8 = _mmap(0,sStack_f0.st_size,1,&DAT_00002001,iVar1,0);
            _close(iVar1);
            lVar9 = _buffered_stream_init_from_buffer(uVar8,sStack_f0.st_size,0);
            if ((lVar9 != 0) && (lVar9 = _fat_init_from_memory_stream(), lVar9 != 0)) {
              lVar10 = _fat_find_preferred_slice();
              if (lVar10 == 0) {
                iVar1 = -1;
              }
              else {
                lVar11 = _find_func_with_oslogstring_xref(lVar10,"%@: returning error: %@");
                _securityd_xpc_dictionary_handler = lVar11 + lVar7;
                lVar11 = _find_func_with_cfstring_xref(lVar10,"unsupported match attribute");
                __SecItemCopyMatching = lVar11 + lVar7;
                lVar11 = _find_func_with_cfstring_xref(lVar10,"q_row_id");
                __SecItemAdd = lVar11 + lVar7;
                lVar11 = _find_func_with_cfstring_xref(lVar10,"value ref not supported by delete");
                __SecItemDelete = lVar11 + lVar7;
                lVar10 = _find_func_with_cfstring_xref(lVar10,"return data not supported by update")
                ;
                __SecItemUpdate = lVar10 + lVar7;
                iVar1 = -(uint)((((lVar7 == _securityd_xpc_dictionary_handler ||
                                  lVar7 == __SecItemCopyMatching) || lVar7 == __SecItemAdd) ||
                                lVar7 == __SecItemDelete) || lVar10 == 0);
              }
              _fat_free(lVar9);
              _munmap(uVar8,sStack_f0.st_size);
              goto LAB_0000f1a4;
            }
          }
          else {
            _close(iVar1);
          }
        }
        break;
      }
      uVar12 = uVar12 + 1;
      uVar2 = __dyld_image_count();
    } while (uVar12 < uVar2);
  }
  iVar1 = -1;
LAB_0000f1a4:
  _objc_release(uVar4);
  return iVar1;
}


/* Address: 0000f30c | _initSecurityd */

void _initSecurityd(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = _MSGetImageByName("/usr/libexec/securityd");
  _securityd_xpc_dictionary_handler = _MSFindSymbol(uVar2,"_securityd_xpc_dictionary_handler");
  __SecItemCopyMatching = _MSFindSymbol(uVar2,"__SecItemCopyMatching");
  __SecItemAdd = _MSFindSymbol(uVar2,"__SecItemAdd");
  __SecItemDelete = _MSFindSymbol(uVar2,"__SecItemDelete");
  __SecItemUpdate = _MSFindSymbol(uVar2,"__SecItemUpdate");
  if (((((_securityd_xpc_dictionary_handler == 0 || __SecItemCopyMatching == 0) || __SecItemAdd == 0
        ) || __SecItemDelete == 0) || __SecItemUpdate == 0) &&
     (iVar1 = _patchfindSecurityd(), iVar1 != 0)) {
    return;
  }
  DAT_00024d20 = _securityd_xpc_dictionary_handler;
  DAT_00024d28 = _securityd_xpc_dictionary_handler_hook;
  DAT_00024d30 = &_securityd_xpc_dictionary_handler_orig;
  DAT_00024d38 = 0;
  DAT_00024d60 = __SecItemAdd;
  DAT_00024d68 = __SecItemAdd_hook;
  DAT_00024d70 = &__SecItemAdd_orig;
  DAT_00024d78 = 0;
  DAT_00024d80 = __SecItemDelete;
  DAT_00024d88 = __SecItemDelete_hook;
  DAT_00024d90 = &__SecItemDelete_orig;
  DAT_00024d98 = 0;
  DAT_00024da8 = __SecItemUpdate_hook;
  DAT_00024db0 = &__SecItemUpdate_orig;
  DAT_00024db8 = 0;
  DAT_00024da0 = __SecItemUpdate;
  iVar1 = FUN_00017944(2,0x13,0,0);
  DAT_00024d48 = __SecItemCopyMatching_hook;
  if (iVar1 != 0) {
    DAT_00024d48 = __SecItemCopyMatching_hook26;
  }
  DAT_00024d50 = &__SecItemCopyMatching_orig;
  if (iVar1 != 0) {
    DAT_00024d50 = &__SecItemCopyMatching_orig26;
  }
  DAT_00024d40 = __SecItemCopyMatching;
  DAT_00024d58 = 0;
  _HCHookFunctions(&DAT_00024d20,5);
  return;
}


/* Address: 0000f4dc | _find_func_with_cfstring_xref */

undefined8 _find_func_with_cfstring_xref(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *local_140;
  undefined8 local_138;
  code *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
  undefined8 uStack_118;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar2 = _pfsec_init_from_macho(param_1,0,"__TEXT","__text");
  uVar3 = _pfsec_init_from_macho(param_1,0,"__TEXT","__cstring");
  uVar4 = _pfsec_init_from_macho(param_1,0,"__DATA_CONST","__cfstring");
  _pfsec_set_cached(uVar2,1);
  _pfsec_set_cached(uVar3,1);
  _pfsec_set_cached(uVar4,1);
  uVar6 = DAT_0001c410;
  local_78 = &local_80;
  local_80 = 0;
  local_70 = DAT_0001c410;
  local_68 = 0;
  local_a0 = 0;
  local_90 = DAT_0001c410;
  local_88 = 0;
  local_98 = &local_a0;
  uVar5 = _pfmetric_string_init(param_2);
  puVar1 = PTR___NSConcreteStackBlock_000202c8;
  uVar7 = DAT_0001c3e0;
  local_c8 = PTR___NSConcreteStackBlock_000202c8;
  local_c0 = DAT_0001c3e0;
  local_b8 = FUN_0000f750;
  puStack_b0 = &DAT_00020cb0;
  local_a8 = &local_a0;
  _pfmetric_run(uVar3,uVar5,&local_c8);
  _pfmetric_free(uVar5);
  if (local_98[3] != 0) {
    local_e8 = 0;
    local_d8 = uVar6;
    local_d0 = 0;
    local_e0 = &local_e8;
    uVar6 = _pfmetric_xref_init(local_98[3],8);
    local_110 = puVar1;
    local_108 = uVar7;
    local_100 = FUN_0000f768;
    puStack_f8 = &DAT_00020cb0;
    local_f0 = &local_e8;
    _pfmetric_run(uVar4,uVar6,&local_110);
    _pfmetric_free(uVar6);
    if (local_e0[3] != 0) {
      uVar6 = _pfmetric_xref_init(local_e0[3],4);
      local_140 = puVar1;
      local_138 = uVar7;
      local_130 = FUN_0000f780;
      puStack_128 = &DAT_00020ce0;
      local_120 = &local_80;
      uStack_118 = uVar2;
      _pfmetric_run(uVar2,uVar6,&local_140);
      _pfmetric_free(uVar6);
    }
    __Block_object_dispose(&local_e8,8);
  }
  _pfsec_free(uVar2);
  _pfsec_free(uVar3);
  _pfsec_free(uVar4);
  uVar7 = local_78[3];
  __Block_object_dispose(&local_a0,8);
  __Block_object_dispose(&local_80,8);
  return uVar7;
}


/* Address: 0000f750 | FUN_0000f750 */

void FUN_0000f750(long param_1,undefined8 param_2,undefined *param_3)

{
  *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  *param_3 = 1;
  return;
}


/* Address: 0000f768 | FUN_0000f768 */

void FUN_0000f768(long param_1,undefined8 param_2,undefined *param_3)

{
  *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  *param_3 = 1;
  return;
}


/* Address: 0000f780 | FUN_0000f780 */

void FUN_0000f780(long param_1,undefined8 param_2,undefined *param_3)

{
  undefined8 uVar1;
  
  uVar1 = _pfsec_find_function_start(*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = uVar1;
  *param_3 = 1;
  return;
}


/* Address: 0000f7bc | _find_func_with_oslogstring_xref */

undefined8 _find_func_with_oslogstring_xref(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  undefined8 *local_c8;
  undefined8 uStack_c0;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar2 = _pfsec_init_from_macho(param_1,0,"__TEXT","__text");
  uVar3 = _pfsec_init_from_macho(param_1,0,"__TEXT","__oslogstring");
  _pfsec_set_cached(uVar2,1);
  _pfsec_set_cached(uVar3,1);
  local_68 = &local_70;
  local_70 = 0;
  local_60 = DAT_0001c410;
  local_58 = 0;
  local_90 = 0;
  local_80 = DAT_0001c410;
  local_78 = 0;
  local_88 = &local_90;
  uVar4 = _pfmetric_string_init(param_2);
  puVar1 = PTR___NSConcreteStackBlock_000202c8;
  uVar5 = DAT_0001c3e0;
  local_b8 = PTR___NSConcreteStackBlock_000202c8;
  local_b0 = DAT_0001c3e0;
  local_a8 = FUN_0000f97c;
  puStack_a0 = &DAT_00020cb0;
  local_98 = &local_90;
  _pfmetric_run(uVar3,uVar4,&local_b8);
  _pfmetric_free(uVar4);
  if (local_88[3] != 0) {
    uVar4 = _pfmetric_xref_init(local_88[3],4);
    local_e8 = puVar1;
    local_e0 = uVar5;
    local_d8 = FUN_0000f994;
    puStack_d0 = &DAT_00020ce0;
    local_c8 = &local_70;
    uStack_c0 = uVar2;
    _pfmetric_run(uVar2,uVar4,&local_e8);
    _pfmetric_free(uVar4);
  }
  _pfsec_free(uVar2);
  _pfsec_free(uVar3);
  uVar5 = local_68[3];
  __Block_object_dispose(&local_90,8);
  __Block_object_dispose(&local_70,8);
  return uVar5;
}


/* Address: 0000f97c | FUN_0000f97c */

void FUN_0000f97c(long param_1,undefined8 param_2,undefined *param_3)

{
  *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  *param_3 = 1;
  return;
}


/* Address: 0000f994 | FUN_0000f994 */

void FUN_0000f994(long param_1,undefined8 param_2,undefined *param_3)

{
  undefined8 uVar1;
  
  uVar1 = _pfsec_find_function_start(*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = uVar1;
  *param_3 = 1;
  return;
}


/* Address: 0000f9d0 | _msleep */

int _msleep(ulong param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_30;
  
  if ((long)param_1 < 0) {
    piVar2 = ___error();
    *piVar2 = 0x16;
    iVar1 = -1;
  }
  else {
    local_30.tv_sec = param_1 / 1000;
    local_30.tv_nsec = (param_1 % 1000) * 1000000;
    do {
      iVar1 = _nanosleep(&local_30,&local_30);
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = ___error();
    } while (*piVar2 == 4);
  }
  return iVar1;
}


/* Address: 0000fa64 | _clearActiveContainerCache */

void _clearActiveContainerCache(void)

{
  undefined8 uVar1;
  
  FUN_00019aa0(PTR_PTR_00024928);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000186c0();
  _objc_release(uVar1);
  return;
}


/* Address: 0000fa9c | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID ClientContainerCache::sharedInstance(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_00024dc8 != -1) {
    FUN_00017e4c();
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_00024dc0,param_2);
  return IVar1;
}


/* Address: 0000facc | FUN_0000facc */

void FUN_0000facc(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_alloc_init(PTR_PTR_00024928);
  uVar1 = DAT_00024dc0;
  DAT_00024dc0 = uVar2;
  _objc_release(uVar1);
  return;
}


/* Address: 0000faf8 | init */

/* Function Stack Size: 0x10 bytes */

ID ClientContainerCache::init(ID param_1,SEL param_2)

{
  ID IVar1;
  dispatch_queue_attr_t attr;
  dispatch_queue_t pdVar2;
  undefined8 uVar3;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00024980;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_000248c8);
  _dispatch_queue_attr_make_with_qos_class(0,0x19,0xffffffff);
  attr = (dispatch_queue_attr_t)_objc_retainAutoreleasedReturnValue();
  pdVar2 = _dispatch_queue_create("activeContainerCacheQueue",attr);
  uVar3 = *(undefined8 *)(IVar1 + 0x18);
  *(dispatch_queue_t *)(IVar1 + 0x18) = pdVar2;
  _objc_release(uVar3);
  FUN_000186c0(IVar1);
  FUN_00018720(IVar1);
  _objc_release(attr);
  return IVar1;
}


/* Address: 0000fb90 | _registerForClearMessages */

/* Function Stack Size: 0x10 bytes */

void ClientContainerCache::_registerForClearMessages(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,::_clearActiveContainerCache,&cf_com_opa334_cranesb_Loaded,0,4);
  return;
}


/* Address: 0000fbc0 | _getActiveContainerFromCacheForPid: */

/* Function Stack Size: 0x14 bytes */

ID ClientContainerCache::_getActiveContainerFromCacheForPid_(ID param_1,SEL param_2,int param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  undefined8 *puStack_60;
  int local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  puStack_60 = &local_50;
  local_50 = 0;
  local_40 = DAT_0001c420;
  local_38 = FUN_0000fc78;
  pcStack_30 = FUN_0000fc88;
  local_28 = 0;
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_0000fc90;
  puStack_70 = &DAT_00020d30;
  local_68 = param_1;
  local_58 = param_3;
  local_48 = puStack_60;
  _dispatch_sync(*(undefined8 *)(param_1 + 0x18),&local_88);
  uVar1 = _objc_retain(local_48[5]);
  __Block_object_dispose(&local_50,8);
  _objc_release(local_28);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


/* Address: 0000fc78 | FUN_0000fc78 */

void FUN_0000fc78(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 0000fc88 | FUN_0000fc88 */

void FUN_0000fc88(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000fc90 | FUN_0000fc90 */

void FUN_0000fc90(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  FUN_000194a0(PTR__OBJC_CLASS___NSNumber_00024960,param_2,*(undefined4 *)(param_1 + 0x30));
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(uVar3,auVar4._8_8_,auVar4._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  uVar1 = *(undefined8 *)(lVar2 + 0x28);
  *(undefined8 *)(lVar2 + 0x28) = uVar3;
  _objc_release(uVar1);
  _objc_release(auVar4._0_8_);
  return;
}


/* Address: 0000fd08 | _setActiveContainer:toCacheForPid: */

/* Function Stack Size: 0x1c bytes */

void ClientContainerCache::_setActiveContainer_toCacheForPid_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  undefined8 local_40;
  int local_38;
  
  local_40 = _objc_retain(param_3);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  local_68 = PTR___NSConcreteStackBlock_000202c8;
  local_60 = DAT_0001c3e0;
  local_58 = FUN_0000fd9c;
  puStack_50 = &DAT_00020d60;
  local_48 = param_1;
  local_38 = param_4;
  uVar1 = _objc_retain();
  _dispatch_async(uVar2,&local_68);
  _objc_release(local_40);
  _objc_release(uVar1);
  return;
}


/* Address: 0000fd9c | FUN_0000fd9c */

void FUN_0000fd9c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  FUN_000194a0(PTR__OBJC_CLASS___NSNumber_00024960,param_2,*(undefined4 *)(param_1 + 0x30));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019960(uVar2,auVar3._8_8_,uVar1,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  return;
}


/* Address: 0000fdf8 | _clearActiveContainerCache */

/* Function Stack Size: 0x10 bytes */

void ClientContainerCache::_clearActiveContainerCache(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000202c8;
  local_30 = DAT_0001c3e0;
  local_28 = FUN_0000fe50;
  puStack_20 = &DAT_00020ab0;
  local_18 = param_1;
  _dispatch_sync(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}


/* Address: 0000fe50 | FUN_0000fe50 */

void FUN_0000fe50(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10) = uVar1;
  _objc_release(uVar2);
  return;
}


/* Address: 0000fe88 | activeContainerIdentifierForPid: */

/* Function Stack Size: 0x14 bytes */

ID ClientContainerCache::activeContainerIdentifierForPid_(ID param_1,SEL param_2,int param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  dispatch_semaphore_t pdVar7;
  dispatch_time_t timeout;
  long lVar8;
  ID IVar9;
  undefined8 extraout_x1;
  SEL extraout_x1_00;
  cfstringStruct *pcVar10;
  undefined8 uVar11;
  undefined auVar12 [16];
  undefined *local_138;
  undefined8 local_130;
  code *local_128;
  undefined *puStack_120;
  dispatch_semaphore_t local_118;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  code *local_f0;
  code *pcStack_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  undefined8 *local_b8;
  int local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  code *local_90;
  code *pcStack_88;
  undefined8 local_80;
  
  uVar11 = DAT_0001c420;
  if (param_3 == 0) {
    uVar11 = 0;
    goto LAB_000101b4;
  }
  local_a0 = &local_a8;
  local_a8 = 0;
  local_98 = DAT_0001c420;
  local_90 = FUN_0000fc78;
  pcStack_88 = FUN_0000fc88;
  FUN_000186e0();
  auVar12 = _objc_retainAutoreleasedReturnValue();
  local_80 = auVar12._0_8_;
  uVar2 = FUN_00019360(local_a0[5],auVar12._8_8_,&cf_DEFAULT);
  if ((uVar2 & 1) == 0) {
    if (local_a0[5] == 0) {
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_00019720();
      _objc_release(uVar3);
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR___NSConcreteStackBlock_000202c8;
      uVar3 = DAT_0001c3e0;
      local_d8 = PTR___NSConcreteStackBlock_000202c8;
      local_d0 = DAT_0001c3e0;
      local_c8 = FUN_00010220;
      puStack_c0 = &DAT_00020dc0;
      local_b8 = &local_a8;
      local_b0 = param_3;
      FUN_00019780(auVar12._0_8_,auVar12._8_8_,&local_d8);
      _objc_release(auVar12._0_8_);
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_00019160();
      lVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar4);
      auVar12 = FUN_00018aa0(lVar5);
      uVar4 = auVar12._8_8_;
      if (auVar12._0_8_ == "/usr/lib") {
        if (DAT_0001c428 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
          uVar4 = _xpc_connection_create_mach_service("com.apple.containermanagerd",0,2);
          _xpc_connection_set_event_handler(uVar4,&PTR___NSConcreteGlobalBlock_00020e10);
          _xpc_connection_resume(uVar4);
          uVar6 = _xpc_dictionary_create(0,0,0);
          _xpc_dictionary_set_bool(uVar6,"crane_isProxyMessage",1);
          _xpc_dictionary_set_int64(uVar6,"crane_checkPid",(long)(int)param_3);
          pdVar7 = _dispatch_semaphore_create(0);
          local_108 = 0;
          local_f8 = uVar11;
          local_f0 = FUN_0000fc78;
          pcStack_e8 = FUN_0000fc88;
          local_e0 = 0;
          local_100 = &local_108;
          _dispatch_get_global_queue(0,0);
          uVar11 = _objc_retainAutoreleasedReturnValue();
          local_138 = puVar1;
          local_130 = uVar3;
          local_128 = FUN_000102d8;
          puStack_120 = &DAT_00020e30;
          local_110 = &local_108;
          pdVar7 = (dispatch_semaphore_t)_objc_retain(pdVar7);
          local_118 = pdVar7;
          _xpc_connection_send_message_with_reply(uVar4,uVar6,uVar11,&local_138);
          _objc_release(uVar11);
          timeout = _dispatch_time(0,100000000);
          lVar8 = _dispatch_semaphore_wait(pdVar7,timeout);
          if (lVar8 == 0) {
            _objc_release(lVar5);
            lVar5 = 0;
          }
          _objc_storeStrong(local_a0 + 5,local_100[5]);
          _objc_release(local_118);
          __Block_object_dispose(&local_108,8);
          _objc_release(local_e0);
          _objc_release(pdVar7);
          _objc_release(uVar6);
          _objc_release(uVar4);
          uVar4 = extraout_x1;
        }
      }
      pcVar10 = (cfstringStruct *)local_a0[5];
      if (pcVar10 == (cfstringStruct *)0x0) {
        if (lVar5 == 0) {
          pcVar10 = &cf_DEFAULT;
          goto LAB_00010174;
        }
      }
      else {
LAB_00010174:
        FUN_00018740(param_1,uVar4,pcVar10,param_3);
      }
      uVar11 = _objc_retain(local_a0[5]);
      _objc_release(lVar5);
    }
    else {
      uVar11 = _objc_retain();
    }
  }
  else {
    uVar11 = 0;
  }
  __Block_object_dispose(&local_a8,8);
  _objc_release(local_80);
  param_2 = extraout_x1_00;
LAB_000101b4:
  IVar9 = _objc_autoreleaseReturnValue(uVar11,param_2);
  return IVar9;
}


/* Address: 00010220 | FUN_00010220 */

void FUN_00010220(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00018dc0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_000102c4;
  puStack_40 = &DAT_00020d90;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  FUN_00019060(auVar2._0_8_,auVar2._8_8_,*(undefined4 *)(param_1 + 0x28),&local_58);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


/* Address: 000102c4 | FUN_000102c4 */

void FUN_000102c4(long param_1)

{
  _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28);
  return;
}


/* Address: 000102d4 | FUN_000102d4 */

void FUN_000102d4(void)

{
  return;
}


/* Address: 000102d8 | FUN_000102d8 */

void FUN_000102d8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_2);
  puVar2 = (undefined *)_xpc_get_type();
  if ((puVar2 == PTR___xpc_type_dictionary_00020330) &&
     (auVar6 = _xpc_dictionary_get_string(uVar1,"crane_containerID"), auVar6._0_8_ != 0)) {
    FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar6._8_8_,auVar6._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 8);
    uVar4 = *(undefined8 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar5 + 0x28) = uVar3;
    _objc_release(uVar4);
  }
  _dispatch_semaphore_signal(*(dispatch_semaphore_t *)(param_1 + 0x20));
  _objc_release(uVar1);
  return;
}


/* Address: 00010364 | .cxx_destruct */

/* Function Stack Size: 0x10 bytes */

void ClientContainerCache::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x18,0);
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_storeStrong(param_1 + 8,0);
  return;
}


/* Address: 000103a0 | _HCHookFunctions */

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
                    /* WARNING: Could not recover jumptable at 0x000103ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*___LHHookFunctions)();
  return uVar1;
}


/* Address: 000103f0 | _arm64_reg_type_get_width */

uint _arm64_reg_type_get_width(ulong param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(0x1020408100408 >> ((param_1 & 7) << 3));
  if (6 < (uint)param_1) {
    uVar1 = 8;
  }
  return uVar1 & 0x1f;
}


/* Address: 0001041c | _arm64_reg_type_get_string */

char * _arm64_reg_type_get_string(uint param_1)

{
  if (param_1 < 7) {
    return (&PTR_s_x_00020e60)[param_1];
  }
  return "";
}


/* Address: 00010440 | _arm64_reg_get_type_string */

void _arm64_reg_get_type_string(ulong param_1)

{
  _arm64_reg_type_get_string(param_1 >> 0x20);
  return;
}


/* Address: 00010448 | _arm64_gen_b_l */

undefined8
_arm64_gen_b_l(ulong param_1,uint param_2,long param_3,uint param_4,long param_5,uint *param_6,
              undefined4 *param_7)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((param_2 & 1) == 0) || ((param_4 & 1) == 0)) {
    param_3 = 0;
    param_5 = 0;
    uVar2 = 0xfc000000;
    if ((param_1 & 1) == 0) {
      uVar2 = 0x7c000000;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  *param_7 = uVar2;
  uVar3 = 0x14000000;
  if ((param_1 & 0x100) != 0) {
    uVar3 = 0x94000000;
  }
  if ((param_1 & 1) == 0) {
    uVar3 = 0x14000000;
  }
  uVar4 = (int)param_5 - (int)param_3;
  uVar1 = uVar4 + 3;
  if (param_3 <= param_5) {
    uVar1 = uVar4;
  }
  *param_6 = uVar3 | uVar1 >> 2 & 0x3ffffff;
  return 0;
}


/* Address: 000104a8 | _arm64_dec_b_l */

undefined8 _arm64_dec_b_l(uint param_1,long param_2,long *param_3,undefined *param_4)

{
  long lVar1;
  undefined uVar2;
  
  if ((param_1 & 0xfc000000) == 0x94000000) {
    if (param_4 == (undefined *)0x0) goto LAB_000104f0;
    uVar2 = 1;
  }
  else {
    if ((param_1 & 0xfc000000) != 0x14000000) {
      return 0xffffffff;
    }
    if (param_4 == (undefined *)0x0) goto LAB_000104f0;
    uVar2 = 0;
  }
  *param_4 = uVar2;
LAB_000104f0:
  lVar1 = _sxt64(param_1 & 0x3ffffff,0x1a);
  if (param_3 != (long *)0x0) {
    *param_3 = param_2 + lVar1 * 4;
  }
  return 0;
}


/* Address: 0001052c | _arm64_gen_b_c_cond */

undefined8
_arm64_gen_b_c_cond(ulong param_1,uint param_2,long param_3,uint param_4,long param_5,uint param_6,
                   uint *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)(param_1 >> 4) & 0x10 | 0x54000000;
  uVar3 = 0xff000010;
  if ((param_1 & 1) == 0) {
    uVar3 = 0xff000000;
    uVar2 = 0x54000000;
  }
  if (((param_2 & 1) != 0) && ((param_4 & 1) != 0)) {
    if (0x200000 < (param_5 - param_3) + 0x100000U) {
      return 0xffffffff;
    }
    uVar4 = (uint)(param_5 - param_3);
    uVar1 = uVar4 + 3;
    if (-1 < (int)uVar4) {
      uVar1 = uVar4;
    }
    uVar2 = uVar2 | (uVar1 >> 2) << 5;
    uVar3 = uVar3 | 0xffffe0;
  }
  uVar1 = uVar3 | 0xf;
  if ((param_6 & 1) == 0) {
    uVar1 = uVar3;
  }
  if (param_7 != (uint *)0x0) {
    uVar3 = param_6 >> 8 & 0xf;
    if ((param_6 & 1) == 0) {
      uVar3 = 0;
    }
    *param_7 = uVar2 | uVar3;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar1;
  }
  return 0;
}


/* Address: 000105c0 | _arm64_dec_b_c_cond */

undefined8
_arm64_dec_b_c_cond(undefined8 param_1,long param_2,long *param_3,undefined *param_4,byte *param_5)

{
  long lVar1;
  
  if (((uint)((ulong)param_1 >> 0x18) & 0xff) == 0x54) {
    if (param_3 != (long *)0x0) {
      lVar1 = _sxt64((uint)param_1 >> 5 & 0x7ffff,0x13);
      *param_3 = param_2 + lVar1 * 4;
    }
    if (param_4 != (undefined *)0x0) {
      *param_4 = 1;
      param_4[1] = (byte)param_1 & 0xf;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = (byte)((uint)param_1 >> 4) & 1;
    }
    return 0;
  }
  return 0xffffffff;
}


/* Address: 0001064c | _arm64_gen_adr_p */

undefined8
_arm64_gen_adr_p(ulong param_1,uint param_2,ulong param_3,uint param_4,ulong param_5,
                undefined8 param_6,uint param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((char)param_6 == '\x05') {
    return 0xffffffff;
  }
  uVar1 = (uint)(param_1 >> 8) & 1 & (uint)param_1;
  uVar5 = 0x90000000;
  if (uVar1 == 0) {
    uVar5 = 0x10000000;
  }
  uVar6 = 0x9f000000;
  if ((param_1 & 1) == 0) {
    uVar6 = 0x1f000000;
  }
  if (((param_2 & 1) != 0) && ((param_4 & 1) != 0)) {
    uVar2 = param_5 & 0xfffffffffffff000;
    uVar4 = param_3 & 0xfffffffffffff000;
    if (uVar1 == 0) {
      uVar2 = param_5;
      uVar4 = param_3;
    }
    uVar3 = (long)(uVar2 - uVar4) >> 0xc;
    if (uVar1 == 0) {
      uVar3 = uVar2 - uVar4;
    }
    if (uVar3 >> 0x13 != 0) {
      return 0xffffffff;
    }
    uVar6 = uVar6 | 0x60ffffe0;
    uVar5 = ((uint)uVar3 & 0x7fffc) << 3 | ((uint)uVar3 & 3) << 0x1d | uVar5;
  }
  if ((char)param_6 != '\a') {
    if ((int)((ulong)param_6 >> 0x20) == 1) {
      return 0xffffffff;
    }
    uVar5 = uVar5 | param_7 & 0x1f;
    uVar6 = uVar6 | 0x1f;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar5;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar6;
  }
  return 0;
}


/* Address: 00010710 | _arm64_dec_adr_p */

undefined8
_arm64_dec_adr_p(uint param_1,ulong param_2,long *param_3,undefined *param_4,long param_5)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  if ((param_1 & 0x9f000000) == 0x90000000) {
    bVar2 = true;
  }
  else {
    if ((param_1 & 0x9f000000) != 0x10000000) {
      return 0xffffffff;
    }
    bVar2 = false;
  }
  if (param_3 != (long *)0x0) {
    uVar5 = (ulong)(param_1 >> 3 & 0x1ffffc | param_1 >> 0x1d & 3);
    uVar1 = param_2 & 0xfffffffffffff000;
    uVar3 = uVar5 << 0xc;
    if (!bVar2) {
      uVar1 = param_2;
      uVar3 = uVar5;
    }
    lVar4 = _sxt64(uVar3,0x21);
    *param_3 = lVar4 + uVar1;
  }
  if (param_4 != (undefined *)0x0) {
    *param_4 = 6;
    *(undefined4 *)(param_4 + 4) = 0;
    param_4[8] = (byte)param_1 & 0x1f;
  }
  if (param_5 != 0) {
    *(bool *)param_5 = bVar2;
  }
  return 0;
}


/* Address: 000107d8 | _arm64_gen_mov_imm */

undefined8
_arm64_gen_mov_imm(int param_1,undefined8 param_2,uint param_3,uint param_4,ulong param_5,
                  uint param_6,ulong param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((char)param_2 == '\x05') {
    return 0xffffffff;
  }
  if (param_1 == 0x7a) {
    uVar2 = 0x52800000;
  }
  else if (param_1 == 0x6e) {
    uVar2 = 0x12800000;
  }
  else {
    if (param_1 != 0x6b) {
      return 0xffffffff;
    }
    uVar2 = 0x72800000;
  }
  if ((char)param_2 == '\a') {
    uVar3 = 0x7f800000;
  }
  else {
    if ((int)((ulong)param_2 >> 0x20) == 1) {
      if (((param_6 & 1) != 0) && ((param_7 & 0xffffffffffffffef) != 0)) {
        return 0xffffffff;
      }
    }
    else {
      uVar2 = uVar2 | 0x80000000;
      if (((param_6 & 1) != 0) && (3 < (param_7 >> 4 | param_7 << 0x3c))) {
        return 0xffffffff;
      }
    }
    uVar2 = uVar2 | param_3 & 0x1f;
    uVar3 = 0xff80001f;
  }
  if ((param_4 & 1) != 0) {
    if (param_5 >> 0x10 != 0) {
      return 0xffffffff;
    }
    uVar3 = uVar3 | 0x1fffe0;
    uVar2 = uVar2 | (int)param_5 << 5;
  }
  uVar1 = uVar3 | 0x600000;
  if ((param_6 & 1) == 0) {
    uVar1 = uVar3;
  }
  if (param_8 != (uint *)0x0) {
    uVar3 = ((uint)param_7 & 0x30) << 0x11;
    if ((param_6 & 1) == 0) {
      uVar3 = 0;
    }
    *param_8 = uVar2 | uVar3;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar1;
  }
  return 0;
}


/* Address: 000108b8 | _arm64_dec_mov_imm */

undefined8
_arm64_dec_mov_imm(uint param_1,undefined *param_2,ulong *param_3,ulong *param_4,undefined *param_5)

{
  uint uVar1;
  undefined uVar2;
  
  if ((param_1 & 0x1f800000) != 0x12800000) {
    return 0xffffffff;
  }
  uVar1 = param_1 >> 0x1d & 3;
  if (uVar1 < 2) {
    if (uVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = 0x6e;
  }
  else {
    uVar2 = 0x7a;
    if (uVar1 != 2) {
      uVar2 = 0x6b;
    }
  }
  if (param_2 != (undefined *)0x0) {
    *param_2 = 6;
    *(uint *)(param_2 + 4) = ~param_1 >> 0x1f;
    param_2[8] = (byte)param_1 & 0x1f;
  }
  if (param_3 != (ulong *)0x0) {
    *param_3 = (ulong)(param_1 >> 5 & 0xffff);
  }
  if (param_4 != (ulong *)0x0) {
    *param_4 = (ulong)(param_1 >> 0x11 & 0x30);
  }
  if (param_5 != (undefined *)0x0) {
    *param_5 = uVar2;
  }
  return 0;
}


/* Address: 00010948 | _arm64_gen_add_imm */

undefined8
_arm64_gen_add_imm(ulong param_1,uint param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                  ulong param_6,uint *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = (int)((ulong)param_3 >> 0x20);
  cVar3 = (char)param_3;
  uVar1 = (uint)param_1 & 0xff;
  if (((uVar1 != 5) && (cVar3 != '\x05')) &&
     ((uVar1 == 7 || ((cVar3 == '\a' || ((param_1 >> 0x20 == 1) != (iVar4 != 1))))))) {
    if (uVar1 == 7) {
      uVar6 = 0x91000000;
      if (iVar4 != 0) {
        uVar6 = 0x11000000;
      }
      uVar5 = 0x11000000;
      if (cVar3 != '\a') {
        uVar5 = uVar6;
      }
      uVar6 = 0x7f800000;
      if (cVar3 != '\a') {
        uVar6 = 0xff800000;
      }
    }
    else {
      uVar5 = 0x91000000;
      if (param_1 >> 0x20 != 0) {
        uVar5 = 0x11000000;
      }
      uVar6 = 0xff800000;
    }
    uVar2 = 0;
    if (uVar1 != 7) {
      uVar6 = uVar6 | 0x1f;
      uVar2 = param_2 & 0x1f;
    }
    uVar1 = 0;
    if (cVar3 != '\a') {
      uVar1 = (param_2 & 0x1f) << 5;
    }
    uVar5 = uVar1 | uVar2 | uVar5;
    if (cVar3 != '\a') {
      uVar6 = uVar6 | 0x3e0;
    }
    if ((param_5 & 1) != 0) {
      if (0xfff < param_6) {
        return 0xffffffff;
      }
      uVar6 = uVar6 | 0x3ffc00;
      uVar5 = uVar5 | (int)param_6 << 10;
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = uVar5;
    }
    if (param_8 != (uint *)0x0) {
      *param_8 = uVar6;
    }
    return 0;
  }
  return 0xffffffff;
}


/* Address: 00010a40 | _arm64_dec_add_imm */

undefined8 _arm64_dec_add_imm(uint param_1,undefined *param_2,undefined *param_3,ushort *param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  
  if ((param_1 & 0x7f800000) == 0x11000000) {
    if (param_2 != (undefined *)0x0) {
      *param_2 = 6;
      *(uint *)(param_2 + 4) = ~param_1 >> 0x1f;
      param_2[8] = (byte)param_1 & 0x1f;
    }
    if (param_3 != (undefined *)0x0) {
      *param_3 = 6;
      *(uint *)(param_3 + 4) = ~param_1 >> 0x1f;
      param_3[8] = (byte)(param_1 >> 5) & 0x1f;
    }
    uVar2 = 0;
    if (param_4 != (ushort *)0x0) {
      uVar1 = (ushort)(param_1 >> 10) & 0xfff;
      if ((param_1 & 0x400000) != 0) {
        uVar1 = (ushort)((param_1 >> 10) << 0xc);
      }
      *param_4 = uVar1;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* Address: 00010ac0 | _arm64_gen_ldr_imm */

void _arm64_gen_ldr_imm(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                       undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                       undefined8 param_9,undefined8 param_10)

{
  FUN_00010b18(0x38400000,0x3a400000,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
               ,param_9,param_10);
  return;
}


/* Address: 00010b18 | FUN_00010b18 */

undefined8
FUN_00010b18(uint param_1,uint param_2,int param_3,uint param_4,undefined8 param_5,uint param_6,
            undefined8 param_7,uint param_8,ulong param_9,ulong param_10,uint *param_11,
            uint *param_12)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = (uint)((ulong)param_5 >> 0x20);
  if ((char)param_7 == '\x05') {
LAB_00010b24:
    uVar4 = 0xffffffff;
  }
  else {
    if ((char)param_5 != '\a') {
      if ((char)param_5 == '\x05') {
        param_2 = param_2 | 0x4000000;
        param_1 = param_1 | 0x4000000;
      }
      else {
        uVar8 = uVar5 & 0xfffffffe;
        if ((param_3 != 0) && ((uVar8 == 2 || uVar8 == 4) || uVar5 == 6)) goto LAB_00010b24;
        param_2 = param_2 | 0xc480001f;
        uVar7 = 0x4000000;
        if ((uVar8 != 2 && uVar8 != 4) && uVar5 != 6) {
          uVar7 = 0;
        }
        param_1 = uVar7 | param_6 & 0x1f | param_1;
        if (uVar5 == 6) {
          uVar7 = 0;
        }
        else if ((uVar8 == 4) || (uVar8 == 2)) {
          uVar8 = 0x40000000;
          if (uVar5 != 5) {
            uVar8 = 0;
          }
          uVar7 = 0x80000000;
          if (uVar5 != 4) {
            uVar7 = uVar8;
          }
          uVar8 = 0xc0000000;
          if (uVar5 != 3) {
            uVar8 = 0;
          }
          uVar1 = param_1 | 0x800000;
          uVar3 = 0;
          if (uVar5 != 2) {
            uVar1 = param_1;
            uVar3 = uVar8;
          }
          if ((int)uVar5 < 4) {
            param_1 = uVar1;
            uVar7 = uVar3;
          }
        }
        else {
          uVar8 = 0x40000000;
          if (param_3 != 0x68) {
            uVar8 = 0;
          }
          uVar1 = 0x80000000;
          if (uVar5 != 1) {
            uVar1 = uVar8;
          }
          uVar7 = 0xc0000000;
          if (uVar5 != 0) {
            uVar7 = uVar1;
          }
        }
        param_1 = param_1 | uVar7;
      }
    }
    uVar8 = param_1 | 0x1000000;
    if (param_4 != 3) {
      uVar8 = param_1;
    }
    uVar7 = 0xc00;
    if (param_4 != 2) {
      uVar7 = 0x400;
    }
    uVar1 = param_2 | 0x1000000;
    if (param_4 < 3) {
      uVar8 = param_1 | uVar7;
      uVar1 = param_2 | 0x1000c00;
    }
    if (param_4 != 0) {
      param_1 = uVar8;
      param_2 = uVar1;
    }
    if ((char)param_7 != '\a') {
      if ((int)((ulong)param_7 >> 0x20) != 0) goto LAB_00010b24;
      param_1 = param_1 | (param_8 & 0x1f) << 5;
      param_2 = param_2 | 0x3e0;
    }
    if ((param_9 & 1) != 0) {
      if (uVar5 - 1 < 6) {
        uVar6 = *(ulong *)(&DAT_0001c448 + (ulong)(uVar5 - 1) * 8);
      }
      else {
        uVar6 = 8;
      }
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = param_10 / uVar6;
      }
      if (0xfff < uVar2) goto LAB_00010b24;
      param_1 = param_1 | (int)uVar2 << 10;
      param_2 = param_2 | 0x3ffc00;
    }
    if (param_11 != (uint *)0x0) {
      *param_11 = param_1;
    }
    uVar4 = 0;
    if (param_12 != (uint *)0x0) {
      *param_12 = param_2;
      return uVar4;
    }
  }
  return uVar4;
}


/* Address: 00010cf0 | _arm64_dec_ldr_imm */

undefined8 _arm64_dec_ldr_imm(uint param_1)

{
  undefined8 uVar1;
  
  if ((param_1 & 0x3a400000) == 0x38400000) {
    uVar1 = FUN_00010d10();
    return uVar1;
  }
  return 0xffffffff;
}


/* Address: 00010d10 | FUN_00010d10 */

undefined8
FUN_00010d10(uint param_1,undefined *param_2,undefined *param_3,ulong *param_4,undefined *param_5,
            undefined4 *param_6)

{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined uVar4;
  int iVar5;
  
  if ((param_1 & 0x1000400) == 0) {
    return 0xffffffff;
  }
  uVar1 = param_1 >> 0x1e;
  if ((param_1 >> 0x1a & 1) == 0) {
    iVar5 = *(int *)(&DAT_0001c478 + (ulong)uVar1 * 4);
    uVar4 = (undefined)(0x6862 >> (ulong)(uVar1 << 3));
  }
  else {
    if (uVar1 < 2) {
      iVar5 = 6;
      if ((param_1 & 0x800000) != 0) {
        iVar5 = 2;
      }
      if (uVar1 != 0) {
        iVar5 = 5;
      }
    }
    else {
      if (uVar1 != 2) {
        uVar4 = 0;
        iVar5 = 3;
        goto joined_r0x00010dac;
      }
      iVar5 = 4;
    }
    uVar4 = 0;
  }
joined_r0x00010dac:
  if (param_2 != (undefined *)0x0) {
    *param_2 = 6;
    *(int *)(param_2 + 4) = iVar5;
    param_2[8] = (byte)param_1 & 0x1f;
  }
  if (param_5 != (undefined *)0x0) {
    *param_5 = uVar4;
  }
  if (param_3 != (undefined *)0x0) {
    *param_3 = 6;
    *(undefined4 *)(param_3 + 4) = 0;
    param_3[8] = (byte)(param_1 >> 5) & 0x1f;
  }
  if (param_4 == (ulong *)0x0) {
    if (param_6 == (undefined4 *)0x0) {
      return 0;
    }
    if ((param_1 >> 0x18 & 1) != 0) goto LAB_00010e5c;
  }
  else {
    if ((param_1 >> 0x18 & 1) != 0) {
      if (iVar5 - 1U < 6) {
        iVar5 = *(int *)(&DAT_0001c488 + (ulong)(iVar5 - 1U) * 4);
      }
      else {
        iVar5 = 8;
      }
      *param_4 = (ulong)(iVar5 * (param_1 >> 10 & 0xfff));
      if (param_6 == (undefined4 *)0x0) {
        return 0;
      }
LAB_00010e5c:
      uVar3 = 3;
      goto LAB_00010e60;
    }
    uVar2 = _sxt64(param_1 >> 0xc & 0x1ff,9);
    *param_4 = uVar2;
    if (param_6 == (undefined4 *)0x0) {
      return 0;
    }
  }
  uVar3 = 1;
  if ((param_1 & 0x800) != 0) {
    uVar3 = 2;
  }
LAB_00010e60:
  *param_6 = uVar3;
  return 0;
}


/* Address: 00010e80 | _arm64_gen_ldrs_imm */

void _arm64_gen_ldrs_imm(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4
                        ,undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8
                        ,undefined8 param_9,undefined8 param_10)

{
  FUN_00010b18(0x38800000,0x3ac00000,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
               ,param_9,param_10);
  return;
}


/* Address: 00010ed8 | _arm64_dec_ldrs_imm */

undefined8 _arm64_dec_ldrs_imm(uint param_1)

{
  undefined8 uVar1;
  
  if ((param_1 & 0x3ac00000) == 0x38800000) {
    uVar1 = FUN_00010d10();
    return uVar1;
  }
  return 0xffffffff;
}


/* Address: 00010ef8 | _arm64_gen_str_imm */

void _arm64_gen_str_imm(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                       undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                       undefined8 param_9,undefined8 param_10)

{
  FUN_00010b18(0x38000000,0x3a400000,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
               ,param_9,param_10);
  return;
}


/* Address: 00010f50 | _arm64_dec_str_imm */

undefined8 _arm64_dec_str_imm(uint param_1)

{
  undefined8 uVar1;
  
  if ((param_1 & 0x3a400000) == 0x38000000) {
    uVar1 = FUN_00010d10();
    return uVar1;
  }
  return 0xffffffff;
}


/* Address: 00010f70 | _arm64_gen_ldr_lit */

undefined8
_arm64_gen_ldr_lit(ulong param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                  uint *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = (uint)param_1 & 0xff;
  if (uVar1 == 5) {
    return 0xffffffff;
  }
  uVar2 = 0x58000000;
  if (param_1 >> 0x20 != 0) {
    uVar2 = 0x18000000;
  }
  uVar4 = 0xbf000000;
  uVar3 = 0x18000000;
  if (uVar1 != 7) {
    uVar4 = 0xff00001f;
    uVar3 = uVar2 | param_2 & 0x1f;
  }
  uVar1 = uVar3;
  uVar2 = uVar4;
  if ((param_5 & 1) != 0) {
    uVar1 = uVar3 | (param_6 - param_4) * 8 & 0xffffe0U;
    uVar2 = uVar4 | 0xffffe0;
  }
  if ((param_3 & 1) != 0) {
    uVar3 = uVar1;
    uVar4 = uVar2;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar3;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar4;
  }
  return 0;
}


/* Address: 00010ff4 | _arm64_dec_ldr_lit */

undefined8 _arm64_dec_ldr_lit(uint param_1,long param_2,long *param_3,undefined *param_4)

{
  long lVar1;
  
  if ((param_1 & 0xbf000000) != 0x18000000) {
    return 0xffffffff;
  }
  if (param_4 != (undefined *)0x0) {
    *param_4 = 6;
    *(uint *)(param_4 + 4) = (uint)(param_1 >> 0x1e == 0);
    param_4[8] = (byte)param_1 & 0x1f;
  }
  if (param_3 != (long *)0x0) {
    lVar1 = _sxt64(param_1 >> 5 & 0x7ffff,0x13);
    *param_3 = param_2 + lVar1 * 4;
  }
  return 0;
}


/* Address: 0001107c | _arm64_gen_cb_n_z */

undefined8
_arm64_gen_cb_n_z(ulong param_1,undefined8 param_2,uint param_3,uint param_4,ulong param_5,
                 uint *param_6,uint *param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  if ((char)param_2 == '\x05') {
    return 0xffffffff;
  }
  uVar2 = 0x34000000;
  if ((param_1 & 0x100) != 0) {
    uVar2 = 0x35000000;
  }
  bVar1 = (param_1 & 1) == 0;
  if (bVar1) {
    uVar2 = 0x34000000;
  }
  uVar3 = 0x7f000000;
  if (bVar1) {
    uVar3 = 0x7e000000;
  }
  if ((char)param_2 != '\a') {
    uVar3 = uVar3 | 0x8000001f;
    uVar2 = param_3 & 0x1f | (uint)((int)((ulong)param_2 >> 0x20) == 0) << 0x1f | uVar2;
  }
  if ((param_4 & 1) != 0) {
    if (param_5 >> 0x15 != 0) {
      return 0xffffffff;
    }
    uVar3 = uVar3 | 0xffffe0;
    uVar2 = uVar2 | ((uint)param_5 & 0x1ffffc) << 3;
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = uVar2;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar3;
  }
  return 0;
}


/* Address: 00011110 | _arm64_dec_cb_n_z */

undefined8
_arm64_dec_cb_n_z(uint param_1,long param_2,byte *param_3,undefined *param_4,long *param_5)

{
  long lVar1;
  
  if ((param_1 & 0x7e000000) != 0x34000000) {
    return 0xffffffff;
  }
  if (param_3 != (byte *)0x0) {
    *param_3 = (byte)(param_1 >> 0x18) & 1;
  }
  if (param_4 != (undefined *)0x0) {
    *param_4 = 6;
    *(uint *)(param_4 + 4) = ~param_1 >> 0x1f;
    param_4[8] = (byte)param_1 & 0x1f;
  }
  if (param_5 != (long *)0x0) {
    lVar1 = _sxt64(param_1 >> 3 & 0x1ffffc,0x13);
    *param_5 = lVar1 + param_2;
  }
  return 0;
}


/* Address: 000111a0 | _arm64_gen_tb_n_z */

undefined8
_arm64_gen_tb_n_z(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,ulong param_5,
                 uint param_6,ulong param_7,uint *param_8,uint *param_9)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = (int)((ulong)param_2 >> 0x20);
  cVar1 = (char)param_2;
  if (cVar1 == '\x05') {
    return 0xffffffff;
  }
  uVar3 = 0x36000000;
  if (iVar2 == 0) {
    uVar3 = 0xb6000000;
  }
  uVar5 = 0x7e000000;
  uVar4 = 0x36000000;
  if (cVar1 != '\a') {
    uVar5 = 0xfe00001f;
    uVar4 = uVar3 | param_3 & 0x1f;
  }
  if ((param_4 & 1) != 0) {
    if (param_5 >> 0x10 != 0) {
      return 0xffffffff;
    }
    uVar5 = uVar5 | 0x7ffe0;
    uVar4 = ((uint)param_5 & 0xfffc) << 3 | uVar4;
  }
  if ((param_6 & 1) != 0) {
    if (0x1f < param_7) {
      return 0xffffffff;
    }
    if (iVar2 == 0 && cVar1 != '\a') {
      return 0xffffffff;
    }
    uVar5 = uVar5 | 0x80780000;
    uVar4 = uVar4 | ((uint)param_7 & 0xf) << 5;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar4;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar5;
  }
  return 0;
}


/* Address: 00011244 | _arm64_dec_tb_n_z */

undefined8
_arm64_dec_tb_n_z(uint param_1,long param_2,undefined *param_3,undefined *param_4,long *param_5,
                 ulong *param_6)

{
  long lVar1;
  
  if ((param_1 & 0x7e000000) == 0x36000000) {
    if (param_3 != (undefined *)0x0) {
      *param_3 = 1;
    }
    if (param_4 != (undefined *)0x0) {
      *param_4 = 6;
      *(uint *)(param_4 + 4) = ~param_1 >> 0x1f;
      param_4[8] = (byte)param_1 & 0x1f;
    }
    if (param_5 != (long *)0x0) {
      lVar1 = _sxt64(param_1 >> 3 & 0xfffc,0xe);
      *param_5 = lVar1 + param_2;
    }
    if (param_6 != (ulong *)0x0) {
      *param_6 = (ulong)(param_1 >> 0x1a & 0x20 | param_1 >> 0x13 & 0xf);
    }
    return 0;
  }
  return 0xffffffff;
}


/* Address: 000112ec | _base64_encode */

void * _base64_encode(long param_1,ulong param_2,size_t *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  void *pvVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  size_t sVar14;
  
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_2 + 2;
  sVar14 = (SUB168(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0x7ffffffffffffffe) * 2;
  *param_3 = sVar14;
  pvVar6 = _malloc(sVar14);
  if (pvVar6 != (void *)0x0 && param_2 != 0) {
    uVar9 = 0;
    uVar11 = 0;
    pcVar7 = (char *)((long)pvVar6 + 3);
    do {
      iVar10 = (int)uVar11;
      uVar11 = (long)iVar10 + 1;
      if (uVar11 < param_2) {
        uVar1 = iVar10 + 2;
        uVar12 = (uint)*(byte *)(param_1 + uVar11);
        uVar11 = (ulong)uVar1;
        uVar13 = (long)(int)uVar1;
      }
      else {
        uVar12 = 0;
        uVar13 = uVar11;
      }
      if (uVar13 < param_2) {
        uVar11 = (ulong)((int)uVar11 + 1);
        uVar13 = (ulong)*(byte *)(param_1 + uVar13);
      }
      else {
        uVar13 = 0;
      }
      bVar2 = *(byte *)(param_1 + uVar9);
      pcVar7[-3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 >> 2];
      pcVar7[-2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                   [(ulong)(((uint)bVar2 << 0x10 | uVar12 << 8) >> 0xc) & 0x3f];
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar13 & 0x3f];
      pcVar7[-1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                   [(ulong)(((uint)uVar13 | uVar12 << 8) >> 6) & 0x3f];
      *pcVar7 = cVar3;
      uVar9 = (ulong)(int)uVar11;
      pcVar7 = pcVar7 + 4;
    } while (uVar9 < param_2);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_2;
    lVar8 = param_2 - ((SUB168(auVar5 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe) +
                      param_2 / 3);
    if (lVar8 - 1U < 2) {
      uVar12 = *(uint *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" +
                        lVar8 * 4 + 0x40);
      if ((int)uVar12 < 2) {
        uVar12 = 1;
      }
      _memset((void *)((long)pvVar6 + (long)(int)-uVar12 + sVar14),0x3d,(ulong)uVar12);
    }
  }
  return pvVar6;
}


/* Address: 00011440 | _buffered_stream_init_from_buffer_nocopy */

undefined8 *
_buffered_stream_init_from_buffer_nocopy(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined8 *)_calloc(1,0x58);
  if (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)_malloc(0x20);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    *(undefined4 *)(puVar2 + 2) = 0;
    puVar2[3] = param_2;
    *puVar1 = puVar2;
    puVar1[2] = FUN_000115a8;
    puVar1[3] = FUN_0001161c;
    puVar1[4] = FUN_000116e8;
    puVar1[5] = FUN_000116fc;
    puVar1[6] = FUN_00011710;
    puVar1[7] = FUN_00011738;
    puVar1[8] = FUN_00011848;
    puVar1[9] = FUN_000117d8;
    puVar1[10] = FUN_0001150c;
    uVar3 = 2;
    if ((param_3 & 1) != 0) {
      uVar3 = 6;
    }
    *(undefined4 *)(puVar1 + 1) = uVar3;
  }
  return puVar1;
}


/* Address: 0001150c | FUN_0001150c */

void FUN_0001150c(undefined8 *param_1)

{
  void *pvVar1;
  void **ppvVar2;
  
  ppvVar2 = (void **)*param_1;
  pvVar1 = *ppvVar2;
  if ((pvVar1 != (void *)0x0) && ((*(byte *)(param_1 + 1) & 1) != 0)) {
    _free(pvVar1);
  }
  _free(ppvVar2);
  return;
}


/* Address: 00011544 | _buffered_stream_init_from_buffer */

void _buffered_stream_init_from_buffer(void *param_1,size_t param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = _malloc(param_2);
  _memcpy(pvVar1,param_1,param_2);
  lVar2 = _buffered_stream_init_from_buffer_nocopy(pvVar1,param_2,param_3);
  if (lVar2 != 0) {
    *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) | 1;
  }
  return;
}


/* Address: 000115a8 | FUN_000115a8 */

size_t FUN_000115a8(long **param_1,long param_2,size_t param_3,void *param_4)

{
  long *plVar1;
  
  plVar1 = *param_1;
  if ((ulong)plVar1[3] < param_3 + param_2) {
    _printf("Error: cannot read %zx bytes at %llx, maximum is %zx.\n");
    param_3 = 0xffffffff;
  }
  else {
    _memcpy(param_4,(void *)(*plVar1 + (ulong)*(uint *)(plVar1 + 2) + param_2),param_3);
  }
  return param_3;
}


/* Address: 0001161c | FUN_0001161c */

size_t FUN_0001161c(long **param_1,long param_2,size_t param_3,void *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  
  plVar2 = *param_1;
  uVar1 = param_3 + param_2;
  uVar3 = plVar2[3];
  if (uVar3 < uVar1 && (*(uint *)(param_1 + 1) & 4) == 0) {
    _printf("Error: cannot write %zx bytes at %llx, maximum is %zx.\n");
    param_3 = 0xffffffff;
  }
  else {
    if ((*(uint *)(param_1 + 1) & 1) == 0) {
      FUN_00011878(param_1);
    }
    if (uVar3 < uVar1) {
      FUN_00011738(param_1,0,uVar1 - plVar2[3]);
    }
    _memcpy((void *)(*plVar2 + (ulong)*(uint *)(plVar2 + 2) + param_2),param_4,param_3);
  }
  return param_3;
}


/* Address: 000116e8 | FUN_000116e8 */

undefined8 FUN_000116e8(long *param_1,undefined8 *param_2)

{
  *param_2 = *(undefined8 *)(*param_1 + 0x18);
  return 0;
}


/* Address: 000116fc | FUN_000116fc */

long FUN_000116fc(long **param_1)

{
  return **param_1 + (ulong)*(uint *)(*param_1 + 2);
}


/* Address: 00011710 | FUN_00011710 */

undefined8 FUN_00011710(long *param_1,long param_2,long param_3)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + (int)param_2;
  *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) - (param_3 + param_2);
  return 0;
}


/* Address: 00011738 | FUN_00011738 */

undefined8 FUN_00011738(undefined8 *param_1,long param_2,long param_3)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  void **ppvVar6;
  
  ppvVar6 = (void **)*param_1;
  pvVar5 = ppvVar6[3];
  pvVar1 = (void *)(param_3 + param_2 + (long)pvVar5);
  pvVar2 = _malloc((size_t)pvVar1);
  _bzero(pvVar2,(size_t)pvVar1);
  pvVar4 = *ppvVar6;
  _memcpy((void *)((long)pvVar2 + param_2),(void *)((long)pvVar4 + (ulong)*(uint *)(ppvVar6 + 2)),
          (size_t)pvVar5);
  uVar3 = *(uint *)(param_1 + 1);
  if ((uVar3 & 1) != 0) {
    _free(pvVar4);
    uVar3 = *(uint *)(param_1 + 1);
  }
  *ppvVar6 = pvVar2;
  ppvVar6[1] = pvVar1;
  *(undefined4 *)(ppvVar6 + 2) = 0;
  ppvVar6[3] = pvVar1;
  *(uint *)(param_1 + 1) = uVar3 | 1;
  return 0;
}


/* Address: 000117d8 | FUN_000117d8 */

void ** FUN_000117d8(undefined8 *param_1)

{
  void **ppvVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  ppvVar1 = (void **)_calloc(1,0x58);
  if (ppvVar1 != (void **)0x0) {
    puVar4 = (undefined8 *)*param_1;
    puVar2 = (undefined8 *)_malloc(0x20);
    uVar3 = puVar4[1];
    *puVar2 = *puVar4;
    puVar2[1] = uVar3;
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar4 + 2);
    puVar2[3] = puVar4[3];
    *(uint *)(ppvVar1 + 1) = *(uint *)(param_1 + 1) & 0xfffffffe;
    *ppvVar1 = puVar2;
  }
  return ppvVar1;
}


/* Address: 00011848 | FUN_00011848 */

long FUN_00011848(void)

{
  long lVar1;
  
  lVar1 = FUN_000117d8();
  if (lVar1 != 0) {
    FUN_00011878(lVar1);
  }
  return lVar1;
}


/* Address: 00011878 | FUN_00011878 */

void FUN_00011878(undefined8 *param_1)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  void **ppvVar4;
  
  uVar1 = *(uint *)(param_1 + 1);
  if ((uVar1 & 1) == 0) {
    ppvVar4 = (void **)*param_1;
    pvVar3 = ppvVar4[3];
    pvVar2 = _malloc((size_t)pvVar3);
    _memcpy(pvVar2,(void *)((long)*ppvVar4 + (ulong)*(uint *)(ppvVar4 + 2)),(size_t)pvVar3);
    *ppvVar4 = pvVar2;
    *(uint *)(param_1 + 1) = uVar1 | 1;
  }
  return;
}


/* Address: 000118e0 | _csd_code_directory_read_slot_hash */

void _csd_code_directory_read_slot_hash
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint local_50;
  byte local_4c;
  undefined8 local_48;
  uint local_40;
  
  _csd_blob_read(param_1,0,0x34,&local_70);
  auVar2._8_8_ = uStack_68;
  auVar2._0_8_ = local_70;
  auVar3._8_8_ = uStack_58;
  auVar3._0_8_ = uStack_60;
  auVar2 = NEON_rev32(auVar2,1);
  auVar3 = NEON_rev32(auVar3,1);
  uStack_68 = auVar2._8_8_;
  local_70 = auVar2._0_8_;
  uStack_58 = auVar3._8_8_;
  uStack_60 = auVar3._0_8_;
  uVar1 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_48 = NEON_rev32(local_48,1);
  uVar1 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  local_40 = uVar1 >> 0x10 | uVar1 << 0x10;
  _csd_blob_read(param_1,auVar3._0_4_ + (uint)local_4c * param_3,local_4c,param_4);
  return;
}


/* Address: 00011970 | _csd_code_directory_calculate_page_hash */

void _csd_code_directory_calculate_page_hash
               (undefined8 param_1,undefined8 param_2,int param_3,uchar *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint len;
  void *data;
  double dVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  uint local_90;
  byte local_8c;
  byte local_8b;
  undefined local_89;
  undefined8 local_88;
  uint local_80;
  uint local_78 [12];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  _csd_blob_read(param_1,0,0x34,&local_b0);
  auVar6._8_8_ = uStack_a8;
  auVar6._0_8_ = local_b0;
  auVar7._8_8_ = uStack_98;
  auVar7._0_8_ = uStack_a0;
  auVar6 = NEON_rev32(auVar6,1);
  auVar7 = NEON_rev32(auVar7,1);
  uStack_c8 = auVar7._8_8_;
  local_d0 = auVar7._0_8_;
  uStack_a8 = auVar6._8_8_;
  local_b0 = auVar6._0_8_;
  uVar1 = (local_90 & 0xff00ff00) >> 8 | (local_90 & 0xff00ff) << 8;
  local_90 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_88 = NEON_rev32(local_88,1);
  uVar1 = (local_80 & 0xff00ff00) >> 8 | (local_80 & 0xff00ff) << 8;
  local_80 = uVar1 >> 0x10 | uVar1 << 0x10;
  uStack_a0 = local_d0;
  uStack_98 = uStack_c8;
  dVar5 = (double)_ldexp(0x3ff0000000000000,local_89);
  len = (uint)dVar5;
  uVar1 = len * param_3;
  if ((int)((ulong)uStack_c8 >> 0x20) + -1 == param_3) {
    local_78[0] = 0;
    local_b4 = 0;
    _macho_find_code_signature_bounds(param_2,local_78,&local_b4);
    len = local_78[0] - uVar1;
    if (uVar1 <= local_78[0]) goto LAB_00011a38;
  }
  else {
LAB_00011a38:
    _macho_get_stream(param_2);
    uVar3 = _memory_stream_get_size();
    if (len + uVar1 <= uVar3) {
      uVar3 = (ulong)len;
      (*(code *)PTR____chkstk_darwin_000202e0)();
      data = (void *)((long)&local_d0 - (uVar3 + 0xf & 0x1fffffff0));
      iVar2 = _macho_read_at_offset(param_2,uVar1);
      if (iVar2 == 0) {
        if ((local_8b - 2 < 2) || (local_8b == 4)) {
          _CC_SHA256(data,len,(uchar *)local_78);
          _memcpy(param_4,local_78,(ulong)local_8c);
        }
        else {
          if (local_8b != 1) goto LAB_00011a98;
          _CC_SHA1(data,len,param_4);
        }
        uVar4 = 1;
      }
      else {
LAB_00011a98:
        uVar4 = 0;
      }
      goto LAB_00011afc;
    }
  }
  uVar4 = 0;
LAB_00011afc:
  if (*(long *)PTR____stack_chk_guard_000202f8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar4);
  }
  return;
}


/* Address: 00011b30 | _csd_code_directory_verify_code_slot */

void _csd_code_directory_verify_code_slot(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  long extraout_x8;
  long extraout_x8_00;
  void *pvVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  uint local_60;
  byte local_5c;
  undefined8 local_58;
  uint local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  _csd_blob_read(param_1,0,0x34,&local_80);
  auVar5._8_8_ = uStack_78;
  auVar5._0_8_ = local_80;
  auVar6._8_8_ = uStack_68;
  auVar6._0_8_ = uStack_70;
  auVar5 = NEON_rev32(auVar5,1);
  auVar6 = NEON_rev32(auVar6,1);
  uStack_78 = auVar5._8_8_;
  local_80 = auVar5._0_8_;
  uStack_68 = auVar6._8_8_;
  uStack_70 = auVar6._0_8_;
  uVar1 = (local_60 & 0xff00ff00) >> 8 | (local_60 & 0xff00ff) << 8;
  local_60 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_58 = NEON_rev32(local_58,1);
  uVar1 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar1 >> 0x10 | uVar1 << 0x10;
  (*(code *)PTR____chkstk_darwin_000202e0)();
  pvVar4 = (void *)((long)&local_80 - extraout_x8);
  _csd_code_directory_read_slot_hash(param_1,extraout_x1,param_3,pvVar4);
  (*(code *)PTR____chkstk_darwin_000202e0)();
  uVar3 = _csd_code_directory_calculate_page_hash(param_1,param_2,param_3,pvVar4);
  if ((int)uVar3 != 0) {
    iVar2 = _memcmp(pvVar4,(void *)((long)pvVar4 - extraout_x8_00),(ulong)local_5c);
    uVar3 = (ulong)(iVar2 == 0);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}


/* Address: 00011c6c | _csd_code_directory_verify_code_slots */

ulong _csd_code_directory_verify_code_slots(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined auVar3 [16];
  int iVar4;
  undefined auVar5 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint local_50;
  undefined8 local_48;
  uint local_40;
  
  _csd_blob_read(param_1,0,0x34,&local_70);
  auVar3._8_8_ = uStack_68;
  auVar3._0_8_ = local_70;
  iVar4 = (int)((ulong)uStack_58 >> 0x20);
  auVar3 = NEON_rev32(auVar3,1);
  auVar5._8_4_ = (int)uStack_58;
  auVar5._0_8_ = uStack_60;
  auVar5._12_4_ = iVar4;
  auVar5 = NEON_rev32(auVar5,1);
  uStack_68 = auVar3._8_8_;
  local_70 = auVar3._0_8_;
  uStack_58 = auVar5._8_8_;
  uStack_60 = auVar5._0_8_;
  uVar2 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar2 >> 0x10 | uVar2 << 0x10;
  local_48 = NEON_rev32(local_48,1);
  uVar2 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  local_40 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (iVar4 == 0) {
    uVar1 = 1;
  }
  else {
    uVar2 = 0;
    do {
      uVar1 = _csd_code_directory_verify_code_slot(param_1,param_2,uVar2);
      if ((uVar1 & 1) == 0) {
        return uVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_58._4_4_);
  }
  return uVar1;
}


/* Address: 00011d18 | _cs_hash_type_to_string */

char * _cs_hash_type_to_string(int param_1)

{
  if (param_1 - 1U < 4) {
    return (&PTR_s_SHA_1_160_00020ef0)[param_1 - 1U];
  }
  return "Unknown blob type";
}


/* Address: 00011d40 | _cs_slot_to_string */

char * _cs_slot_to_string(uint param_1)

{
  if (0xfffffff4 < param_1) {
    return (&PTR_s_SHA_1_160_00020ef0)[(int)param_1];
  }
  return "Page hash";
}


/* Address: 00011d68 | _csd_code_directory_copy_identifier */

undefined8 _csd_code_directory_copy_identifier(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined auVar2 [16];
  int iVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int local_4c;
  undefined8 uStack_48;
  uint local_40;
  undefined8 local_38;
  uint local_30;
  
  _csd_blob_read(param_1,0,0x34,&local_60);
  iVar3 = local_4c;
  auVar4._8_8_ = uStack_58;
  auVar4._0_8_ = local_60;
  auVar2._4_4_ = local_4c;
  auVar2._0_4_ = uStack_50;
  auVar2._8_8_ = uStack_48;
  auVar5 = NEON_rev32(auVar4,1);
  auVar4 = NEON_rev32(auVar2,1);
  uStack_58 = auVar5._8_8_;
  local_60 = auVar5._0_8_;
  uStack_48 = auVar4._8_8_;
  uStack_50 = auVar4._0_4_;
  local_4c = auVar4._4_4_;
  uVar1 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  local_40 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_38 = NEON_rev32(local_38,1);
  uVar1 = (local_30 & 0xff00ff00) >> 8 | (local_30 & 0xff00ff) << 8;
  local_30 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (iVar3 == 0) {
    local_68 = 0;
  }
  else {
    local_68 = 0;
    _csd_blob_read_string(param_1,local_4c,&local_68);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_4c;
    }
  }
  return local_68;
}


/* Address: 00011e08 | _csd_code_directory_copy_team_id */

undefined8 _csd_code_directory_copy_team_id(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint local_40;
  undefined8 local_38;
  uint local_30;
  
  _csd_blob_read(param_1,0,0x34,&local_60);
  auVar2._8_8_ = uStack_58;
  auVar2._0_8_ = local_60;
  auVar3._8_8_ = uStack_48;
  auVar3._0_8_ = uStack_50;
  auVar2 = NEON_rev32(auVar2,1);
  auVar3 = NEON_rev32(auVar3,1);
  uStack_58 = auVar2._8_8_;
  local_60 = auVar2._0_8_;
  uStack_48 = auVar3._8_8_;
  uStack_50 = auVar3._0_8_;
  uVar1 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  local_40 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_38 = NEON_rev32(local_38,1);
  uVar1 = (local_30 & 0xff00ff00) >> 8 | (local_30 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (local_30 == 0) {
    local_68 = 0;
  }
  else {
    local_68 = 0;
    local_30 = uVar1;
    _csd_blob_read_string(param_1,uVar1,&local_68);
    if (param_2 != (uint *)0x0) {
      *param_2 = local_30;
    }
  }
  return local_68;
}


/* Address: 00011ea0 | _csd_code_directory_set_team_id */

undefined8 _csd_code_directory_set_team_id(undefined8 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined auVar5 [16];
  size_t sVar6;
  char *pcVar7;
  size_t sVar8;
  uint uVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  int local_88;
  uint local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  undefined4 local_6c;
  undefined8 local_68;
  uint uStack_60;
  undefined8 local_58;
  uint local_50;
  
  _csd_blob_read(param_1,0,0x34,&local_80);
  auVar10._8_8_ = uStack_78;
  auVar10._0_8_ = local_80;
  auVar12._4_4_ = local_6c;
  auVar12._0_4_ = local_70;
  auVar12._8_8_ = local_68;
  auVar10 = NEON_rev32(auVar10,1);
  auVar12 = NEON_rev32(auVar12,1);
  uStack_78 = auVar10._8_8_;
  local_80 = auVar10._0_8_;
  local_68 = auVar12._8_8_;
  local_70 = auVar12._0_4_;
  local_6c = auVar12._4_4_;
  uVar9 = (uStack_60 & 0xff00ff00) >> 8 | (uStack_60 & 0xff00ff) << 8;
  uStack_60 = uVar9 >> 0x10 | uVar9 << 0x10;
  local_58 = NEON_rev32(local_58,1);
  uVar9 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar9 >> 0x10 | uVar9 << 0x10;
  sVar6 = _strlen(param_2);
  local_84 = 0;
  pcVar7 = (char *)_csd_code_directory_copy_team_id(param_1,&local_84);
  if (pcVar7 == (char *)0x0) {
    uVar9 = 0;
  }
  else {
    sVar8 = _strlen(pcVar7);
    _csd_blob_delete(param_1,local_84,(uint)sVar8 + 1);
    uVar9 = ~(uint)sVar8;
    _free(pcVar7);
  }
  if (local_84 == 0) {
    local_88 = 0;
    pcVar7 = (char *)_csd_code_directory_copy_identifier(param_1,&local_88);
    iVar1 = local_88;
    if (pcVar7 == (char *)0x0) {
      return 0xffffffff;
    }
    sVar8 = _strlen(pcVar7);
    local_50 = iVar1 + (int)sVar8 + 1;
    _free(pcVar7);
  }
  else {
    local_50 = local_84;
  }
  _csd_blob_insert(param_1,local_50,sVar6 + 1,param_2);
  iVar1 = uVar9 + (int)(sVar6 + 1);
  iVar2 = iVar1;
  if (local_70 <= local_84 || local_70 == 0) {
    iVar2 = 0;
  }
  if (local_58._4_4_ <= local_84 || local_58._4_4_ == 0) {
    iVar1 = 0;
  }
  auVar11._4_4_ = local_6c;
  auVar11._0_4_ = local_70 + iVar2;
  auVar11._8_8_ = local_68;
  auVar5._8_8_ = uStack_78;
  auVar5._0_8_ = local_80;
  auVar12 = NEON_rev32(auVar5,1);
  auVar10 = NEON_rev32(auVar11,1);
  uStack_78 = auVar12._8_8_;
  local_80 = auVar12._0_8_;
  local_68 = auVar10._8_8_;
  local_70 = auVar10._0_4_;
  local_6c = auVar10._4_4_;
  uVar9 = (uStack_60 & 0xff00ff00) >> 8 | (uStack_60 & 0xff00ff) << 8;
  uStack_60 = uVar9 >> 0x10 | uVar9 << 0x10;
  uVar9 = ((uint)local_58 & 0xff00ff00) >> 8 | ((uint)local_58 & 0xff00ff) << 8;
  uVar3 = (local_58._4_4_ + iVar1 & 0xff00ff00) >> 8 | (local_58._4_4_ + iVar1 & 0xff00ff) << 8;
  uVar4 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar4 >> 0x10 | uVar4 << 0x10;
  local_58 = CONCAT44(uVar3 >> 0x10 | uVar3 << 0x10,uVar9 >> 0x10 | uVar9 << 0x10);
  _csd_blob_write(param_1,0,0x34,&local_80);
  return 0;
}


/* Address: 00012068 | _csd_code_directory_get_flags */

uint _csd_code_directory_get_flags(undefined8 param_1)

{
  uint uVar1;
  uint local_14;
  
  local_14 = 0;
  _csd_blob_read(param_1,0xc,4,&local_14);
  uVar1 = (local_14 & 0xff00ff00) >> 8 | (local_14 & 0xff00ff) << 8;
  return uVar1 >> 0x10 | uVar1 << 0x10;
}


/* Address: 0001209c | _csd_code_directory_set_flags */

void _csd_code_directory_set_flags(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint local_14;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  local_14 = uVar1 >> 0x10 | uVar1 << 0x10;
  _csd_blob_write(param_1,0xc,4,&local_14);
  return;
}


/* Address: 000120cc | _csd_code_directory_get_hash_type */

undefined _csd_code_directory_get_hash_type(undefined8 param_1)

{
  undefined local_11;
  
  local_11 = 0;
  _csd_blob_read(param_1,0x25,1,&local_11);
  return local_11;
}


/* Address: 000120fc | _csd_code_directory_set_hash_type */

void _csd_code_directory_set_hash_type(undefined8 param_1,undefined param_2)

{
  undefined local_11;
  
  local_11 = param_2;
  _csd_blob_write(param_1,0x25,1,&local_11);
  return;
}


/* Address: 00012128 | _csd_code_directory_calculate_rank */

int _csd_code_directory_calculate_rank(undefined8 param_1)

{
  long lVar1;
  byte local_11;
  
  local_11 = 0;
  _csd_blob_read(param_1,0x25,1,&local_11);
  lVar1 = 0;
  do {
    if ((&DAT_0001c4ec)[lVar1] == (uint)local_11) {
      return (int)lVar1 + 1;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  return 0;
}


/* Address: 00012188 | _csd_code_directory_calculate_hash */

void _csd_code_directory_calculate_hash(long param_1,undefined8 *param_2)

{
  CC_LONG len;
  undefined8 uVar1;
  void *data;
  byte local_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 local_58;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar1 = 0xffffffff;
  if ((param_1 != 0) && (param_2 != (undefined8 *)0x0)) {
    len = _csd_blob_get_size(param_1);
    data = (void *)_memory_stream_get_raw_pointer(*(undefined8 *)(param_1 + 0x10));
    local_68 = 0;
    _csd_blob_read(param_1,0x25,1,&local_68);
    if (local_68 - 2 < 2) {
      _CC_SHA256(data,len,&local_68);
    }
    else if (local_68 == 4) {
      _CC_SHA384(data,len,&local_68);
    }
    else {
      if (local_68 != 1) {
        uVar1 = 0xffffffff;
        goto LAB_0001225c;
      }
      _CC_SHA1(data,len,&local_68);
    }
    uVar1 = 0;
    param_2[1] = uStack_60;
    *param_2 = CONCAT71(uStack_67,local_68);
    *(undefined4 *)(param_2 + 2) = local_58;
  }
LAB_0001225c:
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}


/* Address: 00012294 | _csd_code_directory_print_content */

undefined8
_csd_code_directory_print_content(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 extraout_x1;
  ulong uVar8;
  long extraout_x8;
  long extraout_x8_00;
  bool bVar9;
  long lVar10;
  char *pcVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
  ulong uStack_d0;
  char *apcStack_c8 [2];
  ulong uStack_b8;
  undefined8 local_b0;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint local_90;
  undefined4 uStack_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  byte local_7c;
  char local_7b;
  byte local_7a;
  byte local_79;
  ulong local_78;
  uint local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000202f8;
  local_b0 = param_2;
  _csd_blob_read(param_1,0,0x34,&local_a0);
  auVar12._4_4_ = uStack_9c;
  auVar12._0_4_ = local_a0;
  auVar12._8_4_ = uStack_98;
  auVar12._12_4_ = uStack_94;
  auVar13._4_4_ = uStack_8c;
  auVar13._0_4_ = local_90;
  auVar13._8_4_ = local_88;
  auVar13._12_4_ = local_84;
  auVar12 = NEON_rev32(auVar12,1);
  auVar13 = NEON_rev32(auVar13,1);
  uStack_98 = auVar12._8_4_;
  uStack_94 = auVar12._12_4_;
  local_a0 = auVar12._0_4_;
  uStack_9c = auVar12._4_4_;
  local_88 = auVar13._8_4_;
  local_84 = auVar13._12_4_;
  local_90 = auVar13._0_4_;
  uStack_8c = auVar13._4_4_;
  uVar3 = (local_80 & 0xff00ff00) >> 8 | (local_80 & 0xff00ff) << 8;
  local_80 = uVar3 >> 0x10 | uVar3 << 0x10;
  local_78 = NEON_rev32(local_78,1);
  uVar3 = (local_70 & 0xff00ff00) >> 8 | (local_70 & 0xff00ff) << 8;
  local_70 = uVar3 >> 0x10 | uVar3 << 0x10;
  _puts("Code directory:");
  apcStack_c8[1] = (char *)(ulong)local_a0;
  _printf("\tMagic: 0x%X\n");
  apcStack_c8[1] = (char *)(ulong)uStack_9c;
  _printf("\tLength: 0x%x\n");
  apcStack_c8[1] = (char *)(ulong)uStack_98;
  _printf("\tVersion: 0x%x\n");
  apcStack_c8[1] = (char *)(ulong)uStack_94;
  _printf("\tFlags: 0x%x\n");
  apcStack_c8[1] = (char *)(ulong)local_90;
  _printf("\tHash offset: 0x%x\n");
  local_a4 = 0;
  pvVar4 = (void *)_csd_code_directory_copy_identifier(param_1,&local_a4);
  if (pvVar4 != (void *)0x0) {
    uStack_b8 = (ulong)local_a4;
    apcStack_c8[1] = (char *)pvVar4;
    _printf("\tIdentifier: \"%s\" (@ 0x%x)\n");
    _free(pvVar4);
  }
  apcStack_c8[1] = (char *)(ulong)local_88;
  _printf("\tNumber of special slots: %u\n");
  apcStack_c8[1] = (char *)(ulong)local_84;
  _printf("\tNumber of code slots: %u\n");
  apcStack_c8[1] = (char *)(ulong)local_80;
  _printf("\tCode limit: 0x%x\n");
  apcStack_c8[1] = (char *)(ulong)local_7c;
  _printf("\tHash size: 0x%x\n");
  if ((byte)(local_7b - 1U) < 4) {
    apcStack_c8[1] = (&PTR_s_SHA_1_160_00020ef0)[(byte)(local_7b - 1)];
  }
  else {
    apcStack_c8[1] = "Unknown blob type";
  }
  _printf("\tHash type: %s\n");
  apcStack_c8[1] = (char *)(ulong)local_7a;
  _printf("\tPlatform: %d\n");
  apcStack_c8[1] = (char *)(ulong)local_79;
  _printf("\tPage size: 0x%x\n");
  if (0x200 < uStack_98 >> 8) {
    apcStack_c8[1] = (char *)(local_78 >> 0x20);
    _printf("\tScatter offset: 0x%x\n");
    local_a8 = 0;
    pvVar4 = (void *)_csd_code_directory_copy_team_id(param_1,&local_a8);
    if (pvVar4 != (void *)0x0) {
      uStack_b8 = (ulong)local_a8;
      apcStack_c8[1] = (char *)pvVar4;
      _printf("\tTeam ID: \"%s\" (@ 0x%x)\n");
      _free(pvVar4);
    }
  }
  _putchar(10);
  uVar5 = _count_digits(local_84);
  uVar8 = (ulong)local_88;
  if (local_84 + uVar8 == 0 || SCARRY8((ulong)local_84,uVar8) != false) {
    if ((param_4 & 1) == 0) goto LAB_000126fc;
    pcVar7 = "All page hashes are valid!";
  }
  else {
    lVar10 = -uVar8;
    bVar9 = true;
    uVar8 = uVar5;
    do {
      (*(code *)PTR____chkstk_darwin_000202e0)(uVar8);
      lVar1 = -extraout_x8;
      pcVar7 = (char *)((long)&local_b0 + lVar1);
      uVar8 = _csd_code_directory_read_slot_hash(param_1,extraout_x1,lVar10,pcVar7);
      if ((param_3 | param_4) == 0) {
        if ((-1 < lVar10) && (param_4 != 0)) goto LAB_00012604;
      }
      else {
        iVar2 = _count_digits(lVar10);
        *(char **)((long)&uStack_d0 + lVar1 + 8) = "";
        *(long *)((long)apcStack_c8 + lVar1 + 8) = lVar10;
        *(ulong *)((long)&uStack_d0 + lVar1) = (ulong)(uint)((int)uVar5 - iVar2);
        _printf("%*s%lld: ");
        _print_hash(pcVar7,local_7c);
        pcVar11 = pcVar7;
        for (uVar8 = (ulong)local_7c; uVar8 != 0; uVar8 = uVar8 - 1) {
          if (*pcVar11 != '\0') {
            uVar6 = _cs_slot_to_string(lVar10);
            *(undefined8 *)((long)apcStack_c8 + lVar1 + 8) = uVar6;
            _printf(" (%s)");
            break;
          }
          pcVar11 = pcVar11 + 1;
        }
        uVar3 = _putchar(10);
        uVar8 = (ulong)uVar3;
        if ((-1 < lVar10) && ((param_4 & 1) != 0)) {
LAB_00012604:
          (*(code *)PTR____chkstk_darwin_000202e0)(uVar8);
          pcVar11 = pcVar7 + -extraout_x8_00;
          iVar2 = _csd_code_directory_calculate_page_hash(param_1,local_b0,lVar10,pcVar11);
          if (iVar2 == 0) {
            _printf(s___unable_to_calculate__probably_E_0001b55f);
LAB_00012688:
            bVar9 = false;
          }
          else {
            iVar2 = _memcmp(pcVar7,pcVar11,(ulong)local_7c);
            if (iVar2 != 0) {
              _printf(s___should_be__0001b58a);
              _print_hash(pcVar11,local_7c);
              _putchar(0x29);
              goto LAB_00012688;
            }
            _printf(s__0001b55a);
          }
          _putchar(10);
        }
        uVar3 = _puts("\n");
        uVar8 = (ulong)uVar3;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < (long)(ulong)local_84);
    uVar5 = uVar8;
    if ((param_4 & 1) == 0) goto LAB_000126fc;
    pcVar7 = "All page hashes are valid!";
    if (!bVar9) {
      pcVar7 = "Some page hashes are invalid!";
    }
  }
  uVar3 = _puts(pcVar7);
  uVar5 = (ulong)uVar3;
LAB_000126fc:
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_68) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar5);
}


/* Address: 0001273c | _csd_code_directory_update */

void _csd_code_directory_update(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  long extraout_x8;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auStack_e0 [8];
  undefined8 local_d8;
  undefined *local_d0;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  uint local_a0;
  byte local_9c;
  undefined8 local_98;
  uint local_90;
  uchar auStack_88 [32];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000202f8;
  _csd_blob_read(param_1,0,0x34,&local_c0);
  auVar8._8_8_ = uStack_b8;
  auVar8._0_8_ = local_c0;
  auVar9._4_4_ = uStack_ac;
  auVar9._0_4_ = local_b0;
  auVar9._8_8_ = uStack_a8;
  auVar8 = NEON_rev32(auVar8,1);
  auVar9 = NEON_rev32(auVar9,1);
  uStack_b8 = auVar8._8_8_;
  local_c0 = auVar8._0_8_;
  uStack_a8 = auVar9._8_8_;
  local_b0 = auVar9._0_4_;
  uStack_ac = auVar9._4_4_;
  uVar2 = (local_a0 & 0xff00ff00) >> 8 | (local_a0 & 0xff00ff) << 8;
  local_a0 = uVar2 >> 0x10 | uVar2 << 0x10;
  local_98 = NEON_rev32(local_98,1);
  uVar2 = (local_90 & 0xff00ff00) >> 8 | (local_90 & 0xff00ff) << 8;
  local_90 = uVar2 >> 0x10 | uVar2 << 0x10;
  local_c4 = 0;
  local_d8 = param_2;
  _macho_find_code_signature_bounds(param_2,&local_c4,0);
  uVar3 = _align_to_size(local_c4,0x1000);
  uVar2 = (int)(uVar3 >> 0xc) - 1;
  if (0 < (int)uVar2) {
    lVar5 = 0;
    uVar6 = 0;
    uVar7 = 0x1000;
    puVar4 = auStack_e0;
    do {
      uVar1 = uVar3;
      if (uVar7 <= uVar3) {
        uVar1 = uVar7;
      }
      local_d0 = puVar4;
      (*(code *)PTR____chkstk_darwin_000202e0)();
      puVar4 = puVar4 + -extraout_x8;
      _bzero(puVar4,uVar1 + lVar5);
      _macho_read_at_offset(local_d8,uVar7 - 0x1000,uVar1 + lVar5,puVar4);
      _CC_SHA256(puVar4,(int)lVar5 + (int)uVar1,auStack_88);
      _csd_blob_write(param_1,local_b0 + (int)uVar6 * (uint)local_9c,local_9c,auStack_88);
      uVar6 = uVar6 + 1;
      uVar7 = uVar7 + 0x1000;
      lVar5 = lVar5 + -0x1000;
      puVar4 = local_d0;
    } while (uVar2 != uVar6);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000128d8 | _cs_blob_magic_to_string */

char * _cs_blob_magic_to_string(int param_1)

{
  if (param_1 < -0x521f340) {
    if (param_1 < -0x521f400) {
      if (param_1 == -0x521f4ff) {
        return "Signature blob";
      }
      if (param_1 == -0x521f4fe) {
        return "Embedded signature blob (old)";
      }
    }
    else {
      if (param_1 == -0x521f400) {
        return "Requirement blob";
      }
      if (param_1 == -0x521f3ff) {
        return "Requirements blob";
      }
      if (param_1 == -0x521f3fe) {
        return "Code directory blob";
      }
    }
  }
  else if (param_1 < -0x5218e8f) {
    if (param_1 == -0x521f340) {
      return "Embedded signature blob";
    }
    if (param_1 == -0x521f33f) {
      return "Detached signature blob";
    }
  }
  else {
    if (param_1 == -0x5218e8f) {
      return "Entitlements blob";
    }
    if (param_1 == -0x5218e8e) {
      return "DER entitlements blob";
    }
    if (param_1 == -0x5217e7f) {
      return "Launchd contraint blob";
    }
  }
  return "Unknown blob type";
}


/* Address: 00012a2c | _cs_slot_type_to_string */

char * _cs_slot_type_to_string(uint param_1)

{
  if ((param_1 >> 0xc & 1) != 0) {
    if ((param_1 & 0xfff) < 5) {
      return (&PTR_s_Alternate_code_directory_slot__1_00020f40)[param_1 & 0xfff];
    }
    return "Alternate code directory slot (invalid)";
  }
  if ((int)param_1 < 8) {
    if ((int)param_1 < 3) {
      if (param_1 == 0) {
        return "Code directory slot";
      }
      if (param_1 == 1) {
        return "Info slot";
      }
      if (param_1 == 2) {
        return "Requirements slot";
      }
    }
    else if ((int)param_1 < 5) {
      if (param_1 == 3) {
        return "Resource Dir slot";
      }
      if (param_1 == 4) {
        return "Application slot";
      }
    }
    else {
      if (param_1 == 5) {
        return "Entitlements slot";
      }
      if (param_1 == 7) {
        return "DER entitlements slot";
      }
    }
  }
  else if ((int)param_1 < 0xb) {
    if (param_1 == 8) {
      return "Launch constraint slot (self)";
    }
    if (param_1 == 9) {
      return "Launch constraint slot (parent)";
    }
    if (param_1 == 10) {
      return "Launch constraint slot (responsible)";
    }
  }
  else if ((int)param_1 < 0x10001) {
    if (param_1 == 0xb) {
      return "Library constraint slot";
    }
    if (param_1 == 0x10000) {
      return "Signature slot";
    }
  }
  else {
    if (param_1 == 0x10001) {
      return "Identification slot";
    }
    if (param_1 == 0x10002) {
      return "Ticket slot";
    }
  }
  return "Unknown blob type";
}


/* Address: 00012bac | _macho_parse_signature_blob_to_der_encoded_data */

void _macho_parse_signature_blob_to_der_encoded_data(undefined8 param_1,int param_2,int param_3)

{
  _macho_read_at_offset(param_1,param_2 + 8,param_3 + -8);
  return;
}


/* Address: 00012bb8 | _macho_find_code_signature_bounds */

undefined4
_macho_find_code_signature_bounds(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_58 = &local_40;
  local_40 = 0;
  local_30 = DAT_0001c500;
  local_28 = 0xffffffff;
  local_78 = PTR___NSConcreteStackBlock_000202c8;
  local_70 = DAT_0001c508;
  local_68 = FUN_00012c48;
  puStack_60 = &DAT_00020f10;
  local_50 = param_2;
  uStack_48 = param_3;
  local_38 = local_58;
  _macho_enumerate_load_commands(param_1,&local_78);
  uVar1 = *(undefined4 *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


/* Address: 00012c48 | FUN_00012c48 */

void FUN_00012c48(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  if (param_2 == 0x1d) {
    if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x28) = *(undefined4 *)(param_4 + 8);
    }
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x30) = *(undefined4 *)(param_4 + 0xc);
    }
    *param_5 = 1;
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 0;
  }
  return;
}


/* Address: 00012c88 | FUN_00012c88 */

void FUN_00012c88(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  return;
}


/* Address: 00012c98 | FUN_00012c98 */

void FUN_00012c98(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}


/* Address: 00012ca4 | _macho_read_code_signature */

void * _macho_read_code_signature(undefined8 param_1)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 local_38;
  
  local_38 = 0;
  iVar1 = _macho_find_code_signature_bounds(param_1,(long)&local_38 + 4,&local_38);
  if (iVar1 == 0) {
    uVar3 = local_38 & 0xffffffff;
    pvVar2 = _malloc(uVar3);
    iVar1 = _macho_read_at_offset(param_1,local_38._4_4_,uVar3,pvVar2);
    if (iVar1 == 0) {
      return pvVar2;
    }
    _free(pvVar2);
  }
  return (void *)0x0;
}


/* Address: 00012d1c | _macho_replace_code_signature */

undefined8 _macho_replace_code_signature(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  size_t sVar6;
  undefined auStack_60 [12];
  uint local_54;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  local_50 = 0;
  _macho_find_code_signature_bounds(param_1,(long)&local_50 + 4,&local_50);
  local_54 = 0;
  _memory_stream_read(*param_1,(local_50 >> 0x20) + 4,4,&local_54);
  uVar1 = (local_54 & 0xff00ff00) >> 8 | (local_54 & 0xff00ff) << 8;
  local_54 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
  uVar5 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  lVar2 = _memory_stream_get_size(*param_1);
  uVar4 = local_50 >> 0x20;
  sVar6 = (lVar2 - uVar4) - (ulong)local_54;
  if (uVar5 < lVar2 - uVar4) {
    uVar3 = _macho_get_stream(param_1);
    _memory_stream_trim(uVar3,0,lVar2 - (local_50 >> 0x20));
    uVar4 = local_50 >> 0x20;
  }
  _macho_write_at_offset(param_1,uVar4,uVar5,param_2);
  (*(code *)PTR____chkstk_darwin_000202e0)();
  _bzero(auStack_60 + -(sVar6 + 0xf & 0xfffffffffffffff0),sVar6);
  _macho_write_at_offset
            (param_1,(local_50 >> 0x20) + uVar5,sVar6,
             auStack_60 + -(sVar6 + 0xf & 0xfffffffffffffff0));
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00012e64 | _macho_extract_cs_to_file */

undefined8 _macho_extract_cs_to_file(undefined8 param_1,void *param_2)

{
  uint uVar1;
  FILE *pFVar2;
  
  pFVar2 = _fopen("Code_Signature-Data","wb+");
  uVar1 = (*(uint *)((long)param_2 + 4) & 0xff00ff00) >> 8 |
          (*(uint *)((long)param_2 + 4) & 0xff00ff) << 8;
  _fwrite(param_2,(ulong)(uVar1 >> 0x10 | uVar1 << 0x10),1,pFVar2);
  _fclose(pFVar2);
  return 0;
}


/* Address: 00012ebc | _csd_blob_init */

void * _csd_blob_init(undefined4 param_1,long param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  pvVar2 = _calloc(1,0x18);
  if (pvVar2 != (void *)0x0) {
    *(undefined4 *)((long)pvVar2 + 8) = param_1;
    uVar1 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    uVar3 = _buffered_stream_init_from_buffer(param_2,uVar1 >> 0x10 | uVar1 << 0x10,1);
    *(undefined8 *)((long)pvVar2 + 0x10) = uVar3;
  }
  return pvVar2;
}


/* Address: 00012f18 | _csd_blob_read */

void _csd_blob_read(long param_1)

{
  _memory_stream_read(*(undefined8 *)(param_1 + 0x10));
  return;
}


/* Address: 00012f20 | _csd_blob_write */

undefined8 _csd_blob_write(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = _memory_stream_write(*(undefined8 *)(param_1 + 0x10));
  if ((int)uVar1 == 0) {
    FUN_00012f58(param_1);
  }
  return uVar1;
}


/* Address: 00012f58 | FUN_00012f58 */

void FUN_00012f58(long param_1)

{
  uint uVar1;
  uint local_24;
  
  uVar1 = _memory_stream_get_size(*(undefined8 *)(param_1 + 0x10));
  uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  local_24 = uVar1 >> 0x10 | uVar1 << 0x10;
  _memory_stream_write(*(undefined8 *)(param_1 + 0x10),4,4,&local_24);
  return;
}


/* Address: 00012fa0 | _csd_blob_insert */

undefined8 _csd_blob_insert(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = _memory_stream_insert(*(undefined8 *)(param_1 + 0x10));
  if ((int)uVar1 == 0) {
    FUN_00012f58(param_1);
  }
  return uVar1;
}


/* Address: 00012fd8 | _csd_blob_delete */

undefined8 _csd_blob_delete(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = _memory_stream_delete(*(undefined8 *)(param_1 + 0x10));
  if ((int)uVar1 == 0) {
    FUN_00012f58(param_1);
  }
  return uVar1;
}


/* Address: 00013010 | _csd_blob_read_string */

void _csd_blob_read_string(long param_1)

{
  _memory_stream_read_string(*(undefined8 *)(param_1 + 0x10));
  return;
}


/* Address: 00013018 | _csd_blob_write_string */

undefined8 _csd_blob_write_string(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = _memory_stream_write_string(*(undefined8 *)(param_1 + 0x10));
  if ((int)uVar1 == 0) {
    FUN_00012f58(param_1);
  }
  return uVar1;
}


/* Address: 00013050 | _csd_blob_get_size */

void _csd_blob_get_size(long param_1)

{
  _memory_stream_get_size(*(undefined8 *)(param_1 + 0x10));
  return;
}


/* Address: 00013058 | _csd_blob_get_type */

undefined4 _csd_blob_get_type(long param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* Address: 00013060 | _csd_blob_set_type */

void _csd_blob_set_type(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}


/* Address: 00013068 | _csd_blob_free */

void _csd_blob_free(void *param_1)

{
  if (*(long *)((long)param_1 + 0x10) != 0) {
    _memory_stream_free();
  }
  _free(param_1);
  return;
}


/* Address: 00013094 | _csd_superblob_init */

void _csd_superblob_init(void)

{
  _calloc(1,0x10);
  return;
}


/* Address: 000130a0 | _csd_superblob_decode */

uint * _csd_superblob_decode(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  long *plVar4;
  ulong uVar5;
  uint *puVar6;
  long **pplVar7;
  
  puVar3 = (uint *)_calloc(1,0x10);
  if ((puVar3 != (uint *)0x0) &&
     (uVar1 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8,
     *puVar3 = uVar1 >> 0x10 | uVar1 << 0x10, param_1[2] != 0)) {
    uVar5 = 0;
    puVar6 = param_1 + 4;
    pplVar7 = (long **)(puVar3 + 2);
    do {
      uVar1 = (puVar6[-1] & 0xff00ff00) >> 8 | (puVar6[-1] & 0xff00ff) << 8;
      uVar2 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
      plVar4 = (long *)_csd_blob_init(uVar1 >> 0x10 | uVar1 << 0x10,
                                      (long)param_1 + (ulong)(uVar2 >> 0x10 | uVar2 << 0x10));
      *pplVar7 = plVar4;
      uVar5 = uVar5 + 1;
      uVar1 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
      puVar6 = puVar6 + 2;
      pplVar7 = (long **)plVar4;
    } while (uVar5 < (uVar1 >> 0x10 | uVar1 << 0x10));
  }
  return puVar3;
}


/* Address: 00013138 | _csd_superblob_encode */

uint * _csd_superblob_encode(uint *param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  
  plVar9 = *(long **)(param_1 + 2);
  if (plVar9 == (long *)0x0) {
    plVar9 = (long *)0x0;
    iVar7 = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    iVar7 = 0;
    do {
      uVar10 = (ulong)((int)uVar10 + 1);
      iVar4 = _memory_stream_get_size(plVar9[2]);
      iVar7 = iVar7 + iVar4;
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
    plVar9 = *(long **)(param_1 + 2);
  }
  uVar1 = uVar10 * 8 + 0xc;
  iVar4 = (int)uVar1;
  uVar2 = iVar7 + iVar4;
  puVar6 = (uint *)_malloc((ulong)uVar2);
  uVar3 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  *puVar6 = uVar3 >> 0x10 | uVar3 << 0x10;
  puVar6[1] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = ((uint)uVar10 & 0xff00ff00) >> 8 | ((uint)uVar10 & 0xff00ff) << 8;
  puVar6[2] = uVar2 >> 0x10 | uVar2 << 0x10;
  if (plVar9 != (long *)0x0) {
    uVar10 = 0;
    lVar8 = (long)puVar6 + (uVar1 & 0xfffffffc);
    iVar7 = (int)lVar8;
    do {
      uVar5 = _memory_stream_get_size(plVar9[2]);
      _memory_stream_read(plVar9[2],0,uVar5,lVar8);
      uVar2 = (iVar4 - iVar7) + (int)lVar8;
      uVar3 = (*(uint *)(plVar9 + 1) & 0xff00ff00) >> 8 | (*(uint *)(plVar9 + 1) & 0xff00ff) << 8;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      puVar6[uVar10 * 2 + 3] = uVar3 >> 0x10 | uVar3 << 0x10;
      (puVar6 + uVar10 * 2 + 3)[1] = uVar2 >> 0x10 | uVar2 << 0x10;
      lVar8 = lVar8 + (ulong)uVar5;
      uVar10 = (ulong)((int)uVar10 + 1);
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
  }
  return puVar6;
}


/* Address: 0001323c | _csd_superblob_find_blob */

void _csd_superblob_find_blob(long param_1,int param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  
  plVar1 = *(long **)(param_1 + 8);
  if (plVar1 != (long *)0x0) {
    iVar2 = 0;
    do {
      if (*(int *)(plVar1 + 1) == param_2) {
        if (param_3 == (int *)0x0) {
          return;
        }
        *param_3 = iVar2;
        return;
      }
      iVar2 = iVar2 + 1;
      plVar1 = (long *)*plVar1;
    } while (plVar1 != (long *)0x0);
  }
  return;
}


/* Address: 00013270 | _csd_superblob_insert_blob_after_blob */

undefined8
_csd_superblob_insert_blob_after_blob(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  *param_3 = param_2;
  return 0;
}


/* Address: 00013284 | _csd_superblob_insert_blob_at_index */

undefined8 _csd_superblob_insert_blob_at_index(long param_1,undefined8 *param_2,uint param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined8 *)(param_1 + 8);
  if (param_3 != 0) {
    uVar3 = 0;
    do {
      puVar2 = (undefined8 *)*puVar2;
      bVar1 = uVar3 < param_3;
      uVar3 = uVar3 + 1;
    } while (puVar2 != (undefined8 *)0x0 && bVar1);
    if (puVar2 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
  }
  *param_2 = *puVar2;
  *puVar2 = param_2;
  return 0;
}


/* Address: 000132c4 | _csd_superblob_append_blob */

undefined8 _csd_superblob_append_blob(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(param_1 + 8);
  puVar1 = (undefined8 *)*puVar2;
  if ((undefined8 *)*puVar2 != (undefined8 *)0x0) {
    do {
      puVar2 = puVar1;
      puVar1 = (undefined8 *)*puVar2;
    } while ((undefined8 *)*puVar2 != (undefined8 *)0x0);
    *param_2 = 0;
  }
  *puVar2 = param_2;
  return 0;
}


/* Address: 000132e8 | _csd_superblob_remove_blob */

undefined8 _csd_superblob_remove_blob(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)(param_1 + 8);
  puVar2 = *(undefined8 **)(undefined8 *)(param_1 + 8);
  while( true ) {
    if (puVar2 == param_2) {
      *puVar1 = *param_2;
      return 0;
    }
    if (puVar2 == (undefined8 *)0x0) break;
    puVar1 = puVar2;
    puVar2 = (undefined8 *)*puVar2;
  }
  return 0xffffffff;
}


/* Address: 00013320 | _csd_superblob_remove_blob_at_index */

undefined8 _csd_superblob_remove_blob_at_index(long param_1,uint param_2)

{
  long **pplVar1;
  bool bVar2;
  long **pplVar3;
  long **pplVar4;
  uint uVar5;
  long **pplVar6;
  
  pplVar1 = (long **)(param_1 + 8);
  if (param_2 == 0) {
    *pplVar1 = (long *)**pplVar1;
  }
  else {
    uVar5 = 0;
    pplVar4 = pplVar1;
    do {
      pplVar4 = (long **)*pplVar4;
      bVar2 = uVar5 < param_2;
      uVar5 = uVar5 + 1;
      pplVar6 = pplVar4;
    } while (pplVar4 != (long **)0x0 && bVar2);
    do {
      pplVar3 = pplVar1;
      if (pplVar6 == (long **)0x0) {
        return 0xffffffff;
      }
      pplVar6 = (long **)*pplVar3;
      pplVar1 = pplVar6;
    } while (pplVar6 != pplVar4);
    *pplVar3 = *pplVar4;
    _csd_blob_free();
  }
  return 0;
}


/* Address: 0001339c | _csd_superblob_find_best_code_directory */

long * _csd_superblob_find_best_code_directory(long param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  
  plVar2 = *(long **)(param_1 + 8);
  if (plVar2 == (long *)0x0) {
    plVar4 = (long *)0x0;
  }
  else {
    uVar5 = 0;
    plVar3 = (long *)0x0;
    do {
      plVar4 = plVar3;
      uVar1 = uVar5;
      if ((*(int *)(plVar2 + 1) - 0x1000U < 5 || *(int *)(plVar2 + 1) == 0) &&
         (uVar1 = _csd_code_directory_calculate_rank(plVar2), plVar4 = plVar2, uVar1 <= uVar5)) {
        plVar4 = plVar3;
        uVar1 = uVar5;
      }
      uVar5 = uVar1;
      plVar2 = (long *)*plVar2;
      plVar3 = plVar4;
    } while (plVar2 != (long *)0x0);
  }
  return plVar4;
}


/* Address: 00013408 | _csd_superblob_calculate_best_cdhash */

undefined8 _csd_superblob_calculate_best_cdhash(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = _csd_superblob_find_best_code_directory();
    uVar1 = _csd_code_directory_calculate_hash(uVar1,param_2);
    return uVar1;
  }
  return 0xffffffff;
}


/* Address: 00013438 | _csd_superblob_print_content */

undefined8
_csd_superblob_print_content(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulong *puVar2;
  long *plVar3;
  ulong uVar4;
  
  for (plVar3 = *(long **)(param_1 + 8); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    uVar1 = *(uint *)(plVar3 + 1);
    _cs_slot_type_to_string(uVar1);
    _printf("Slot %d: %s (offset 0x%x, type: 0x%x).\n");
    if ((uVar1 & 0xffffefff) == 0) {
      _csd_code_directory_print_content(plVar3,param_2,param_3,param_4);
    }
    else {
      puVar2 = (ulong *)_malloc(8);
      *puVar2 = 0;
      _memory_stream_read(plVar3[2],0,8,puVar2);
      uVar4 = NEON_rev32(*puVar2,1);
      *puVar2 = uVar4;
      _cs_blob_magic_to_string(uVar4 & 0xffffffff);
      _printf("This is the %s, magic %#x.\n");
    }
    _memory_stream_get_size(plVar3[2]);
  }
  return 0;
}


/* Address: 00013544 | _csd_superblob_free */

void _csd_superblob_free(void *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)((long)param_1 + 8);
  while (plVar1 != (long *)0x0) {
    plVar1 = (long *)*plVar1;
    _csd_blob_free();
  }
  _free(param_1);
  return;
}


/* Address: 0001357c | _fat_read_at_offset */

void _fat_read_at_offset(undefined8 *param_1)

{
  _memory_stream_read(*param_1);
  return;
}


/* Address: 00013584 | _fat_get_stream */

undefined8 _fat_get_stream(undefined8 *param_1)

{
  return *param_1;
}


/* Address: 0001358c | _fat_parse_slices */

undefined8 _fat_parse_slices(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined auVar11 [16];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong local_68;
  uint local_58;
  uint local_54;
  
  lVar5 = _memory_stream_get_size(*param_1);
  if (lVar5 == -1) {
    _puts(
         "Error: Failed to parse fat slices, memory_stream_get_size returned MEMORY_STREAM_SIZE_INVALID"
         );
  }
  else {
    _memory_stream_read(*param_1,0,8,&local_58);
    uVar3 = local_54;
    uVar2 = local_58;
    uVar1 = (local_58 & 0xff00ff00) >> 8 | (local_58 & 0xff00ff) << 8;
    local_58 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar1 = (local_54 & 0xff00ff00) >> 8 | (local_54 & 0xff00ff) << 8;
    local_54 = uVar1 >> 0x10 | uVar1 << 0x10;
    if (local_58 >> 1 == 0x657f5d5f) {
      if (0xfffffffa < local_54 - 6) {
        *(uint *)(param_1 + 2) = local_54;
        uVar1 = local_54 << 3;
        pvVar6 = _malloc((ulong)uVar1);
        param_1[1] = pvVar6;
        _bzero(pvVar6,(ulong)uVar1);
        if (uVar3 != 0) {
          uVar10 = 0;
          lVar8 = 8;
          lVar9 = 8;
          do {
            uStack_78 = 0;
            local_80 = 0;
            local_68 = 0;
            uStack_70 = 0;
            if (uVar2 == 0xbfbafeca) {
              _memory_stream_read(*param_1,lVar8,0x20,&local_80);
              local_80 = NEON_rev32(local_80,1);
              auVar11._8_8_ = uStack_70;
              auVar11._0_8_ = uStack_78;
              auVar11 = NEON_rev64(auVar11,1);
              uStack_70 = auVar11._8_8_;
              uStack_78 = auVar11._0_8_;
              local_68 = NEON_rev32(local_68,1);
            }
            else {
              local_a0 = 0;
              uStack_9c = 0;
              uStack_98 = 0;
              uStack_94 = 0;
              local_90 = local_90 & 0xffffffff00000000;
              _memory_stream_read(*param_1,lVar9,0x14,&local_a0);
              uVar1 = ((uint)local_90 & 0xff00ff00) >> 8 | ((uint)local_90 & 0xff00ff) << 8;
              local_80 = NEON_rev32(CONCAT44(uStack_9c,local_a0),1);
              uStack_70 = NEON_rev32(CONCAT44(uStack_94,uStack_98),1);
              uStack_78 = uStack_70 & 0xffffffff;
              uStack_70 = uStack_70 >> 0x20;
              local_68 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
            }
            uVar7 = _memory_stream_softclone(*param_1);
            iVar4 = _memory_stream_trim(uVar7,uStack_78,lVar5 - (uStack_78 + uStack_70));
            if (iVar4 == 0) {
              uStack_98 = (undefined4)uStack_78;
              uStack_94 = (undefined4)(uStack_78 >> 0x20);
              local_a0 = (undefined4)local_80;
              uStack_9c = (undefined4)((ulong)local_80 >> 0x20);
              uStack_88 = local_68;
              local_90 = uStack_70;
              uVar7 = _macho_init(uVar7,&local_a0);
              *(undefined8 *)(param_1[1] + uVar10 * 8) = uVar7;
              if (*(long *)(param_1[1] + uVar10 * 8) == 0) {
                return 0xffffffff;
              }
            }
            uVar10 = uVar10 + 1;
            lVar9 = lVar9 + 0x14;
            lVar8 = lVar8 + 0x20;
          } while (uVar10 < local_54);
        }
        return 0;
      }
      _printf(
             "Error: invalid number of MachO slices (%d), this likely means you are not using an iOS MachO.\n"
             );
    }
    else {
      *(undefined4 *)(param_1 + 2) = 1;
      pvVar6 = _calloc(1,0x68);
      param_1[1] = pvVar6;
      uVar7 = _memory_stream_softclone(*param_1);
      _memory_stream_read(uVar7,0,0x1c,&local_a0);
      uStack_78 = 0;
      local_68 = DAT_0001c510;
      uStack_70 = lVar5;
      lVar5 = _macho_init(uVar7,&local_80);
      if (lVar5 != 0) {
        *(long *)param_1[1] = lVar5;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


/* Address: 000137dc | _fat_find_slice */

long _fat_find_slice(long param_1,int param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x10) != 0) {
    plVar3 = *(long **)(param_1 + 8);
    do {
      lVar1 = *plVar3;
      if (((lVar1 != 0) && (*(int *)(lVar1 + 0x10) == param_2)) &&
         (*(int *)(lVar1 + 0x14) == param_3)) {
        return lVar1;
      }
      plVar3 = plVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return 0;
}


/* Address: 0001381c | _fat_free */

void _fat_free(undefined8 *param_1)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    uVar2 = (ulong)*(uint *)(param_1 + 2);
    if (*(uint *)(param_1 + 2) != 0) {
      uVar3 = 0;
      do {
        if (*(long *)(param_1[1] + uVar3 * 8) != 0) {
          _macho_free();
          uVar2 = (ulong)*(uint *)(param_1 + 2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
      pvVar1 = (void *)param_1[1];
    }
    _free(pvVar1);
  }
  _memory_stream_free(*param_1);
  _free(param_1);
  return;
}


/* Address: 00013880 | _fat_init_from_memory_stream */

undefined8 * _fat_init_from_memory_stream(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)_calloc(1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = param_1;
    iVar1 = _fat_parse_slices(puVar2);
    if (iVar1 != 0) {
      _fat_free(puVar2);
      puVar2 = (undefined8 *)0x0;
    }
  }
  return puVar2;
}


/* Address: 000138d0 | _fat_init_from_path */

void _fat_init_from_path(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = _file_stream_init_from_path(param_1,0,0,0);
  if (lVar1 != 0) {
    _fat_init_from_memory_stream();
    return;
  }
  return;
}


/* Address: 000138fc | _fat_create_for_macho_array */

undefined8 _fat_create_for_macho_array(undefined8 param_1,long param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  uVar2 = _fat_init_from_path();
  if (1 < (int)param_3) {
    puVar3 = (undefined8 *)(param_2 + 8);
    lVar4 = (ulong)param_3 - 1;
    do {
      iVar1 = _fat_add_macho(uVar2,*puVar3);
      if (iVar1 != 0) {
        _puts("Error: failed to add MachO to FAT.");
        _fat_free(uVar2);
        return 0;
      }
      puVar3 = puVar3 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return uVar2;
}


/* Address: 0001397c | _fat_add_macho */

undefined8 _fat_add_macho(long param_1,undefined8 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  uVar1 = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0x10) = uVar1;
  pvVar2 = _realloc(*(void **)(param_1 + 8),(ulong)uVar1 << 3);
  *(void **)(param_1 + 8) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    *(undefined8 *)((long)pvVar2 + (ulong)(*(int *)(param_1 + 0x10) - 1) * 8) = param_2;
  }
  return uVar3;
}


/* Address: 000139d8 | _file_stream_init_from_file_descriptor_nodup */

int ** _file_stream_init_from_file_descriptor_nodup
                 (int param_1,int param_2,long param_3,uint param_4)

{
  int iVar1;
  int **ppiVar2;
  int *piVar3;
  stat sStack_d0;
  
  ppiVar2 = (int **)_calloc(1,0x58);
  if (ppiVar2 != (int **)0x0) {
    iVar1 = _fstat(param_1,&sStack_d0);
    if (iVar1 == 0) {
      piVar3 = (int *)_malloc(0x20);
      *piVar3 = param_1;
      *(off_t *)(piVar3 + 2) = sStack_d0.st_size;
      piVar3[4] = param_2;
      if (param_3 != 0) {
        sStack_d0.st_size = param_3;
      }
      *(off_t *)(piVar3 + 6) = sStack_d0.st_size;
      *ppiVar2 = piVar3;
      *(uint *)(ppiVar2 + 1) = (param_4 & 3) << 1;
      ppiVar2[2] = (int *)FUN_00013ae4;
      ppiVar2[3] = (int *)FUN_00013b34;
      ppiVar2[4] = (int *)FUN_00013bf4;
      ppiVar2[6] = (int *)FUN_00013c08;
      ppiVar2[7] = (int *)FUN_00013c8c;
      ppiVar2[8] = (int *)FUN_00013cf0;
      ppiVar2[9] = (int *)FUN_00013cd8;
      ppiVar2[10] = (int *)FUN_00013d0c;
    }
    else {
      _printf("Error: stat returned %d for %d.\n");
      FUN_00013d0c(ppiVar2);
      ppiVar2 = (int **)0x0;
    }
  }
  return ppiVar2;
}


/* Address: 00013ae4 | FUN_00013ae4 */

void FUN_00013ae4(int **param_1,long param_2,size_t param_3,void *param_4)

{
  int *piVar1;
  
  piVar1 = *param_1;
  _lseek(*piVar1,(ulong)(uint)piVar1[4] + param_2,0);
  _read(*piVar1,param_4,param_3);
  return;
}


/* Address: 00013b34 | FUN_00013b34 */

ssize_t FUN_00013b34(int **param_1,long param_2,size_t param_3,void *param_4)

{
  ulong uVar1;
  ssize_t sVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  
  if (((*(uint *)(param_1 + 1) ^ 0xffffffff) & 3) != 0) {
    return 0xffffffff;
  }
  piVar5 = *param_1;
  uVar1 = (ulong)(uint)piVar5[4] + param_2;
  uVar3 = *(ulong *)(piVar5 + 2);
  lVar4 = (uVar1 + param_3) - uVar3;
  if (uVar1 + param_3 < uVar3 || lVar4 == 0) {
    lVar4 = 0;
  }
  else if ((piVar5[4] != 0) || (*(ulong *)(piVar5 + 6) != uVar3)) {
    _puts("Error: file_stream_write failed, file is not auto expandable.");
    return 0xffffffff;
  }
  if (uVar3 < uVar1) {
    return 0xffffffff;
  }
  *(ulong *)(piVar5 + 2) = lVar4 + uVar3;
  *(long *)(piVar5 + 6) = *(long *)(piVar5 + 6) + lVar4;
  _lseek(*piVar5,uVar1,0);
  sVar2 = _write(*piVar5,param_4,param_3);
  return sVar2;
}


/* Address: 00013bf4 | FUN_00013bf4 */

undefined8 FUN_00013bf4(long *param_1,undefined8 *param_2)

{
  *param_2 = *(undefined8 *)(*param_1 + 0x18);
  return 0;
}


/* Address: 00013c08 | FUN_00013c08 */

undefined8 FUN_00013c08(int **param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  
  piVar4 = *param_1;
  iVar2 = piVar4[4];
  if ((*(byte *)(param_1 + 1) >> 1 & 1) == 0) {
    lVar1 = *(long *)(piVar4 + 6);
  }
  else {
    lVar1 = *(long *)(piVar4 + 6);
    if (iVar2 == 0) {
      if (lVar1 == *(long *)(piVar4 + 2)) {
        uVar3 = (ulong)(uint)((int)lVar1 - (int)(param_3 + param_2));
        _memory_stream_copy_data(param_1,param_2,param_1,0,uVar3);
        _ftruncate(*piVar4,uVar3);
        return 0;
      }
      iVar2 = 0;
    }
  }
  piVar4[4] = iVar2 + (int)param_2;
  *(long *)(piVar4 + 6) = lVar1 - (param_3 + param_2);
  return 0;
}


/* Address: 00013c8c | FUN_00013c8c */

undefined8 FUN_00013c8c(int **param_1,long param_2)

{
  int *piVar1;
  
  if (((param_2 == 0) && (piVar1 = *param_1, piVar1[4] == 0)) &&
     (*(long *)(piVar1 + 6) == *(long *)(piVar1 + 2))) {
    _lseek(*piVar1,0,2);
    return 0;
  }
  return 0xffffffff;
}


/* Address: 00013cac | FUN_00013cac */

undefined8 FUN_00013cac(void)

{
  int *in_x8;
  
  _lseek(*in_x8,0,2);
  return 0;
}


/* Address: 00013cd8 | FUN_00013cd8 */

void FUN_00013cd8(undefined8 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  _file_stream_init_from_file_descriptor_nodup(*puVar1,puVar1[4],*(undefined8 *)(puVar1 + 6),0);
  return;
}


/* Address: 00013cf0 | FUN_00013cf0 */

void FUN_00013cf0(undefined8 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  _file_stream_init_from_file_descriptor
            (*puVar1,puVar1[4],*(undefined8 *)(puVar1 + 6),*(uint *)(param_1 + 1) >> 1 & 3);
  return;
}


/* Address: 00013d0c | FUN_00013d0c */

void FUN_00013d0c(int **param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *param_1;
  iVar1 = *piVar2;
  if (((0 < iVar1) && ((*(byte *)(param_1 + 1) & 1) != 0)) && (iVar1 = _close(iVar1), iVar1 != 0)) {
    _perror("close");
  }
  _free(piVar2);
  return;
}


/* Address: 00013d5c | _file_stream_init_from_file_descriptor */

void _file_stream_init_from_file_descriptor
               (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  
  iVar1 = _dup(param_1);
  lVar2 = _file_stream_init_from_file_descriptor_nodup(iVar1,param_2,param_3,param_4);
  if (lVar2 != 0) {
    *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) | 1;
  }
  return;
}


/* Address: 00013dac | _file_stream_init_from_path */

long _file_stream_init_from_path
               (char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  
  iVar1 = _open(param_1,-((uint)param_4 & 1) & 0x202);
  if (iVar1 < 0) {
    piVar3 = ___error();
    _strerror(*piVar3);
    _printf("Failed to open %s: %s\n");
    lVar2 = 0;
  }
  else {
    lVar2 = _file_stream_init_from_file_descriptor_nodup(iVar1,param_2,param_3,param_4);
    if (lVar2 != 0) {
      *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) | 1;
    }
  }
  return lVar2;
}


/* Address: 00013e3c | _host_get_cpu_information */

undefined8 _host_get_cpu_information(void *param_1,void *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t local_28;
  
  local_28 = 8;
  iVar1 = _sysctlbyname("hw.cputype",param_1,&local_28,(void *)0x0,0);
  if (iVar1 == -1) {
    pcVar2 = "ERROR: no cputype.";
  }
  else {
    local_28 = 8;
    iVar1 = _sysctlbyname("hw.cpusubtype",param_2,&local_28,(void *)0x0,0);
    if (iVar1 != -1) {
      return 0;
    }
    pcVar2 = "ERROR: no cpusubtype.";
  }
  _puts(pcVar2);
  return 0xffffffff;
}


/* Address: 00013edc | _host_supported_arm64e_abi */

void _host_supported_arm64e_abi(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  utsname uStack_528;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000202f8;
  iVar1 = _uname(&uStack_528);
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
    goto LAB_00013f68;
  }
  uVar2 = 0x32302e30;
  uVar4 = (uStack_528.release._0_4_ & 0xff00ff00) >> 8 | (uStack_528.release._0_4_ & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  if (uVar4 == 0x32302e30) {
    uVar2 = 0x302e3000;
    uVar4 = uStack_528.release._4_4_ & 0xff00ff |
            (CONCAT31(uStack_528.release._4_3_,uStack_528.release[3]) & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    if (uVar4 != 0x302e3000) goto LAB_00013f50;
    iVar1 = 0;
  }
  else {
LAB_00013f50:
    iVar1 = 1;
    if (uVar4 < uVar2) {
      iVar1 = -1;
    }
  }
  uVar3 = 1;
  if (-1 < iVar1) {
    uVar3 = 2;
  }
LAB_00013f68:
  if (*(long *)PTR____stack_chk_guard_000202f8 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}


/* Address: 00013f94 | _fat_find_preferred_slice */

long _fat_find_preferred_slice(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int local_38;
  int local_34;
  
  iVar1 = _host_get_cpu_information(&local_34,&local_38);
  if (iVar1 == 0) {
    if (local_34 == 0x100000c) {
      if ((local_38 == 2) && (iVar1 = _host_supported_arm64e_abi(), iVar1 != -1)) {
        if ((iVar1 == 2) && (lVar3 = _fat_find_slice(param_1,local_34,0x80000002), lVar3 != 0)) {
          return lVar3;
        }
        lVar3 = _fat_find_slice(param_1,local_34,2);
        if (lVar3 != 0) {
          iVar2 = _macho_get_filetype();
          if (iVar1 != 2) {
            return lVar3;
          }
          if (iVar2 != 2) {
            return lVar3;
          }
        }
      }
      lVar3 = _fat_find_slice(param_1,local_34,1);
      if (lVar3 != 0) {
        return lVar3;
      }
      lVar3 = _fat_find_slice(param_1,local_34,0);
      if (lVar3 != 0) {
        return lVar3;
      }
    }
    _puts("Error: failed to find a preferred MachO slice that matches the host architecture.");
  }
  return 0;
}


/* Address: 00014090 | _macho_read_at_offset */

void _macho_read_at_offset(undefined8 *param_1)

{
  _memory_stream_read(*param_1);
  return;
}


/* Address: 00014098 | _macho_write_at_offset */

void _macho_write_at_offset(undefined8 *param_1)

{
  _memory_stream_write(*param_1);
  return;
}


/* Address: 000140a0 | _macho_get_stream */

undefined8 _macho_get_stream(undefined8 *param_1)

{
  return *param_1;
}


/* Address: 000140a8 | _macho_get_filetype */

undefined4 _macho_get_filetype(long param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* Address: 000140b0 | _macho_get_mach_header_size */

undefined8 _macho_get_mach_header_size(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0x1c;
  if (*(char *)(param_1 + 8) == '\0') {
    uVar1 = 0x20;
  }
  return uVar1;
}


/* Address: 000140c8 | _macho_translate_fileoff_to_vmaddr */

int _macho_translate_fileoff_to_vmaddr(long param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x58);
  if (uVar1 != 0) {
    uVar2 = 0;
    plVar3 = *(long **)(param_1 + 0x60);
    uVar4 = 1;
    uVar5 = (ulong)uVar1;
    do {
      lVar6 = *plVar3;
      uVar7 = *(ulong *)(lVar6 + 0x28);
      if ((uVar7 <= param_2) && (param_2 < *(long *)(lVar6 + 0x30) + uVar7)) {
        *param_3 = (param_2 - uVar7) + *(long *)(lVar6 + 0x18);
        return -uVar2;
      }
      uVar2 = (uint)(uVar1 <= uVar4);
      plVar3 = plVar3 + 1;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return -1;
}


/* Address: 00014134 | _macho_translate_vmaddr_to_fileoff */

int _macho_translate_vmaddr_to_fileoff(long param_1,ulong param_2,long *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x58);
  if (uVar1 != 0) {
    uVar2 = 0;
    plVar3 = *(long **)(param_1 + 0x60);
    uVar4 = 1;
    uVar5 = (ulong)uVar1;
    do {
      lVar6 = *plVar3;
      uVar7 = *(ulong *)(lVar6 + 0x18);
      if ((uVar7 <= param_2) && (param_2 < *(long *)(lVar6 + 0x20) + uVar7)) {
        *param_3 = (param_2 - uVar7) + *(long *)(lVar6 + 0x28);
        if (param_4 != (long *)0x0) {
          *param_4 = lVar6;
        }
        goto LAB_00014188;
      }
      uVar2 = (uint)(uVar1 <= uVar4);
      plVar3 = plVar3 + 1;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar2 = 1;
LAB_00014188:
  return -uVar2;
}


/* Address: 000141a8 | _macho_read_at_vmaddr */

undefined8 _macho_read_at_vmaddr(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_40;
  long local_38;
  
  local_40 = 0;
  uVar1 = _macho_translate_vmaddr_to_fileoff(param_1,param_2,&local_40,&local_38);
  if ((int)uVar1 == 0) {
    if ((ulong)(param_3 + param_2) <
        (ulong)(*(long *)(local_38 + 0x20) + *(long *)(local_38 + 0x18))) {
      uVar1 = _memory_stream_read(*param_1,local_40,param_3,param_4);
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* Address: 00014228 | _macho_write_at_vmaddr */

undefined8 _macho_write_at_vmaddr(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_40;
  long local_38;
  
  local_40 = 0;
  uVar1 = _macho_translate_vmaddr_to_fileoff(param_1,param_2,&local_40,&local_38);
  if ((int)uVar1 == 0) {
    if ((ulong)(param_3 + param_2) <
        (ulong)(*(long *)(local_38 + 0x20) + *(long *)(local_38 + 0x18))) {
      uVar1 = _memory_stream_write(*param_1,local_40,param_3,param_4);
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* Address: 000142a8 | _macho_enumerate_load_commands */

void _macho_enumerate_load_commands(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long extraout_x8;
  long lVar4;
  uint uVar5;
  undefined auStack_70 [15];
  char local_61;
  undefined4 local_60;
  uint uStack_5c;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000202f8;
  if (*(int *)((long)param_1 + 0x1c) - 0x3e9U < 0xfffffc18) {
    _printf("Error: invalid number of load commands (%d).\n");
    uVar2 = 0xffffffff;
  }
  else {
    uVar5 = 0;
    lVar4 = 0x1c;
    if (*(char *)(param_1 + 1) == '\0') {
      lVar4 = 0x20;
    }
    do {
      iVar1 = _memory_stream_read(*param_1,lVar4,8,&local_60);
      if (iVar1 == 0) {
        pcVar3 = (char *)_load_command_to_string(local_60);
        iVar1 = _strcmp(pcVar3,"LC_UNKNOWN");
        if (iVar1 == 0) {
          _printf("Ignoring unknown command: 0x%x.\n");
        }
        else {
          (*(code *)PTR____chkstk_darwin_000202e0)();
          iVar1 = _memory_stream_read(*param_1,lVar4,uStack_5c,
                                      auStack_70 + -(extraout_x8 + 0xfU & 0x1fffffff0));
          if (iVar1 != 0) goto LAB_000143f8;
          local_61 = '\0';
          (**(code **)(param_2 + 0x10))
                    (param_2,CONCAT44(uStack_5c,local_60),lVar4,
                     auStack_70 + -(extraout_x8 + 0xfU & 0x1fffffff0),&local_61);
          if (local_61 == '\x01') break;
        }
        lVar4 = lVar4 + (ulong)uStack_5c;
      }
LAB_000143f8:
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((long)param_1 + 0x1c));
    uVar2 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  return;
}


/* Address: 00014444 | _macho_enumerate_symbols */

undefined8 _macho_enumerate_symbols(undefined8 param_1,undefined8 param_2)

{
  undefined *local_40;
  undefined8 local_38;
  code *local_30;
  undefined *puStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_40 = PTR___NSConcreteStackBlock_000202c8;
  local_38 = DAT_0001c508;
  local_30 = FUN_00014498;
  puStack_28 = &DAT_00020f68;
  local_20 = param_2;
  uStack_18 = param_1;
  _macho_enumerate_load_commands(param_1,&local_40);
  return 0;
}


/* Address: 00014498 | FUN_00014498 */

void FUN_00014498(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  int iVar1;
  long lVar2;
  long extraout_x8;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  char acStack_70 [7];
  char local_69;
  uint local_68;
  undefined local_64;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000202f8;
  if (param_2 == 2) {
    lVar4 = param_4;
    lVar2 = (*(code *)PTR____chkstk_darwin_000202e0)();
    pcVar3 = acStack_70 + -(extraout_x8 + 0xfU & 0x1fffffff0);
    iVar1 = _memory_stream_read(**(undefined8 **)(lVar2 + 0x28),*(undefined4 *)(lVar4 + 0x10),
                                *(undefined4 *)(lVar4 + 0x14),pcVar3);
    if ((iVar1 == 0) && (*(int *)(param_4 + 0xc) != 0)) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        iVar1 = _memory_stream_read(**(undefined8 **)(param_1 + 0x28),
                                    lVar4 + (ulong)*(uint *)(param_4 + 8),0x10,&local_68);
        if (((iVar1 == 0) && (local_68 != 0 && local_68 < *(uint *)(param_4 + 0x14))) &&
           (pcVar3[local_68] != '\0')) {
          local_69 = '\0';
          (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
                    (*(long *)(param_1 + 0x20),pcVar3 + local_68,local_64,local_60,&local_69);
          if (local_69 == '\x01') {
            *param_5 = 1;
            break;
          }
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x10;
      } while (uVar5 < *(uint *)(param_4 + 0xc));
    }
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000145ec | FUN_000145ec */

void FUN_000145ec(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),7);
  return;
}


/* Address: 000145fc | FUN_000145fc */

void FUN_000145fc(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x20),7);
  return;
}


/* Address: 00014608 | _macho_enumerate_dependencies */

undefined8 _macho_enumerate_dependencies(undefined8 param_1,undefined8 param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  undefined8 local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000202c8;
  local_30 = DAT_0001c508;
  local_28 = FUN_0001465c;
  puStack_20 = &DAT_00020f98;
  local_18 = param_2;
  _macho_enumerate_load_commands(param_1,&local_38);
  return 0;
}


/* Address: 0001465c | FUN_0001465c */

ulong FUN_0001465c(ulong param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined *param_5)

{
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  char local_41;
  
  iVar6 = (int)param_2;
  if (((iVar6 + 0x7fffffe8U < 0xc && (1 << (ulong)(iVar6 + 0x7fffffe8U & 0x1f) & 0x881U) != 0) ||
      (iVar6 == 0x20)) || (iVar6 == 0xc)) {
    uVar1 = *(uint *)(param_4 + 8);
    uVar5 = (uint)((ulong)param_2 >> 0x20);
    if ((uVar5 > uVar1 && 0x16 < uVar1) && (uVar5 <= uVar1 || uVar1 != 0x17)) {
      pcVar3 = (char *)(param_4 + (ulong)uVar1);
      sVar2 = _strnlen(pcVar3,(ulong)(uVar5 - uVar1));
      if (sVar2 == 0) {
        pcVar3 = "WARNING: Malformed dependency at 0x%llx (Name has zero length)\n";
      }
      else {
        if (pcVar3[sVar2] == '\0') {
          local_41 = '\0';
          uVar4 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
                            (*(long *)(param_1 + 0x20),pcVar3,param_2,(uint *)(param_4 + 8),
                             &local_41);
          if (local_41 != '\x01') {
            return uVar4;
          }
          *param_5 = 1;
          return uVar4;
        }
        pcVar3 = "WARNING: Malformed dependency at 0x%llx (Name has non NULL end byte)\n";
      }
    }
    else {
      pcVar3 = "WARNING: Malformed dependency at 0x%llx (Name offset out of bounds)\n";
    }
    uVar1 = _printf(pcVar3);
    param_1 = (ulong)uVar1;
  }
  return param_1;
}


/* Address: 0001476c | _macho_enumerate_rpaths */

undefined8 _macho_enumerate_rpaths(undefined8 param_1,undefined8 param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  undefined8 local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000202c8;
  local_30 = DAT_0001c508;
  local_28 = FUN_000147c0;
  puStack_20 = &DAT_00020fc8;
  local_18 = param_2;
  _macho_enumerate_load_commands(param_1,&local_38);
  return 0;
}


/* Address: 000147c0 | FUN_000147c0 */

ulong FUN_000147c0(ulong param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined *param_5)

{
  bool bVar1;
  uint uVar2;
  size_t sVar3;
  char *pcVar4;
  ulong uVar5;
  char local_31;
  
  if ((int)param_2 == -0x7fffffe4) {
    uVar2 = *(uint *)(param_4 + 8);
    bVar1 = (uint)((ulong)param_2 >> 0x20) <= uVar2;
    if ((!bVar1 && 10 < uVar2) && (bVar1 || uVar2 != 0xb)) {
      pcVar4 = (char *)(param_4 + (ulong)uVar2);
      sVar3 = _strnlen(pcVar4,(ulong)(*(int *)(param_4 + 4) - uVar2));
      if (sVar3 == 0) {
        pcVar4 = "WARNING: Malformed rpath at 0x%llx (Path has zero length)\n";
      }
      else {
        if (pcVar4[sVar3] == '\0') {
          local_31 = '\0';
          uVar5 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
                            (*(long *)(param_1 + 0x20),pcVar4,&local_31);
          if (local_31 != '\x01') {
            return uVar5;
          }
          *param_5 = 1;
          return uVar5;
        }
        pcVar4 = "WARNING: Malformed rpath at 0x%llx (Name has non NULL end byte)\n";
      }
    }
    else {
      pcVar4 = "WARNING: Malformed rpath at 0x%llx (Path offset out of bounds)\n";
    }
    uVar2 = _printf(pcVar4);
    param_1 = (ulong)uVar2;
  }
  return param_1;
}


/* Address: 00014894 | _macho_parse_segments */

void _macho_parse_segments(undefined8 param_1)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  undefined8 local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000202c8;
  local_30 = DAT_0001c518;
  local_28 = FUN_000148e4;
  puStack_20 = &DAT_00020ff8;
  local_18 = param_1;
  _macho_enumerate_load_commands(param_1,&local_38);
  return;
}


/* Address: 000148e4 | FUN_000148e4 */

void FUN_000148e4(long param_1,ulong param_2,undefined8 param_3,void *param_4)

{
  uint uVar1;
  size_t sVar2;
  void *pvVar3;
  long lVar4;
  
  if ((int)param_2 == 0x19) {
    lVar4 = *(long *)(param_1 + 0x20);
    uVar1 = *(int *)(lVar4 + 0x58) + 1;
    *(uint *)(lVar4 + 0x58) = uVar1;
    sVar2 = (ulong)uVar1 << 3;
    if (*(void **)(lVar4 + 0x60) == (void *)0x0) {
      pvVar3 = _malloc(sVar2);
      *(void **)(lVar4 + 0x60) = pvVar3;
    }
    else {
      pvVar3 = _realloc(*(void **)(lVar4 + 0x60),sVar2);
      *(void **)(*(long *)(param_1 + 0x20) + 0x60) = pvVar3;
    }
    pvVar3 = _malloc(param_2 >> 0x20);
    *(void **)(*(long *)(*(long *)(param_1 + 0x20) + 0x60) +
              (ulong)(*(int *)(*(long *)(param_1 + 0x20) + 0x58) - 1) * 8) = pvVar3;
    _memcpy(*(void **)(*(long *)(*(long *)(param_1 + 0x20) + 0x60) +
                      (ulong)(*(int *)(*(long *)(param_1 + 0x20) + 0x58) - 1) * 8),param_4,
            param_2 >> 0x20);
    return;
  }
  return;
}


/* Address: 0001498c | _macho_parse_fileset_machos */

undefined8 _macho_parse_fileset_machos(long param_1)

{
  undefined8 uVar1;
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  long local_18;
  
  if (*(int *)(param_1 + 0x18) == 0xc) {
    local_38 = PTR___NSConcreteStackBlock_000202c8;
    local_30 = DAT_0001c518;
    local_28 = FUN_000149f0;
    puStack_20 = &DAT_00021018;
    local_18 = param_1;
    uVar1 = _macho_enumerate_load_commands(param_1,&local_38);
    return uVar1;
  }
  return 0xffffffff;
}


/* Address: 000149f0 | FUN_000149f0 */

void FUN_000149f0(long param_1,int param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  char **ppcVar2;
  uint uVar3;
  size_t sVar4;
  void *pvVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  
  if (param_2 == -0x7fffffcb) {
    lVar8 = *(long *)(param_1 + 0x20);
    uVar3 = *(uint *)(lVar8 + 0x48);
    uVar1 = uVar3 + 1;
    *(uint *)(lVar8 + 0x48) = uVar1;
    sVar4 = (ulong)uVar1 << 5;
    if (*(void **)(lVar8 + 0x50) == (void *)0x0) {
      pvVar5 = _malloc(sVar4);
      *(void **)(lVar8 + 0x50) = pvVar5;
    }
    else {
      pvVar5 = _realloc(*(void **)(lVar8 + 0x50),sVar4);
      *(void **)(*(long *)(param_1 + 0x20) + 0x50) = pvVar5;
    }
    ppcVar2 = (char **)(*(long *)(*(long *)(param_1 + 0x20) + 0x50) + (ulong)uVar3 * 0x20);
    pcVar6 = _strdup((char *)(param_4 + (ulong)*(uint *)(param_4 + 0x18)));
    *ppcVar2 = pcVar6;
    pcVar6 = *(char **)(param_4 + 8);
    ppcVar2[2] = *(char **)(param_4 + 0x10);
    ppcVar2[1] = pcVar6;
    uVar7 = _memory_stream_softclone(**(undefined8 **)(param_1 + 0x20));
    _memory_stream_trim(uVar7,*(undefined8 *)(param_4 + 0x10),0);
    pcVar6 = (char *)_fat_init_from_memory_stream(uVar7);
    ppcVar2[3] = pcVar6;
  }
  return;
}


/* Address: 00014aac | __macho_parse */

undefined8 __macho_parse(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined uVar4;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  long local_28;
  
  uVar1 = *(int *)(param_1 + 0x2c) - 6;
  if (uVar1 < 6) {
    uVar4 = (undefined)(0x10001000001 >> ((ulong)(uVar1 * 8) & 0x3f));
    iVar3 = (int)*(undefined8 *)(&DAT_0001c520 + (ulong)uVar1 * 8);
  }
  else {
    uVar4 = 0;
    iVar3 = 8;
  }
  *(undefined *)(param_1 + 8) = uVar4;
  if ((iVar3 - 1U & *(uint *)(param_1 + 0x20)) == 0) {
    local_48 = PTR___NSConcreteStackBlock_000202c8;
    local_40 = DAT_0001c518;
    local_38 = FUN_000148e4;
    puStack_30 = &DAT_00020ff8;
    local_28 = param_1;
    _macho_enumerate_load_commands(param_1,&local_48);
    _macho_parse_fileset_machos(param_1);
    uVar2 = 0;
  }
  else {
    _printf("Error: sizeofcmds is not a multiple of %lu (%d).\n");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* Address: 00014b80 | _macho_init */

undefined8 * _macho_init(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar2 = (undefined8 *)_calloc(1,0x68);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = param_1;
    uVar3 = *param_2;
    uVar5 = param_2[3];
    uVar4 = param_2[2];
    puVar2[6] = param_2[1];
    puVar2[5] = uVar3;
    puVar2[8] = uVar5;
    puVar2[7] = uVar4;
    iVar1 = _memory_stream_read(param_1,0,0x1c,(long)puVar2 + 0xc);
    if (((iVar1 != 0) || (*(uint *)((long)puVar2 + 0xc) >> 1 != 0x7f76fd67)) ||
       (iVar1 = __macho_parse(puVar2), iVar1 != 0)) {
      _macho_free(puVar2);
      puVar2 = (undefined8 *)0x0;
    }
  }
  return puVar2;
}


/* Address: 00014c14 | _macho_free */

void _macho_free(long *param_1)

{
  long lVar1;
  ulong uVar2;
  
  if ((*(int *)(param_1 + 9) != 0) && (param_1[10] != 0)) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      _fat_free(*(undefined8 *)(param_1[10] + lVar1 + 0x18));
      _free(*(void **)(param_1[10] + lVar1));
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x20;
    } while (uVar2 < *(uint *)(param_1 + 9));
    _free((void *)param_1[10]);
  }
  if ((*(int *)(param_1 + 0xb) != 0) && (param_1[0xc] != 0)) {
    uVar2 = 0;
    do {
      _free(*(void **)(param_1[0xc] + uVar2 * 8));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xb));
    _free((void *)param_1[0xc]);
  }
  if (*param_1 != 0) {
    _memory_stream_free();
  }
  _free(param_1);
  return;
}


/* Address: 00014cd0 | _macho_init_for_writing */

long * _macho_init_for_writing(undefined8 param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar2 = (long *)_calloc(1,0x68);
  if (plVar2 != (long *)0x0) {
    lVar3 = _file_stream_init_from_path(param_1,0,0,3);
    *plVar2 = lVar3;
    if (lVar3 != 0) {
      lVar4 = _memory_stream_get_size();
      _memory_stream_read(lVar3,0,0x1c,(long)plVar2 + 0xc);
      if (*(int *)((long)plVar2 + 0xc) == -0x1120531) {
        plVar2[5] = plVar2[2];
        plVar2[6] = 0;
        plVar2[7] = lVar4;
        *(undefined4 *)(plVar2 + 8) = 0x4000;
        iVar1 = __macho_parse(plVar2);
        if (iVar1 == 0) {
          return plVar2;
        }
      }
    }
    _macho_free(plVar2);
    plVar2 = (long *)0x0;
  }
  return plVar2;
}


/* Address: 00014d88 | _macho_array_create_for_paths */

void * _macho_array_create_for_paths(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  
  plVar3 = (long *)_malloc(-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3
                          );
  if ((int)param_2 < 1) {
    pvVar5 = _malloc(0);
    return pvVar5;
  }
  uVar6 = 0;
  uVar7 = param_2 & 0xffffffff;
  plVar8 = plVar3;
  do {
    lVar4 = _fat_init_from_path(*param_1);
    if (lVar4 == 0) {
      _printf("Error: failed to create FAT from file: %s\n");
      return (void *)0x0;
    }
    uVar1 = *(int *)(lVar4 + 0x10) + (int)uVar6;
    uVar6 = (ulong)uVar1;
    *plVar8 = lVar4;
    param_1 = param_1 + 1;
    uVar7 = uVar7 - 1;
    plVar8 = plVar8 + 1;
  } while (uVar7 != 0);
  pvVar5 = _malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3);
  lVar4 = 0;
  do {
    iVar2 = *(int *)(*(long *)((long)plVar3 + lVar4) + 0x10);
    if (iVar2 != 0) {
      *(undefined8 *)((long)pvVar5 + lVar4) =
           *(undefined8 *)(*(long *)(*(long *)((long)plVar3 + lVar4) + 8) + (ulong)(iVar2 - 1) * 8);
    }
    lVar4 = lVar4 + 8;
  } while ((param_2 & 0xffffffff) * 8 - lVar4 != 0);
  return pvVar5;
}


/* Address: 00014e78 | _macho_is_encrypted */

undefined _macho_is_encrypted(undefined8 param_1)

{
  undefined uVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined local_28;
  
  local_48 = &local_40;
  local_40 = 0;
  local_30 = DAT_0001c500;
  local_28 = 0;
  local_68 = PTR___NSConcreteStackBlock_000202c8;
  local_60 = DAT_0001c508;
  local_58 = FUN_00014f00;
  puStack_50 = &DAT_00021038;
  local_38 = local_48;
  _macho_enumerate_load_commands(param_1,&local_68);
  uVar1 = *(undefined *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


/* Address: 00014f00 | FUN_00014f00 */

void FUN_00014f00(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  if (((param_2 == 0x2c) || (param_2 == 0x21)) && (*(int *)(param_4 + 0x10) == 1)) {
    *param_5 = 1;
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
  }
  return;
}


/* Address: 00014f30 | _load_command_to_string */

char * _load_command_to_string(int param_1)

{
  char *pcVar1;
  
  if (param_1 < -0x7fffffcc) {
    if (param_1 < -0x7fffffde) {
      if (param_1 == -0x7fffffe8) {
        return "LC_LOAD_WEAK_DYLIB";
      }
      if (param_1 == -0x7fffffe4) {
        return "LC_RPATH";
      }
      if (param_1 == -0x7fffffe1) {
        return "LC_REEXPORT_DYLIB";
      }
    }
    else if (param_1 < -0x7fffffd8) {
      if (param_1 == -0x7fffffde) {
        return "LC_DYLD_INFO_ONLY";
      }
      if (param_1 == -0x7fffffdd) {
        return "LC_LOAD_UPWARD_DYLIB";
      }
    }
    else {
      if (param_1 == -0x7fffffd8) {
        return "LC_MAIN";
      }
      if (param_1 == -0x7fffffcd) {
        return "LC_DYLD_EXPORTS_TRIE";
      }
    }
  }
  else if (param_1 - 1U < 0x32) {
    pcVar1 = "LC_SEGMENT";
    switch(param_1) {
    case 1:
      goto code_r0x0001508c;
    case 2:
      return "LC_SYMTAB";
    case 3:
      return "LC_SYMSEG";
    case 4:
      return "LC_THREAD";
    case 5:
      return "LC_UNIXTHREAD";
    case 6:
      return "LC_LOADFVMLIB";
    case 7:
      return "LC_IDFVMLIB";
    case 8:
      return "LC_IDENT";
    case 9:
      return "LC_FVMFILE";
    case 10:
      return "LC_PREPAGE";
    case 0xb:
      return "LC_DYSYMTAB";
    case 0xc:
      return "LC_LOAD_DYLIB";
    case 0xd:
      return "LC_ID_DYLIB";
    case 0xe:
      return "LC_LOAD_DYLINKER";
    case 0xf:
      return "LC_ID_DYLINKER";
    case 0x10:
      return "LC_PREBOUND_DYLIB";
    case 0x11:
      return "LC_ROUTINES";
    case 0x12:
      return "LC_SUB_FRAMEWORK";
    case 0x13:
      return "LC_SUB_UMBRELLA";
    case 0x14:
      return "LC_SUB_CLIENT";
    case 0x15:
      return "LC_SUB_LIBRARY";
    case 0x16:
      return "LC_TWOLEVEL_HINTS";
    case 0x17:
      return "LC_PREBIND_CKSUM";
    case 0x19:
      return "LC_SEGMENT_64";
    case 0x1a:
      return "LC_ROUTINES_64";
    case 0x1b:
      return "LC_UUID";
    case 0x1d:
      return "LC_CODE_SIGNATURE";
    case 0x1e:
      return "LC_SEGMENT_SPLIT_INFO";
    case 0x20:
      return "LC_LAZY_LOAD_DYLIB";
    case 0x21:
      return "LC_ENCRYPTION_INFO";
    case 0x22:
      return "LC_DYLD_INFO";
    case 0x24:
      return "LC_VERSION_MIN_MACOSX";
    case 0x25:
      return "LC_VERSION_MIN_IPHONEOS";
    case 0x26:
      return "LC_FUNCTION_STARTS";
    case 0x27:
      return "LC_DYLD_ENVIRONMENT";
    case 0x29:
      return "LC_DATA_IN_CODE";
    case 0x2a:
      return "LC_SOURCE_VERSION";
    case 0x2b:
      return "LC_DYLIB_CODE_SIGN_DRS";
    case 0x2c:
      return "LC_ENCRYPTION_INFO_64";
    case 0x2d:
      return "LC_LINKER_OPTION";
    case 0x2e:
      return "LC_LINKER_OPTIMIZATION_HINT";
    case 0x2f:
      return "LC_VERSION_MIN_TVOS";
    case 0x30:
      return "LC_VERSION_MIN_WATCHOS";
    case 0x31:
      return "LC_NOTE";
    case 0x32:
      return "LC_BUILD_VERSION";
    }
  }
  else {
    if (param_1 == -0x7fffffcc) {
      return "LC_DYLD_CHAINED_FIXUPS";
    }
    if (param_1 == -0x7fffffcb) {
      return "LC_FILESET_ENTRY";
    }
  }
  pcVar1 = "LC_UNKNOWN";
code_r0x0001508c:
  return pcVar1;
}


/* Address: 000152a0 | _update_segment_command_64 */

void _update_segment_command_64
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_60 = PTR___NSConcreteStackBlock_000202c8;
  local_58 = DAT_0001c518;
  local_50 = FUN_000152f8;
  puStack_48 = &DAT_00021068;
  local_40 = param_2;
  uStack_38 = param_3;
  local_30 = param_4;
  uStack_28 = param_5;
  local_20 = param_6;
  uStack_18 = param_1;
  _macho_enumerate_load_commands(param_1,&local_60);
  return;
}


/* Address: 000152f8 | FUN_000152f8 */

void FUN_000152f8(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  
  if ((param_2 == 0x19) &&
     (iVar1 = _strcmp((char *)(param_4 + 8),*(char **)(param_1 + 0x20)), iVar1 == 0)) {
    *(undefined8 *)(param_4 + 0x18) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_1 + 0x38);
    puVar2 = *(undefined8 **)(param_1 + 0x48);
    *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_1 + 0x40);
    _memory_stream_write(*puVar2,param_3,0x48,param_4);
    *param_5 = 1;
  }
  return;
}


/* Address: 0001537c | _update_lc_code_signature */

void _update_lc_code_signature(undefined8 param_1,undefined8 param_2)

{
  undefined *local_40;
  undefined8 local_38;
  code *local_30;
  undefined *puStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_40 = PTR___NSConcreteStackBlock_000202c8;
  local_38 = DAT_0001c518;
  local_30 = FUN_000153cc;
  puStack_28 = &DAT_00021088;
  local_20 = param_2;
  uStack_18 = param_1;
  _macho_enumerate_load_commands(param_1,&local_40);
  return;
}


/* Address: 000153cc | FUN_000153cc */

void FUN_000153cc(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  undefined8 *puVar1;
  
  if (param_2 == 0x1d) {
    puVar1 = *(undefined8 **)(param_1 + 0x28);
    *(int *)(param_4 + 0xc) = (int)*(undefined8 *)(param_1 + 0x20);
    _memory_stream_write(*puVar1,param_3,0x10);
    *param_5 = 1;
  }
  return;
}


/* Address: 00015410 | _update_load_commands_for_coretrust_bypass */

undefined8
_update_load_commands_for_coretrust_bypass(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined *local_140;
  undefined8 local_138;
  code *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 uStack_58;
  
  puVar3 = PTR___NSConcreteStackBlock_000202c8;
  uVar2 = *(uint *)(param_2 + 4);
  local_120 = &local_c0;
  local_c0 = 0;
  local_b0 = DAT_0001c500;
  local_a8 = 0;
  puStack_118 = &local_e0;
  local_e0 = 0;
  local_d0 = DAT_0001c500;
  local_c8 = 0;
  local_110 = &local_100;
  local_100 = 0;
  local_f0 = DAT_0001c500;
  local_e8 = 0;
  local_140 = PTR___NSConcreteStackBlock_000202c8;
  local_138 = DAT_0001c508;
  local_130 = FUN_000155d8;
  puStack_128 = &DAT_000210a8;
  uStack_108 = param_3;
  local_f8 = local_110;
  local_d8 = puStack_118;
  local_b8 = local_120;
  _macho_enumerate_load_commands(param_1,&local_140);
  if (((local_b8[3] == 0) || (local_d8[3] == 0)) || (local_f8[3] == 0)) {
    _puts("Error: failed to get existing values for __LINKEDIT segment.");
    uVar5 = 0xffffffff;
  }
  else {
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar6 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
    lVar1 = local_b8[3] + uVar6;
    uVar4 = _align_to_size(lVar1,0x4000);
    _puts("Updating __LINKEDIT segment...");
    uVar5 = DAT_0001c518;
    uStack_78 = local_d8[3];
    uStack_68 = local_f8[3];
    local_a0 = puVar3;
    local_98 = DAT_0001c518;
    local_90 = FUN_000152f8;
    puStack_88 = &DAT_00021068;
    local_80 = "__LINKEDIT";
    local_70 = uVar4;
    local_60 = lVar1;
    uStack_58 = param_1;
    _macho_enumerate_load_commands(param_1,&local_a0);
    _puts("Updating LC_CODE_SIGNATURE load command...");
    local_a0 = puVar3;
    local_98 = uVar5;
    local_90 = FUN_000153cc;
    puStack_88 = &DAT_00021088;
    local_80 = (char *)uVar6;
    uStack_78 = param_1;
    _macho_enumerate_load_commands(param_1,&local_a0);
    uVar5 = 0;
  }
  __Block_object_dispose(&local_100,8);
  __Block_object_dispose(&local_e0,8);
  __Block_object_dispose(&local_c0,8);
  return uVar5;
}


/* Address: 000155d8 | FUN_000155d8 */

void FUN_000155d8(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  int iVar1;
  
  if ((param_2 == 0x19) && (iVar1 = _strcmp((char *)(param_4 + 8),"__LINKEDIT"), iVar1 == 0)) {
    *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) =
         *(long *)(param_4 + 0x30) - *(long *)(param_1 + 0x38);
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) =
         *(undefined8 *)(param_4 + 0x18);
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18) =
         *(undefined8 *)(param_4 + 0x28);
    *param_5 = 1;
  }
  return;
}


/* Address: 00015660 | FUN_00015660 */

void FUN_00015660(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),8);
  return;
}


/* Address: 000156ac | FUN_000156ac */

void FUN_000156ac(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x30),8);
  __Block_object_dispose(*(void **)(param_1 + 0x28),8);
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}


/* Address: 000156e8 | _memory_stream_read */

int _memory_stream_read(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x10))();
    return -(uint)(iVar1 != param_3);
  }
  return -1;
}


/* Address: 00015724 | _memory_stream_write */

int _memory_stream_write(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x18))();
    return -(uint)(iVar1 != param_3);
  }
  return -1;
}


/* Address: 00015760 | _memory_stream_insert */

undefined8 _memory_stream_insert(long param_1,long param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long local_48;
  
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    if ((*(code **)(param_1 + 0x20) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 0x20))(param_1,&local_48), iVar1 != 0)) {
      local_48 = -1;
    }
    if ((((*(code **)(param_1 + 0x38) != (code *)0x0) &&
         (iVar1 = (**(code **)(param_1 + 0x38))(param_1,0,param_3), iVar1 == 0)) &&
        (iVar1 = _memory_stream_copy_data
                           (param_1,param_2,param_1,param_3 + param_2,local_48 - param_2),
        iVar1 == 0)) &&
       ((*(code **)(param_1 + 0x18) != (code *)0x0 &&
        (iVar1 = (**(code **)(param_1 + 0x18))(param_1,param_2,param_3,param_4), iVar1 == param_3)))
       ) {
      return 0;
    }
  }
  _puts("Error: memory_stream_insert failed");
  return 0xffffffff;
}


/* Address: 00015844 | _memory_stream_get_size */

undefined8 _memory_stream_get_size(long param_1)

{
  int iVar1;
  undefined8 local_18;
  
  if ((*(code **)(param_1 + 0x20) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_1 + 0x20))(param_1,&local_18), iVar1 != 0)) {
    local_18 = 0xffffffffffffffff;
  }
  return local_18;
}


/* Address: 0001587c | _memory_stream_expand */

undefined8 _memory_stream_expand(long param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x38))();
    return uVar1;
  }
  return 0xffffffff;
}


/* Address: 00015890 | _memory_stream_copy_data */

ulong _memory_stream_copy_data
                (undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined auVar14 [16];
  ulong local_4070 [2048];
  long local_70;
  
  auVar14 = (*(code *)PTR____chkstk_darwin_000202e0)();
  uVar10 = auVar14._8_8_;
  lVar7 = auVar14._0_8_;
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  if ((*(code **)(lVar7 + 0x20) == (code *)0x0) ||
     (iVar4 = (**(code **)(lVar7 + 0x20))(lVar7,local_4070), uVar11 = local_4070[0], iVar4 != 0)) {
    uVar11 = 0xffffffffffffffff;
  }
  if ((((*(code **)(param_3 + 0x20) == (code *)0x0) ||
       (uVar8 = (**(code **)(param_3 + 0x20))(param_3,local_4070), (int)uVar8 != 0)) ||
      (uVar11 == 0xffffffffffffffff)) || (local_4070[0] == 0xffffffffffffffff)) {
    pcVar9 = "Error: memory_stream_copy_data failed, invalid size detected";
  }
  else {
    if (param_5 + uVar10 <= uVar11) {
      bVar3 = lVar7 != param_3;
      if (param_5 != 0) {
        uVar11 = 0;
        uVar13 = 0x4000;
        do {
          lVar12 = param_5 - uVar11;
          uVar5 = (uint)lVar12;
          if (0x3fff < uVar5) {
            uVar5 = 0x4000;
          }
          uVar8 = (ulong)uVar5;
          lVar1 = (lVar12 + param_4) - uVar8;
          if ((bVar3 || param_4 < uVar10) || !bVar3 && param_4 == uVar10) {
            lVar1 = uVar11 + param_4;
          }
          if (*(code **)(lVar7 + 0x10) == (code *)0x0) {
LAB_00015a4c:
            param_5 = 0xffffffff;
            pcVar9 = "Error: memory_stream_copy_data failed on memory_stream_read (%d)\n";
LAB_00015a68:
            uVar5 = _printf(pcVar9);
            uVar8 = (ulong)uVar5;
            goto LAB_00015934;
          }
          lVar12 = (lVar12 + uVar10) - uVar8;
          if ((bVar3 || param_4 < uVar10) || !bVar3 && param_4 == uVar10) {
            lVar12 = uVar11 + uVar10;
          }
          uVar6 = (**(code **)(lVar7 + 0x10))(lVar7,lVar12,uVar8,local_4070);
          if (uVar6 != uVar5) goto LAB_00015a4c;
          if ((*(code **)(param_3 + 0x18) == (code *)0x0) ||
             (uVar8 = (**(code **)(param_3 + 0x18))(param_3,lVar1,uVar8,local_4070),
             (uint)uVar8 != uVar5)) {
            param_5 = 0;
            pcVar9 = "Error: memory_stream_copy_data failed on memory_stream_write (%d)\n";
            goto LAB_00015a68;
          }
          bVar2 = uVar13 < param_5;
          uVar11 = uVar13;
          uVar13 = (ulong)((int)uVar13 + 0x4000);
        } while (bVar2);
        param_5 = 0;
      }
      goto LAB_00015934;
    }
    pcVar9 = "Error: memory_stream_copy_data failed, originOffset OOB";
  }
  uVar5 = _puts(pcVar9);
  uVar8 = (ulong)uVar5;
  param_5 = 0xffffffff;
LAB_00015934:
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return param_5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar8);
}


/* Address: 00015a7c | _memory_stream_delete */

undefined8 _memory_stream_delete(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long local_38;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    if ((*(code **)(param_1 + 0x20) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 0x20))(param_1,&local_38), iVar1 != 0)) {
      local_38 = -1;
    }
    iVar1 = _memory_stream_copy_data
                      (param_1,param_3 + param_2,param_1,param_2,local_38 - (param_3 + param_2));
    if (((iVar1 == 0) && (*(code **)(param_1 + 0x30) != (code *)0x0)) &&
       (uVar2 = (**(code **)(param_1 + 0x30))(param_1,0,param_3), (int)uVar2 == 0)) {
      return uVar2;
    }
  }
  _puts("Error: memory_stream_delete failed");
  return 0xffffffff;
}


/* Address: 00015b34 | _memory_stream_trim */

undefined8 _memory_stream_trim(long param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x30))();
    return uVar1;
  }
  return 0xffffffff;
}


/* Address: 00015b48 | _memory_stream_read_string */

int _memory_stream_read_string(long param_1,long param_2,void **param_3)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  char local_31;
  
  sVar3 = 1;
  local_31 = '\x01';
  do {
    if ((*(code **)(param_1 + 0x10) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 0x10))(param_1,param_2 + sVar3 + -1,1,&local_31), iVar1 != 1)
       ) goto LAB_00015bdc;
    sVar3 = sVar3 + 1;
  } while (local_31 != '\0');
  pvVar2 = _malloc(sVar3);
  *param_3 = pvVar2;
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
LAB_00015bdc:
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x10))(param_1,param_2,sVar3,pvVar2);
    iVar1 = -(uint)((long)iVar1 != sVar3);
  }
  return iVar1;
}


/* Address: 00015bf4 | _memory_stream_write_string */

int _memory_stream_write_string(long param_1,undefined8 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)(param_1 + 0x18);
  if (pcVar3 == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    sVar2 = _strlen(param_3);
    iVar1 = (*pcVar3)(param_1,param_2,sVar2 + 1,param_3);
    iVar1 = -(uint)(sVar2 + 1 != (long)iVar1);
  }
  return iVar1;
}


/* Address: 00015c60 | _memory_stream_get_raw_pointer */

undefined8 _memory_stream_get_raw_pointer(long param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x28))();
    return uVar1;
  }
  return 0;
}


/* Address: 00015c74 | _memory_stream_get_flags */

undefined4 _memory_stream_get_flags(long param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* Address: 00015c7c | __memory_stream_clone */

void __memory_stream_clone(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  return;
}


/* Address: 00015ca8 | _memory_stream_softclone */

long _memory_stream_softclone(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if (*(code **)(param_1 + 0x48) != (code *)0x0) {
    lVar1 = (**(code **)(param_1 + 0x48))();
    if (lVar1 != 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(lVar1 + 0x10) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(lVar1 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(lVar1 + 0x20) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(lVar1 + 0x30) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(lVar1 + 0x40) = uVar2;
      *(undefined8 *)(lVar1 + 0x50) = *(undefined8 *)(param_1 + 0x50);
    }
    return lVar1;
  }
  return 0;
}


/* Address: 00015d04 | _memory_stream_hardclone */

long _memory_stream_hardclone(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    lVar1 = (**(code **)(param_1 + 0x40))();
    if (lVar1 != 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(lVar1 + 0x10) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(lVar1 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(lVar1 + 0x20) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(lVar1 + 0x30) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(lVar1 + 0x40) = uVar2;
      *(undefined8 *)(lVar1 + 0x50) = *(undefined8 *)(param_1 + 0x50);
    }
    return lVar1;
  }
  return 0;
}


/* Address: 00015d60 | _memory_stream_free */

void _memory_stream_free(void *param_1)

{
  if (*(code **)((long)param_1 + 0x50) != (code *)0x0) {
    (**(code **)((long)param_1 + 0x50))(param_1);
  }
  _free(param_1);
  return;
}


/* Address: 00015d90 | _memory_stream_find_memory */

undefined4
_memory_stream_find_memory
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_70 = &local_40;
  local_40 = 0;
  local_30 = DAT_0001c500;
  local_28 = 0xffffffff;
  local_90 = PTR___NSConcreteStackBlock_000202c8;
  local_88 = DAT_0001c508;
  local_80 = FUN_00015e34;
  puStack_78 = &DAT_000210d8;
  uStack_68 = param_6;
  local_60 = param_1;
  uStack_58 = param_4;
  local_50 = param_5;
  uStack_48 = param_8;
  local_38 = local_70;
  _enumerate_range(param_2,param_3,param_7,param_6,&local_90);
  uVar1 = *(undefined4 *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


/* Address: 00015e34 | FUN_00015e34 */

void FUN_00015e34(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined auStack_40 [8];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  lVar3 = *(long *)(param_1 + 0x28);
  lVar2 = (*(code *)PTR____chkstk_darwin_000202e0)();
  pcVar4 = *(code **)(*(long *)(lVar2 + 0x30) + 0x10);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(*(long *)(lVar2 + 0x30),param_2,lVar3,
              auStack_40 + -(lVar3 + 0xfU & 0xfffffffffffffff0));
  }
  iVar1 = _memcmp_masked(auStack_40 + -(lVar3 + 0xfU & 0xfffffffffffffff0),
                         *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    **(undefined8 **)(param_1 + 0x48) = param_2;
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1 != 0);
}


/* Address: 00015f04 | _pfsec_arm64_resolve_adrp_ldr_str_add_reference */

long _pfsec_arm64_resolve_adrp_ldr_str_add_reference
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulong local_40;
  ulong local_38;
  
  uVar2 = _pfsec_read32(param_1,param_3);
  local_38 = 0;
  iVar1 = _arm64_dec_ldr_imm(uVar2,0,0,&local_38,0,0);
  if (((iVar1 != 0) && (iVar1 = _arm64_dec_ldrs_imm(uVar2,0,0,&local_38,0,0), iVar1 != 0)) &&
     (iVar1 = _arm64_dec_str_imm(uVar2,0,0,&local_38,0,0), iVar1 != 0)) {
    local_40 = local_40 & 0xffffffffffff0000;
    iVar1 = _arm64_dec_add_imm(uVar2,0,0,&local_40);
    if (iVar1 != 0) {
      return 0;
    }
    local_38 = local_40 & 0xffff;
  }
  local_40 = 0;
  uVar2 = _pfsec_read32(param_1,param_2);
  _arm64_dec_adr_p(uVar2,param_2,&local_40,0,0);
  return local_38 + local_40;
}


/* Address: 00015ff8 | _pfsec_arm64_resolve_adrp_ldr_str_add_reference_auto */

undefined8
_pfsec_arm64_resolve_adrp_ldr_str_add_reference_auto(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar2 = _pfsec_read32();
  iVar1 = _arm64_dec_ldr_imm(uVar2,0,&local_40,0,0,0);
  if (((iVar1 != 0) && (iVar1 = _arm64_dec_str_imm(uVar2,0,&local_40,0,0,0), iVar1 != 0)) &&
     (iVar1 = _arm64_dec_add_imm(uVar2,0,&local_40,0), iVar1 != 0)) {
    return 0;
  }
  local_48 = 0;
  _arm64_gen_adr_p(0x101,0,0,0,0,local_40,local_38,(long)&local_48 + 4,&local_48);
  lVar3 = _pfsec_find_prev_inst(param_1,param_2,100,local_48._4_4_,local_48 & 0xffffffff);
  if (lVar3 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    uVar2 = _pfsec_arm64_resolve_adrp_ldr_str_add_reference(param_1,lVar3,param_2);
  }
  return uVar2;
}


/* Address: 000160e8 | _pfsec_arm64_resolve_stub */

long _pfsec_arm64_resolve_stub(undefined8 *param_1,long param_2)

{
  long lVar1;
  long local_78;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  _pfsec_read_at_address(param_1,param_2,&local_54,0xc);
  _arm64_gen_adr_p(0x101,0,0,0,0,6,0x10,&local_60,&local_6c);
  _arm64_gen_ldr_imm(0,3,6,0x10,6,0x10,0,0,&local_5c,&local_68);
  local_58 = 0xd61f0200;
  local_64 = 0xffffffff;
  if (((((local_6c & local_54) == local_60) || ((local_68 & local_50) == local_5c)) ||
      (local_4c == -0x29e0fe00)) &&
     (lVar1 = _pfsec_arm64_resolve_adrp_ldr_str_add_reference(param_1,param_2,param_2 + 4),
     lVar1 != 0)) {
    local_78 = 0;
    _macho_read_at_vmaddr(*param_1,lVar1,8,&local_78);
    param_2 = local_78;
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00016240 | _pfsec_arm64_scan_register_write */

bool _pfsec_arm64_scan_register_write
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 local_38;
  
  local_38 = 0;
  _arm64_gen_add_imm(param_2,param_3,7,0,0,0,(long)&local_38 + 4,&local_38);
  lVar1 = _pfsec_find_prev_inst
                    (param_1,param_4 + -4,(ulong)(param_4 - param_5) >> 2,local_38._4_4_,
                     local_38 & 0xffffffff);
  return lVar1 != 0;
}


/* Address: 000162c0 | _pfsec_arm64_enumerate_xrefs */

void _pfsec_arm64_enumerate_xrefs(undefined8 *param_1,uint param_2,long param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  byte bVar8;
  ulong uVar9;
  code *pcVar10;
  ulong uVar11;
  ulong local_f8;
  ulong local_f0;
  ulong local_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  undefined4 local_a4;
  uint local_a0;
  undefined local_99;
  ulong local_98;
  undefined4 local_8c;
  ulong local_88;
  uint local_80;
  ulong local_78;
  byte local_69 [9];
  
  local_69[0] = 0;
  if (((*(byte *)(param_1 + 9) >> 2 & 1) != 0) &&
     (uVar11 = param_1[6], uVar11 < param_1[7] + uVar11)) {
    do {
      uVar5 = _pfsec_read32(param_1,uVar11);
      if ((param_2 & 3) == 0) {
LAB_00016350:
        if ((param_2 >> 8 & 1) != 0) {
          local_88 = 0;
          local_98 = local_98 & 0xffffffffffffff00;
          iVar3 = _arm64_dec_adr_p(uVar5,uVar11,&local_88,&local_78,&local_98);
          if (iVar3 == 0) {
            if ((local_98 & 1) == 0) {
              pcVar10 = *(code **)(param_3 + 0x10);
              uVar5 = 8;
              uVar9 = local_88;
              goto LAB_000166c0;
            }
            goto LAB_000167e0;
          }
        }
        if ((param_2 & 0xc) != 0) {
          local_78 = 0;
          local_88 = local_88 & 0xffffffffffffff00;
          iVar3 = _arm64_dec_b_c_cond(uVar5,uVar11,&local_78,0,&local_88);
          if (iVar3 == 0) {
            uVar9 = local_88 & 0xff;
            if (((param_2 >> 2 & 1) != 0) && ((local_88 & 1) == 0)) {
              (**(code **)(param_3 + 0x10))(param_3,2,uVar11,local_78,local_69);
              uVar9 = local_88 & 0xff;
            }
            if (((param_2 >> 3 & 1) != 0) && ((uVar9 & 1) != 0)) {
              (**(code **)(param_3 + 0x10))(param_3,3,uVar11,local_78,local_69);
            }
          }
        }
        if ((param_2 & 0x30) != 0) {
          local_78 = 0;
          local_88 = local_88 & 0xffffffffffffff00;
          iVar3 = _arm64_dec_cb_n_z(uVar5,uVar11,&local_88,0,&local_78);
          if (iVar3 == 0) {
            uVar9 = local_88 & 0xff;
            if (((param_2 >> 4 & 1) != 0) && ((local_88 & 1) == 0)) {
              (**(code **)(param_3 + 0x10))(param_3,4,uVar11,local_78,local_69);
              uVar9 = local_88 & 0xff;
            }
            if (((param_2 >> 5 & 1) != 0) && ((uVar9 & 1) != 0)) {
              (**(code **)(param_3 + 0x10))(param_3,5,uVar11,local_78,local_69);
            }
          }
        }
        if ((param_2 & 0xc0) != 0) {
          local_78 = 0;
          local_88 = local_88 & 0xffffffffffffff00;
          iVar3 = _arm64_dec_tb_n_z(uVar5,uVar11,&local_88,0,&local_78,0);
          if (iVar3 == 0) {
            uVar9 = local_88 & 0xff;
            if (((param_2 >> 6 & 1) != 0) && ((local_88 & 1) == 0)) {
              (**(code **)(param_3 + 0x10))(param_3,4,uVar11,local_78,local_69);
              uVar9 = local_88 & 0xff;
            }
            if (((param_2 >> 7 & 1) != 0) && ((uVar9 & 1) != 0)) {
              (**(code **)(param_3 + 0x10))(param_3,5,uVar11,local_78,local_69);
            }
          }
        }
        if ((param_2 >> 9 & 1) != 0) {
          local_a0 = local_a0 & 0xffff0000;
          iVar3 = _arm64_dec_add_imm(uVar5,&local_78,&local_88,&local_a0);
          if (iVar3 == 0) {
            local_b0 = local_b0 & 0xffffffff00000000;
            local_8c = 0;
            uStack_b8 = uStack_b8 & 0xffffffffffff0000 | 0x101;
            local_c0 = local_c0 & 0xffffffff00000000 | (ulong)local_80;
            iVar3 = _arm64_gen_adr_p(uStack_b8,0,0,0,0,local_88,local_c0,&local_b0,&local_8c);
            if ((iVar3 == 0) &&
               (lVar6 = _pfsec_find_prev_inst(param_1,uVar11,8,local_b0 & 0xffffffff,local_8c),
               lVar6 != 0)) {
              local_f0 = local_f0 & 0xffffffff00000000 | (ulong)local_80;
              uVar9 = _pfsec_arm64_scan_register_write(param_1,local_88,local_f0,uVar11,lVar6);
              if ((uVar9 & 1) == 0) {
                local_98 = 0;
                uVar7 = _pfsec_read32(param_1,lVar6);
                _arm64_dec_adr_p(uVar7,lVar6,&local_98,0,0);
                (**(code **)(param_3 + 0x10))(param_3,9,uVar11,local_98 + (ushort)local_a0,local_69)
                ;
              }
            }
          }
        }
        if ((param_2 >> 10 & 1) != 0) {
          local_98 = 0;
          local_99 = 0xff;
          local_8c = 0;
          iVar3 = _arm64_dec_ldr_imm(uVar5,&local_78,&local_88,&local_98,&local_99,&local_8c);
          if (iVar3 == 0) {
            local_a4 = 0;
            local_a0 = 0;
            uStack_d8 = uStack_d8 & 0xffffffffffff0000 | 0x101;
            local_e0 = local_e0 & 0xffffffff00000000 | (ulong)local_80;
            iVar3 = _arm64_gen_adr_p(uStack_d8,0,0,0,0,local_88,local_e0,&local_a0,&local_a4);
            if ((iVar3 == 0) &&
               (lVar6 = _pfsec_find_prev_inst(param_1,uVar11,8,local_a0,local_a4), lVar6 != 0)) {
              local_f8 = local_f8 & 0xffffffff00000000 | (ulong)local_80;
              uVar9 = _pfsec_arm64_scan_register_write(param_1,local_88,local_f8,uVar11,lVar6);
              if ((uVar9 & 1) == 0) {
                local_b0 = 0;
                uVar7 = _pfsec_read32(param_1,lVar6);
                _arm64_dec_adr_p(uVar7,lVar6,&local_b0,0,0);
                (**(code **)(param_3 + 0x10))(param_3,10,uVar11,local_98 + local_b0,local_69);
              }
            }
          }
        }
        if ((param_2 >> 0xb & 1) != 0) {
          local_98 = 0;
          local_99 = 0xff;
          local_8c = 0;
          iVar3 = _arm64_dec_str_imm(uVar5,&local_78,&local_88,&local_98,&local_99,&local_8c);
          if (iVar3 == 0) {
            local_a4 = 0;
            local_a0 = 0;
            uStack_c8 = uStack_c8 & 0xffffffffffff0000 | 0x101;
            local_d0 = local_d0 & 0xffffffff00000000 | (ulong)local_80;
            iVar3 = _arm64_gen_adr_p(uStack_c8,0,0,0,0,local_88,local_d0,&local_a0,&local_a4);
            if ((iVar3 == 0) &&
               (lVar6 = _pfsec_find_prev_inst(param_1,uVar11,8,local_a0,local_a4), lVar6 != 0)) {
              local_e8 = local_e8 & 0xffffffff00000000 | (ulong)local_80;
              uVar9 = _pfsec_arm64_scan_register_write(param_1,local_88,local_e8,uVar11,lVar6);
              if ((uVar9 & 1) == 0) {
                local_b0 = 0;
                uVar5 = _pfsec_read32(param_1,lVar6);
                _arm64_dec_adr_p(uVar5,lVar6,&local_b0,0,0);
                (**(code **)(param_3 + 0x10))(param_3,0xb,uVar11,local_98 + local_b0,local_69);
              }
            }
          }
        }
      }
      else {
        local_78 = 0;
        local_88 = local_88 & 0xffffffffffffff00;
        iVar3 = _arm64_dec_b_l(uVar5,uVar11,&local_78,&local_88);
        if (iVar3 != 0) goto LAB_00016350;
        uVar9 = local_78;
        if (((param_2 & 1) == 0) || ((char)local_88 == '\0')) {
          if (((param_2 >> 1 & 1) != 0) && ((local_88 & 1) == 0)) {
            pcVar10 = *(code **)(param_3 + 0x10);
            uVar5 = 1;
            goto LAB_000166c0;
          }
        }
        else {
          pcVar10 = *(code **)(param_3 + 0x10);
          uVar5 = 0;
LAB_000166c0:
          (*pcVar10)(param_3,uVar5,uVar11,uVar9,local_69);
        }
      }
LAB_000167e0:
      uVar11 = uVar11 + 4;
    } while ((uVar11 < (ulong)(param_1[7] + param_1[6])) && ((local_69[0] & 1) == 0));
  }
  bVar1 = local_69[0];
  if ((param_2 >> 0xc & 1) != 0) {
    iVar3 = _strncmp((char *)(param_1 + 1),"__cfstring",0x10);
    uVar11 = param_1[6];
    bVar2 = param_1[7] + uVar11 <= uVar11;
    bVar8 = bVar2 | bVar1;
    if (iVar3 == 0) {
      do {
        if ((bVar8 & 1) != 0) {
          return;
        }
        uVar4 = _pfsec_read32(param_1,uVar11 + 0x10);
        local_78 = 0;
        _macho_translate_fileoff_to_vmaddr(*param_1,uVar4,&local_78,0);
        (**(code **)(param_3 + 0x10))(param_3,0xc,uVar11,local_78,local_69);
        uVar11 = uVar11 + 0x20;
        bVar8 = local_69[0];
      } while (uVar11 < (ulong)(param_1[7] + param_1[6]));
    }
    else {
      bVar1 = bVar2 | bVar1 & 1;
      while (bVar1 == 0) {
        uVar5 = _pfsec_read_pointer(param_1,uVar11);
        (**(code **)(param_3 + 0x10))(param_3,0xc,uVar11,uVar5,local_69);
        uVar11 = uVar11 + 8;
        if ((ulong)(param_1[7] + param_1[6]) <= uVar11) {
          return;
        }
        bVar1 = local_69[0] & 1;
      }
    }
  }
  return;
}


/* Address: 00016994 | _raw_buffer_find_memory */

undefined4
_raw_buffer_find_memory
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_70 = &local_40;
  local_40 = 0;
  local_30 = DAT_0001c500;
  local_28 = 0xffffffff;
  local_90 = PTR___NSConcreteStackBlock_000202c8;
  local_88 = DAT_0001c508;
  local_80 = FUN_00016a38;
  puStack_78 = &DAT_00021108;
  uStack_68 = param_1;
  local_60 = param_4;
  uStack_58 = param_5;
  local_50 = param_6;
  uStack_48 = param_8;
  local_38 = local_70;
  _enumerate_range(param_2,param_3,param_7,param_6,&local_90);
  uVar1 = *(undefined4 *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


/* Address: 00016a38 | FUN_00016a38 */

bool FUN_00016a38(long param_1,long param_2)

{
  int iVar1;
  
  iVar1 = _memcmp_masked(*(long *)(param_1 + 0x28) + param_2,*(undefined8 *)(param_1 + 0x30),
                         *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    **(long **)(param_1 + 0x48) = param_2;
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 0;
  }
  return iVar1 != 0;
}


/* Address: 00016a88 | _pfsec_init_from_macho */

long * _pfsec_init_from_macho(long param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char **ppcVar7;
  long *plVar8;
  char *pcVar9;
  long lVar10;
  
  lVar3 = param_1;
  if (param_2 == (char *)0x0) {
LAB_00016afc:
    if ((lVar3 != 0) && (uVar6 = (ulong)*(uint *)(lVar3 + 0x58), *(uint *)(lVar3 + 0x58) != 0)) {
      plVar8 = *(long **)(lVar3 + 0x60);
      do {
        lVar3 = *plVar8;
        iVar1 = _strcmp((char *)(lVar3 + 8),param_3);
        if (iVar1 == 0) {
          if (lVar3 == 0) {
            return (long *)0x0;
          }
          if (param_4 == (char *)0x0) {
            plVar2 = (long *)_malloc(0x60);
            plVar2[5] = *(long *)(lVar3 + 0x28);
            lVar10 = *(long *)(lVar3 + 0x18);
            plVar2[7] = *(long *)(lVar3 + 0x20);
            plVar2[6] = lVar10;
            lVar10 = NEON_rev64(*(undefined8 *)(lVar3 + 0x38),4);
            plVar2[9] = lVar10;
            plVar8 = plVar2 + 3;
            pcVar9 = (char *)(lVar3 + 8);
          }
          else {
            uVar6 = (ulong)*(uint *)(lVar3 + 0x40);
            if (*(uint *)(lVar3 + 0x40) == 0) {
              return (long *)0x0;
            }
            pcVar5 = (char *)(lVar3 + 0x48);
            pcVar4 = (char *)0x0;
            do {
              iVar1 = _strcmp(pcVar5,param_4);
              pcVar9 = pcVar5;
              if (iVar1 != 0) {
                pcVar9 = pcVar4;
              }
              pcVar5 = pcVar5 + 0x50;
              uVar6 = uVar6 - 1;
              pcVar4 = pcVar9;
            } while (uVar6 != 0);
            if (pcVar9 == (char *)0x0) {
              return (long *)0x0;
            }
            plVar2 = (long *)_malloc(0x60);
            plVar2[5] = (ulong)*(uint *)(pcVar9 + 0x30);
            lVar10 = *(long *)(pcVar9 + 0x20);
            plVar2[7] = *(long *)(pcVar9 + 0x28);
            plVar2[6] = lVar10;
            lVar10 = NEON_rev64(*(undefined8 *)(lVar3 + 0x38),4);
            plVar2[9] = lVar10;
            _strncpy((char *)(plVar2 + 3),(char *)(lVar3 + 8),0x10);
            plVar8 = plVar2 + 1;
          }
          _strncpy((char *)plVar8,pcVar9,0x10);
          plVar2[8] = 0;
          *(undefined *)(plVar2 + 10) = 0;
          *plVar2 = param_1;
          return plVar2;
        }
        plVar8 = plVar8 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else {
    uVar6 = (ulong)*(uint *)(param_1 + 0x48);
    if (*(uint *)(param_1 + 0x48) != 0) {
      ppcVar7 = *(char ***)(param_1 + 0x50);
      do {
        pcVar9 = ppcVar7[3];
        if ((*(int *)(pcVar9 + 0x10) == 1) && (iVar1 = _strcmp(*ppcVar7,param_2), iVar1 == 0)) {
          lVar3 = **(long **)(pcVar9 + 8);
          goto LAB_00016afc;
        }
        ppcVar7 = ppcVar7 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return (long *)0x0;
}


/* Address: 00016c18 | _pfsec_set_pointer_decoder */

void _pfsec_set_pointer_decoder(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x58) = param_2;
  return;
}


/* Address: 00016c20 | _pfsec_read_reloff */

undefined8 _pfsec_read_reloff(undefined8 *param_1,ulong param_2,size_t param_3,void *param_4)

{
  undefined8 uVar1;
  
  if ((ulong)param_1[7] < param_2) {
    return 0xffffffff;
  }
  if (param_1[8] != 0) {
    _memcpy(param_4,(void *)(param_1[8] + param_2),param_3);
    return 0;
  }
  uVar1 = _macho_read_at_offset(*param_1,param_1[5] + param_2);
  return uVar1;
}


/* Address: 00016c70 | _pfsec_read32_reloff */

undefined4 _pfsec_read32_reloff(undefined8 param_1,undefined8 param_2)

{
  undefined4 local_14;
  
  local_14 = 0;
  _pfsec_read_reloff(param_1,param_2,4,&local_14);
  return local_14;
}


/* Address: 00016c9c | _pfsec_read_string_reloff */

undefined8 _pfsec_read_string_reloff(undefined8 *param_1,ulong param_2,char **param_3)

{
  size_t sVar1;
  char *pcVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = param_1[7];
  if (param_2 <= uVar4) {
    lVar5 = param_1[8];
    if (lVar5 == 0) {
      uVar3 = _macho_get_stream(*param_1);
      uVar3 = _memory_stream_read_string(uVar3,param_1[5] + param_2,param_3);
      return uVar3;
    }
    pcVar2 = (char *)(lVar5 + param_2);
    sVar1 = _strnlen(pcVar2,uVar4 - param_2);
    if (pcVar2 + sVar1 < (char *)(lVar5 + uVar4)) {
      pcVar2 = _strdup(pcVar2);
      *param_3 = pcVar2;
      return 0;
    }
  }
  return 0xffffffff;
}


/* Address: 00016d44 | _pfsec_read_string */

undefined8 _pfsec_read_string(long param_1,ulong param_2)

{
  undefined8 uVar1;
  
  if (param_2 < *(ulong *)(param_1 + 0x30)) {
    return 0xffffffff;
  }
  uVar1 = _pfsec_read_string_reloff(param_1,param_2 - *(ulong *)(param_1 + 0x30));
  return uVar1;
}


/* Address: 00016d5c | _pfsec_read_at_address */

undefined8 _pfsec_read_at_address(long param_1,ulong param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(param_1 + 0x30);
  if ((uVar2 <= param_2) && (param_4 + param_2 <= *(long *)(param_1 + 0x38) + uVar2)) {
    uVar1 = _pfsec_read_reloff(param_1,param_2 - uVar2,param_4,param_3);
    return uVar1;
  }
  return 0xffffffff;
}


/* Address: 00016d98 | _pfsec_read32 */

undefined4 _pfsec_read32(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined4 local_14;
  
  local_14 = 0;
  uVar1 = *(ulong *)(param_1 + 0x30);
  if ((param_2 < uVar1) || (*(long *)(param_1 + 0x38) + uVar1 < param_2 + 4)) {
    local_14 = 0;
  }
  else {
    _pfsec_read_reloff(param_1,param_2 - uVar1,4,&local_14);
  }
  return local_14;
}


/* Address: 00016df0 | _pfsec_read64 */

undefined8 _pfsec_read64(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 local_18;
  
  local_18 = 0;
  uVar1 = *(ulong *)(param_1 + 0x30);
  if ((param_2 < uVar1) || (*(long *)(param_1 + 0x38) + uVar1 < param_2 + 8)) {
    local_18 = 0;
  }
  else {
    _pfsec_read_reloff(param_1,param_2 - uVar1,8,&local_18);
  }
  return local_18;
}


/* Address: 00016e48 | _pfsec_read_pointer */

undefined8 _pfsec_read_pointer(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _pfsec_read64();
  if (*(code **)(param_1 + 0x58) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00016e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x58))(param_1,param_2);
    return uVar1;
  }
  return uVar1;
}


/* Address: 00016e90 | _pfsec_set_cached */

undefined8 _pfsec_set_cached(undefined8 *param_1,uint param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  size_t sVar4;
  
  if ((((void *)param_1[8] == (void *)0x0 ^ param_2) & 1) == 0) {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 10) == '\x01') {
        _free((void *)param_1[8]);
      }
      uVar3 = 0;
      param_1[8] = 0;
      *(undefined *)(param_1 + 10) = 0;
    }
    else {
      _macho_get_stream(*param_1);
      lVar1 = _memory_stream_get_raw_pointer();
      if (lVar1 == 0) {
        sVar4 = param_1[7];
        pvVar2 = _malloc(sVar4);
        uVar3 = _pfsec_read_reloff(param_1,0,sVar4,pvVar2);
        if ((int)uVar3 == 0) {
          param_1[8] = pvVar2;
          *(undefined *)(param_1 + 10) = 1;
        }
        else {
          _free(pvVar2);
        }
      }
      else {
        uVar3 = 0;
        param_1[8] = lVar1 + param_1[5];
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* Address: 00016f60 | _pfsec_find_memory_rel */

void _pfsec_find_memory_rel
               (undefined8 *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,long *param_8)

{
  int iVar1;
  undefined8 uVar2;
  long local_58;
  
  if (param_1[8] != 0) {
    _raw_buffer_find_memory(param_1[8],param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return;
  }
  local_58 = 0;
  uVar2 = _macho_get_stream(*param_1);
  iVar1 = _memory_stream_find_memory
                    (uVar2,param_1[5] + param_2,param_1[5] + param_3,param_4,param_5,param_6,param_7
                     ,&local_58);
  if (iVar1 == 0) {
    *param_8 = local_58 - param_1[5];
  }
  return;
}


/* Address: 0001703c | _pfsec_find_memory */

undefined8 _pfsec_find_memory(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *in_x7;
  ulong uVar3;
  
  uVar3 = *(ulong *)(param_1 + 0x30);
  if (uVar3 <= param_2) {
    uVar1 = *(long *)(param_1 + 0x38) + uVar3;
    if ((uVar1 < param_2) || (param_3 < uVar3 || uVar1 < param_3)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = _pfsec_find_memory_rel(param_1,param_2 - uVar3,param_3 - uVar3);
      if ((int)uVar2 == 0) {
        *in_x7 = *(undefined8 *)(param_1 + 0x30);
      }
    }
    return uVar2;
  }
  return 0xffffffff;
}


/* Address: 000170c8 | _pfsec_find_prev_inst */

undefined8
_pfsec_find_prev_inst(long param_1,long param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  if (param_3 == 0) {
    lVar1 = *(long *)(param_1 + 0x30);
  }
  else {
    lVar1 = param_2 + (ulong)param_3 * -4;
  }
  local_18 = param_5;
  local_14 = param_4;
  _pfsec_find_memory(param_1,param_2,lVar1,&local_14,&local_18,4,4,&local_20);
  return local_20;
}


/* Address: 00017118 | _pfsec_find_next_inst */

undefined8
_pfsec_find_next_inst(long param_1,long param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  if (param_3 == 0) {
    lVar1 = *(long *)(param_1 + 0x38) + *(long *)(param_1 + 0x30);
  }
  else {
    lVar1 = param_2 + (ulong)param_3 * 4;
  }
  local_18 = param_5;
  local_14 = param_4;
  _pfsec_find_memory(param_1,param_2,lVar1,&local_14,&local_18,4,4,&local_20);
  return local_20;
}


/* Address: 0001716c | _pfsec_find_function_start */

ulong _pfsec_find_function_start(long *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*(int *)(*param_1 + 0x10) == 0x100000c) {
    uVar1 = *(uint *)(*param_1 + 0x14) & 0xffffff;
    if (uVar1 == 0) {
      local_34 = 0x910003fd;
      local_38 = 0xff8003ff;
      local_40 = 0;
      _pfsec_find_memory(param_1,param_2,param_1[6],&local_34,&local_38,4,4,&local_40);
      uVar3 = local_40;
      if (local_40 != 0) {
        local_34 = 0x29a003e0;
        local_38 = 0x3be003e0;
        local_40 = 0;
        _pfsec_find_memory(param_1,uVar3,uVar3 - 0x28,&local_34,&local_38,4,4,&local_40);
        if (local_40 != 0) {
          return local_40;
        }
        local_34 = 0xd10003ff;
        local_38 = 0xff8003ff;
        local_40 = 0;
        _pfsec_find_memory(param_1,uVar3,uVar3 - 0x28,&local_34,&local_38,4,4,&local_40);
        return local_40;
      }
    }
    else if (uVar1 == 2) {
      while ((uVar3 = param_2, (ulong)param_1[6] < uVar3 &&
             (uVar3 < (ulong)(param_1[7] + param_1[6])))) {
        iVar2 = _pfsec_read32(param_1,uVar3);
        param_2 = uVar3 - 4;
        if (iVar2 == -0x2afcdc81) {
          return uVar3;
        }
      }
    }
  }
  return 0;
}


/* Address: 000172e4 | _pfsec_contains_vmaddr */

bool _pfsec_contains_vmaddr(long param_1,ulong param_2)

{
  if (param_2 < *(ulong *)(param_1 + 0x30)) {
    return false;
  }
  return param_2 < *(long *)(param_1 + 0x38) + *(ulong *)(param_1 + 0x30);
}


/* Address: 0001730c | _pfsec_free */

void _pfsec_free(void *param_1)

{
  if ((*(void **)((long)param_1 + 0x40) != (void *)0x0) &&
     (*(char *)((long)param_1 + 0x50) == '\x01')) {
    _free(*(void **)((long)param_1 + 0x40));
  }
  _free(param_1);
  return;
}


/* Address: 00017344 | __pfsec_run_pattern_metric */

void __pfsec_run_pattern_metric
               (undefined8 param_1,long param_2,undefined8 param_3,long param_4,long param_5)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char local_49;
  long local_48;
  
  uVar1 = *(ushort *)(param_4 + 0x20);
  uVar4 = *(undefined8 *)(param_4 + 8);
  uVar5 = *(undefined8 *)(param_4 + 0x10);
  uVar6 = *(undefined8 *)(param_4 + 0x18);
  local_48 = param_2;
  while( true ) {
    iVar3 = _pfsec_find_memory(param_1,local_48,param_3,uVar4,uVar5,uVar6,(ulong)uVar1,&local_48);
    lVar2 = local_48;
    if (iVar3 != 0) {
      return;
    }
    local_49 = '\0';
    (**(code **)(param_5 + 0x10))(param_5,local_48,&local_49);
    if (local_49 == '\x01') break;
    local_48 = lVar2 + (ulong)uVar1;
    uVar4 = *(undefined8 *)(param_4 + 8);
    uVar5 = *(undefined8 *)(param_4 + 0x10);
    uVar6 = *(undefined8 *)(param_4 + 0x18);
  }
  return;
}


/* Address: 000173ec | _pfmetric_pattern_init */

void _pfmetric_pattern_init
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)_malloc(0x28);
  *puVar1 = 0;
  *(undefined8 *)(puVar1 + 2) = param_1;
  *(undefined8 *)(puVar1 + 4) = param_2;
  *(undefined8 *)(puVar1 + 6) = param_3;
  *(undefined2 *)(puVar1 + 8) = param_4;
  return;
}


/* Address: 00017434 | __pfsec_run_string_metric */

void __pfsec_run_string_metric
               (long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  char *pcVar4;
  byte local_49;
  char *local_48;
  
  local_48 = (char *)0x0;
  iVar1 = _pfsec_read_string_reloff(param_1,0,&local_48);
  if (iVar1 == 0) {
    lVar3 = 0;
    do {
      pcVar4 = local_48;
      iVar1 = _strcmp(local_48,*(char **)(param_4 + 8));
      if (iVar1 == 0) {
        local_49 = 0;
        (**(code **)(param_5 + 0x10))(param_5,*(long *)(param_1 + 0x30) + lVar3,&local_49);
        pcVar4 = local_48;
        if ((local_49 & 1) != 0) {
          return;
        }
      }
      sVar2 = _strlen(pcVar4);
      lVar3 = lVar3 + sVar2 + 1;
      _free(pcVar4);
      iVar1 = _pfsec_read_string_reloff(param_1,lVar3,&local_48);
    } while (iVar1 == 0);
  }
  return;
}


/* Address: 000174f0 | _pfmetric_string_init */

undefined4 * _pfmetric_string_init(char *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  puVar1 = (undefined4 *)_malloc(0x10);
  *puVar1 = 1;
  pcVar2 = _strdup(param_1);
  *(char **)(puVar1 + 2) = pcVar2;
  return puVar1;
}


/* Address: 00017530 | __pfsec_run_arm64_xref_metric */

void __pfsec_run_arm64_xref_metric
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
               undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined *local_40;
  undefined8 local_38;
  code *local_30;
  undefined *puStack_28;
  undefined8 local_20;
  long lStack_18;
  
  uVar2 = *(uint *)(param_4 + 0x10);
  if (uVar2 != 0) {
    uVar1 = uVar2 & 1;
    if ((uVar2 & 2) != 0) {
      uVar1 = 0xfd;
    }
    local_40 = PTR___NSConcreteStackBlock_000202c8;
    local_38 = DAT_0001c508;
    local_30 = FUN_000175ac;
    puStack_28 = &DAT_00021138;
    if ((uVar2 & 4) != 0) {
      uVar1 = uVar1 | 0xf00;
    }
    local_20 = param_5;
    lStack_18 = param_4;
    _pfsec_arm64_enumerate_xrefs(param_1,uVar1 | (uVar2 >> 3 & 1) << 0xc,&local_40);
  }
  return;
}


/* Address: 000175ac | FUN_000175ac */

void FUN_000175ac(long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5
                 )

{
  if (*(long *)(*(long *)(param_1 + 0x28) + 8) == param_4) {
                    /* WARNING: Could not recover jumptable at 0x000175cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),param_3,param_5);
    return;
  }
  return;
}


/* Address: 000175d4 | __pfsec_run_xref_metric */

void __pfsec_run_xref_metric(long *param_1)

{
  if (*(int *)(*param_1 + 0x10) == 0x100000c) {
    __pfsec_run_arm64_xref_metric();
    return;
  }
  return;
}


/* Address: 000175f4 | _pfmetric_xref_init */

void _pfmetric_xref_init(undefined8 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)_malloc(0x18);
  *puVar1 = 2;
  *(undefined8 *)(puVar1 + 2) = param_1;
  puVar1[4] = param_2;
  return;
}


/* Address: 0001762c | _pfmetric_free */

void _pfmetric_free(int *param_1)

{
  if (*param_1 == 1) {
    _free(*(void **)(param_1 + 2));
  }
  _free(param_1);
  return;
}


/* Address: 00017660 | _pfmetric_run_in_range */

void _pfmetric_run_in_range(long *param_1,long param_2,long param_3,int *param_4)

{
  int iVar1;
  
  if (param_2 == -1) {
    param_2 = param_1[6];
  }
  if (param_3 == -1) {
    param_3 = param_1[7] + param_1[6];
  }
  iVar1 = *param_4;
  if (iVar1 == 2) {
    if (*(int *)(*param_1 + 0x10) == 0x100000c) {
      __pfsec_run_arm64_xref_metric(param_1,param_2,param_3);
      return;
    }
  }
  else {
    if (iVar1 == 1) {
      __pfsec_run_string_metric();
      return;
    }
    if (iVar1 == 0) {
      __pfsec_run_pattern_metric();
      return;
    }
  }
  return;
}


/* Address: 000176bc | _pfmetric_run */

void _pfmetric_run(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _pfmetric_run_in_range(param_1,0xffffffffffffffff,0xffffffffffffffff,param_2,param_3);
  return;
}


/* Address: 000176d0 | _sxt64 */

long _sxt64(long param_1,int param_2)

{
  return (param_1 << ((ulong)(uint)-param_2 & 0x3f)) >> ((ulong)(uint)-param_2 & 0x3f);
}


/* Address: 000176e0 | _memcmp_masked */

int _memcmp_masked(long param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  
  iVar1 = 0;
  if ((param_1 != param_2) && (param_4 != 0)) {
    uVar2 = 0;
    uVar3 = 1;
    do {
      if (param_3 == 0) {
        bVar4 = 0xff;
      }
      else {
        bVar4 = *(byte *)(param_3 + uVar2);
      }
      if (((*(byte *)(param_2 + uVar2) ^ *(byte *)(param_1 + uVar2)) & bVar4) != 0) break;
      uVar2 = uVar2 + 1;
      uVar3 = (uint)(uVar2 < param_4);
    } while (param_4 != uVar2);
    iVar1 = -uVar3;
  }
  return iVar1;
}


/* Address: 0001773c | _align_to_size */

long _align_to_size(int param_1,int param_2)

{
  return (long)(int)((param_1 + param_2) - 1U & -param_2);
}


/* Address: 00017754 | _count_digits */

ulong _count_digits(ulong param_1)

{
  bool bVar1;
  ulong uVar2;
  
  if (param_1 != 0) {
    uVar2 = -param_1;
    if (-1 < (long)param_1) {
      uVar2 = param_1;
    }
    param_1 = param_1 >> 0x3f;
    do {
      param_1 = (ulong)((int)param_1 + 1);
      bVar1 = 9 < uVar2;
      uVar2 = uVar2 / 10;
    } while (bVar1);
    return param_1;
  }
  return 1;
}


/* Address: 00017790 | _print_hash */

ulong _print_hash(ulong param_1,long param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    do {
      uVar1 = _printf("%02x");
      param_1 = (ulong)uVar1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_1;
}


/* Address: 000177e4 | _enumerate_range */

void _enumerate_range(ulong param_1,ulong param_2,uint param_3,ulong param_4,long param_5)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (((param_1 == param_2) || (param_3 == 0)) || (param_4 == 0)) {
    return;
  }
  uVar3 = (ulong)param_3;
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = param_4 / uVar3;
  }
  if (param_4 == uVar4 * uVar3) {
    if (param_1 < param_2) {
      uVar4 = param_1;
      uVar3 = param_2 - param_4;
      if (param_2 - param_4 <= param_1) {
        return;
      }
    }
    else {
      uVar4 = param_1 - param_4;
      uVar3 = param_2;
      if (uVar4 <= param_2) {
        return;
      }
    }
    uVar1 = -param_3;
    if (param_1 < param_2) {
      uVar1 = param_3;
    }
    do {
      if (uVar3 - (long)(int)uVar1 == uVar4) {
        return;
      }
      uVar2 = (**(code **)(param_5 + 0x10))(param_5,uVar4);
      uVar4 = uVar4 + (long)(int)uVar1;
    } while ((uVar2 & 1) != 0);
    return;
  }
  return;
}


/* Address: 0001788c | FUN_0001788c */

bool FUN_0001788c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_00024de0 == -1) {
    iVar1 = DAT_00024dd0 - param_1;
    if (DAT_00024dd0 <= param_1) {
LAB_000178f8:
      if (iVar1 < 0 != SBORROW4(DAT_00024dd0,param_1)) {
        return false;
      }
      if (param_2 < DAT_00024dd4) {
        return true;
      }
      if (DAT_00024dd4 < param_2) {
        return false;
      }
      return param_3 <= DAT_00024dd8;
    }
  }
  else {
    FUN_00017e60();
    iVar1 = DAT_00024dd0 - param_1;
    if (DAT_00024dd0 <= param_1) goto LAB_000178f8;
  }
  return true;
}


/* Address: 0001793c | FUN_0001793c */

void FUN_0001793c(void)

{
  FUN_00017ad4(1);
  return;
}


/* Address: 00017944 | FUN_00017944 */

void FUN_00017944(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined4 local_40;
  uint uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  if (DAT_00024de8 == -1) {
    if (DAT_00024df0 == 0) {
LAB_000179e8:
      if (DAT_00024de0 == -1) {
        iVar1 = DAT_00024dd0 - param_2;
      }
      else {
        FUN_00017e88();
        iVar1 = DAT_00024dd0 - param_2;
      }
      if (param_2 < DAT_00024dd0) {
LAB_00017a3c:
        uVar2 = 1;
        if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
          return;
        }
      }
      else {
        if (iVar1 < 0 == SBORROW4(DAT_00024dd0,param_2)) {
          if ((int)param_3 < DAT_00024dd4) goto LAB_00017a3c;
          if (DAT_00024dd4 < (int)param_3) goto LAB_00017a0c;
          uVar2 = (ulong)((int)param_4 <= DAT_00024dd8);
          lVar3 = *(long *)PTR____stack_chk_guard_000202f8;
        }
        else {
LAB_00017a0c:
          uVar2 = 0;
          lVar3 = *(long *)PTR____stack_chk_guard_000202f8;
        }
        if (lVar3 == local_38) {
          return;
        }
      }
      goto LAB_00017a98;
    }
  }
  else {
    FUN_00017e74();
    if (DAT_00024df0 == 0) goto LAB_000179e8;
  }
  uStack_3c = param_2 << 0x10 | (param_3 & 0xff) << 8 | param_4 & 0xff;
  local_40 = param_1;
  uVar2 = __availability_version_check(1,&local_40);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
LAB_00017a98:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


/* Address: 00017acc | FUN_00017acc */

void FUN_00017acc(void)

{
  FUN_00017ad4(0);
  return;
}


/* Address: 00017ad4 | FUN_00017ad4 */

void FUN_00017ad4(FILE *param_1)

{
  int iVar1;
  uint uVar2;
  FILE *pFVar3;
  code *pcVar4;
  FILE *pFVar5;
  FILE *pFVar6;
  FILE *pFVar7;
  FILE *pFVar8;
  FILE *pFVar9;
  FILE *pFVar10;
  FILE *pFVar11;
  size_t sVar12;
  void *pvVar13;
  size_t sVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uchar *puVar20;
  char acStack_88 [32];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000202f8;
  if (DAT_00024df0 == (undefined *)0x0 || (int)param_1 != 0) {
    if (PTR___availability_version_check_00020300 != (undefined *)0x0) {
      DAT_00024df0 = PTR___availability_version_check_00020300;
    }
    if ((DAT_00024df0 == (undefined *)0x0 || (int)param_1 != 0) &&
       (param_1 = (FILE *)_dlsym(0xfffffffffffffffe,"kCFAllocatorNull"), param_1 != (FILE *)0x0)) {
      puVar20 = param_1->_p;
      pFVar3 = (FILE *)_dlsym(0xfffffffffffffffe,"CFDataCreateWithBytesNoCopy");
      param_1 = pFVar3;
      if (pFVar3 != (FILE *)0x0) {
        pcVar4 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateWithData");
        pFVar5 = (FILE *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateFromXMLData");
        param_1 = pFVar5;
        if ((((((ulong)pcVar4 | (ulong)pFVar5) != 0) &&
             (pFVar6 = (FILE *)_dlsym(0xfffffffffffffffe,"CFStringCreateWithCStringNoCopy"),
             param_1 = pFVar6, pFVar6 != (FILE *)0x0)) &&
            (pFVar7 = (FILE *)_dlsym(0xfffffffffffffffe,"CFDictionaryGetValue"), param_1 = pFVar7,
            pFVar7 != (FILE *)0x0)) &&
           (((pFVar8 = (FILE *)_dlsym(0xfffffffffffffffe,"CFGetTypeID"), param_1 = pFVar8,
             pFVar8 != (FILE *)0x0 &&
             (pFVar9 = (FILE *)_dlsym(0xfffffffffffffffe,"CFStringGetTypeID"), param_1 = pFVar9,
             pFVar9 != (FILE *)0x0)) &&
            ((pFVar10 = (FILE *)_dlsym(0xfffffffffffffffe,"CFStringGetCString"), param_1 = pFVar10,
             pFVar10 != (FILE *)0x0 &&
             ((pFVar11 = (FILE *)_dlsym(0xfffffffffffffffe,"CFRelease"), param_1 = pFVar11,
              pFVar11 != (FILE *)0x0 &&
              (param_1 = _fopen("/System/Library/CoreServices/SystemVersion.plist","r"),
              param_1 != (FILE *)0x0)))))))) {
          _fseek(param_1,0,2);
          sVar12 = _ftell(param_1);
          if ((long)sVar12 < 0) {
            pvVar13 = (void *)0x0;
          }
          else {
            _rewind(param_1);
            pvVar13 = _malloc(sVar12);
            if (((pvVar13 != (void *)0x0) &&
                (sVar14 = _fread(pvVar13,1,sVar12,param_1), sVar14 == sVar12)) &&
               (lVar15 = (*(code *)pFVar3)(0,pvVar13,sVar12,puVar20), lVar15 != 0)) {
              if (pcVar4 == (code *)0x0) {
                lVar16 = (*(code *)pFVar5)(0,lVar15,0,0);
              }
              else {
                lVar16 = (*pcVar4)();
              }
              if (lVar16 != 0) {
                lVar17 = (*(code *)pFVar6)(0,"ProductVersion",0x600,puVar20);
                if (lVar17 != 0) {
                  lVar18 = (*(code *)pFVar7)(lVar16,lVar17);
                  (*(code *)pFVar11)(lVar17);
                  if (lVar18 != 0) {
                    lVar17 = (*(code *)pFVar8)(lVar18);
                    lVar19 = (*(code *)pFVar9)();
                    if ((lVar17 == lVar19) &&
                       (iVar1 = (*(code *)pFVar10)(lVar18,acStack_88,0x20,0x8000100), iVar1 != 0)) {
                      _sscanf(acStack_88,"%d.%d.%d");
                    }
                  }
                }
                (*(code *)pFVar11)(lVar16);
              }
              (*(code *)pFVar11)(lVar15);
            }
          }
          _free(pvVar13);
          uVar2 = _fclose(param_1);
          param_1 = (FILE *)(ulong)uVar2;
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_1);
}


/* Address: 00017df4 | FUN_00017df4 */

void FUN_00017df4(dispatch_once_t *param_1,undefined8 param_2,dispatch_function_t param_3)

{
  _dispatch_once_f(param_1,(void *)0x0,param_3);
  return;
}


/* Address: 00017dfc | FUN_00017dfc */

void FUN_00017dfc(void)

{
  _dispatch_once(&DAT_00024b08,&PTR___NSConcreteGlobalBlock_00020680);
  return;
}


/* Address: 00017e10 | FUN_00017e10 */

void FUN_00017e10(void)

{
  _dispatch_once(&DAT_00024b20,&PTR___NSConcreteGlobalBlock_000206a0);
  return;
}


/* Address: 00017e24 | FUN_00017e24 */

void FUN_00017e24(void)

{
  _dispatch_once(&DAT_00024b68,&PTR___NSConcreteGlobalBlock_000206c0);
  return;
}


/* Address: 00017e38 | FUN_00017e38 */

void FUN_00017e38(void)

{
  _dispatch_once(&DAT_00024b80,&PTR___NSConcreteGlobalBlock_000206e0);
  return;
}


/* Address: 00017e4c | FUN_00017e4c */

void FUN_00017e4c(void)

{
  _dispatch_once(&DAT_00024dc8,&PTR___NSConcreteGlobalBlock_00020d10);
  return;
}


/* Address: 00017e60 | FUN_00017e60 */

void FUN_00017e60(undefined8 param_1,undefined8 param_2)

{
  FUN_00017df4(&DAT_00024de0,param_2,FUN_0001793c);
  return;
}


/* Address: 00017e74 | FUN_00017e74 */

void FUN_00017e74(undefined8 param_1,undefined8 param_2)

{
  FUN_00017df4(&DAT_00024de8,param_2,FUN_00017acc);
  return;
}


/* Address: 00017e88 | FUN_00017e88 */

void FUN_00017e88(undefined8 param_1,undefined8 param_2)

{
  FUN_00017df4(&DAT_00024de0,param_2,FUN_0001793c);
  return;
}


/* Address: 00017e9c | _CC_SHA1 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * _CC_SHA1(void *data,CC_LONG len,uchar *md)

{
  uchar *puVar1;
  
  puVar1 = (uchar *)(*(code *)PTR__CC_SHA1_000202a0)(data,len);
  return puVar1;
}


/* Address: 00017ea8 | _CC_SHA256 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * _CC_SHA256(void *data,CC_LONG len,uchar *md)

{
  uchar *puVar1;
  
  puVar1 = (uchar *)(*(code *)PTR__CC_SHA256_000202a8)(data,len);
  return puVar1;
}


/* Address: 00017eb4 | _CC_SHA384 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * _CC_SHA384(void *data,CC_LONG len,uchar *md)

{
  uchar *puVar1;
  
  puVar1 = (uchar *)(*(code *)PTR__CC_SHA384_000202b0)(data,len);
  return puVar1;
}


/* Address: 00017ec0 | _CFArrayAppendValue */

void _CFArrayAppendValue(void)

{
  (*(code *)PTR__CFArrayAppendValue_00020140)();
  return;
}


/* Address: 00017ecc | _CFArrayContainsValue */

void _CFArrayContainsValue(void)

{
  (*(code *)PTR__CFArrayContainsValue_00020148)();
  return;
}


/* Address: 00017ed8 | _CFArrayCreateMutableCopy */

void _CFArrayCreateMutableCopy(void)

{
  (*(code *)PTR__CFArrayCreateMutableCopy_00020150)();
  return;
}


/* Address: 00017ee4 | _CFArrayGetCount */

void _CFArrayGetCount(void)

{
  (*(code *)PTR__CFArrayGetCount_00020158)();
  return;
}


/* Address: 00017ef0 | _CFArrayGetTypeID */

void _CFArrayGetTypeID(void)

{
  (*(code *)PTR__CFArrayGetTypeID_00020160)();
  return;
}


/* Address: 00017efc | _CFArrayGetValueAtIndex */

void _CFArrayGetValueAtIndex(void)

{
  (*(code *)PTR__CFArrayGetValueAtIndex_00020168)();
  return;
}


/* Address: 00017f08 | _CFArraySetValueAtIndex */

void _CFArraySetValueAtIndex(void)

{
  (*(code *)PTR__CFArraySetValueAtIndex_00020170)();
  return;
}


/* Address: 00017f14 | _CFDictionaryAddValue */

void _CFDictionaryAddValue(void)

{
  (*(code *)PTR__CFDictionaryAddValue_00020178)();
  return;
}


/* Address: 00017f20 | _CFDictionaryCreateMutable */

void _CFDictionaryCreateMutable(void)

{
  (*(code *)PTR__CFDictionaryCreateMutable_00020180)();
  return;
}


/* Address: 00017f2c | _CFDictionaryCreateMutableCopy */

void _CFDictionaryCreateMutableCopy(void)

{
  (*(code *)PTR__CFDictionaryCreateMutableCopy_00020188)();
  return;
}


/* Address: 00017f38 | _CFDictionaryGetTypeID */

void _CFDictionaryGetTypeID(void)

{
  (*(code *)PTR__CFDictionaryGetTypeID_00020190)();
  return;
}


/* Address: 00017f44 | _CFDictionaryGetValue */

void _CFDictionaryGetValue(void)

{
  (*(code *)PTR__CFDictionaryGetValue_00020198)();
  return;
}


/* Address: 00017f50 | _CFDictionaryRemoveValue */

void _CFDictionaryRemoveValue(void)

{
  (*(code *)PTR__CFDictionaryRemoveValue_000201a0)();
  return;
}


/* Address: 00017f5c | _CFDictionarySetValue */

void _CFDictionarySetValue(void)

{
  (*(code *)PTR__CFDictionarySetValue_000201a8)();
  return;
}


/* Address: 00017f68 | _CFEqual */

void _CFEqual(void)

{
  (*(code *)PTR__CFEqual_000201b0)();
  return;
}


/* Address: 00017f74 | _CFErrorGetCode */

void _CFErrorGetCode(void)

{
  (*(code *)PTR__CFErrorGetCode_000201b8)();
  return;
}


/* Address: 00017f80 | _CFGetTypeID */

void _CFGetTypeID(void)

{
  (*(code *)PTR__CFGetTypeID_000201c0)();
  return;
}


/* Address: 00017f8c | _CFNotificationCenterAddObserver */

void _CFNotificationCenterAddObserver(void)

{
  (*(code *)PTR__CFNotificationCenterAddObserver_000201c8)();
  return;
}


/* Address: 00017f98 | _CFNotificationCenterGetDarwinNotifyCenter */

void _CFNotificationCenterGetDarwinNotifyCenter(void)

{
  (*(code *)PTR__CFNotificationCenterGetDarwinNotifyCenter_000201d0)();
  return;
}


/* Address: 00017fa4 | _CFNotificationCenterGetDistributedCenter */

void _CFNotificationCenterGetDistributedCenter(void)

{
  (*(code *)PTR__CFNotificationCenterGetDistributedCenter_000201d8)();
  return;
}


/* Address: 00017fb0 | _CFNotificationCenterGetLocalCenter */

void _CFNotificationCenterGetLocalCenter(void)

{
  (*(code *)PTR__CFNotificationCenterGetLocalCenter_000201e0)();
  return;
}


/* Address: 00017fbc | _CFRelease */

void _CFRelease(void)

{
  (*(code *)PTR__CFRelease_000201e8)();
  return;
}


/* Address: 00017fc8 | _CFRetain */

void _CFRetain(void)

{
  (*(code *)PTR__CFRetain_000201f0)();
  return;
}


/* Address: 00017fd4 | _CFSetContainsValue */

void _CFSetContainsValue(void)

{
  (*(code *)PTR__CFSetContainsValue_000201f8)();
  return;
}


/* Address: 00017fe0 | _MSFindSymbol */

void _MSFindSymbol(void)

{
  (*(code *)PTR__MSFindSymbol_000205d0)();
  return;
}


/* Address: 00017fec | _MSGetImageByName */

void _MSGetImageByName(void)

{
  (*(code *)PTR__MSGetImageByName_000205d8)();
  return;
}


/* Address: 00017ff8 | _MSHookFunction */

void _MSHookFunction(void)

{
  (*(code *)PTR__MSHookFunction_000205e0)();
  return;
}


/* Address: 00018004 | _MSHookMessageEx */

void _MSHookMessageEx(void)

{
  (*(code *)PTR__MSHookMessageEx_000205e8)();
  return;
}


/* Address: 00018010 | _NSClassFromString */

void _NSClassFromString(void)

{
  (*(code *)PTR__NSClassFromString_00020118)();
  return;
}


/* Address: 0001801c | _NSStringFromClass */

void _NSStringFromClass(void)

{
  (*(code *)PTR__NSStringFromClass_00020138)();
  return;
}


/* Address: 00018028 | _SecItemCopyMatching */

void _SecItemCopyMatching(void)

{
  (*(code *)PTR__SecItemCopyMatching_00020228)();
  return;
}


/* Address: 00018034 | _SecTaskCopySigningIdentifier */

void _SecTaskCopySigningIdentifier(void)

{
  (*(code *)PTR__SecTaskCopySigningIdentifier_00020230)();
  return;
}


/* Address: 00018040 | _SecTaskCreateWithAuditToken */

void _SecTaskCreateWithAuditToken(void)

{
  (*(code *)PTR__SecTaskCreateWithAuditToken_00020238)();
  return;
}


/* Address: 0001804c | __Block_object_assign */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_assign(void *param_1,void *param_2,int param_3)

{
  (*(code *)PTR___Block_object_assign_000202b8)(param_1,param_2,param_3);
  return;
}


/* Address: 00018058 | __Block_object_dispose */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_dispose(void *param_1,int param_2)

{
  (*(code *)PTR___Block_object_dispose_000202c0)(param_1,param_2);
  return;
}


/* Address: 00018064 | __NSGetExecutablePath */

void __NSGetExecutablePath(void)

{
  (*(code *)PTR___NSGetExecutablePath_000202d0)();
  return;
}


/* Address: 0001807c | ___error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * ___error(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR____error_000202e8)();
  return piVar1;
}


/* Address: 00018088 | ___stack_chk_fail */

void ___stack_chk_fail(void)

{
  (*(code *)PTR____stack_chk_fail_000202f0)();
  return;
}


/* Address: 00018094 | __availability_version_check */

void __availability_version_check(void)

{
  (*(code *)PTR___availability_version_check_00020300)();
  return;
}


/* Address: 000180a0 | __dyld_get_image_name */

void __dyld_get_image_name(void)

{
  (*(code *)PTR___dyld_get_image_name_00020310)();
  return;
}


/* Address: 000180ac | __dyld_get_image_vmaddr_slide */

void __dyld_get_image_vmaddr_slide(void)

{
  (*(code *)PTR___dyld_get_image_vmaddr_slide_00020318)();
  return;
}


/* Address: 000180b8 | __dyld_image_count */

void __dyld_image_count(void)

{
  (*(code *)PTR___dyld_image_count_00020320)();
  return;
}


/* Address: 000180c4 | _access */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _access(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__access_00020338)((int)param_1,param_2);
  return iVar1;
}


/* Address: 000180d0 | _audit_token_to_pid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _audit_token_to_pid(audit_token_t atoken)

{
  pid_t pVar1;
  
  pVar1 = (*(code *)PTR__audit_token_to_pid_00020298)();
  return pVar1;
}


/* Address: 000180dc | _bzero */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
  (*(code *)PTR__bzero_00020340)();
  return;
}


/* Address: 000180e8 | _calloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _calloc(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__calloc_00020348)();
  return pvVar1;
}


/* Address: 000180f4 | _class_addMethod */

void _class_addMethod(void)

{
  (*(code *)PTR__class_addMethod_00020008)();
  return;
}


/* Address: 00018100 | _class_addProperty */

void _class_addProperty(void)

{
  (*(code *)PTR__class_addProperty_00020010)();
  return;
}


/* Address: 0001810c | _class_getInstanceVariable */

void _class_getInstanceVariable(void)

{
  (*(code *)PTR__class_getInstanceVariable_00020018)();
  return;
}


/* Address: 00018118 | _close */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _close(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__close_00020350)(param_1);
  return iVar1;
}


/* Address: 00018124 | _dispatch_async */

void _dispatch_async(void)

{
  (*(code *)PTR__dispatch_async_00020358)();
  return;
}


/* Address: 00018130 | _dispatch_get_global_queue */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_get_global_queue(dispatch_queue_priority_t priority,ulong flags)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_get_global_queue_00020360)();
  return pdVar1;
}


/* Address: 0001813c | _dispatch_once */

void _dispatch_once(void)

{
  (*(code *)PTR__dispatch_once_00020368)();
  return;
}


/* Address: 00018148 | _dispatch_once_f */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _dispatch_once_f(dispatch_once_t *predicate,void *context,dispatch_function_t function)

{
  (*(code *)PTR__dispatch_once_f_00020370)();
  return;
}


/* Address: 00018154 | _dispatch_queue_attr_make_with_qos_class */

void _dispatch_queue_attr_make_with_qos_class(void)

{
  (*(code *)PTR__dispatch_queue_attr_make_with_qos_class_00020378)();
  return;
}


/* Address: 00018160 | _dispatch_queue_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_queue_create(char *label,dispatch_queue_attr_t attr)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_queue_create_00020380)();
  return pdVar1;
}


/* Address: 0001816c | _dispatch_semaphore_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_semaphore_t _dispatch_semaphore_create(long value)

{
  dispatch_semaphore_t pdVar1;
  
  pdVar1 = (dispatch_semaphore_t)(*(code *)PTR__dispatch_semaphore_create_00020388)();
  return pdVar1;
}


/* Address: 00018178 | _dispatch_semaphore_signal */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _dispatch_semaphore_signal(dispatch_semaphore_t dsema)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__dispatch_semaphore_signal_00020390)();
  return lVar1;
}


/* Address: 00018184 | _dispatch_semaphore_wait */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _dispatch_semaphore_wait(dispatch_semaphore_t dsema,dispatch_time_t timeout)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__dispatch_semaphore_wait_00020398)();
  return lVar1;
}


/* Address: 00018190 | _dispatch_sync */

void _dispatch_sync(void)

{
  (*(code *)PTR__dispatch_sync_000203a0)();
  return;
}


/* Address: 0001819c | _dispatch_time */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_time_t _dispatch_time(dispatch_time_t when,int64_t delta)

{
  dispatch_time_t dVar1;
  
  dVar1 = (*(code *)PTR__dispatch_time_000203a8)();
  return dVar1;
}


/* Address: 000181a8 | _dlopen */

void _dlopen(void)

{
  (*(code *)PTR__dlopen_000203b0)();
  return;
}


/* Address: 000181b4 | _dlsym */

void _dlsym(void)

{
  (*(code *)PTR__dlsym_000203b8)();
  return;
}


/* Address: 000181c0 | _dup */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _dup(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__dup_000203c0)(param_1);
  return iVar1;
}


/* Address: 000181cc | _fclose */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fclose(FILE *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__fclose_000203c8)((int)param_1);
  return iVar1;
}


/* Address: 000181d8 | _fopen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * _fopen(char *param_1,char *param_2)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR__fopen_000203d0)();
  return pFVar1;
}


/* Address: 000181e4 | _fread */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fread(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__fread_000203d8)();
  return sVar1;
}


/* Address: 000181f0 | _free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
  (*(code *)PTR__free_000203e0)();
  return;
}


/* Address: 000181fc | _fseek */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseek(FILE *param_1,long param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__fseek_000203e8)((int)param_1,param_2,param_3);
  return iVar1;
}


/* Address: 00018208 | _fstat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fstat(int param_1,stat *param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__fstat_000203f0)(param_1);
  return iVar1;
}


/* Address: 00018214 | _ftell */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _ftell(FILE *param_1)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__ftell_000203f8)();
  return lVar1;
}


/* Address: 00018220 | _ftruncate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _ftruncate(int param_1,off_t param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__ftruncate_00020400)(param_1);
  return iVar1;
}


/* Address: 0001822c | _fwrite */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fwrite(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__fwrite_00020408)();
  return sVar1;
}


/* Address: 00018238 | _ldexp */

void _ldexp(void)

{
  (*(code *)PTR__ldexp_00020410)();
  return;
}


/* Address: 00018244 | _libSandy_applyProfile */

void _libSandy_applyProfile(void)

{
  (*(code *)PTR__libSandy_applyProfile_00020290)();
  return;
}


/* Address: 00018250 | _lseek */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

off_t _lseek(int param_1,off_t param_2,int param_3)

{
  off_t oVar1;
  
  oVar1 = (*(code *)PTR__lseek_00020418)(param_1,param_2,param_3);
  return oVar1;
}


/* Address: 0001825c | _malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__malloc_00020420)();
  return pvVar1;
}


/* Address: 00018268 | _memcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__memcmp_00020428)((int)param_1);
  return iVar1;
}


/* Address: 00018274 | _memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__memcpy_00020430)();
  return pvVar1;
}


/* Address: 00018280 | _memset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__memset_00020438)(param_1,param_2);
  return pvVar1;
}


/* Address: 0001828c | _mmap */

void _mmap(void)

{
  (*(code *)PTR__mmap_00020440)();
  return;
}


/* Address: 00018298 | _munmap */

void _munmap(void)

{
  (*(code *)PTR__munmap_00020448)();
  return;
}


/* Address: 000182a4 | _nanosleep */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _nanosleep(timespec *param_1,timespec *param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__nanosleep_00020450)((int)param_1);
  return iVar1;
}


/* Address: 000182b0 | _objc_alloc */

void _objc_alloc(void)

{
  (*(code *)PTR__objc_alloc_00020020)();
  return;
}


/* Address: 000182bc | _objc_alloc_init */

void _objc_alloc_init(void)

{
  (*(code *)PTR__objc_alloc_init_00020028)();
  return;
}


/* Address: 000182c8 | _objc_allocateProtocol */

void _objc_allocateProtocol(void)

{
  (*(code *)PTR__objc_allocateProtocol_00020030)();
  return;
}


/* Address: 000182d4 | _objc_autorelease */

void _objc_autorelease(void)

{
  (*(code *)PTR__objc_autorelease_00020038)();
  return;
}


/* Address: 000182e0 | _objc_autoreleasePoolPop */

void _objc_autoreleasePoolPop(void)

{
  (*(code *)PTR__objc_autoreleasePoolPop_00020040)();
  return;
}


/* Address: 000182ec | _objc_autoreleasePoolPush */

void _objc_autoreleasePoolPush(void)

{
  (*(code *)PTR__objc_autoreleasePoolPush_00020048)();
  return;
}


/* Address: 000182f8 | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_00020050)();
  return;
}


/* Address: 00018304 | _objc_enumerationMutation */

void _objc_enumerationMutation(void)

{
  (*(code *)PTR__objc_enumerationMutation_00020058)();
  return;
}


/* Address: 00018310 | _objc_getAssociatedObject */

void _objc_getAssociatedObject(void)

{
  (*(code *)PTR__objc_getAssociatedObject_00020060)();
  return;
}


/* Address: 0001831c | _objc_getClass */

void _objc_getClass(void)

{
  (*(code *)PTR__objc_getClass_00020068)();
  return;
}


/* Address: 00018328 | _objc_getProtocol */

void _objc_getProtocol(void)

{
  (*(code *)PTR__objc_getProtocol_00020070)();
  return;
}


/* Address: 00018334 | _objc_msgSendSuper2 */

void _objc_msgSendSuper2(void)

{
  (*(code *)PTR__objc_msgSendSuper2_00020080)();
  return;
}


/* Address: 00018340 | _objc_opt_class */

void _objc_opt_class(void)

{
  (*(code *)PTR__objc_opt_class_00020088)();
  return;
}


/* Address: 0001834c | _objc_opt_isKindOfClass */

void _objc_opt_isKindOfClass(void)

{
  (*(code *)PTR__objc_opt_isKindOfClass_00020090)();
  return;
}


/* Address: 00018358 | _objc_opt_new */

void _objc_opt_new(void)

{
  (*(code *)PTR__objc_opt_new_00020098)();
  return;
}


/* Address: 00018364 | _objc_opt_respondsToSelector */

void _objc_opt_respondsToSelector(void)

{
  (*(code *)PTR__objc_opt_respondsToSelector_000200a0)();
  return;
}


/* Address: 00018370 | _objc_registerProtocol */

void _objc_registerProtocol(void)

{
  (*(code *)PTR__objc_registerProtocol_000200a8)();
  return;
}


/* Address: 0001837c | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_000200b0)();
  return;
}


/* Address: 00018388 | _objc_retain */

void _objc_retain(void)

{
  (*(code *)PTR__objc_retain_000200b8)();
  return;
}


/* Address: 00018394 | _objc_retainAutorelease */

void _objc_retainAutorelease(void)

{
  (*(code *)PTR__objc_retainAutorelease_000200c0)();
  return;
}


/* Address: 000183a0 | _objc_retainAutoreleaseReturnValue */

void _objc_retainAutoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleaseReturnValue_000200c8)();
  return;
}


/* Address: 000183ac | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_000200d0)();
  return;
}


/* Address: 000183b8 | _objc_retainBlock */

void _objc_retainBlock(void)

{
  (*(code *)PTR__objc_retainBlock_000200d8)();
  return;
}


/* Address: 000183c4 | _objc_setAssociatedObject */

void _objc_setAssociatedObject(void)

{
  (*(code *)PTR__objc_setAssociatedObject_000200e0)();
  return;
}


/* Address: 000183d0 | _objc_storeStrong */

void _objc_storeStrong(void)

{
  (*(code *)PTR__objc_storeStrong_000200e8)();
  return;
}


/* Address: 000183dc | _objc_unsafeClaimAutoreleasedReturnValue */

void _objc_unsafeClaimAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_unsafeClaimAutoreleasedReturnValue_000200f0)();
  return;
}


/* Address: 000183e8 | _object_getClass */

void _object_getClass(void)

{
  (*(code *)PTR__object_getClass_000200f8)();
  return;
}


/* Address: 000183f4 | _open */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _open(char *param_1,int param_2,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__open_00020458)((int)param_1,param_2);
  return iVar1;
}


/* Address: 00018400 | _perror */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _perror(char *param_1)

{
  (*(code *)PTR__perror_00020460)();
  return;
}


/* Address: 0001840c | _printf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _printf(char *param_1,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__printf_00020468)((int)param_1);
  return iVar1;
}


/* Address: 00018418 | _proc_pidpath */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_pidpath(int pid,void *buffer,uint32_t buffersize)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__proc_pidpath_00020470)(pid,buffer,buffersize);
  return iVar1;
}


/* Address: 00018424 | _protocol_addProtocol */

void _protocol_addProtocol(void)

{
  (*(code *)PTR__protocol_addProtocol_00020100)();
  return;
}


/* Address: 00018430 | _protocol_isEqual */

void _protocol_isEqual(void)

{
  (*(code *)PTR__protocol_isEqual_00020108)();
  return;
}


/* Address: 0001843c | _putchar */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _putchar(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__putchar_00020478)(param_1);
  return iVar1;
}


/* Address: 00018448 | _puts */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _puts(char *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__puts_00020480)((int)param_1);
  return iVar1;
}


/* Address: 00018454 | _read */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _read(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR__read_00020488)(param_1);
  return sVar1;
}


/* Address: 00018460 | _realloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _realloc(void *param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__realloc_00020490)();
  return pvVar1;
}


/* Address: 0001846c | _rewind */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rewind(FILE *param_1)

{
  (*(code *)PTR__rewind_00020498)();
  return;
}


/* Address: 00018478 | _snprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _snprintf(char *param_1,size_t param_2,char *param_3,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__snprintf_000204a0)((int)param_1);
  return iVar1;
}


/* Address: 00018484 | _sscanf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sscanf(char *param_1,char *param_2,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__sscanf_000204a8)((int)param_1);
  return iVar1;
}


/* Address: 00018490 | _strcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcmp(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strcmp_000204b0)((int)param_1);
  return iVar1;
}


/* Address: 0001849c | _strdup */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strdup(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__strdup_000204b8)();
  return pcVar1;
}


/* Address: 000184a8 | _strerror */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strerror(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__strerror_000204c0)(param_1);
  return pcVar1;
}


/* Address: 000184b4 | _strlcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcat(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcat_000204c8)();
  return sVar1;
}


/* Address: 000184c0 | _strlcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcpy_000204d0)();
  return sVar1;
}


/* Address: 000184cc | _strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlen_000204d8)();
  return sVar1;
}


/* Address: 000184d8 | _strncmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strncmp_000204e0)((int)param_1);
  return iVar1;
}


/* Address: 000184e4 | _strncpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strncpy(char *param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__strncpy_000204e8)();
  return pcVar1;
}


/* Address: 000184f0 | _strnlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strnlen(char *param_1,size_t param_2)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strnlen_000204f0)();
  return sVar1;
}


/* Address: 000184fc | _strstr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strstr(char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__strstr_000204f8)();
  return pcVar1;
}


/* Address: 00018508 | _strtol */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _strtol(char *param_1,char **param_2,int param_3)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__strtol_00020500)(param_1,param_2,param_3);
  return lVar1;
}


/* Address: 00018514 | _sysctlbyname */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sysctlbyname(char *param_1,void *param_2,size_t *param_3,void *param_4,size_t param_5)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__sysctlbyname_00020508)((int)param_1);
  return iVar1;
}


/* Address: 00018520 | _uname */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _uname(utsname *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__uname_00020510)((int)param_1);
  return iVar1;
}


/* Address: 0001852c | _write */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _write(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR__write_00020518)(param_1);
  return sVar1;
}


/* Address: 00018538 | _xpc_connection_create_mach_service */

void _xpc_connection_create_mach_service(void)

{
  (*(code *)PTR__xpc_connection_create_mach_service_00020520)();
  return;
}


/* Address: 00018544 | _xpc_connection_get_audit_token */

void _xpc_connection_get_audit_token(void)

{
  (*(code *)PTR__xpc_connection_get_audit_token_00020528)();
  return;
}


/* Address: 00018550 | _xpc_connection_get_pid */

void _xpc_connection_get_pid(void)

{
  (*(code *)PTR__xpc_connection_get_pid_00020530)();
  return;
}


/* Address: 0001855c | _xpc_connection_resume */

void _xpc_connection_resume(void)

{
  (*(code *)PTR__xpc_connection_resume_00020538)();
  return;
}


/* Address: 00018568 | _xpc_connection_send_message */

void _xpc_connection_send_message(void)

{
  (*(code *)PTR__xpc_connection_send_message_00020540)();
  return;
}


/* Address: 00018574 | _xpc_connection_send_message_with_reply */

void _xpc_connection_send_message_with_reply(void)

{
  (*(code *)PTR__xpc_connection_send_message_with_reply_00020548)();
  return;
}


/* Address: 00018580 | _xpc_connection_set_event_handler */

void _xpc_connection_set_event_handler(void)

{
  (*(code *)PTR__xpc_connection_set_event_handler_00020550)();
  return;
}


/* Address: 0001858c | _xpc_copy_description */

void _xpc_copy_description(void)

{
  (*(code *)PTR__xpc_copy_description_00020558)();
  return;
}


/* Address: 00018598 | _xpc_dictionary_create */

void _xpc_dictionary_create(void)

{
  (*(code *)PTR__xpc_dictionary_create_00020560)();
  return;
}


/* Address: 000185a4 | _xpc_dictionary_create_reply */

void _xpc_dictionary_create_reply(void)

{
  (*(code *)PTR__xpc_dictionary_create_reply_00020568)();
  return;
}


/* Address: 000185b0 | _xpc_dictionary_get_bool */

void _xpc_dictionary_get_bool(void)

{
  (*(code *)PTR__xpc_dictionary_get_bool_00020570)();
  return;
}


/* Address: 000185bc | _xpc_dictionary_get_dictionary */

void _xpc_dictionary_get_dictionary(void)

{
  (*(code *)PTR__xpc_dictionary_get_dictionary_00020578)();
  return;
}


/* Address: 000185c8 | _xpc_dictionary_get_int64 */

void _xpc_dictionary_get_int64(void)

{
  (*(code *)PTR__xpc_dictionary_get_int64_00020580)();
  return;
}


/* Address: 000185d4 | _xpc_dictionary_get_remote_connection */

void _xpc_dictionary_get_remote_connection(void)

{
  (*(code *)PTR__xpc_dictionary_get_remote_connection_00020588)();
  return;
}


/* Address: 000185e0 | _xpc_dictionary_get_string */

void _xpc_dictionary_get_string(void)

{
  (*(code *)PTR__xpc_dictionary_get_string_00020590)();
  return;
}


/* Address: 000185ec | _xpc_dictionary_get_value */

void _xpc_dictionary_get_value(void)

{
  (*(code *)PTR__xpc_dictionary_get_value_00020598)();
  return;
}


/* Address: 000185f8 | _xpc_dictionary_set_bool */

void _xpc_dictionary_set_bool(void)

{
  (*(code *)PTR__xpc_dictionary_set_bool_000205a0)();
  return;
}


/* Address: 00018604 | _xpc_dictionary_set_int64 */

void _xpc_dictionary_set_int64(void)

{
  (*(code *)PTR__xpc_dictionary_set_int64_000205a8)();
  return;
}


/* Address: 00018610 | _xpc_dictionary_set_string */

void _xpc_dictionary_set_string(void)

{
  (*(code *)PTR__xpc_dictionary_set_string_000205b0)();
  return;
}


/* Address: 0001861c | _xpc_dictionary_set_value */

void _xpc_dictionary_set_value(void)

{
  (*(code *)PTR__xpc_dictionary_set_value_000205b8)();
  return;
}


/* Address: 00018628 | _xpc_get_type */

void _xpc_get_type(void)

{
  (*(code *)PTR__xpc_get_type_000205c0)();
  return;
}


/* Address: 00018640 | FUN_00018640 */

void FUN_00018640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_URLByAppendingPathComponent__00024148);
  return;
}


/* Address: 00018660 | FUN_00018660 */

void FUN_00018660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_URLByDeletingLastPathComponent_00024150);
  return;
}


/* Address: 00018680 | FUN_00018680 */

void FUN_00018680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_UTF8String_00024158);
  return;
}


/* Address: 000186a0 | FUN_000186a0 */

void FUN_000186a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_XPCConnection_00024160);
  return;
}


/* Address: 000186c0 | FUN_000186c0 */

void FUN_000186c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s__clearActiveContainerCache_00024168);
  return;
}


/* Address: 000186e0 | FUN_000186e0 */

void FUN_000186e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s__getActiveContainerFromCacheForP_00024170);
  return;
}


/* Address: 00018700 | FUN_00018700 */

void FUN_00018700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s__populateContainerDirectory_ofTy_00024178);
  return;
}


/* Address: 00018720 | FUN_00018720 */

void FUN_00018720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s__registerForClearMessages_00024180);
  return;
}


/* Address: 00018740 | FUN_00018740 */

void FUN_00018740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s__setActiveContainer_toCacheForPi_00024188);
  return;
}


/* Address: 00018760 | FUN_00018760 */

void FUN_00018760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s__setXPCUnsandboxHandler__00024190);
  return;
}


/* Address: 00018780 | FUN_00018780 */

void FUN_00018780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s__setupManagedObjectContextWithPe_00024198);
  return;
}


/* Address: 000187a0 | FUN_000187a0 */

void FUN_000187a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_activeContainerIdentifierForAppl_000241a0);
  return;
}


/* Address: 000187c0 | FUN_000187c0 */

void FUN_000187c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_activeContainerIdentifierForPid__000241a8);
  return;
}


/* Address: 000187e0 | FUN_000187e0 */

void FUN_000187e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_addObject__000241b0);
  return;
}


/* Address: 00018800 | FUN_00018800 */

void FUN_00018800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_addPersistentStoreWithType_confi_000241b8);
  return;
}


/* Address: 00018820 | FUN_00018820 */

void FUN_00018820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_allKeys_000241c0);
  return;
}


/* Address: 00018840 | FUN_00018840 */

void FUN_00018840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_allKeysForObject__000241c8);
  return;
}


/* Address: 00018860 | FUN_00018860 */

void FUN_00018860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_appendBytes_length__000241d0);
  return;
}


/* Address: 00018880 | FUN_00018880 */

void FUN_00018880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_appendData__000241d8);
  return;
}


/* Address: 000188a0 | FUN_000188a0 */

void FUN_000188a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_appendFormat__000241e0);
  return;
}


/* Address: 000188c0 | FUN_000188c0 */

void FUN_000188c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_appendString__000241e8);
  return;
}


/* Address: 000188e0 | FUN_000188e0 */

void FUN_000188e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_applicationProxyForIdentifier__000241f0);
  return;
}


/* Address: 00018900 | FUN_00018900 */

void FUN_00018900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_applicationSettingsForApplicatio_000241f8);
  return;
}


/* Address: 00018920 | FUN_00018920 */

void FUN_00018920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_arrayWithObjects_count__00024200);
  return;
}


/* Address: 00018940 | FUN_00018940 */

void FUN_00018940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_auditToken_00024208);
  return;
}


/* Address: 00018960 | FUN_00018960 */

void FUN_00018960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_boolValue_00024210);
  return;
}


/* Address: 00018980 | FUN_00018980 */

void FUN_00018980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_bundleID_00024218);
  return;
}


/* Address: 000189a0 | FUN_000189a0 */

void FUN_000189a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_bundleIdentifier_00024220);
  return;
}


/* Address: 000189c0 | FUN_000189c0 */

void FUN_000189c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_bundleWithPath__00024228);
  return;
}


/* Address: 000189e0 | FUN_000189e0 */

void FUN_000189e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_bundleWithURL__00024230);
  return;
}


/* Address: 00018a00 | FUN_00018a00 */

void FUN_00018a00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_bytes_00024238);
  return;
}


/* Address: 00018a20 | FUN_00018a20 */

void FUN_00018a20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_cacheForPersona__00024240);
  return;
}


/* Address: 00018a40 | FUN_00018a40 */

void FUN_00018a40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_canEvaluatePolicy_error__00024248);
  return;
}


/* Address: 00018a60 | FUN_00018a60 */

void FUN_00018a60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_characterAtIndex__00024250);
  return;
}


/* Address: 00018a80 | FUN_00018a80 */

void FUN_00018a80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_clientIdentity_00024258);
  return;
}


/* Address: 00018aa0 | FUN_00018aa0 */

void FUN_00018aa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_code_00024260);
  return;
}


/* Address: 00018ac0 | FUN_00018ac0 */

void FUN_00018ac0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_componentsSeparatedByString__00024268);
  return;
}


/* Address: 00018ae0 | FUN_00018ae0 */

void FUN_00018ae0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containerClass_00024270);
  return;
}


/* Address: 00018b00 | FUN_00018b00 */

void FUN_00018b00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containerDataComponent_00024278);
  return;
}


/* Address: 00018b20 | FUN_00018b20 */

void FUN_00018b20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containerDataURL_00024280);
  return;
}


/* Address: 00018b40 | FUN_00018b40 */

void FUN_00018b40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containerPath_00024288);
  return;
}


/* Address: 00018b60 | FUN_00018b60 */

void FUN_00018b60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containerPathIdentifier_00024290);
  return;
}


/* Address: 00018b80 | FUN_00018b80 */

void FUN_00018b80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containerRootComponent_00024298);
  return;
}


/* Address: 00018ba0 | FUN_00018ba0 */

void FUN_00018ba0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containerRootURL_000242a0);
  return;
}


/* Address: 00018bc0 | FUN_00018bc0 */

void FUN_00018bc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containerSettingsForContainerWit_000242a8);
  return;
}


/* Address: 00018be0 | FUN_00018be0 */

void FUN_00018be0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containingUrl_000242b0);
  return;
}


/* Address: 00018c00 | FUN_00018c00 */

void FUN_00018c00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containsObject__000242b8);
  return;
}


/* Address: 00018c20 | FUN_00018c20 */

void FUN_00018c20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_containsString__000242c0);
  return;
}


/* Address: 00018c40 | FUN_00018c40 */

void FUN_00018c40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_copy_000242c8);
  return;
}


/* Address: 00018c60 | FUN_00018c60 */

void FUN_00018c60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_copyWithZone__000242d0);
  return;
}


/* Address: 00018c80 | FUN_00018c80 */

void FUN_00018c80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_count_000242d8);
  return;
}


/* Address: 00018ca0 | FUN_00018ca0 */

void FUN_00018ca0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_countByEnumeratingWithState_obje_000242e0);
  return;
}


/* Address: 00018cc0 | FUN_00018cc0 */

void FUN_00018cc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_crane_activeContainer_000242e8);
  return;
}


/* Address: 00018ce0 | FUN_00018ce0 */

void FUN_00018ce0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_crane_activeContainerID_000242f0);
  return;
}


/* Address: 00018d00 | FUN_00018d00 */

void FUN_00018d00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_crane_applyRedirectionForContain_000242f8);
  return;
}


/* Address: 00018d20 | FUN_00018d20 */

void FUN_00018d20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_crane_containerToRedirectToForCl_00024300);
  return;
}


/* Address: 00018d40 | FUN_00018d40 */

void FUN_00018d40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_crane_databasesByContainerIdenti_00024308);
  return;
}


/* Address: 00018d60 | FUN_00018d60 */

void FUN_00018d60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_crane_storeCoordinatorsByContain_00024310);
  return;
}


/* Address: 00018d80 | FUN_00018d80 */

void FUN_00018d80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_crane_topicStorage_00024318);
  return;
}


/* Address: 00018da0 | FUN_00018da0 */

void FUN_00018da0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_crane_updateActiveContainerID__00024320);
  return;
}


/* Address: 00018dc0 | FUN_00018dc0 */

void FUN_00018dc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_cranehelperdGlobalSyncRemoteObje_00024328);
  return;
}


/* Address: 00018de0 | FUN_00018de0 */

void FUN_00018de0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_createDirectoryAtPath_withInterm_00024330);
  return;
}


/* Address: 00018e00 | FUN_00018e00 */

void FUN_00018e00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_currentPersona_00024338);
  return;
}


/* Address: 00018e20 | FUN_00018e20 */

void FUN_00018e20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_currentThread_00024340);
  return;
}


/* Address: 00018e40 | FUN_00018e40 */

void FUN_00018e40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_dataProtectionClass_00024348);
  return;
}


/* Address: 00018e60 | FUN_00018e60 */

void FUN_00018e60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_dataUsingEncoding__00024350);
  return;
}


/* Address: 00018e80 | FUN_00018e80 */

void FUN_00018e80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_dataWithBytes_length__00024358);
  return;
}


/* Address: 00018ea0 | FUN_00018ea0 */

void FUN_00018ea0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_dataWithBytesNoCopy_length_freeW_00024360);
  return;
}


/* Address: 00018ec0 | FUN_00018ec0 */

void FUN_00018ec0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_databaseConnection_00024368);
  return;
}


/* Address: 00018ee0 | FUN_00018ee0 */

void FUN_00018ee0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_databaseURL_00024370);
  return;
}


/* Address: 00018f00 | FUN_00018f00 */

void FUN_00018f00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_defaultManager_00024378);
  return;
}


/* Address: 00018f20 | FUN_00018f20 */

void FUN_00018f20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_delegate_00024380);
  return;
}


/* Address: 00018f40 | FUN_00018f40 */

void FUN_00018f40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_deleteCharactersInRange__00024388);
  return;
}


/* Address: 00018f60 | FUN_00018f60 */

void FUN_00018f60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_deserializedPersistedData_withTy_00024390);
  return;
}


/* Address: 00018f80 | FUN_00018f80 */

void FUN_00018f80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_dictionaryWithContentsOfFile__00024398);
  return;
}


/* Address: 00018fa0 | FUN_00018fa0 */

void FUN_00018fa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_dictionaryWithContentsOfURL_erro_000243a0);
  return;
}


/* Address: 00018fc0 | FUN_00018fc0 */

void FUN_00018fc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_dictionaryWithObjects_forKeys_co_000243a8);
  return;
}


/* Address: 00018fe0 | FUN_00018fe0 */

void FUN_00018fe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_domain_000243b0);
  return;
}


/* Address: 00019000 | FUN_00019000 */

void FUN_00019000(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_environment_000243b8);
  return;
}


/* Address: 00019020 | FUN_00019020 */

void FUN_00019020(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_evaluatePolicy_localizedReason_r_000243c0);
  return;
}


/* Address: 00019040 | FUN_00019040 */

void FUN_00019040(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_existed_000243c8);
  return;
}


/* Address: 00019060 | FUN_00019060 */

void FUN_00019060(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_fetchActiveContainerIDForProcess_000243d0);
  return;
}


/* Address: 00019080 | FUN_00019080 */

void FUN_00019080(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_fileExistsAtPath__000243d8);
  return;
}


/* Address: 000190a0 | FUN_000190a0 */

void FUN_000190a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_fileSystemRepresentation_000243e0);
  return;
}


/* Address: 000190c0 | FUN_000190c0 */

void FUN_000190c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_fileURLWithPath_isDirectory__000243e8);
  return;
}


/* Address: 000190e0 | FUN_000190e0 */

void FUN_000190e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_firstObject_000243f0);
  return;
}


/* Address: 00019100 | FUN_00019100 */

void FUN_00019100(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_gameCenter_activeAccount_000243f8);
  return;
}


/* Address: 00019120 | FUN_00019120 */

void FUN_00019120(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_gameCenter_enabledApplicationIde_00024400);
  return;
}


/* Address: 00019140 | FUN_00019140 */

void FUN_00019140(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_getBytes_length__00024408);
  return;
}


/* Address: 00019160 | FUN_00019160 */

void FUN_00019160(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_getLastError_00024410);
  return;
}


/* Address: 00019180 | FUN_00019180 */

void FUN_00019180(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_getProxy_00024418);
  return;
}


/* Address: 000191a0 | FUN_000191a0 */

void FUN_000191a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_hasPrefix__00024420);
  return;
}


/* Address: 000191c0 | FUN_000191c0 */

void FUN_000191c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_identifier_00024428);
  return;
}


/* Address: 000191e0 | FUN_000191e0 */

void FUN_000191e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_identifiersOfTypeNotDispatched__00024430);
  return;
}


/* Address: 00019200 | FUN_00019200 */

void FUN_00019200(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_info_00024438);
  return;
}


/* Address: 00019220 | FUN_00019220 */

void FUN_00019220(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_initWithCapacity__00024440);
  return;
}


/* Address: 00019240 | FUN_00019240 */

void FUN_00019240(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_initWithDatabaseConnection__00024448);
  return;
}


/* Address: 00019260 | FUN_00019260 */

void FUN_00019260(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_initWithManagedObjectModel__00024450);
  return;
}


/* Address: 00019280 | FUN_00019280 */

void FUN_00019280(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_initWithPath__00024458);
  return;
}


/* Address: 000192a0 | FUN_000192a0 */

void FUN_000192a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_initWithUUIDString__00024460);
  return;
}


/* Address: 000192c0 | FUN_000192c0 */

void FUN_000192c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_instancesRespondToSelector__00024468);
  return;
}


/* Address: 000192e0 | FUN_000192e0 */

void FUN_000192e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_intValue_00024470);
  return;
}


/* Address: 00019300 | FUN_00019300 */

void FUN_00019300(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_integerValue_00024478);
  return;
}


/* Address: 00019320 | FUN_00019320 */

void FUN_00019320(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_isAppExtension_00024480);
  return;
}


/* Address: 00019340 | FUN_00019340 */

void FUN_00019340(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_isEqual__00024488);
  return;
}


/* Address: 00019360 | FUN_00019360 */

void FUN_00019360(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_isEqualToString__00024490);
  return;
}


/* Address: 00019380 | FUN_00019380 */

void FUN_00019380(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_isMainThread_00024498);
  return;
}


/* Address: 000193a0 | FUN_000193a0 */

void FUN_000193a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_lastObject_000244a0);
  return;
}


/* Address: 000193c0 | FUN_000193c0 */

void FUN_000193c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_lastPathComponent_000244a8);
  return;
}


/* Address: 000193e0 | FUN_000193e0 */

void FUN_000193e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_length_000244b0);
  return;
}


/* Address: 00019400 | FUN_00019400 */

void FUN_00019400(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_localizedStringForKey_value_tabl_000244b8);
  return;
}


/* Address: 00019420 | FUN_00019420 */

void FUN_00019420(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_mainCourier_000244c0);
  return;
}


/* Address: 00019440 | FUN_00019440 */

void FUN_00019440(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_mutableCopy_000244c8);
  return;
}


/* Address: 00019460 | FUN_00019460 */

void FUN_00019460(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_name_000244d0);
  return;
}


/* Address: 00019480 | FUN_00019480 */

void FUN_00019480(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_numberFromString__000244d8);
  return;
}


/* Address: 000194a0 | FUN_000194a0 */

void FUN_000194a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_numberWithInt__000244e0);
  return;
}


/* Address: 000194c0 | FUN_000194c0 */

void FUN_000194c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_numberWithUnsignedInt__000244e8);
  return;
}


/* Address: 000194e0 | FUN_000194e0 */

void FUN_000194e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_numberWithUnsignedLongLong__000244f0);
  return;
}


/* Address: 00019500 | FUN_00019500 */

void FUN_00019500(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_objectForKey__000244f8);
  return;
}


/* Address: 00019520 | FUN_00019520 */

void FUN_00019520(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_objectForKeyedSubscript__00024500);
  return;
}


/* Address: 00019540 | FUN_00019540 */

void FUN_00019540(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_path_00024508);
  return;
}


/* Address: 00019560 | FUN_00019560 */

void FUN_00019560(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_pathForResource_ofType_inDirecto_00024510);
  return;
}


/* Address: 00019580 | FUN_00019580 */

void FUN_00019580(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_pid_00024518);
  return;
}


/* Address: 000195a0 | FUN_000195a0 */

void FUN_000195a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_platform_00024520);
  return;
}


/* Address: 000195c0 | FUN_000195c0 */

void FUN_000195c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_plugInDictionary_00024528);
  return;
}


/* Address: 000195e0 | FUN_000195e0 */

void FUN_000195e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_plugInKitPlugins_00024530);
  return;
}


/* Address: 00019600 | FUN_00019600 */

void FUN_00019600(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_pluginKitDictionary_00024538);
  return;
}


/* Address: 00019620 | FUN_00019620 */

void FUN_00019620(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_pluginKitProxyForIdentifier__00024540);
  return;
}


/* Address: 00019640 | FUN_00019640 */

void FUN_00019640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_posixPID_00024548);
  return;
}


/* Address: 00019660 | FUN_00019660 */

void FUN_00019660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_preferenceValueForKey__00024550);
  return;
}


/* Address: 00019680 | FUN_00019680 */

void FUN_00019680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_processIdentifier_00024558);
  return;
}


/* Address: 000196a0 | FUN_000196a0 */

void FUN_000196a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_rangeOfString_options__00024560);
  return;
}


/* Address: 000196c0 | FUN_000196c0 */

void FUN_000196c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_removeObject__00024568);
  return;
}


/* Address: 000196e0 | FUN_000196e0 */

void FUN_000196e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_removeObjectForKey__00024570);
  return;
}


/* Address: 00019700 | FUN_00019700 */

void FUN_00019700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_request_00024578);
  return;
}


/* Address: 00019720 | FUN_00019720 */

void FUN_00019720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_resetLastError_00024580);
  return;
}


/* Address: 00019740 | FUN_00019740 */

void FUN_00019740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_reverseObjectEnumerator_00024588);
  return;
}


/* Address: 00019760 | FUN_00019760 */

void FUN_00019760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_rootUserCourier_00024590);
  return;
}


/* Address: 00019780 | FUN_00019780 */

void FUN_00019780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_runSafeXPCBlock__00024598);
  return;
}


/* Address: 000197a0 | FUN_000197a0 */

void FUN_000197a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_save_000245a0);
  return;
}


/* Address: 000197c0 | FUN_000197c0 */

void FUN_000197c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_schemaVersion_000245a8);
  return;
}


/* Address: 000197e0 | FUN_000197e0 */

void FUN_000197e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_server_000245b0);
  return;
}


/* Address: 00019800 | FUN_00019800 */

void FUN_00019800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setContainerPath__000245b8);
  return;
}


/* Address: 00019820 | FUN_00019820 */

void FUN_00019820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setCrane_activeContainer__000245c0);
  return;
}


/* Address: 00019840 | FUN_00019840 */

void FUN_00019840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setCrane_activeContainerID__000245c8);
  return;
}


/* Address: 00019860 | FUN_00019860 */

void FUN_00019860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setCrane_databasesByContainerIde_000245d0);
  return;
}


/* Address: 00019880 | FUN_00019880 */

void FUN_00019880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setCrane_storeCoordinatorsByCont_000245d8);
  return;
}


/* Address: 000198a0 | FUN_000198a0 */

void FUN_000198a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setCrane_topicStorage__000245e0);
  return;
}


/* Address: 000198c0 | FUN_000198c0 */

void FUN_000198c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setDataProtectionClass__000245e8);
  return;
}


/* Address: 000198e0 | FUN_000198e0 */

void FUN_000198e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setExisted__000245f0);
  return;
}


/* Address: 00019900 | FUN_00019900 */

void FUN_00019900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setIdentifier__000245f8);
  return;
}


/* Address: 00019920 | FUN_00019920 */

void FUN_00019920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setInfo__00024600);
  return;
}


/* Address: 00019940 | FUN_00019940 */

void FUN_00019940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setNumberStyle__00024608);
  return;
}


/* Address: 00019960 | FUN_00019960 */

void FUN_00019960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setObject_forKey__00024610);
  return;
}


/* Address: 00019980 | FUN_00019980 */

void FUN_00019980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setObject_forKeyedSubscript__00024618);
  return;
}


/* Address: 000199a0 | FUN_000199a0 */

void FUN_000199a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setSchemaVersion__00024620);
  return;
}


/* Address: 000199c0 | FUN_000199c0 */

void FUN_000199c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setTransient__00024628);
  return;
}


/* Address: 000199e0 | FUN_000199e0 */

void FUN_000199e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setUrl__00024630);
  return;
}


/* Address: 00019a00 | FUN_00019a00 */

void FUN_00019a00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setUserManagedAssetsDirName__00024638);
  return;
}


/* Address: 00019a20 | FUN_00019a20 */

void FUN_00019a20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setUuid__00024640);
  return;
}


/* Address: 00019a40 | FUN_00019a40 */

void FUN_00019a40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setValue_forKey__00024648);
  return;
}


/* Address: 00019a60 | FUN_00019a60 */

void FUN_00019a60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_setWithObjects__00024650);
  return;
}


/* Address: 00019a80 | FUN_00019a80 */

void FUN_00019a80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_sharedCache_00024658);
  return;
}


/* Address: 00019aa0 | FUN_00019aa0 */

void FUN_00019aa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_sharedInstance_00024660);
  return;
}


/* Address: 00019ac0 | FUN_00019ac0 */

void FUN_00019ac0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_sharedManager_00024668);
  return;
}


/* Address: 00019ae0 | FUN_00019ae0 */

void FUN_00019ae0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_string_00024670);
  return;
}


/* Address: 00019b00 | FUN_00019b00 */

void FUN_00019b00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringByAppendingPathComponent__00024678);
  return;
}


/* Address: 00019b20 | FUN_00019b20 */

void FUN_00019b20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringByAppendingString__00024680);
  return;
}


/* Address: 00019b40 | FUN_00019b40 */

void FUN_00019b40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringByDeletingLastPathComponen_00024688);
  return;
}


/* Address: 00019b60 | FUN_00019b60 */

void FUN_00019b60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringByDeletingPathExtension_00024690);
  return;
}


/* Address: 00019b80 | FUN_00019b80 */

void FUN_00019b80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringByReplacingOccurrencesOfSt_00024698);
  return;
}


/* Address: 00019ba0 | FUN_00019ba0 */

void FUN_00019ba0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringByResolvingSymlinksInPath_000246a0);
  return;
}


/* Address: 00019bc0 | FUN_00019bc0 */

void FUN_00019bc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringByStandardizingPath_000246a8);
  return;
}


/* Address: 00019be0 | FUN_00019be0 */

void FUN_00019be0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringWithCapacity__000246b0);
  return;
}


/* Address: 00019c00 | FUN_00019c00 */

void FUN_00019c00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringWithFormat__000246b8);
  return;
}


/* Address: 00019c20 | FUN_00019c20 */

void FUN_00019c20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringWithString__000246c0);
  return;
}


/* Address: 00019c40 | FUN_00019c40 */

void FUN_00019c40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_stringWithUTF8String__000246c8);
  return;
}


/* Address: 00019c60 | FUN_00019c60 */

void FUN_00019c60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_substringWithRange__000246d0);
  return;
}


/* Address: 00019c80 | FUN_00019c80 */

void FUN_00019c80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_terminatePlugIns_reply__000246d8);
  return;
}


/* Address: 00019ca0 | FUN_00019ca0 */

void FUN_00019ca0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_terminatePlugIns_synchronously_r_000246e0);
  return;
}


/* Address: 00019cc0 | FUN_00019cc0 */

void FUN_00019cc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_threadDictionary_000246e8);
  return;
}


/* Address: 00019ce0 | FUN_00019ce0 */

void FUN_00019ce0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_topic_000246f0);
  return;
}


/* Address: 00019d00 | FUN_00019d00 */

void FUN_00019d00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_transient_000246f8);
  return;
}


/* Address: 00019d20 | FUN_00019d20 */

void FUN_00019d20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_unsignedShortValue_00024700);
  return;
}


/* Address: 00019d40 | FUN_00019d40 */

void FUN_00019d40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_updateDefaultContentIfNecessary__00024708);
  return;
}


/* Address: 00019d60 | FUN_00019d60 */

void FUN_00019d60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_url_00024710);
  return;
}


/* Address: 00019d80 | FUN_00019d80 */

void FUN_00019d80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_userIdentity_00024718);
  return;
}


/* Address: 00019da0 | FUN_00019da0 */

void FUN_00019da0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_userManagedAssetsDirName_00024720);
  return;
}


/* Address: 00019dc0 | FUN_00019dc0 */

void FUN_00019dc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_uuid_00024728);
  return;
}


/* Address: 00019de0 | FUN_00019de0 */

void FUN_00019de0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_valueForKey__00024730);
  return;
}


/* Address: 00019e00 | FUN_00019e00 */

void FUN_00019e00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_00020078)(param_1,PTR_s_verifyCraneSBLoadedAndReply__00024738);
  return;
}

