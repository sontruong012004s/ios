/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 100004000 | FUN_100004000 */

void FUN_100004000(void)

{
  if (DAT_1000154b8 != -1) {
    _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100015490)();
  return;
}


/* Address: 100004040 | FUN_100004040 */

void FUN_100004040(void)

{
  if (DAT_1000154b8 != -1) {
    _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100015498)();
  return;
}


/* Address: 100004080 | FUN_100004080 */

void FUN_100004080(void)

{
  if (DAT_1000154b8 != -1) {
    _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1000154a0)();
  return;
}


/* Address: 1000040c0 | FUN_1000040c0 */

void FUN_1000040c0(undefined8 param_1,undefined8 param_2)

{
  if (DAT_1000154b8 != -1) {
    _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000040fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1000154a8)(param_1,param_2);
  return;
}


/* Address: 100004118 | FUN_100004118 */

void FUN_100004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_1000154b8 != -1) {
    _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1000154b0)(param_1,param_2);
  return;
}


/* Address: 100004170 | FUN_100004170 */

void FUN_100004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_100015490 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_100015498 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_1000154a0 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_1000154b0 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_1000154a8 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_100015490 == (code *)0x0) {
    DAT_100015490 = FUN_1000042ac;
  }
  if (DAT_100015498 == (code *)0x0) {
    DAT_100015498 = FUN_1000042b8;
  }
  if (DAT_1000154a0 == (code *)0x0) {
    DAT_1000154a0 = FUN_1000042c4;
  }
  if (DAT_1000154b0 == (code *)0x0) {
    DAT_1000154b0 = FUN_1000042d0;
  }
  if (DAT_1000154a8 == (code *)0x0) {
    DAT_1000154a8 = FUN_100004384;
  }
  DAT_100015490 = DAT_100015490;
  DAT_100015498 = DAT_100015498;
  DAT_1000154a0 = DAT_1000154a0;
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
    if (DAT_1000154b8 != -1) {
      _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
    }
    pcVar1 = (char *)(*DAT_100015498)();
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
    if (DAT_1000154b8 != -1) {
      _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
    }
    pcVar2 = (char *)(*DAT_100015490)();
    if (DAT_1000154b8 != -1) {
      _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
    }
    pcVar3 = (char *)(*DAT_100015498)();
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


/* Address: 1000044a8 | _LSDService_synchronousXPCProxyWithErrorHandler */

void _LSDService_synchronousXPCProxyWithErrorHandler(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR_s_synchronousXPCProxyWithErrorHand_100014eb8;
  uVar2 = _objc_retain(param_2);
  auVar4 = _objc_opt_respondsToSelector(param_1,puVar1);
  if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    (*_LSDService_synchronousXPCProxyWithErrorHandler_sym)(param_1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    FUN_10000c580(param_1,auVar4._8_8_,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 100004534 | load */

/* Function Stack Size: 0x10 bytes */

void CRHGlobalService::load(ID param_1,SEL param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  uVar4 = _NSClassFromString(&cf__LSDService);
  puVar2 = PTR_s_synchronousXPCProxyWithErrorHand_100014eb8;
  if (DAT_10000d630 <= *(double *)PTR__kCFCoreFoundationVersionNumber_1000101d8) {
    uVar4 = _MSGetImageByName("/System/Library/Frameworks/CoreServices.framework/CoreServices");
    _LSDService_synchronousXPCProxyWithErrorHandler_sym =
         _MSFindSymbol(uVar4,"+[_LSDService synchronousXPCProxyWithErrorHandler:]");
  }
  else {
    uVar5 = _objc_opt_respondsToSelector(uVar4,PTR_s_synchronousXPCProxyWithErrorHand_100014eb8);
    if ((uVar5 & 1) == 0) {
      uVar4 = _object_getClass(uVar4);
      if (DAT_1000154c8 == (code *)0x0) {
        iVar3 = _access("/usr/lib/libundirect.dylib",0);
        pcVar1 = "/usr/lib/libundirect.dylib";
        if (iVar3 != 0) {
          pcVar1 = "/var/jb/usr/lib/libundirect.dylib";
        }
        uVar6 = _dlopen(pcVar1,1);
        DAT_1000154c8 = (code *)_dlsym(uVar6,"libundirect_dsc_rebind");
        if (DAT_1000154c8 == (code *)0x0) {
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x000100004604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1000154c8)(&cf_CoreServices,uVar4,puVar2,"v@:@");
      return;
    }
  }
  return;
}


/* Address: 100004638 | testCallAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::testCallAndReply_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x000100004644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 0x10))(param_3,1,*(code **)(param_3 + 0x10),param_4);
  return;
}


/* Address: 100004648 | fetchActiveContainerIDForProcessWithPid:reply: */

/* Function Stack Size: 0x1c bytes */

void CRHGlobalService::fetchActiveContainerIDForProcessWithPid_reply_
               (ID param_1,SEL param_2,int param_3,ID param_4,undefined4 param_5)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 uVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  undefined auVar11 [16];
  size_t local_78;
  undefined8 local_70;
  int local_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100010220;
  lVar2 = _objc_retain(param_4);
  if (1 < (int)param_3) {
    if (DAT_1000154c0 == 0) {
      local_78 = 4;
      local_60 = DAT_10000d638;
      iVar1 = _sysctl((int *)&local_60,2,&DAT_1000154c0,&local_78,(void *)0x0,0);
      if (iVar1 == -1) {
        DAT_1000154c0 = 0x1000;
      }
    }
    local_78 = (size_t)DAT_1000154c0;
    pvVar3 = _malloc(local_78);
    local_70 = DAT_10000d640;
    local_68 = param_3;
    iVar1 = _sysctl((int *)&local_70,3,pvVar3,&local_78,(void *)0x0,0);
    if (iVar1 == 0) {
      pcVar9 = (char *)((long)pvVar3 + 4);
      if (4 < (long)local_78) {
        do {
          if (*pcVar9 == '\0') break;
          pcVar9 = pcVar9 + 1;
        } while (pcVar9 < (char *)((long)pvVar3 + local_78));
      }
      sVar7 = local_78;
      pcVar10 = pcVar9;
      if (pcVar9 < (char *)((long)pvVar3 + local_78)) {
        do {
          pcVar4 = pcVar9;
          if ((*pcVar10 == '\0') && (pcVar4 = pcVar10, pcVar9[1] != '\0')) {
            auVar11 = _stringStartsWith("CRANE_CONTAINER_IDENTIFIER");
            sVar7 = local_78;
            if ((auVar11 & (undefined  [16])0x1) != (undefined  [16])0x0) {
              FUN_10000c4e0(PTR__OBJC_CLASS___NSString_100015020,auVar11._8_8_,pcVar9 + 0x1c,4);
              lVar8 = _objc_retainAutoreleasedReturnValue();
              _free(pvVar3);
              if ((lVar8 == 0) || (uVar5 = FUN_10000b940(param_1), (uVar5 & 1) != 0)) {
                uVar6 = 0;
              }
              else {
                _objc_release(lVar8);
                lVar8 = 0;
                uVar6 = 1;
              }
              goto LAB_1000047bc;
            }
          }
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar4;
        } while (pcVar10 < (char *)((long)pvVar3 + sVar7));
      }
    }
    _free(pvVar3);
  }
  uVar6 = 0;
  lVar8 = 0;
LAB_1000047bc:
  (**(code **)(lVar2 + 0x10))(lVar2,lVar8,uVar6);
  _objc_release(lVar8);
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 100004874 | verifyCraneSBLoadedAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::verifyCraneSBLoadedAndReply_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = _objc_retain(param_3,param_2,param_3,param_4);
  lVar1 = auVar3._0_8_;
  uVar2 = FUN_10000b920(param_1,auVar3._8_8_,&cf_CraneSB_dylib,&cf_SpringBoard);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar2);
  _objc_release(lVar1);
  return;
}


/* Address: 1000048c8 | verifyCraneSupportLoadedIntoDaemon:reply: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::verifyCraneSupportLoadedIntoDaemon_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined8 local_38;
  
  local_38 = 0;
  auVar4 = _objc_retain(param_4);
  lVar1 = auVar4._0_8_;
  uVar2 = FUN_10000ba00(param_1,auVar4._8_8_,param_3,&local_38);
  uVar3 = _objc_retain(local_38);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar2,uVar3);
  _objc_release(lVar1);
  _objc_release(uVar3);
  return;
}


/* Address: 10000494c | verifyCraneInsuranceAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::verifyCraneInsuranceAndReply_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  uint local_144;
  undefined8 local_138;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  lVar2 = _objc_retain(param_3,param_2,param_3,param_4);
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
  uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_10000b840(param_1);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar9 = auVar13._0_8_;
  lVar5 = FUN_10000bce0(uVar9,auVar13._8_8_,&local_130,auStack_f0,0x10);
  if (lVar5 == 0) {
    local_144 = 1;
  }
  else {
    lVar11 = *local_120;
    local_144 = 1;
    do {
      lVar10 = 0;
      do {
        if (*local_120 != lVar11) {
          _objc_enumerationMutation(uVar9);
        }
        uVar12 = *(undefined8 *)(lStack_128 + lVar10 * 8);
        auVar13 = _objc_autoreleasePoolPush();
        local_138 = 0;
        uVar6 = FUN_10000ba00(param_1,auVar13._8_8_,uVar12,&local_138);
        auVar14 = _objc_retain(local_138);
        uVar8 = auVar14._8_8_;
        lVar7 = auVar14._0_8_;
        if ((uVar6 & 1) == 0) {
          FUN_10000ba80(uVar4,uVar8,uVar12);
          local_144 = 0;
          uVar8 = extraout_x1;
        }
        if (lVar7 != 0) {
          FUN_10000ba80(uVar3,uVar8,lVar7);
        }
        _objc_release(lVar7);
        _objc_autoreleasePoolPop(auVar13._0_8_);
        lVar10 = lVar10 + 1;
      } while (lVar5 != lVar10);
      lVar5 = FUN_10000bce0(uVar9,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar9);
  auVar13 = FUN_10000bcc0(uVar3);
  uVar9 = auVar13._8_8_;
  if (auVar13._0_8_ != 0) {
    _CRDCreateStackedError(0xbb9,uVar3);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar13._8_8_;
    lVar5 = auVar13._0_8_;
    if (lVar5 != 0) goto LAB_100004b04;
  }
  uVar1 = FUN_10000b920(param_1,uVar9,&cf_CraneSB_dylib,&cf_SpringBoard);
  lVar5 = 0;
  local_144 = uVar1 & local_144;
LAB_100004b04:
  (**(code **)(lVar2 + 0x10))(lVar2,local_144,uVar4,lVar5);
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 100004b80 | runInjectionFixUpIfNeededAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::runInjectionFixUpIfNeededAndReply_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined8 local_138;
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
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  lVar1 = _objc_retain(param_3,param_2,param_3,param_4);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_10000b860(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar8._0_8_;
  lVar3 = FUN_10000bce0(uVar2,auVar8._8_8_,&local_130,auStack_e8,0x10);
  if (lVar3 != 0) {
    lVar6 = *local_120;
    do {
      lVar7 = 0;
      do {
        if (*local_120 != lVar6) {
          _objc_enumerationMutation(uVar2);
        }
        uVar5 = *(undefined8 *)(lStack_128 + lVar7 * 8);
        auVar8 = _objc_autoreleasePoolPush();
        local_138 = 0;
        FUN_10000b8e0(param_1,auVar8._8_8_,uVar5,&local_138);
        lVar4 = _objc_retain(local_138);
        _objc_autoreleasePoolPop(auVar8._0_8_);
        if (lVar4 != 0) goto LAB_100004c84;
        lVar7 = lVar7 + 1;
      } while (lVar3 != lVar7);
      lVar3 = FUN_10000bce0(uVar2,extraout_x1,&local_130,auStack_e8,0x10);
    } while (lVar3 != 0);
  }
  lVar4 = 0;
LAB_100004c84:
  _objc_release(uVar2);
  (**(code **)(lVar1 + 0x10))(lVar1,lVar4 != 0,lVar4);
  _objc_release(lVar4);
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100004cf0 | reloadDaemons: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::reloadDaemons_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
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
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  auVar8 = _objc_retain(param_3);
  FUN_10000c440(PTR__OBJC_CLASS___NSSet_100015030,auVar8._8_8_,auVar8._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_10000c1c0();
  _objc_release(uVar2);
  puVar1 = PTR__OBJC_CLASS___NSSet_100015030;
  FUN_10000b860(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c440(puVar1,auVar9._8_8_,auVar9._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar9._0_8_);
  FUN_10000c380(uVar2,extraout_x1,&PTR__OBJC_CLASS___NSConstantArray_100011580);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c020(uVar3,auVar9._8_8_,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  auVar9 = _objc_retain(uVar3);
  uVar3 = auVar9._0_8_;
  lVar4 = FUN_10000bce0(uVar3,auVar9._8_8_,&local_130,auStack_e8,0x10);
  if (lVar4 != 0) {
    lVar6 = *local_120;
    do {
      lVar7 = 0;
      do {
        if (*local_120 != lVar6) {
          _objc_enumerationMutation(uVar3);
        }
        uVar5 = *(undefined8 *)(lStack_128 + lVar7 * 8);
        auVar9 = _objc_autoreleasePoolPush();
        FUN_10000b960(param_1,auVar9._8_8_,uVar5);
        _objc_autoreleasePoolPop(auVar9._0_8_);
        lVar7 = lVar7 + 1;
      } while (lVar4 != lVar7);
      lVar4 = FUN_10000bce0(uVar3,extraout_x1_00,&local_130,auStack_e8,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100004ec0 | reloadApplication: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::reloadApplication_(ID param_1,SEL param_2,ID param_3)

{
  pid_t pVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  if (param_3 != 0) {
    uVar2 = _objc_retain(param_3);
    _CRDTerminateApp();
    FUN_10000bae0(PTR__OBJC_CLASS___LSApplicationProxy_100015038,extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    FUN_10000bc00(uVar3);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    pVar1 = FUN_10000b980(param_1,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    if (1 < pVar1) {
      _kill(pVar1,0xf);
      FUN_10000bc00(uVar3);
      auVar4 = _objc_retainAutoreleasedReturnValue();
      pVar1 = FUN_10000b980(param_1,auVar4._8_8_,auVar4._0_8_);
      _objc_release(auVar4._0_8_);
      if (1 < pVar1) {
        _kill(pVar1,9);
      }
    }
    _objc_release(uVar3);
    return;
  }
  return;
}


/* Address: 100004fa4 | getDisplayNameOfApplicationWithIdentifier:reply: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::getDisplayNameOfApplicationWithIdentifier_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _objc_retain(param_4);
  _shared_displayNameForApplicationWithIdentifier(param_3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  (**(code **)(lVar1 + 0x10))(lVar1,uVar2);
  _objc_release(lVar1);
  _objc_release(uVar2);
  return;
}


/* Address: 100004ffc | getIdentifiersOfAllSupportedApplicationsAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::getIdentifiersOfAllSupportedApplicationsAndReply_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _objc_retain(param_3,param_2,param_3,param_4);
  _shared_identifiersOfAllSupportedApplications();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  (**(code **)(lVar1 + 0x10))(lVar1,uVar2);
  _objc_release(lVar1);
  _objc_release(uVar2);
  return;
}


/* Address: 10000504c | checkIsApplicationWithIdentifier:supportedByCraneAndReply: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::checkIsApplicationWithIdentifier_supportedByCraneAndReply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___LSApplicationProxy_100015038;
  auVar5 = _objc_retain(param_4);
  lVar2 = auVar5._0_8_;
  FUN_10000bae0(puVar1,auVar5._8_8_,param_3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _shared_isApplicationProxySupportedByCrane();
  (**(code **)(lVar2 + 0x10))(lVar2,uVar4);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 1000050bc | moveKeychainItemsFromContainerWithIdentifier:toContainerWithIdentifier:forApplicationWithIdentifier:reply: */

/* Function Stack Size: 0x30 bytes */

void CRHGlobalService::
     moveKeychainItemsFromContainerWithIdentifier_toContainerWithIdentifier_forApplicationWithIdentifier_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR_PTR_100015040;
  auVar4 = _objc_retain(param_6);
  lVar2 = auVar4._0_8_;
  uVar3 = FUN_10000c1a0(puVar1,auVar4._8_8_,param_3,param_4,param_5);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
  _objc_release(lVar2);
  return;
}


/* Address: 10000512c | deleteKeychainItemsForContainerWithIdentifier:forApplicationIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::deleteKeychainItemsForContainerWithIdentifier_forApplicationIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  FUN_10000be00(PTR_PTR_100015040);
  return;
}


/* Address: 100005138 | readDeviceVendorIdentifierFromApplicationWithIdentifier:reply: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::readDeviceVendorIdentifierFromApplicationWithIdentifier_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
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
  
  uVar1 = _objc_retain(param_3);
  auVar5 = _objc_retain(param_4);
  lVar2 = auVar5._0_8_;
  FUN_10000bae0(PTR__OBJC_CLASS___LSApplicationProxy_100015038,auVar5._8_8_,uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_68 = &local_70;
  local_70 = 0;
  local_60 = DAT_10000d648;
  local_58 = FUN_1000052d0;
  pcStack_50 = FUN_1000052e0;
  local_48 = 0;
  uVar4 = _NSClassFromString(&cf__LSDDeviceIdentifierService);
  _LSDService_synchronousXPCProxyWithErrorHandler(uVar4,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  local_98 = PTR___NSConcreteStackBlock_100010208;
  local_90 = DAT_10000d650;
  local_88 = FUN_1000052e8;
  puStack_80 = &DAT_1000104b0;
  local_78 = &local_70;
  FUN_10000c5c0(uVar3);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_10000bd20(uVar4,auVar5._8_8_,&local_98,0,auVar5._0_8_,uVar1);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar4);
  (**(code **)(lVar2 + 0x10))(lVar2,local_68[5]);
  __Block_object_dispose(&local_70,8);
  _objc_release(local_48);
  _objc_release(uVar3);
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 1000052d0 | FUN_1000052d0 */

void FUN_1000052d0(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 1000052e0 | FUN_1000052e0 */

void FUN_1000052e0(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 1000052e8 | FUN_1000052e8 */

void FUN_1000052e8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  FUN_10000bf20(param_2);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 8);
  uVar2 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = uVar1;
  _objc_release(uVar2);
  return;
}


/* Address: 100005328 | FUN_100005328 */

void FUN_100005328(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  return;
}


/* Address: 100005338 | FUN_100005338 */

void FUN_100005338(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}


/* Address: 100005344 | writeDeviceVendorIdentifier:toApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::writeDeviceVendorIdentifier_toApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  auVar5 = _objc_retain(param_4);
  uVar2 = auVar5._0_8_;
  FUN_10000bae0(PTR__OBJC_CLASS___LSApplicationProxy_100015038,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _NSClassFromString(&cf__LSDDeviceIdentifierService);
  _LSDService_synchronousXPCProxyWithErrorHandler(uVar4,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c5c0(uVar3);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_10000bd40(uVar4,auVar5._8_8_,uVar1,0,auVar5._0_8_,uVar2);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 10000542c | listener:shouldAcceptNewConnection: */

/* Function Stack Size: 0x20 bytes */

bool CRHGlobalServiceDelegate::listener_shouldAcceptNewConnection_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar2 = PTR__OBJC_CLASS___NSXPCInterface_100015048;
  puVar1 = PTR_CRHGlobalServiceProtocol_100015008;
  auVar4 = _objc_retain(param_4);
  uVar3 = auVar4._0_8_;
  FUN_10000c000(puVar2,auVar4._8_8_,puVar1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c3c0(uVar3,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  auVar4 = _objc_opt_new(PTR_PTR_100015050);
  FUN_10000c3e0(uVar3,auVar4._8_8_,auVar4._0_8_);
  FUN_10000c300(uVar3);
  _objc_release(uVar3);
  _objc_release(auVar4._0_8_);
  return 1;
}


/* Address: 1000054cc | _allSecItemClasses */

void _allSecItemClasses(undefined8 param_1,undefined8 param_2)

{
  FUN_10000bb00(PTR__OBJC_CLASS___NSArray_100015058,param_2,
                *(undefined8 *)PTR__kSecClassGenericPassword_100010428);
  return;
}


/* Address: 100005538 | _identifyingAttributesForKeychainItemClass */

void _identifyingAttributesForKeychainItemClass(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  puVar3 = &local_70;
  local_28 = *(long *)PTR____stack_chk_guard_100010220;
  iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassGenericPassword_100010428);
  if (iVar1 == 0) {
    iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassInternetPassword_100010438);
    if (iVar1 == 0) {
      iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassCertificate_100010420);
      if (iVar1 == 0) {
        iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassKey_100010440);
        if (iVar1 == 0) {
          iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassIdentity_100010430);
          if (iVar1 == 0) {
            uVar2 = 0;
            goto LAB_1000055e4;
          }
          local_70 = *(undefined8 *)PTR__kSecAttrLabel_1000103e8;
          uStack_68 = *(undefined8 *)PTR__kSecAttrApplicationTag_1000103e0;
          uVar2 = extraout_x1_03;
        }
        else {
          local_60 = *(undefined8 *)PTR__kSecAttrLabel_1000103e8;
          uStack_58 = *(undefined8 *)PTR__kSecAttrApplicationTag_1000103e0;
          puVar3 = &local_60;
          uVar2 = extraout_x1_02;
        }
      }
      else {
        local_50 = *(undefined8 *)PTR__kSecAttrLabel_1000103e8;
        uStack_48 = *(undefined8 *)PTR__kSecAttrApplicationTag_1000103e0;
        puVar3 = &local_50;
        uVar2 = extraout_x1_01;
      }
      goto LAB_100005598;
    }
    local_40 = *(undefined8 *)PTR__kSecAttrAccount_1000103d8;
    puVar3 = &local_40;
    uVar4 = 1;
    uVar2 = extraout_x1_00;
  }
  else {
    local_38 = *(undefined8 *)PTR__kSecAttrAccount_1000103d8;
    uStack_30 = *(undefined8 *)PTR__kSecAttrService_1000103f0;
    puVar3 = &local_38;
    uVar2 = extraout_x1;
LAB_100005598:
    uVar4 = 2;
  }
  FUN_10000bb20(PTR__OBJC_CLASS___NSArray_100015058,uVar2,puVar3,uVar4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
LAB_1000055e4:
  if (*(long *)PTR____stack_chk_guard_100010220 == local_28) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


/* Address: 1000056e4 | _accessIdentifiersOfKeychainItem */

void _accessIdentifiersOfKeychainItem(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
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
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  lVar1 = _objc_retain(param_2);
  if ((param_1 != 0) && (lVar1 != 0)) {
    _CFDictionaryGetValue(param_1,*(undefined8 *)PTR__kSecClass_100010418);
    _identifyingAttributesForKeychainItemClass();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar9._0_8_;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lVar3 = FUN_10000bce0(uVar2,auVar9._8_8_,&local_130,auStack_e8,0x10);
    if (lVar3 != 0) {
      lVar7 = *local_120;
      do {
        lVar8 = 0;
        do {
          if (*local_120 != lVar7) {
            _objc_enumerationMutation(uVar2);
          }
          uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
          auVar9 = _CFDictionaryGetValue(param_1,uVar6);
          uVar5 = auVar9._8_8_;
          lVar4 = auVar9._0_8_;
          if (lVar4 != 0) {
            _CFRetain();
            (**(code **)(lVar1 + 0x10))(lVar1,uVar6,lVar4);
            _CFRelease(lVar4);
            uVar5 = extraout_x1;
          }
          lVar8 = lVar8 + 1;
        } while (lVar3 != lVar8);
        lVar3 = FUN_10000bce0(uVar2,uVar5,&local_130,auStack_e8,0x10);
      } while (lVar3 != 0);
    }
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100005848 | _updateIdentifiersOfMutableKeychainItem */

byte _updateIdentifiersOfMutableKeychainItem(long param_1,undefined8 param_2)

{
  long lVar1;
  byte bVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 *local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined local_38;
  
  lVar1 = _objc_retain(param_2);
  bVar2 = 0;
  if ((param_1 != 0) && (lVar1 != 0)) {
    local_50 = 0;
    local_40 = DAT_10000d658;
    local_38 = 0;
    local_88 = PTR___NSConcreteStackBlock_100010208;
    local_80 = DAT_10000d650;
    local_78 = FUN_10000592c;
    puStack_70 = &DAT_1000104e0;
    local_48 = &local_50;
    local_68 = _objc_retain(lVar1);
    local_60 = &local_50;
    lStack_58 = param_1;
    _accessIdentifiersOfKeychainItem(param_1,&local_88);
    bVar2 = *(byte *)(local_48 + 3);
    _objc_release(local_68);
    __Block_object_dispose(&local_50,8);
  }
  _objc_release(lVar1);
  return bVar2 & 1;
}


/* Address: 10000592c | FUN_10000592c */

void FUN_10000592c(long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))();
  if (lVar1 != 0) {
    _CFDictionarySetValue(*(undefined8 *)(param_1 + 0x30),param_2,lVar1);
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = 1;
    _CFRelease(lVar1);
    return;
  }
  return;
}


/* Address: 10000599c | FUN_10000599c */

void FUN_10000599c(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),7);
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  return;
}


/* Address: 1000059d8 | FUN_1000059d8 */

void FUN_1000059d8(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x28),8);
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 100005a04 | _copyKey */

void _copyKey(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_2);
  auVar4 = _objc_retain(param_3);
  uVar2 = auVar4._0_8_;
  FUN_10000c1e0(param_1,auVar4._8_8_,uVar2);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  lVar3 = auVar4._0_8_;
  if (lVar3 != 0) {
    FUN_10000c420(uVar1,auVar4._8_8_,lVar3,uVar2);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 100005a84 | _trimmedItemForKeychainItem */

void _trimmedItemForKeychainItem(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puVar1 = PTR__OBJC_CLASS___NSMutableDictionary_100015060;
  uVar2 = _objc_retain();
  uVar3 = _objc_opt_new(puVar1);
  _copyKey(uVar2,uVar3,*(undefined8 *)PTR__kSecClass_100010418);
  local_48 = PTR___NSConcreteStackBlock_100010208;
  local_40 = DAT_10000d650;
  local_38 = FUN_100005b7c;
  puStack_30 = &DAT_100010510;
  uVar3 = _objc_retain(uVar3);
  local_28 = uVar3;
  _accessIdentifiersOfKeychainItem(uVar2,&local_48);
  _copyKey(uVar2,uVar3,*(undefined8 *)PTR__kSecValueData_100010468);
  _copyKey(uVar2,uVar3,*(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0);
  _copyKey(uVar2,uVar3,*(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8);
  _objc_release(uVar2);
  _objc_release(local_28);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 100005b7c | FUN_100005b7c */

void FUN_100005b7c(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_10000c420(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_2);
  return;
}


/* Address: 100005b88 | FUN_100005b88 */

void FUN_100005b88(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  return;
}


/* Address: 100005b90 | FUN_100005b90 */

void FUN_100005b90(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 100005b98 | _SecItemCopyMatching_AllClasses */

undefined4 _SecItemCopyMatching_AllClasses(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined auVar19 [16];
  long local_208;
  undefined8 local_200;
  long lStack_1f8;
  long *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  long local_1b8;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  lVar3 = _objc_retain();
  uVar13 = 0;
  if ((lVar3 != 0) && (param_2 != (undefined8 *)0x0)) {
    auVar19 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
    uVar4 = auVar19._0_8_;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    FUN_10000bb00(PTR__OBJC_CLASS___NSArray_100015058,auVar19._8_8_,
                  *(undefined8 *)PTR__kSecClassGenericPassword_100010428);
    auVar19 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar19._0_8_;
    local_208 = FUN_10000bce0(uVar5,auVar19._8_8_,&local_1b0,auStack_f0,0x10);
    if (local_208 == 0) {
      uVar13 = 1;
    }
    else {
      lVar17 = *local_1a0;
      uVar12 = *(undefined8 *)PTR__kSecClass_100010418;
      uVar10 = *(undefined8 *)PTR__kSecAttrSynchronizableAny_100010400;
      uVar11 = *(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8;
      uVar13 = 1;
      do {
        lVar14 = 0;
        do {
          if (*local_1a0 != lVar17) {
            _objc_enumerationMutation(uVar5);
          }
          uVar16 = *(undefined8 *)(lStack_1a8 + lVar14 * 8);
          auVar19 = FUN_10000c1c0(lVar3);
          uVar6 = auVar19._0_8_;
          FUN_10000c420(uVar6,auVar19._8_8_,uVar16,uVar12);
          FUN_10000c420(uVar6,extraout_x1,PTR____kCFBooleanTrue_1000101c0,&cf_craneprefs_unrestrict)
          ;
          FUN_10000c420(uVar6,extraout_x1_00,uVar10,uVar11);
          iVar2 = _SecItemCopyMatching(uVar6,&local_1b8);
          if ((iVar2 == 0) && (local_1b8 != 0)) {
            lVar7 = _CFGetTypeID();
            lVar8 = _CFArrayGetTypeID();
            if (lVar7 == lVar8) {
              auVar19 = _objc_retain();
              uVar18 = auVar19._0_8_;
              lStack_1f8 = 0;
              local_200 = 0;
              uStack_1e8 = 0;
              local_1f0 = (long *)0x0;
              uStack_1d8 = 0;
              local_1e0 = 0;
              uStack_1c8 = 0;
              uStack_1d0 = 0;
              lVar7 = FUN_10000bce0(uVar18,auVar19._8_8_,&local_200,auStack_170,0x10);
              if (lVar7 != 0) {
                lVar8 = *local_1f0;
                do {
                  lVar15 = 0;
                  do {
                    if (*local_1f0 != lVar8) {
                      _objc_enumerationMutation(uVar18);
                    }
                    auVar19 = FUN_10000c1c0(*(undefined8 *)(lStack_1f8 + lVar15 * 8));
                    uVar9 = auVar19._0_8_;
                    FUN_10000c420(uVar9,auVar19._8_8_,uVar16,uVar12);
                    FUN_10000ba80(uVar4,extraout_x1_01,uVar9);
                    _objc_release(uVar9);
                    lVar15 = lVar15 + 1;
                  } while (lVar7 != lVar15);
                  lVar7 = FUN_10000bce0(uVar18,extraout_x1_02,&local_200,auStack_170,0x10);
                } while (lVar7 != 0);
              }
LAB_100005e54:
              _objc_release(uVar18);
            }
            else {
              lVar7 = _CFGetTypeID(local_1b8);
              lVar8 = _CFDictionaryGetTypeID();
              if (lVar7 == lVar8) {
                uVar9 = _objc_retain(local_1b8);
                auVar19 = FUN_10000c1c0();
                uVar18 = auVar19._0_8_;
                FUN_10000c420(uVar18,auVar19._8_8_,uVar16,uVar12);
                FUN_10000ba80(uVar4,extraout_x1_03,uVar18);
                _objc_release(uVar9);
                goto LAB_100005e54;
              }
            }
            _CFRelease(local_1b8);
          }
          uVar1 = uVar13;
          if (iVar2 != 0) {
            uVar1 = 0;
          }
          if (iVar2 != -0x62d4) {
            uVar13 = uVar1;
          }
          _objc_release(uVar6);
          lVar14 = lVar14 + 1;
        } while (lVar14 != local_208);
        local_208 = FUN_10000bce0(uVar5,extraout_x1_04,&local_1b0,auStack_f0,0x10);
      } while (local_208 != 0);
    }
    _objc_release(uVar5);
    _objc_retainAutorelease(uVar4);
    *param_2 = uVar4;
    _objc_release();
  }
  _objc_release(lVar3);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar13;
}


/* Address: 100005f20 | _SecItemUpdate_AllClasses */

undefined4 _SecItemUpdate_AllClasses(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uVar11;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  uVar3 = _objc_retain();
  auVar12 = _objc_retain(param_2);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_10000bb00(PTR__OBJC_CLASS___NSArray_100015058,auVar12._8_8_,
                *(undefined8 *)PTR__kSecClassGenericPassword_100010428);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar13._0_8_;
  lVar5 = FUN_10000bce0(uVar4,auVar13._8_8_,&local_130,auStack_f0,0x10);
  if (lVar5 == 0) {
    uVar11 = 1;
  }
  else {
    lVar7 = *local_120;
    uVar8 = *(undefined8 *)PTR__kSecClass_100010418;
    uVar11 = 1;
    do {
      lVar9 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar4);
        }
        uVar10 = *(undefined8 *)(lStack_128 + lVar9 * 8);
        auVar13 = FUN_10000c1c0(uVar3);
        uVar6 = auVar13._0_8_;
        FUN_10000c420(uVar6,auVar13._8_8_,uVar10,uVar8);
        FUN_10000c420(uVar6,extraout_x1,PTR____kCFBooleanTrue_1000101c0,&cf_craneprefs_unrestrict);
        iVar2 = _SecItemUpdate(uVar6,auVar12._0_8_);
        uVar1 = uVar11;
        if (iVar2 != 0) {
          uVar1 = 0;
        }
        if (iVar2 != -0x62d4) {
          uVar11 = uVar1;
        }
        _objc_release(uVar6);
        lVar9 = lVar9 + 1;
      } while (lVar5 != lVar9);
      lVar5 = FUN_10000bce0(uVar4,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar4);
  _objc_release(auVar12._0_8_);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar11;
}


/* Address: 10000610c | _SecItemDelete_AllClasses */

undefined4 _SecItemDelete_AllClasses(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  auVar11 = _objc_retain();
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_10000bb00(PTR__OBJC_CLASS___NSArray_100015058,auVar11._8_8_,
                *(undefined8 *)PTR__kSecClassGenericPassword_100010428);
  auVar12 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar12._0_8_;
  lVar4 = FUN_10000bce0(uVar3,auVar12._8_8_,&local_130,auStack_f0,0x10);
  if (lVar4 == 0) {
    uVar9 = 1;
  }
  else {
    lVar10 = *local_120;
    uVar6 = *(undefined8 *)PTR__kSecClass_100010418;
    uVar9 = 1;
    do {
      lVar7 = 0;
      do {
        if (*local_120 != lVar10) {
          _objc_enumerationMutation(uVar3);
        }
        uVar8 = *(undefined8 *)(lStack_128 + lVar7 * 8);
        auVar12 = FUN_10000c1c0(auVar11._0_8_);
        uVar5 = auVar12._0_8_;
        FUN_10000c420(uVar5,auVar12._8_8_,uVar8,uVar6);
        FUN_10000c420(uVar5,extraout_x1,PTR____kCFBooleanTrue_1000101c0,&cf_craneprefs_unrestrict);
        iVar2 = _SecItemDelete(uVar5);
        uVar1 = uVar9;
        if (iVar2 != 0) {
          uVar1 = 0;
        }
        if (iVar2 != -0x62d4) {
          uVar9 = uVar1;
        }
        _objc_release(uVar5);
        lVar7 = lVar7 + 1;
      } while (lVar4 != lVar7);
      lVar4 = FUN_10000bce0(uVar3,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar3);
  _objc_release(auVar11._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar9;
}


/* Address: 1000062dc | _containerIdentifierForLegacyItemIdentifier */

void _containerIdentifierForLegacyItemIdentifier(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  cfstringStruct *pcVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  
  lVar2 = _CFGetTypeID();
  lVar3 = _CFStringGetTypeID();
  if (lVar2 == lVar3) {
    uVar4 = _objc_retain(param_1);
    uVar5 = FUN_10000c0a0();
    if (0x29 < uVar5) {
      auVar8 = FUN_10000c0a0(uVar4);
      FUN_10000c560(uVar4,auVar8._8_8_,auVar8._0_8_ + -0x2a,0x2a);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      uVar4 = auVar8._0_8_;
      iVar1 = FUN_10000bf40(uVar4,auVar8._8_8_,&cf_crane_);
      if (iVar1 == 0) goto LAB_100006440;
      auVar8 = FUN_10000c0a0(uVar4);
      FUN_10000c560(uVar4,auVar8._8_8_,6,auVar8._0_8_ + -6);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      goto LAB_100006448;
    }
    pcVar6 = &cf_DEFAULT;
  }
  else {
    lVar2 = _CFGetTypeID(param_1);
    lVar3 = _CFDataGetTypeID();
    if (lVar2 != lVar3) {
      pcVar6 = &cf_DEFAULT;
      goto LAB_100006470;
    }
    auVar8 = _objc_retain(param_1);
    uVar7 = auVar8._0_8_;
    FUN_10000bda0(&cf_crane_,auVar8._8_8_,4);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar8 = FUN_10000c0a0(uVar7);
    auVar8 = FUN_10000c260(uVar7,auVar8._8_8_,uVar4,1,0,auVar8._0_8_);
    if (auVar8._0_8_ != 0x7fffffffffffffff) {
      lVar2 = auVar8._0_8_ + auVar8._8_8_;
      auVar8 = FUN_10000c0a0(uVar7);
      if (auVar8._0_8_ - lVar2 == 0x24) {
        FUN_10000c540(uVar7,auVar8._8_8_,lVar2,0x24);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        auVar8 = _objc_alloc(PTR__OBJC_CLASS___NSString_100015020);
        pcVar6 = (cfstringStruct *)FUN_10000bf80(auVar8._0_8_,auVar8._8_8_,uVar7,4);
        _objc_release(uVar7);
        goto LAB_100006448;
      }
    }
LAB_100006440:
    pcVar6 = &cf_DEFAULT;
LAB_100006448:
    _objc_release(uVar4);
  }
  _objc_release(param_1);
LAB_100006470:
  _objc_autoreleaseReturnValue(pcVar6);
  return;
}


/* Address: 100006484 | _containerIdentifierForLegacyKeychainItem */

void _containerIdentifierForLegacyKeychainItem(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  cfstringStruct *local_28;
  
  uVar1 = _objc_retain();
  puStack_78 = &local_50;
  local_50 = 0;
  local_40 = DAT_10000d648;
  local_38 = FUN_100006590;
  pcStack_30 = FUN_1000065a0;
  local_28 = &cf_DEFAULT;
  local_80 = &local_70;
  local_70 = 0;
  local_60 = DAT_10000d658;
  local_58 = 0;
  local_a0 = PTR___NSConcreteStackBlock_100010208;
  local_98 = DAT_10000d650;
  local_90 = FUN_1000065a8;
  puStack_88 = &DAT_100010540;
  puStack_68 = local_80;
  local_48 = puStack_78;
  _accessIdentifiersOfKeychainItem(uVar1,&local_a0);
  uVar2 = _objc_retain(local_48[5]);
  __Block_object_dispose(&local_70,8);
  __Block_object_dispose(&local_50,8);
  _objc_release(local_28);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 100006590 | FUN_100006590 */

void FUN_100006590(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 1000065a0 | FUN_1000065a0 */

void FUN_1000065a0(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 1000065a8 | FUN_1000065a8 */

void FUN_1000065a8(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
  _containerIdentifierForLegacyItemIdentifier(param_3);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if ((lVar1 != 0) && ((*(byte *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) & 1) == 0)) {
    _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28,lVar1);
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
  }
  _objc_release(lVar1);
  return;
}


/* Address: 100006614 | FUN_100006614 */

void FUN_100006614(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  return;
}


/* Address: 100006650 | FUN_100006650 */

void FUN_100006650(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x28),8);
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}


/* Address: 100006680 | _stripCraneContainerFromLegacyIdentifier */

cfstringStruct * _stripCraneContainerFromLegacyIdentifier(cfstringStruct *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  cfstringStruct *pcVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  lVar2 = _CFGetTypeID();
  lVar3 = _CFStringGetTypeID();
  if (lVar2 == lVar3) {
    auVar7 = _objc_retain(param_1);
    uVar5 = auVar7._0_8_;
    iVar1 = FUN_10000bca0(uVar5,auVar7._8_8_,&cf__crane);
    if (iVar1 != 0) {
      FUN_10000bc60(uVar5,extraout_x1,&cf__crane);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      uVar5 = FUN_10000c1c0(uVar4);
      _objc_release(uVar4);
      FUN_10000c2a0(uVar5);
      FUN_10000bc40(uVar5,extraout_x1_00,&cf__crane);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      goto LAB_100006854;
    }
    iVar1 = FUN_10000bf40(uVar5,extraout_x1,&cf_crane_);
    _objc_release(uVar5);
    pcVar6 = &cf___;
    if (iVar1 == 0) {
      pcVar6 = (cfstringStruct *)0x0;
    }
  }
  else {
    lVar2 = _CFGetTypeID(param_1);
    lVar3 = _CFDataGetTypeID();
    if (lVar2 != lVar3) goto LAB_100006860;
    auVar7 = _objc_retain(param_1);
    uVar5 = auVar7._0_8_;
    FUN_10000bda0(&cf__crane,auVar7._8_8_,4);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_10000bda0(&cf_crane,auVar7._8_8_,4);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar8 = FUN_10000c0a0(uVar5);
    lVar2 = FUN_10000c260(uVar5,auVar8._8_8_,auVar7._0_8_,1,0,auVar8._0_8_);
    auVar8 = FUN_10000c0a0(uVar5);
    auVar8 = FUN_10000c260(uVar5,auVar8._8_8_,uVar4,1,0,auVar8._0_8_);
    if (lVar2 == 0x7fffffffffffffff) {
      if (auVar8._0_8_ == 0x7fffffffffffffff) {
        pcVar6 = (cfstringStruct *)0x0;
      }
      else {
        pcVar6 = (cfstringStruct *)_objc_alloc_init(PTR__OBJC_CLASS___NSData_100015068);
      }
    }
    else {
      FUN_10000c540(uVar5,auVar8._8_8_,0,lVar2);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
LAB_100006854:
    _objc_release(uVar5);
  }
  if (pcVar6 != (cfstringStruct *)0x0) {
    return pcVar6;
  }
LAB_100006860:
  if (param_1 == (cfstringStruct *)0x0) {
    param_1 = (cfstringStruct *)0x0;
  }
  else {
    _CFRetain(param_1);
  }
  return param_1;
}


/* Address: 100006890 | craneStringForContainerIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRHKeychain::craneStringForContainerIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = FUN_10000c480(&cf__c_r_a_n_e_);
  return IVar1;
}


/* Address: 10000689c | redirectedAccessGroupForAccessGroup:containerIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CRHKeychain::redirectedAccessGroupForAccessGroup_containerIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  auVar6 = _objc_retain(param_4);
  uVar3 = auVar6._0_8_;
  iVar1 = FUN_10000c040(uVar3,auVar6._8_8_,&cf_DEFAULT);
  if (iVar1 == 0) {
    FUN_10000bd00(param_1,extraout_x1,uVar3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c480(uVar2,auVar6._8_8_,auVar6._0_8_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
  }
  else {
    uVar4 = _objc_retain(uVar2);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}


/* Address: 100006948 | accessGroupsForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRHKeychain::accessGroupsForApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  ID local_f0;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  uVar1 = _objc_retain(param_3);
  auVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableSet_100015070);
  FUN_10000bae0(PTR__OBJC_CLASS___LSApplicationProxy_100015038,auVar9._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_110 = PTR___NSConcreteStackBlock_100010208;
  local_108 = DAT_10000d650;
  local_100 = FUN_100006b38;
  puStack_f8 = &DAT_100010570;
  IVar3 = _objc_retain(auVar9._0_8_);
  local_f0 = IVar3;
  lVar4 = _objc_retainBlock(&local_110);
  (**(code **)(lVar4 + 0x10))(lVar4,uVar2);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  FUN_10000c240(uVar2);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar9._0_8_;
  lVar6 = FUN_10000bce0(uVar5,auVar9._8_8_,&local_150,auStack_e8,0x10);
  if (lVar6 != 0) {
    lVar7 = *local_140;
    do {
      lVar8 = 0;
      do {
        if (*local_140 != lVar7) {
          _objc_enumerationMutation(uVar5);
        }
        (**(code **)(lVar4 + 0x10))(lVar4,*(undefined8 *)(lStack_148 + lVar8 * 8));
        lVar8 = lVar8 + 1;
      } while (lVar6 != lVar8);
      lVar6 = FUN_10000bce0(uVar5,extraout_x1,&local_150,auStack_e8,0x10);
    } while (lVar6 != 0);
  }
  _objc_release(uVar5);
  _getSecurityAccessGroupsToIgnore();
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c180(IVar3,auVar9._8_8_,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  _objc_retainAutoreleaseReturnValue(IVar3);
  _objc_release(lVar4);
  _objc_release(local_f0);
  _objc_release(IVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return IVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100006b38 | FUN_100006b38 */

void FUN_100006b38(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  FUN_10000be80(param_2);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar6._0_8_;
  FUN_10000c1e0(uVar1,auVar6._8_8_,&cf_keychain_access_groups);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar6._8_8_;
  lVar2 = auVar6._0_8_;
  if (lVar2 != 0) {
    FUN_10000baa0(*(undefined8 *)(param_1 + 0x20),uVar5,lVar2);
    uVar5 = extraout_x1;
  }
  FUN_10000c1e0(uVar1,uVar5,&cf_com_apple_security_application_groups);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar6._8_8_;
  lVar3 = auVar6._0_8_;
  if (lVar3 != 0) {
    FUN_10000baa0(*(undefined8 *)(param_1 + 0x20),uVar5,lVar3);
    uVar5 = extraout_x1_00;
  }
  FUN_10000c1e0(uVar1,uVar5,&cf_application_identifier);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  lVar4 = auVar6._0_8_;
  if (lVar4 != 0) {
    FUN_10000ba80(*(undefined8 *)(param_1 + 0x20),auVar6._8_8_,lVar4);
  }
  _objc_release(lVar4);
  _objc_release(lVar3);
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 100006c14 | moveKeychainItemsFromContainerWithIdentifier:toContainerWithIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

bool CRHKeychain::
     moveKeychainItemsFromContainerWithIdentifier_toContainerWithIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined auVar15 [16];
  undefined8 local_160;
  long lStack_158;
  long *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long lStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = _objc_retain(param_3);
  auVar13 = _objc_retain(param_4);
  FUN_10000ba60(param_1,auVar13._8_8_,param_5);
  auVar14 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar14._0_8_;
  lStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (long *)0x0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  auVar14 = FUN_10000bce0(uVar3,auVar14._8_8_,&local_160,auStack_f0,0x10);
  if (auVar14._0_8_ == 0) {
    uVar1 = 1;
  }
  else {
    lVar11 = *local_150;
    uVar7 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
    uVar8 = *(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8;
    uVar9 = *(undefined8 *)PTR__kSecAttrSynchronizableAny_100010400;
    uVar1 = 1;
    do {
      uVar6 = auVar14._8_8_;
      lVar10 = 0;
      do {
        if (*local_150 != lVar11) {
          _objc_enumerationMutation(uVar3);
          uVar6 = extraout_x1;
        }
        uVar12 = *(undefined8 *)(lStack_158 + lVar10 * 8);
        FUN_10000c280(param_1,uVar6,uVar12,uVar2);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        lVar4 = auVar15._0_8_;
        FUN_10000c280(param_1,auVar15._8_8_,uVar12,auVar13._0_8_);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        lVar5 = auVar15._0_8_;
        auVar15 = FUN_10000c040(lVar4,auVar15._8_8_,lVar5);
        if (((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) && (lVar4 != 0 && lVar5 != 0)
           ) {
          local_110 = uVar7;
          uStack_108 = uVar8;
          local_100 = lVar4;
          uStack_f8 = uVar9;
          FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar15._8_8_,&local_100,&local_110
                        ,2);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          local_120 = uVar7;
          lStack_118 = lVar5;
          FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar15._8_8_,&lStack_118,
                        &local_120,1);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          uVar1 = _SecItemUpdate_AllClasses(auVar15._0_8_,uVar6);
          _objc_release(uVar6);
          _objc_release(auVar15._0_8_);
        }
        _objc_release(lVar5);
        _objc_release(lVar4);
        lVar10 = lVar10 + 1;
        uVar6 = extraout_x1_00;
      } while (auVar14._0_8_ != lVar10);
      auVar14 = FUN_10000bce0(uVar3,extraout_x1_00,&local_160,auStack_f0,0x10);
    } while (auVar14._0_8_ != 0);
  }
  _objc_release(uVar3);
  _objc_release(auVar13._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100006e88 | deleteKeychainItemsForContainerWithIdentifier:forApplicationIdentifier: */

/* Function Stack Size: 0x20 bytes */

bool CRHKeychain::deleteKeychainItemsForContainerWithIdentifier_forApplicationIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  auVar9 = _objc_retain(param_3);
  FUN_10000ba60(param_1,auVar9._8_8_,param_4);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar10._0_8_;
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  auVar10 = FUN_10000bce0(uVar2,auVar10._8_8_,&local_150,auStack_f0,0x10);
  if (auVar10._0_8_ == 0) {
    bVar1 = 1;
  }
  else {
    lVar6 = *local_140;
    uVar7 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
    uVar8 = *(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8;
    uVar5 = *(undefined8 *)PTR__kSecAttrSynchronizableAny_100010400;
    do {
      uVar3 = auVar10._8_8_;
      lVar4 = 0;
      do {
        if (*local_140 != lVar6) {
          _objc_enumerationMutation(uVar2);
          uVar3 = extraout_x1;
        }
        FUN_10000c280(param_1,uVar3,*(undefined8 *)(lStack_148 + lVar4 * 8),auVar9._0_8_);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        local_110 = uVar7;
        uStack_108 = uVar8;
        local_100 = auVar11._0_8_;
        uStack_f8 = uVar5;
        FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar11._8_8_,&local_100,&local_110,2
                     );
        uVar3 = _objc_retainAutoreleasedReturnValue();
        bVar1 = _SecItemDelete_AllClasses();
        _objc_release(uVar3);
        _objc_release(auVar11._0_8_);
        lVar4 = lVar4 + 1;
        uVar3 = extraout_x1_00;
      } while (auVar10._0_8_ != lVar4);
      auVar10 = FUN_10000bce0(uVar2,extraout_x1_00,&local_150,auStack_f0,0x10);
    } while (auVar10._0_8_ != 0);
  }
  _objc_release(uVar2);
  _objc_release(auVar9._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar1;
}


/* Address: 100007034 | dumpKeychainItemsFromContainerWithIdentifier:forApplicationIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CRHKeychain::dumpKeychainItemsFromContainerWithIdentifier_forApplicationIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ID IVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined auVar24 [16];
  undefined auVar25 [16];
  undefined auVar26 [16];
  undefined auVar27 [16];
  long local_278;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_1f8;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined auStack_1b0 [128];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  auVar24 = _objc_retain(param_3);
  FUN_10000ba60(param_1,auVar24._8_8_,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_100015060);
  lStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = (long *)0x0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  auVar25 = _objc_retain(uVar2);
  uVar2 = auVar25._0_8_;
  auVar25 = FUN_10000bce0(uVar2,auVar25._8_8_,&local_1f0,auStack_f0,0x10);
  if (auVar25._0_8_ == 0) {
    _objc_release(uVar2);
  }
  else {
    bVar1 = false;
    lVar10 = *local_1e0;
    uVar11 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
    uVar12 = *(undefined8 *)PTR__kSecMatchLimit_100010448;
    uVar13 = *(undefined8 *)PTR__kSecMatchLimitAll_100010450;
    uVar14 = *(undefined8 *)PTR__kSecReturnAttributes_100010458;
    uVar15 = *(undefined8 *)PTR__kCFBooleanTrue_1000101d0;
    uVar16 = *(undefined8 *)PTR__kSecReturnData_100010460;
    uVar21 = *(undefined8 *)PTR__kSecAttrAccessControl_1000103c8;
    uVar22 = *(undefined8 *)PTR__kSecAttrTokenID_100010408;
    uVar23 = *(undefined8 *)PTR__kSecAttrTokenIDSecureEnclave_100010410;
    do {
      uVar4 = auVar25._8_8_;
      local_278 = auVar25._0_8_;
      lVar17 = 0;
      do {
        if (*local_1e0 != lVar10) {
          _objc_enumerationMutation(uVar2);
          uVar4 = extraout_x1;
        }
        uVar19 = *(undefined8 *)(lStack_1e8 + lVar17 * 8);
        FUN_10000c280(param_1,uVar4,uVar19,auVar24._0_8_);
        auVar25 = _objc_retainAutoreleasedReturnValue();
        local_130 = uVar11;
        uStack_128 = uVar12;
        local_120 = uVar14;
        uStack_118 = uVar16;
        local_110 = auVar25._0_8_;
        uStack_108 = uVar13;
        local_100 = uVar15;
        uStack_f8 = uVar15;
        FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar25._8_8_,&local_110,&local_130,4
                     );
        uVar4 = _objc_retainAutoreleasedReturnValue();
        local_1f8 = 0;
        _SecItemCopyMatching_AllClasses(uVar4,&local_1f8);
        uVar5 = _objc_retain(local_1f8);
        uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
        lStack_238 = 0;
        local_240 = 0;
        uStack_228 = 0;
        local_230 = (long *)0x0;
        uStack_218 = 0;
        local_220 = 0;
        uStack_208 = 0;
        uStack_210 = 0;
        auVar26 = _objc_retain(uVar5);
        uVar5 = auVar26._0_8_;
        lVar7 = FUN_10000bce0(uVar5,auVar26._8_8_,&local_240,auStack_1b0,0x10);
        if (lVar7 != 0) {
          lVar18 = *local_230;
          do {
            lVar20 = 0;
            do {
              if (*local_230 != lVar18) {
                _objc_enumerationMutation(uVar5);
              }
              auVar26 = FUN_10000c1c0(*(undefined8 *)(lStack_238 + lVar20 * 8));
              uVar8 = auVar26._0_8_;
              FUN_10000c2c0(uVar8,auVar26._8_8_,uVar21);
              FUN_10000c420(uVar8,extraout_x1_00,uVar19,uVar11);
              FUN_10000c1e0(uVar8,extraout_x1_01,uVar22);
              auVar26 = _objc_retainAutoreleasedReturnValue();
              auVar27 = FUN_10000c040(auVar26._0_8_,auVar26._8_8_,uVar23);
              if ((auVar27 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                FUN_10000ba80(uVar6,auVar27._8_8_,uVar8);
              }
              else {
                bVar1 = true;
              }
              _objc_release(auVar26._0_8_);
              _objc_release(uVar8);
              lVar20 = lVar20 + 1;
            } while (lVar7 != lVar20);
            lVar7 = FUN_10000bce0(uVar5,extraout_x1_02,&local_240,auStack_1b0,0x10);
          } while (lVar7 != 0);
        }
        _objc_release(uVar5);
        FUN_10000c420(uVar3,extraout_x1_03,uVar6,uVar19);
        _objc_release(uVar6);
        _objc_release(uVar4);
        _objc_release(uVar5);
        _objc_release(auVar25._0_8_);
        lVar17 = lVar17 + 1;
        uVar4 = extraout_x1_04;
      } while (lVar17 != local_278);
      auVar25 = FUN_10000bce0(uVar2,extraout_x1_04,&local_1f0,auStack_f0,0x10);
    } while (auVar25._0_8_ != 0);
    _objc_release(uVar2);
    if (bVar1) {
      FUN_10000c420(uVar3,extraout_x1_05,PTR____kCFBooleanTrue_1000101c0,&cf_SEPItemsOmitted);
    }
  }
  _objc_release(uVar2);
  _objc_release(auVar24._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    IVar9 = _objc_autoreleaseReturnValue(uVar3);
    return IVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 1000073fc | restoreKeychainItemsToContainerWithIdentifier:forApplicationIdentifier:fromDictionary: */

/* Function Stack Size: 0x28 bytes */

void CRHKeychain::
     restoreKeychainItemsToContainerWithIdentifier_forApplicationIdentifier_fromDictionary_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined auVar17 [16];
  undefined auVar18 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = _objc_retain(param_3);
  auVar17 = _objc_retain(param_5);
  uVar3 = auVar17._0_8_;
  FUN_10000be00(param_1,auVar17._8_8_,uVar2,param_4);
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  FUN_10000bac0(uVar3);
  auVar17 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar17._0_8_;
  auVar17 = FUN_10000bce0(uVar4,auVar17._8_8_,&local_1b0,auStack_f0,0x10);
  puVar1 = PTR____kCFBooleanTrue_1000101c0;
  if (auVar17._0_8_ != 0) {
    lVar12 = *local_1a0;
    uVar13 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
    do {
      uVar5 = auVar17._8_8_;
      lVar14 = 0;
      do {
        if (*local_1a0 != lVar12) {
          _objc_enumerationMutation(uVar4);
          uVar5 = extraout_x1;
        }
        uVar11 = *(undefined8 *)(lStack_1a8 + lVar14 * 8);
        FUN_10000c1e0(uVar3,uVar5,uVar11);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        uVar6 = _objc_opt_class(PTR__OBJC_CLASS___NSArray_100015058);
        uVar7 = _objc_opt_isKindOfClass(uVar5,uVar6);
        if ((uVar7 & 1) != 0) {
          uVar6 = _objc_retain(uVar5);
          auVar18 = FUN_10000bcc0();
          if (auVar18._0_8_ != 0) {
            FUN_10000c280(param_1,auVar18._8_8_,uVar11,uVar2);
            uVar11 = _objc_retainAutoreleasedReturnValue();
            lStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = (long *)0x0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            auVar18 = _objc_retain(uVar6);
            uVar8 = auVar18._0_8_;
            lVar9 = FUN_10000bce0(uVar8,auVar18._8_8_,&local_1f0,auStack_170,0x10);
            if (lVar9 != 0) {
              lVar16 = *local_1e0;
              do {
                lVar15 = 0;
                do {
                  if (*local_1e0 != lVar16) {
                    _objc_enumerationMutation(uVar8);
                  }
                  auVar18 = FUN_10000c1c0(*(undefined8 *)(lStack_1e8 + lVar15 * 8));
                  uVar10 = auVar18._0_8_;
                  FUN_10000c420(uVar10,auVar18._8_8_,uVar11,uVar13);
                  FUN_10000c420(uVar10,extraout_x1_00,puVar1,&cf_craneprefs_unrestrict);
                  _SecItemAdd(uVar10,0);
                  _objc_release(uVar10);
                  lVar15 = lVar15 + 1;
                } while (lVar9 != lVar15);
                lVar9 = FUN_10000bce0(uVar8,extraout_x1_01,&local_1f0,auStack_170,0x10);
              } while (lVar9 != 0);
            }
            _objc_release(uVar8);
            _objc_release(uVar11);
          }
          _objc_release(uVar6);
        }
        _objc_release(uVar5);
        lVar14 = lVar14 + 1;
        uVar5 = extraout_x1_02;
      } while (lVar14 != auVar17._0_8_);
      auVar17 = FUN_10000bce0(uVar4,extraout_x1_02,&local_1b0,auStack_f0,0x10);
    } while (auVar17._0_8_ != 0);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 1000076c4 | migrateApplication:withAppSettings: */

/* Function Stack Size: 0x20 bytes */

void CRHKeychain::migrateApplication_withAppSettings_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  undefined8 uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  undefined auVar36 [16];
  undefined auVar37 [16];
  undefined auVar38 [16];
  long local_640;
  long local_630;
  undefined8 local_5d0;
  long lStack_5c8;
  long *local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  long lStack_588;
  long *local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 local_548;
  undefined8 local_540;
  long lStack_538;
  long *local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined *local_500;
  undefined8 local_4f8;
  code *local_4f0;
  undefined *puStack_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined8 local_4d0;
  long lStack_4c8;
  long *local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 local_488;
  undefined8 local_480;
  long lStack_478;
  long *local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  long lStack_438;
  long *local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined auStack_400 [128];
  undefined auStack_380 [128];
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined auStack_2c0 [128];
  undefined auStack_240 [128];
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined auStack_180 [128];
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = _objc_retain(param_3);
  auVar36 = _objc_retain(param_4);
  uVar3 = auVar36._0_8_;
  FUN_10000c1e0(uVar3,auVar36._8_8_,&cf_Containers);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = FUN_10000bcc0();
  if (1 < uVar5) {
    uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
    lStack_438 = 0;
    local_440 = 0;
    uStack_428 = 0;
    local_430 = (long *)0x0;
    uStack_418 = 0;
    local_420 = 0;
    uStack_408 = 0;
    uStack_410 = 0;
    auVar36 = _objc_retain(uVar4);
    uVar7 = auVar36._0_8_;
    auVar36 = FUN_10000bce0(uVar7,auVar36._8_8_,&local_440,auStack_100,0x10);
    if (auVar36._0_8_ != 0) {
      lVar29 = *local_430;
      do {
        uVar8 = auVar36._8_8_;
        lVar31 = 0;
        do {
          if (*local_430 != lVar29) {
            _objc_enumerationMutation(uVar7);
            uVar8 = extraout_x1;
          }
          FUN_10000c1e0(*(undefined8 *)(lStack_438 + lVar31 * 8),uVar8,&cf_identifier);
          auVar37 = _objc_retainAutoreleasedReturnValue();
          lVar11 = auVar37._0_8_;
          if (lVar11 != 0) {
            auVar37 = FUN_10000c040(lVar11,auVar37._8_8_,&cf_DEFAULT);
            if ((auVar37 & (undefined  [16])0x1) == (undefined  [16])0x0) {
              FUN_10000ba80(uVar6,auVar37._8_8_,lVar11);
            }
          }
          _objc_release(lVar11);
          lVar31 = lVar31 + 1;
          uVar8 = extraout_x1_00;
        } while (auVar36._0_8_ != lVar31);
        auVar36 = FUN_10000bce0(uVar7,extraout_x1_00,&local_440,auStack_100,0x10);
      } while (auVar36._0_8_ != 0);
    }
    _objc_release(uVar7);
    FUN_10000c1e0(uVar3,extraout_x1_01,&cf_separateKeychainEnabled);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_10000bba0();
    FUN_10000ba60(param_1,extraout_x1_02,uVar2);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _CRDTerminateApp(uVar2);
    if (iVar1 == 0) {
      uStack_518 = 0;
      local_520 = 0;
      uStack_508 = 0;
      uStack_510 = 0;
      lStack_538 = 0;
      local_540 = 0;
      uStack_528 = 0;
      local_530 = (long *)0x0;
      auVar36 = _objc_retain(uVar9);
      uVar15 = auVar36._0_8_;
      auVar36 = FUN_10000bce0(uVar15,auVar36._8_8_,&local_540,auStack_2c0,0x10);
      if (auVar36._0_8_ != 0) {
        lVar29 = *local_530;
        uVar17 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
        uVar18 = *(undefined8 *)PTR__kSecMatchLimit_100010448;
        uVar19 = *(undefined8 *)PTR__kSecMatchLimitAll_100010450;
        uVar20 = *(undefined8 *)PTR__kSecReturnAttributes_100010458;
        uVar23 = *(undefined8 *)PTR__kCFBooleanTrue_1000101d0;
        uVar21 = *(undefined8 *)PTR__kSecReturnData_100010460;
        uVar22 = *(undefined8 *)PTR__kSecValueData_100010468;
        do {
          uVar24 = auVar36._8_8_;
          local_640 = auVar36._0_8_;
          lVar31 = 0;
          do {
            if (*local_530 != lVar29) {
              _objc_enumerationMutation(uVar15);
              uVar24 = extraout_x1_11;
            }
            uVar26 = *(undefined8 *)(lStack_538 + lVar31 * 8);
            local_300 = uVar17;
            local_2f8 = uVar18;
            local_2f0 = uVar20;
            local_2e8 = uVar21;
            local_2e0 = uVar26;
            local_2d8 = uVar19;
            local_2d0 = uVar23;
            local_2c8 = uVar23;
            FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,uVar24,&local_2e0,&local_300,4);
            uVar24 = _objc_retainAutoreleasedReturnValue();
            local_548 = 0;
            _SecItemCopyMatching_AllClasses(uVar24,&local_548);
            _objc_retain(local_548);
            lStack_588 = 0;
            local_590 = 0;
            uStack_578 = 0;
            local_580 = (long *)0x0;
            uStack_568 = 0;
            local_570 = 0;
            uStack_558 = 0;
            uStack_560 = 0;
            auVar36 = _objc_retain();
            uVar25 = auVar36._0_8_;
            lVar11 = FUN_10000bce0(uVar25,auVar36._8_8_,&local_590,auStack_380,0x10);
            if (lVar11 != 0) {
              lVar32 = *local_580;
              do {
                lVar34 = 0;
                do {
                  if (*local_580 != lVar32) {
                    _objc_enumerationMutation(uVar25);
                  }
                  uVar10 = *(undefined8 *)(lStack_588 + lVar34 * 8);
                  _containerIdentifierForLegacyKeychainItem(uVar10);
                  auVar36 = _objc_retainAutoreleasedReturnValue();
                  iVar1 = FUN_10000c040(auVar36._0_8_,auVar36._8_8_,&cf_DEFAULT);
                  if (iVar1 == 0) {
                    _trimmedItemForKeychainItem(uVar10);
                    auVar37 = _objc_retainAutoreleasedReturnValue();
                    uVar30 = auVar37._0_8_;
                    FUN_10000c420(uVar30,auVar37._8_8_,PTR____kCFBooleanTrue_1000101c0,
                                  &cf_craneprefs_unrestrict);
                    FUN_10000c2c0(uVar30,extraout_x1_15,uVar22);
                    _SecItemDelete(uVar30);
                  }
                  else {
                    uStack_5a8 = 0;
                    local_5b0 = 0;
                    uStack_598 = 0;
                    uStack_5a0 = 0;
                    lStack_5c8 = 0;
                    local_5d0 = 0;
                    uStack_5b8 = 0;
                    local_5c0 = (long *)0x0;
                    auVar37 = _objc_retain(uVar7);
                    uVar30 = auVar37._0_8_;
                    auVar37 = FUN_10000bce0(uVar30,auVar37._8_8_,&local_5d0,auStack_400,0x10);
                    if (auVar37._0_8_ != 0) {
                      lVar35 = *local_5c0;
                      do {
                        uVar27 = auVar37._8_8_;
                        lVar33 = 0;
                        do {
                          if (*local_5c0 != lVar35) {
                            _objc_enumerationMutation(uVar30);
                            uVar27 = extraout_x1_12;
                          }
                          FUN_10000c1e0(*(undefined8 *)(lStack_5c8 + lVar33 * 8),uVar27,
                                        &cf_identifier);
                          auVar38 = _objc_retainAutoreleasedReturnValue();
                          uVar27 = auVar38._0_8_;
                          auVar38 = FUN_10000c040(uVar27,auVar38._8_8_,&cf_DEFAULT);
                          if ((auVar38 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                            FUN_10000c280(param_1,auVar38._8_8_,uVar26,uVar27);
                            uVar16 = _objc_retainAutoreleasedReturnValue();
                            _trimmedItemForKeychainItem(uVar10);
                            auVar38 = _objc_retainAutoreleasedReturnValue();
                            uVar28 = auVar38._0_8_;
                            FUN_10000c420(uVar28,auVar38._8_8_,uVar16,uVar17);
                            FUN_10000c420(uVar28,extraout_x1_13,PTR____kCFBooleanTrue_1000101c0,
                                          &cf_craneprefs_unrestrict);
                            _SecItemAdd(uVar28,0);
                            _objc_release(uVar28);
                            _objc_release(uVar16);
                          }
                          _objc_release(uVar27);
                          lVar33 = lVar33 + 1;
                          uVar27 = extraout_x1_14;
                        } while (auVar37._0_8_ != lVar33);
                        auVar37 = FUN_10000bce0(uVar30,extraout_x1_14,&local_5d0,auStack_400,0x10);
                      } while (auVar37._0_8_ != 0);
                    }
                  }
                  _objc_release(uVar30);
                  _objc_release(auVar36._0_8_);
                  lVar34 = lVar34 + 1;
                } while (lVar34 != lVar11);
                lVar11 = FUN_10000bce0(uVar25,extraout_x1_16,&local_590,auStack_380,0x10);
              } while (lVar11 != 0);
            }
            _objc_release(uVar25);
            _objc_release(uVar24);
            _objc_release(uVar25);
            lVar31 = lVar31 + 1;
            uVar24 = extraout_x1_17;
          } while (lVar31 != local_640);
          auVar36 = FUN_10000bce0(uVar15,extraout_x1_17,&local_540,auStack_2c0,0x10);
        } while (auVar36._0_8_ != 0);
      }
    }
    else {
      uStack_458 = 0;
      local_460 = 0;
      uStack_448 = 0;
      uStack_450 = 0;
      lStack_478 = 0;
      local_480 = 0;
      uStack_468 = 0;
      local_470 = (long *)0x0;
      auVar36 = _objc_retain(uVar9);
      uVar15 = auVar36._0_8_;
      auVar36 = FUN_10000bce0(uVar15,auVar36._8_8_,&local_480,auStack_180,0x10);
      uVar7 = DAT_10000d650;
      if (auVar36._0_8_ != 0) {
        lVar29 = *local_470;
        uVar17 = *(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0;
        uVar18 = *(undefined8 *)PTR__kSecMatchLimit_100010448;
        uVar19 = *(undefined8 *)PTR__kSecMatchLimitAll_100010450;
        uVar20 = *(undefined8 *)PTR__kSecReturnAttributes_100010458;
        uVar21 = *(undefined8 *)PTR__kCFBooleanTrue_1000101d0;
        uVar22 = *(undefined8 *)PTR__kSecReturnData_100010460;
        uVar23 = *(undefined8 *)PTR__kCFBooleanFalse_1000101c8;
        uVar24 = *(undefined8 *)PTR__kSecAttrSynchronizableAny_100010400;
        uVar25 = *(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8;
        uVar26 = *(undefined8 *)PTR__kSecClass_100010418;
        do {
          uVar10 = auVar36._8_8_;
          local_630 = auVar36._0_8_;
          lVar31 = 0;
          do {
            if (*local_470 != lVar29) {
              _objc_enumerationMutation(uVar15);
              uVar10 = extraout_x1_03;
            }
            uVar27 = *(undefined8 *)(lStack_478 + lVar31 * 8);
            local_1c0 = uVar17;
            local_1b8 = uVar18;
            local_1b0 = uVar20;
            local_1a8 = uVar22;
            local_1a0 = uVar27;
            local_198 = uVar19;
            local_190 = uVar21;
            local_188 = uVar23;
            FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,uVar10,&local_1a0,&local_1c0,4);
            uVar10 = _objc_retainAutoreleasedReturnValue();
            local_488 = 0;
            _SecItemCopyMatching_AllClasses(uVar10,&local_488);
            _objc_retain(local_488);
            lStack_4c8 = 0;
            local_4d0 = 0;
            uStack_4b8 = 0;
            local_4c0 = (long *)0x0;
            uStack_4a8 = 0;
            local_4b0 = 0;
            uStack_498 = 0;
            uStack_4a0 = 0;
            auVar36 = _objc_retain();
            uVar30 = auVar36._0_8_;
            lVar11 = FUN_10000bce0(uVar30,auVar36._8_8_,&local_4d0,auStack_240,0x10);
            if (lVar11 != 0) {
              lVar32 = *local_4c0;
              do {
                lVar34 = 0;
                do {
                  if (*local_4c0 != lVar32) {
                    _objc_enumerationMutation(uVar30);
                  }
                  uVar28 = *(undefined8 *)(lStack_4c8 + lVar34 * 8);
                  _containerIdentifierForLegacyKeychainItem(uVar28);
                  auVar36 = _objc_retainAutoreleasedReturnValue();
                  uVar16 = auVar36._0_8_;
                  auVar36 = FUN_10000c040(uVar16,auVar36._8_8_,&cf_DEFAULT);
                  if ((auVar36 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                    FUN_10000c280(param_1,auVar36._8_8_,uVar27,uVar16);
                    uVar12 = _objc_retainAutoreleasedReturnValue();
                    uVar13 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_100015060);
                    auVar36 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_100015060);
                    FUN_10000c420(auVar36._0_8_,auVar36._8_8_,uVar12,uVar17);
                    FUN_10000c420(uVar13,extraout_x1_04,uVar27,uVar17);
                    FUN_10000c420(uVar13,extraout_x1_05,PTR____kCFBooleanTrue_1000101c0,
                                  &cf_craneprefs_unrestrict);
                    FUN_10000c420(uVar13,extraout_x1_06,uVar24,uVar25);
                    FUN_10000c1e0(uVar28,extraout_x1_07,uVar26);
                    auVar37 = _objc_retainAutoreleasedReturnValue();
                    FUN_10000c420(uVar13,auVar37._8_8_,auVar37._0_8_,uVar26);
                    _objc_release(auVar37._0_8_);
                    local_500 = PTR___NSConcreteStackBlock_100010208;
                    local_4f8 = uVar7;
                    local_4f0 = FUN_1000080b4;
                    puStack_4e8 = &DAT_1000105a0;
                    uVar13 = _objc_retain(uVar13);
                    local_4e0 = uVar13;
                    uVar14 = _objc_retain(auVar36._0_8_);
                    local_4d8 = uVar14;
                    _accessIdentifiersOfKeychainItem(uVar28,&local_500);
                    iVar1 = FUN_10000bc80(uVar6,extraout_x1_08,uVar16);
                    if ((iVar1 == 0) || (iVar1 = _SecItemUpdate(uVar13,uVar14), iVar1 == -0x62d3)) {
                      _SecItemDelete(uVar13);
                    }
                    _objc_release(local_4d8);
                    _objc_release(local_4e0);
                    _objc_release(uVar14);
                    _objc_release(uVar13);
                    _objc_release(uVar12);
                  }
                  _objc_release(uVar16);
                  lVar34 = lVar34 + 1;
                } while (lVar11 != lVar34);
                lVar11 = FUN_10000bce0(uVar30,extraout_x1_09,&local_4d0,auStack_240,0x10);
              } while (lVar11 != 0);
            }
            _objc_release(uVar30);
            _objc_release(uVar10);
            _objc_release(uVar30);
            lVar31 = lVar31 + 1;
            uVar10 = extraout_x1_10;
          } while (lVar31 != local_630);
          auVar36 = FUN_10000bce0(uVar15,extraout_x1_10,&local_480,auStack_180,0x10);
        } while (auVar36._0_8_ != 0);
      }
    }
    _objc_release(uVar9);
    _objc_release(uVar9);
    _objc_release(uVar8);
    _objc_release(uVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 1000080b4 | FUN_1000080b4 */

void FUN_1000080b4(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  FUN_10000c420(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_2);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  auVar2 = _stripCraneContainerFromLegacyIdentifier(param_3);
  FUN_10000c420(uVar1,auVar2._8_8_,auVar2._0_8_,param_2);
  return;
}


/* Address: 100008104 | FUN_100008104 */

void FUN_100008104(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  return;
}


/* Address: 10000812c | FUN_10000812c */

void FUN_10000812c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 100008154 | dumpKeychainItemsFromContainerWithIdentifier:forApplicationIdentifier:reply: */

/* Function Stack Size: 0x28 bytes */

void CRHPreferencesService::
     dumpKeychainItemsFromContainerWithIdentifier_forApplicationIdentifier_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR_PTR_100015040;
  auVar4 = _objc_retain(param_5);
  lVar2 = auVar4._0_8_;
  FUN_10000be60(puVar1,auVar4._8_8_,param_3,param_4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 1000081c8 | restoreKeychainItemsToContainerWithIdentifier:forApplicationIdentifier:fromDictionary: */

/* Function Stack Size: 0x28 bytes */

void CRHPreferencesService::
     restoreKeychainItemsToContainerWithIdentifier_forApplicationIdentifier_fromDictionary_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  FUN_10000c2e0(PTR_PTR_100015040);
  return;
}


/* Address: 1000081d4 | migrateApplication:withAppSettings: */

/* Function Stack Size: 0x20 bytes */

void CRHPreferencesService::migrateApplication_withAppSettings_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  FUN_10000c160(PTR_PTR_100015040);
  return;
}


/* Address: 1000081e0 | listener:shouldAcceptNewConnection: */

/* Function Stack Size: 0x20 bytes */

bool CRHPreferencesServiceDelegate::listener_shouldAcceptNewConnection_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  if (lVar3 == 0) {
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
  }
  else {
    FUN_10000bb80(lVar3);
  }
  uVar4 = _SecTaskCreateWithAuditToken(0,&local_60);
  uVar5 = _SecTaskCopySigningIdentifier(uVar4,0);
  _CFRelease(uVar4);
  bVar1 = FUN_10000c040(uVar5,extraout_x1,&cf_com_apple_Preferences);
  if (bVar1 != 0) {
    FUN_10000c000(PTR__OBJC_CLASS___NSXPCInterface_100015048,extraout_x1_00,
                  PTR_CRHPreferencesServiceProtocol_100015010);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c3c0(lVar3,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    auVar6 = _objc_opt_new(PTR_PTR_100015080);
    FUN_10000c3e0(lVar3,auVar6._8_8_,auVar6._0_8_);
    FUN_10000c300(lVar3);
    _objc_release(auVar6._0_8_);
  }
  _objc_release(uVar5);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return bVar1;
}


/* Address: 100008300 | _stringStartsWith */

bool _stringStartsWith(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  
  sVar3 = _strlen(param_1);
  sVar4 = _strlen(param_2);
  if (sVar4 < sVar3) {
    bVar1 = false;
  }
  else {
    iVar2 = _memcmp(param_1,param_2,sVar3);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


/* Address: 100008360 | _findInjectionBinary */

void _findInjectionBinary(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100010220;
  FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_10000bf00(&cf__usr_libexec_libhooker_libsyringe);
  auVar6 = FUN_100004118(uVar3,auStack_448);
  if (auVar6._0_8_ == 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = auVar6._8_8_;
    auVar7 = auVar7 << 0x40;
  }
  else {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
  }
  iVar1 = FUN_10000bee0(uVar2,auVar7._8_8_,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar2);
  if (iVar1 == 0) {
    FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_10000bf00(&cf__usr_bin_cynject);
    auVar6 = FUN_100004118(uVar3,auStack_448);
    if (auVar6._0_8_ == 0) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar6._8_8_;
      auVar8 = auVar8 << 0x40;
    }
    else {
      FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar6._8_8_,auVar6._0_8_);
      auVar8 = _objc_retainAutoreleasedReturnValue();
    }
    iVar1 = FUN_10000bee0(uVar2,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar2);
    if (iVar1 == 0) {
      FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      uVar3 = FUN_10000bf00(&cf__usr_bin_cynject_old);
      auVar6 = FUN_100004118(uVar3,auStack_448);
      if (auVar6._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar6._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar6._8_8_,auVar6._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      iVar1 = FUN_10000bee0(uVar2,auVar9._8_8_,auVar9._0_8_);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar2);
      if (iVar1 == 0) {
        lVar5 = 0;
        goto LAB_100008530;
      }
      pcVar4 = &cf__usr_bin_cynject_old;
    }
    else {
      pcVar4 = &cf__usr_bin_cynject;
    }
  }
  else {
    pcVar4 = &cf__usr_libexec_libhooker_libsyringe;
  }
  uVar2 = FUN_10000bf00(pcVar4);
  auVar6 = FUN_100004118(uVar2,auStack_448);
  lVar5 = auVar6._0_8_;
  if (lVar5 != 0) {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar6._8_8_,lVar5);
    lVar5 = _objc_retainAutoreleasedReturnValue();
  }
LAB_100008530:
  if (*(long *)PTR____stack_chk_guard_100010220 == local_48) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar5);
}


/* Address: 10000856c | _CRDCreateError */

void _CRDCreateError(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  puVar2 = PTR__OBJC_CLASS___NSError_100015090;
  puVar1 = PTR__OBJC_CLASS___NSDictionary_100015078;
  local_38 = *(long *)PTR____stack_chk_guard_100010220;
  local_48 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_100010148;
  uStack_40 = param_2;
  auVar4 = _objc_retain(param_2);
  FUN_10000be40(puVar1,auVar4._8_8_,&uStack_40,&local_48,1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_10000bec0(puVar2,auVar5._8_8_,&cf_cranehelperdErrorDomain,param_1,auVar5._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(auVar5._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_38) {
    _objc_autoreleaseReturnValue(uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100008648 | _CRDCreateStackedError */

void _CRDCreateStackedError(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  undefined8 uVar7;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = _objc_retain(param_2);
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar9 = _objc_retain(uVar2);
  uVar2 = auVar9._0_8_;
  lVar4 = FUN_10000bce0(uVar2,auVar9._8_8_,&local_130,auStack_f0,0x10);
  if (lVar4 != 0) {
    lVar8 = *local_120;
    do {
      lVar6 = 0;
      do {
        if (*local_120 != lVar8) {
          _objc_enumerationMutation(uVar2);
        }
        puVar1 = PTR__OBJC_CLASS___NSString_100015020;
        uVar7 = *(undefined8 *)(lStack_128 + lVar6 * 8);
        FUN_10000bc20(uVar7);
        FUN_10000c100(uVar7);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_10000c500(puVar1,auVar9._8_8_,&cf__ld___);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_10000ba80(uVar3,auVar10._8_8_,auVar10._0_8_);
        _objc_release(auVar10._0_8_);
        _objc_release(auVar9._0_8_);
        lVar6 = lVar6 + 1;
      } while (lVar4 != lVar6);
      lVar4 = FUN_10000bce0(uVar2,extraout_x1,&local_130,auStack_f0,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar2);
  FUN_10000bc40(uVar3,extraout_x1_00,&cf_newline_s_);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _CRDCreateError(param_1,uVar7);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    _objc_autoreleaseReturnValue(uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100008818 | _CRDTerminateApp */

void _CRDTerminateApp(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  cfstringStruct *local_38;
  long lStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100010220;
  lVar1 = _objc_retain();
  if (lVar1 != 0) {
    _BKSTerminateApplicationForReasonAndReportWithDescription
              (lVar1,5,0,&cf_Crane_Reloadrequested_killed);
  }
  auVar3 = _CFNotificationCenterGetDistributedCenter();
  local_38 = &cf_applicationIdentifier;
  lStack_30 = lVar1;
  uVar2 = FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar3._8_8_,&lStack_30,&local_38,1
                       );
  _CFNotificationCenterPostNotification
            (auVar3._0_8_,&cf_com_opa334_crane_ReloadApplication,&cf_ReloadApplication,uVar2,1);
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 1000088dc | _daemonsForCraneSupportInjection */

/* Function Stack Size: 0x10 bytes */

ID CRHServiceShared::_daemonsForCraneSupportInjection(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100010220;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSDictionary_100015078);
  uVar2 = FUN_10000bf00(&cf__Library_MobileSubstrate_DynamicLibraries_CraneSupport_plist);
  auVar5 = FUN_100004118(uVar2,auStack_438);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  uVar1 = FUN_10000bf60(uVar1,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_10000c1e0(uVar1,extraout_x1,&cf_Filter);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  lVar3 = auVar5._0_8_;
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_10000c1e0(lVar3,auVar5._8_8_,&cf_Executables);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(lVar3);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_38) {
    IVar4 = _objc_autoreleaseReturnValue(uVar2);
    return IVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 1000089ec | _crucialCraneSupportDaemons */

/* Function Stack Size: 0x10 bytes */

ID CRHServiceShared::_crucialCraneSupportDaemons(ID param_1,SEL param_2)

{
  return 0x100011598;
}


/* Address: 1000089f8 | _enumerateProcessesUsingBlock: */

/* Function Stack Size: 0x18 bytes */

void CRHServiceShared::_enumerateProcessesUsingBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  char local_b1;
  size_t local_b0;
  size_t local_a8;
  undefined8 local_a0;
  int local_98;
  size_t local_90;
  undefined4 local_88;
  undefined8 local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_100010220;
  lVar4 = _objc_retain(param_3,param_2,param_3,param_4);
  if (DAT_1000154d0 == 0) {
    local_90 = 4;
    local_80 = DAT_10000d638;
    iVar2 = _sysctl((int *)&local_80,2,&DAT_1000154d0,&local_90,(void *)0x0,0);
    if (iVar2 == -1) {
      FUN_10000b298();
    }
  }
  local_88 = 0;
  local_90 = 0xe00000001;
  iVar2 = _sysctl((int *)&local_90,3,(void *)0x0,&local_a8,(void *)0x0,0);
  if ((-1 < iVar2) && (pvVar5 = _malloc(local_a8), pvVar5 != (void *)0x0)) {
    iVar2 = _sysctl((int *)&local_90,3,pvVar5,&local_a8,(void *)0x0,0);
    uVar1 = DAT_10000d640;
    if ((-1 < iVar2) && (0 < (int)(local_a8 / 0x288))) {
      uVar9 = local_a8 / 0x288 & 0x7fffffff;
      piVar10 = (int *)((long)pvVar5 + 0x28);
      do {
        uVar6 = _objc_autoreleasePoolPush();
        iVar2 = *piVar10;
        if (iVar2 != 0) {
          local_b0 = (size_t)DAT_1000154d0;
          pvVar7 = _malloc(local_a8);
          local_a0 = uVar1;
          local_98 = iVar2;
          iVar3 = _sysctl((int *)&local_a0,3,pvVar7,&local_b0,(void *)0x0,0);
          if (iVar3 == 0) {
            FUN_10000c4e0(PTR__OBJC_CLASS___NSString_100015020);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            local_b1 = '\0';
            (**(code **)(lVar4 + 0x10))(lVar4,iVar2,uVar8,&local_b1);
            if (local_b1 == '\x01') {
              _free(pvVar7);
              _objc_release(uVar8);
              _objc_autoreleasePoolPop(uVar6);
              break;
            }
            _objc_release(uVar8);
          }
          _free(pvVar7);
        }
        piVar10 = piVar10 + 0xa2;
        _objc_autoreleasePoolPop(uVar6);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    _free(pvVar5);
  }
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100008c44 | _pidForExecutablePath: */

/* Function Stack Size: 0x18 bytes */

int CRHServiceShared::_pidForExecutablePath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar2 = _objc_retain(param_3);
  FUN_10000c4a0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c4c0();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  local_60 = 0;
  local_50 = DAT_10000d658;
  local_48 = 0;
  local_90 = PTR___NSConcreteStackBlock_100010208;
  local_88 = DAT_10000d650;
  local_80 = FUN_100008d54;
  puStack_78 = &DAT_1000105d0;
  local_58 = &local_60;
  auVar5 = _objc_retain(uVar4);
  local_70 = auVar5._0_8_;
  puStack_68 = &local_60;
  FUN_10000b8a0(param_1,auVar5._8_8_,&local_90);
  iVar1 = *(int *)(local_58 + 3);
  _objc_release(local_70);
  __Block_object_dispose(&local_60,8);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  return iVar1;
}


/* Address: 100008d54 | FUN_100008d54 */

void FUN_100008d54(long param_1,undefined4 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  FUN_10000c4a0(param_3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c4c0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  iVar1 = FUN_10000c040(uVar3,extraout_x1,*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = param_2;
    *param_4 = 1;
  }
  _objc_release(uVar3);
  return;
}


/* Address: 100008ddc | FUN_100008ddc */

void FUN_100008ddc(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  return;
}


/* Address: 100008e10 | _pidForProcessWithName: */

/* Function Stack Size: 0x18 bytes */

int CRHServiceShared::_pidForProcessWithName_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined auVar2 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  _objc_retain(param_3);
  local_50 = 0;
  local_40 = DAT_10000d658;
  local_38 = 0;
  local_80 = PTR___NSConcreteStackBlock_100010208;
  local_78 = DAT_10000d650;
  local_70 = FUN_100008ee0;
  puStack_68 = &DAT_1000105d0;
  local_48 = &local_50;
  auVar2 = _objc_retain();
  local_60 = auVar2._0_8_;
  puStack_58 = &local_50;
  FUN_10000b8a0(param_1,auVar2._8_8_,&local_80);
  iVar1 = *(int *)(local_48 + 3);
  _objc_release(local_60);
  __Block_object_dispose(&local_50,8);
  _objc_release(auVar2._0_8_);
  return iVar1;
}


/* Address: 100008ee0 | FUN_100008ee0 */

void FUN_100008ee0(long param_1,undefined4 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined auVar2 [16];
  
  FUN_10000c060(param_3);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_10000c040(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar2._0_8_);
  if (iVar1 != 0) {
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = param_2;
    *param_4 = 1;
  }
  return;
}


/* Address: 100008f54 | _processWithPidIsRunning: */

/* Function Stack Size: 0x14 bytes */

bool CRHServiceShared::_processWithPidIsRunning_(ID param_1,SEL param_2,int param_3)

{
  byte bVar1;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 *local_50;
  int local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined local_28;
  
  local_50 = &local_40;
  local_40 = 0;
  local_30 = DAT_10000d658;
  local_28 = 0;
  local_70 = PTR___NSConcreteStackBlock_100010208;
  local_68 = DAT_10000d650;
  local_60 = FUN_100008ff8;
  puStack_58 = &DAT_100010600;
  local_48 = param_3;
  local_38 = local_50;
  FUN_10000b8a0(param_1,param_2,&local_70);
  bVar1 = *(byte *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return (bool)bVar1;
}


/* Address: 100008ff8 | FUN_100008ff8 */

void FUN_100008ff8(long param_1,int param_2,undefined8 param_3,undefined *param_4)

{
  if (*(int *)(param_1 + 0x28) == param_2) {
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
    *param_4 = 1;
  }
  return;
}


/* Address: 10000901c | _enumerateImagesOfProcessWithPid:withBlock: */

/* Function Stack Size: 0x1c bytes */

void CRHServiceShared::_enumerateImagesOfProcessWithPid_withBlock_
               (ID param_1,SEL param_2,int param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  kern_return_t kVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  byte local_5ed;
  mach_msg_type_number_t local_5ec;
  undefined8 local_5e8 [2];
  task_name_t local_5d4;
  undefined auStack_5d0 [1024];
  undefined auStack_1d0 [4];
  uint local_1cc;
  undefined8 local_1c8;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100010220;
  lVar4 = _objc_retain(param_4);
  puVar1 = PTR__mach_task_self__1000102d8;
  kVar2 = _task_for_pid(*(mach_port_name_t *)PTR__mach_task_self__1000102d8,param_3,&local_5d4);
  if (kVar2 == 0) {
    local_5ec = 5;
    kVar2 = _task_info(local_5d4,0x11,(task_info_t)local_5e8,&local_5ec);
    if (kVar2 == 0) {
      _task_read(local_5d4,local_5e8[0],auStack_1d0,0x170);
      uVar7 = (ulong)local_1cc;
      pvVar5 = _malloc(uVar7 * 0x18);
      if (pvVar5 != (void *)0x0) {
        _task_read(local_5d4,local_1c8,pvVar5,uVar7 * 0x18);
        if (local_1cc != 0) {
          uVar7 = 0;
          pvVar8 = pvVar5;
          do {
            uVar6 = _objc_autoreleasePoolPush();
            iVar3 = _task_read(local_5d4,*(undefined8 *)((long)pvVar8 + 8),auStack_5d0,0x400);
            if (iVar3 == 0) {
              local_5ed = 0;
              (**(code **)(lVar4 + 0x10))(lVar4,auStack_5d0,pvVar8,&local_5ed);
              if ((local_5ed & 1) != 0) {
                _objc_autoreleasePoolPop(uVar6);
                break;
              }
            }
            _objc_autoreleasePoolPop(uVar6);
            uVar7 = uVar7 + 1;
            pvVar8 = (void *)((long)pvVar8 + 0x18);
          } while (uVar7 < local_1cc);
        }
        _free(pvVar5);
      }
    }
    _mach_port_deallocate(*(ipc_space_t *)puVar1,local_5d4);
  }
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 1000091ac | _serviceNameForDaemon: */

/* Function Stack Size: 0x18 bytes */

ID CRHServiceShared::_serviceNameForDaemon_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  cfstringStruct *pcVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  uVar1 = auVar4._0_8_;
  auVar4 = FUN_10000c040(uVar1,auVar4._8_8_,&cf_cfprefsd);
  if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    auVar4 = FUN_10000c040(uVar1,auVar4._8_8_,&cf_pkd);
    if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      auVar4 = FUN_10000c040(uVar1,auVar4._8_8_,&cf_lsd);
      if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        auVar4 = FUN_10000c040(uVar1,auVar4._8_8_,&cf_accountsd);
        if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
          FUN_10000c480(&cf_com_apple_,auVar4._8_8_,uVar1);
          pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
        }
        else {
          pcVar3 = &cf_com_apple_accountsd_accountmanager;
        }
      }
      else {
        pcVar3 = &cf_com_apple_lsd_xpc;
      }
    }
    else {
      pcVar3 = &cf_com_apple_pluginkit_pkd;
    }
  }
  else {
    pcVar3 = &cf_com_apple_cfprefsd_daemon;
  }
  _objc_release(uVar1);
  IVar2 = _objc_autoreleaseReturnValue(pcVar3);
  return IVar2;
}


/* Address: 100009274 | _pingDaemon: */

/* Function Stack Size: 0x18 bytes */

bool CRHServiceShared::_pingDaemon_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  
  FUN_10000b9e0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_retainAutorelease();
  uVar4 = FUN_10000b820();
  uVar4 = _xpc_connection_create_mach_service(uVar4,0,2);
  _xpc_connection_set_event_handler(uVar4,&PTR___NSConcreteGlobalBlock_100010650);
  _xpc_connection_resume(uVar4);
  uVar5 = _xpc_dictionary_create(0,0,0);
  puVar6 = (undefined *)_xpc_connection_send_message_with_reply_sync(uVar4,uVar5);
  bVar2 = puVar6 != PTR___xpc_error_connection_invalid_100010248;
  bVar1 = puVar6 != PTR___xpc_error_connection_interrupted_100010240;
  _objc_release();
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return (bool)(bVar2 && bVar1);
}


/* Address: 10000932c | FUN_10000932c */

void FUN_10000932c(void)

{
  return;
}


/* Address: 100009330 | _execute:whileDaemonWithNameIsRunning: */

/* Function Stack Size: 0x20 bytes */

bool CRHServiceShared::_execute_whileDaemonWithNameIsRunning_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4,ID param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  bool bVar4;
  undefined auVar5 [16];
  
  lVar1 = _objc_retain(param_3);
  auVar5 = _objc_retain(param_4);
  uVar2 = auVar5._0_8_;
  auVar5 = FUN_10000b9a0(param_1,auVar5._8_8_,uVar2);
  uVar3 = auVar5._0_8_;
  if (auVar5._0_4_ == 0) {
    FUN_10000b9c0(param_1,auVar5._8_8_,uVar2);
    uVar3 = FUN_10000b9a0(param_1,extraout_x1,uVar2);
    if ((int)uVar3 == 0) {
      bVar4 = 0;
      goto LAB_1000093a0;
    }
  }
  (**(code **)(lVar1 + 0x10))(lVar1,uVar3);
  bVar4 = 1;
LAB_1000093a0:
  _objc_release(uVar2);
  _objc_release(lVar1);
  return bVar4;
}


/* Address: 1000093cc | _injectDylib:intoProcessWithPid:error: */

/* Function Stack Size: 0x24 bytes */

bool CRHServiceShared::_injectDylib_intoProcessWithPid_error_
               (ID param_1,SEL param_2,ID param_3,int param_4,ID *param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  bool bVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  uVar3 = _objc_retain(param_3);
  FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_10000bee0(auVar10._0_8_,auVar10._8_8_,uVar3);
  _objc_release(auVar10._0_8_);
  puVar1 = PTR__OBJC_CLASS___NSString_100015020;
  if ((uVar4 & 1) == 0) {
    _localize(&cf_CRANEHELPERD_INJECTION_ERROR_DYLIB_FILE_NOT_FOUND);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c500(puVar1,auVar10._8_8_,auVar10._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    _CRDCreateError(0x3e9,uVar6);
    _objc_retainAutoreleasedReturnValue();
    if (param_5 != (ID *)0x0) {
      IVar8 = _objc_retainAutorelease();
      *param_5 = IVar8;
    }
    _objc_release();
    _objc_release(uVar6);
  }
  else {
    FUN_10000c060(uVar3);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_10000b940(param_1,auVar10._8_8_,auVar10._0_8_,param_4);
    _objc_release(auVar10._0_8_);
    if ((uVar4 & 1) == 0) {
      _findInjectionBinary();
      auVar10 = _objc_retainAutoreleasedReturnValue();
      lVar5 = auVar10._0_8_;
      if (lVar5 == 0) {
        _getInjectionPlatform();
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_10000c040(auVar10._0_8_,auVar10._8_8_,&cf_libhooker);
        puVar1 = PTR__OBJC_CLASS___NSString_100015020;
        _localize(&cf_CRANEHELPERD_INJECTION_ERROR_INJECTION_BINARY_NOT_FOUND);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_10000c500(puVar1,auVar11._8_8_,auVar11._0_8_);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar11._0_8_);
        _CRDCreateError(0x3ea,uVar6);
        _objc_retainAutoreleasedReturnValue();
        if (param_5 != (ID *)0x0) {
          IVar8 = _objc_retainAutorelease();
          *param_5 = IVar8;
        }
        _objc_release();
        _objc_release(uVar6);
        _objc_release(auVar10._0_8_);
        bVar9 = 0;
      }
      else {
        FUN_10000c500(PTR__OBJC_CLASS___NSString_100015020,auVar10._8_8_,&cf__d);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        auVar10 = _objc_alloc_init(PTR__OBJC_CLASS___NSTask_100015098);
        uVar7 = auVar10._0_8_;
        FUN_10000c400(uVar7,auVar10._8_8_,lVar5);
        local_78 = uVar6;
        uStack_70 = uVar3;
        FUN_10000bb20(PTR__OBJC_CLASS___NSArray_100015058,extraout_x1,&local_78,2);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_10000c340(uVar7,auVar10._8_8_,auVar10._0_8_);
        _objc_release(auVar10._0_8_);
        FUN_10000c080(uVar7);
        FUN_10000c5e0(uVar7);
        _objc_release(uVar6);
        iVar2 = FUN_10000c5a0(uVar7);
        bVar9 = (bool)(iVar2 == 0);
        _objc_release(uVar7);
      }
      _objc_release(lVar5);
      goto LAB_100009688;
    }
  }
  bVar9 = 0;
LAB_100009688:
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return bVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100009794 | _injectDylib:intoProcessWithName:error: */

/* Function Stack Size: 0x28 bytes */

bool CRHServiceShared::_injectDylib_intoProcessWithName_error_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID *param_5)

{
  bool bVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_3);
  auVar3 = FUN_10000b9a0(param_1,auVar2._8_8_,param_4);
  bVar1 = FUN_10000b900(param_1,auVar3._8_8_,auVar2._0_8_,auVar3._0_8_,param_5);
  _objc_release(auVar2._0_8_);
  return bVar1;
}


/* Address: 1000097fc | _fixupInjectionIfNeededForDaemon:error: */

/* Function Stack Size: 0x20 bytes */

bool CRHServiceShared::_fixupInjectionIfNeededForDaemon_error_
               (ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = FUN_10000b9a0();
  if ((int)uVar2 == 0) {
    bVar1 = 0;
  }
  else {
    uVar3 = FUN_10000bf00(&cf__Library_MobileSubstrate_DynamicLibraries_CraneSupport_dylib);
    auVar4 = FUN_100004118(uVar3,auStack_448);
    if (auVar4._0_8_ == 0) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar4._8_8_;
      auVar5 = auVar5 << 0x40;
    }
    else {
      FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar4._8_8_,auVar4._0_8_);
      auVar5 = _objc_retainAutoreleasedReturnValue();
    }
    bVar1 = FUN_10000b900(param_1,auVar5._8_8_,auVar5._0_8_,uVar2,param_4);
    _objc_release(auVar5._0_8_);
  }
  if (*(long *)PTR____stack_chk_guard_100010220 == local_48) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 1000098d4 | _isDylib:loadedIntoProcessWithPid: */

/* Function Stack Size: 0x1c bytes */

bool CRHServiceShared::_isDylib_loadedIntoProcessWithPid_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  undefined auVar3 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined local_38;
  
  lVar1 = _objc_retain(param_3);
  uVar2 = 0;
  if ((lVar1 != 0) && (1 < (int)param_4)) {
    local_50 = 0;
    local_40 = DAT_10000d658;
    local_38 = 0;
    local_80 = PTR___NSConcreteStackBlock_100010208;
    local_78 = DAT_10000d650;
    local_70 = FUN_1000099c0;
    puStack_68 = &DAT_100010670;
    local_48 = &local_50;
    auVar3 = _objc_retain(lVar1);
    local_60 = auVar3._0_8_;
    puStack_58 = &local_50;
    FUN_10000b880(param_1,auVar3._8_8_,param_4,&local_80);
    uVar2 = (uint)*(byte *)(local_48 + 3);
    _objc_release(local_60);
    __Block_object_dispose(&local_50,8);
  }
  _objc_release(lVar1);
  return uVar2 & 1;
}


/* Address: 1000099c0 | FUN_1000099c0 */

void FUN_1000099c0(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,param_2,param_2);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c060();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_10000c040(auVar3._0_8_,auVar3._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    *param_4 = 1;
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = 1;
  }
  _objc_release(uVar2);
  return;
}


/* Address: 100009a4c | _isDylib:loadedIntoProcessWithName: */

/* Function Stack Size: 0x20 bytes */

bool CRHServiceShared::_isDylib_loadedIntoProcessWithName_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_3);
  auVar3 = FUN_10000b9a0(param_1,auVar2._8_8_,param_4);
  bVar1 = FUN_10000b940(param_1,auVar3._8_8_,auVar2._0_8_,auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  return bVar1;
}


/* Address: 100009aac | _verifyCraneSupportLoadedIntoDaemon:error: */

/* Function Stack Size: 0x20 bytes */

bool CRHServiceShared::_verifyCraneSupportLoadedIntoDaemon_error_
               (ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined *puVar1;
  undefined uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ID IVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar12 [16];
  undefined8 local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined local_58;
  
  auVar12 = _objc_retain(param_3);
  uVar7 = auVar12._0_8_;
  puStack_78 = &local_70;
  local_70 = 0;
  local_60 = DAT_10000d658;
  local_58 = 0;
  local_a0 = PTR___NSConcreteStackBlock_100010208;
  local_98 = DAT_10000d650;
  local_90 = FUN_100009d24;
  puStack_88 = &DAT_1000106a0;
  local_80 = param_1;
  local_68 = puStack_78;
  uVar8 = FUN_10000b8c0(param_1,auVar12._8_8_,&local_a0,uVar7);
  puVar1 = PTR__OBJC_CLASS___NSString_100015020;
  if ((uVar8 & 1) == 0) {
    _localize(&cf_CRANEHELPERD_VERIFY_ERROR_PROCESS_NOT_RUNNING);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c500(puVar1,auVar12._8_8_,auVar12._0_8_);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar12._0_8_);
    _CRDCreateError(0x7d1,uVar9);
    _objc_retainAutoreleasedReturnValue();
    if (param_4 != (ID *)0x0) {
      IVar10 = _objc_retainAutorelease();
      *param_4 = IVar10;
    }
    _objc_release();
    _objc_release(uVar9);
    uVar3 = 0;
  }
  else if ((*(byte *)(local_68 + 3) & 1) == 0) {
    _getInjectionPlatform();
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar11 = auVar12._0_8_;
    uVar3 = FUN_10000c040(uVar11,auVar12._8_8_,&cf_Substrate);
    uVar4 = FUN_10000c040(uVar11,extraout_x1,&cf_Substitute);
    uVar5 = FUN_10000c040(uVar11,extraout_x1_00,&cf_libhooker);
    uVar6 = FUN_10000c040(uVar7,extraout_x1_01,&cf_securityd);
    uVar9 = extraout_x1_02;
    if (((uVar6 & uVar3 & 1) != 0) ||
       (uVar3 = FUN_10000c040(uVar7,extraout_x1_02,&cf_cfprefsd), uVar9 = extraout_x1_03,
       (uVar3 & (uVar5 | uVar4)) == 1)) {
      local_a8 = 0;
      FUN_10000b8e0(param_1,uVar9,uVar7,&local_a8);
      auVar12 = _objc_retain(local_a8);
      IVar10 = auVar12._0_8_;
      uVar2 = FUN_10000ba20(DAT_10000d660,param_1,auVar12._8_8_,&cf_CraneSupport_dylib,uVar7);
      *(undefined *)(local_68 + 3) = uVar2;
      if ((param_4 != (ID *)0x0) && (IVar10 != 0)) {
        _objc_retainAutorelease(IVar10);
        *param_4 = IVar10;
      }
      _objc_release(IVar10);
    }
    _objc_release(uVar11);
    uVar3 = (uint)*(byte *)(local_68 + 3);
  }
  else {
    uVar3 = 1;
  }
  __Block_object_dispose(&local_70,8);
  _objc_release(uVar7);
  return uVar3 & 1;
}


/* Address: 100009d24 | FUN_100009d24 */

void FUN_100009d24(long param_1,undefined8 param_2)

{
  undefined uVar1;
  
  uVar1 = FUN_10000b940(*(undefined8 *)(param_1 + 0x20),param_2,&cf_CraneSupport_dylib,param_2);
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = uVar1;
  return;
}


/* Address: 100009d60 | _waitUntilDylib:isLoadedIntoProcessWithPid:timeoutInSeconds: */

/* Function Stack Size: 0x24 bytes */

bool CRHServiceShared::_waitUntilDylib_isLoadedIntoProcessWithPid_timeoutInSeconds_
               (ID param_1,SEL param_2,ID param_3,int param_4,double param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  dispatch_semaphore_t pdVar3;
  undefined8 uVar4;
  dispatch_time_t timeout;
  long lVar5;
  bool bVar6;
  undefined auVar7 [16];
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  ID local_a8;
  undefined8 local_a0;
  dispatch_semaphore_t local_98;
  undefined8 *local_90;
  int local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined local_68;
  
  auVar7 = _objc_retain(param_3);
  uVar1 = auVar7._0_8_;
  if (param_4 == 0) {
    bVar6 = 0;
  }
  else {
    uVar2 = FUN_10000b940(param_1,auVar7._8_8_,uVar1,param_4);
    bVar6 = 1;
    if ((uVar2 & 1) == 0) {
      pdVar3 = _dispatch_semaphore_create(0);
      local_80 = 0;
      local_70 = DAT_10000d658;
      local_68 = 0;
      local_78 = &local_80;
      _dispatch_get_global_queue(2,0);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      local_c8 = PTR___NSConcreteStackBlock_100010208;
      local_c0 = DAT_10000d650;
      local_b8 = FUN_100009ee0;
      puStack_b0 = &DAT_1000106d0;
      local_a8 = param_1;
      local_90 = &local_80;
      local_a0 = _objc_retain(uVar1);
      local_98 = pdVar3;
      local_88 = param_4;
      pdVar3 = (dispatch_semaphore_t)_objc_retain(pdVar3);
      _dispatch_async(uVar4,&local_c8);
      _objc_release(uVar4);
      timeout = _dispatch_time(0,(long)(param_5 * DAT_10000d668));
      lVar5 = _dispatch_semaphore_wait(pdVar3,timeout);
      *(undefined *)(local_78 + 3) = 1;
      bVar6 = (bool)(lVar5 == 0);
      _objc_release(local_98);
      _objc_release(local_a0);
      _objc_release(pdVar3);
      __Block_object_dispose(&local_80,8);
    }
  }
  _objc_release(uVar1);
  return bVar6;
}


/* Address: 100009ee0 | FUN_100009ee0 */

void FUN_100009ee0(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_x1;
  
  do {
    if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x38) + 8) + 0x18) & 1) != 0) {
      return;
    }
    iVar1 = FUN_10000b940(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
                          *(undefined4 *)(param_1 + 0x40));
    param_2 = extraout_x1;
  } while (iVar1 == 0);
  _dispatch_semaphore_signal(*(dispatch_semaphore_t *)(param_1 + 0x30));
  return;
}


/* Address: 100009f2c | FUN_100009f2c */

void FUN_100009f2c(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  __Block_object_assign((void *)(param_1 + 0x38),*(void **)(param_2 + 0x38),8);
  return;
}


/* Address: 100009f70 | FUN_100009f70 */

void FUN_100009f70(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x38),8);
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 100009fac | _waitUntilDylib:isLoadedIntoProcessWithName:timeoutInSeconds: */

/* Function Stack Size: 0x28 bytes */

bool CRHServiceShared::_waitUntilDylib_isLoadedIntoProcessWithName_timeoutInSeconds_
               (ID param_1,SEL param_2,ID param_3,ID param_4,double param_5)

{
  bool bVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_3);
  auVar3 = FUN_10000b9a0(param_1,auVar2._8_8_,param_4);
  bVar1 = FUN_10000ba40(param_5,param_1,auVar3._8_8_,auVar2._0_8_,auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  return bVar1;
}


/* Address: 10000a01c | _killallProcessesWithName: */

/* Function Stack Size: 0x18 bytes */

void CRHServiceShared::_killallProcessesWithName_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  iVar1 = FUN_10000b9a0(param_1,auVar4._8_8_,auVar4._0_8_);
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      iVar2 = iVar1;
      if (iVar2 == iVar3) {
        _kill(iVar2,9);
      }
      _kill(iVar2,0xf);
      iVar1 = FUN_10000b9a0(param_1);
      iVar3 = iVar2;
    } while (iVar1 != 0);
  }
  _objc_release(auVar4._0_8_);
  return;
}


/* Address: 10000a09c | _open_xpc_client */

void _open_xpc_client(void)

{
  long lVar1;
  dispatch_queue_t pdVar2;
  long lVar3;
  dispatch_queue_t local_28;
  
  if (_connection == 0) {
    pdVar2 = _dispatch_queue_create
                       ("org.xina.jailbreakd.client",
                        (dispatch_queue_attr_t)PTR___dispatch_queue_attr_concurrent_100010228);
    local_28 = pdVar2;
    lVar3 = _xpc_connection_create_mach_service("jailbreakd",pdVar2,0);
    lVar1 = _connection;
    _connection = lVar3;
    _objc_release(lVar1);
    if (_connection != 0) {
      _xpc_connection_set_context(_connection,&local_28);
      _xpc_connection_set_event_handler(_connection,&PTR___NSConcreteGlobalBlock_100010700);
      _xpc_connection_resume(_connection);
      pdVar2 = local_28;
    }
    _objc_release(pdVar2);
  }
  return;
}


/* Address: 10000a140 | FUN_10000a140 */

void FUN_10000a140(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)_xpc_get_type(param_2);
  uVar1 = _connection;
  if (puVar2 != PTR___xpc_type_error_100010250) {
    return;
  }
  _connection = 0;
  _objc_release(uVar1);
  return;
}


/* Address: 10000a180 | _xpc_fixProc */

void _xpc_fixProc(void)

{
  pid_t pVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  _open_xpc_client();
  if (_connection != 0) {
    uVar2 = _xpc_dictionary_create(0,0,0);
    pVar1 = _getpid();
    _xpc_dictionary_set_uint64(uVar2,"pid",(long)pVar1);
    _xpc_dictionary_set_bool(uVar2,"fixproc",1);
    uVar3 = _xpc_connection_send_message_with_reply_sync(_connection,uVar2);
    _xpc_dictionary_get_uint64(uVar3,"ok");
    _objc_release(uVar3);
    _objc_release(uVar2);
    return;
  }
  return;
}


/* Address: 10000a220 | _preferencesPermissionFixup */

void _preferencesPermissionFixup(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined **local_470;
  undefined **ppuStack_468;
  undefined **local_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100010220;
  FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_10000bf00(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
  auVar7 = FUN_100004118(uVar3,auStack_458);
  if (auVar7._0_8_ == 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar7._8_8_;
    auVar8 = auVar8 << 0x40;
  }
  else {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar7._8_8_,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_10000bb60(uVar2,auVar8._8_8_,auVar8._0_8_,0);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  if (lVar4 != 0) {
    uVar5 = *(undefined8 *)PTR__NSFileOwnerAccountID_100010138;
    FUN_10000c200(lVar4,extraout_x1,uVar5);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar6 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_100010130;
    FUN_10000c200(lVar4,auVar7._8_8_,uVar6);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_10000bfe0(auVar7._0_8_);
    uVar2 = extraout_x1_00;
    if ((iVar1 != 0x1f5) || (iVar1 = FUN_10000bfe0(uVar3), uVar2 = extraout_x1_01, iVar1 != 0x1f5))
    {
      local_488 = *(undefined8 *)PTR__NSFilePosixPermissions_100010140;
      local_470 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_1000115e0;
      ppuStack_468 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_1000115f8;
      local_460 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_1000115f8;
      uStack_480 = uVar5;
      local_478 = uVar6;
      FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,uVar2,&local_470,&local_488,3);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      uVar6 = FUN_10000bf00(&cf__var_mobile_Library_Preferences_com_opa334_craneprefs_plist);
      auVar8 = FUN_100004118(uVar6,auStack_458);
      if (auVar8._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar8._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar8._8_8_,auVar8._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_10000c360(uVar5,auVar9._8_8_,uVar2,auVar9._0_8_,0);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar5);
      _objc_release(uVar2);
    }
    _objc_release(uVar3);
    _objc_release(auVar7._0_8_);
  }
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 10000a454 | _getProcessName */

cfstringStruct * _getProcessName(void)

{
  return &cf_cranehelperd;
}


/* Address: 10000a460 | entry */

undefined8 entry(void)

{
  pid_t pid;
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  uVar2 = _objc_autoreleasePoolPush();
  pid = _getpid();
  _memorystatus_control(5,pid,0x19,(void *)0x0,0);
  FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_10000bee0(auVar6._0_8_,auVar6._8_8_,&cf__var_jb_xina);
  _objc_release(auVar6._0_8_);
  if (iVar1 != 0) {
    _xpc_fixProc();
  }
  _preferencesPermissionFixup();
  _initLSDProtocol();
  _initLSDProtocolHook();
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___NSXPCListener_1000150a0);
  uVar3 = FUN_10000bfa0(auVar6._0_8_,auVar6._8_8_,&cf_com_opa334_cranehelperd_xpc);
  auVar6 = _objc_opt_new(PTR_PTR_1000150a8);
  FUN_10000c3a0(uVar3,auVar6._8_8_,auVar6._0_8_);
  FUN_10000c300(uVar3);
  auVar7 = _objc_alloc(PTR__OBJC_CLASS___NSXPCListener_1000150a0);
  uVar4 = FUN_10000bfa0(auVar7._0_8_,auVar7._8_8_,&cf_com_opa334_cranehelperd_preferences_xpc);
  auVar7 = _objc_opt_new(PTR_PTR_1000150b0);
  FUN_10000c3a0(uVar4,auVar7._8_8_,auVar7._0_8_);
  FUN_10000c300(uVar4);
  uVar5 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterPostNotification(uVar5,&cf_com_opa334_cranehelperd_Started,0,0,1);
  FUN_10000bd60(PTR__OBJC_CLASS___NSRunLoop_1000150b8);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c320();
  _objc_release(uVar5);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar4);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_autoreleasePoolPop(uVar2);
  return 0;
}


/* Address: 10000a5d8 | _task_read */

kern_return_t
_task_read(vm_map_t param_1,vm_address_t param_2,vm_address_t param_3,vm_size_t param_4)

{
  kern_return_t kVar1;
  vm_size_t local_38;
  
  local_38 = param_4;
  kVar1 = _vm_read_overwrite(param_1,param_2,param_4,param_3,&local_38);
  if (kVar1 == 0) {
    if (local_38 <= param_4 && param_4 - local_38 != 0) {
      _bzero((void *)(param_3 + local_38 + -1),param_4 - local_38);
    }
  }
  return kVar1;
}


/* Address: 10000a640 | _task_copy_string */

void * _task_copy_string(undefined8 param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  char local_31;
  
  sVar3 = 0;
  local_31 = '\0';
  do {
    iVar1 = _task_read(param_1,param_2 + sVar3,&local_31,1);
    if (iVar1 != 0) {
      return (void *)0x0;
    }
    sVar3 = sVar3 + 1;
  } while (local_31 != '\0');
  pvVar2 = _malloc(sVar3);
  iVar1 = _task_read(param_1,param_2,pvVar2,sVar3);
  if (iVar1 != 0) {
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}


/* Address: 10000a6cc | _task_write */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_task_write(vm_map_t target_task,vm_address_t address,vm_offset_t data,
           mach_msg_type_number_t dataCnt)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__vm_write_100010340)(target_task,address,data,dataCnt);
  return kVar1;
}


/* Address: 10000a6d0 | _initLSDProtocolHook */

void _initLSDProtocolHook(void)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_44;
  
  _objc_getClass("NSXPCInterface");
  lVar2 = _object_getClass();
  DAT_1000154d8 = _class_getSuperclass();
  puVar1 = PTR_s_interfaceWithProtocol__100014d58;
  lVar5 = lVar2;
  do {
    if (lVar5 == 0) {
      return;
    }
    pvVar3 = (void *)_class_copyMethodList(lVar5,&local_44);
    if (local_44 != 0) {
      uVar7 = 0;
      do {
        puVar4 = (undefined *)_method_getName(*(undefined8 *)((long)pvVar3 + uVar7 * 8));
        if (puVar4 == puVar1) {
          if (lVar5 == lVar2) {
            DAT_1000154e0 =
                 _method_setImplementation(*(undefined8 *)((long)pvVar3 + uVar7 * 8),FUN_10000a7e0);
          }
          else {
            DAT_1000154e0 = _method_getImplementation();
            uVar6 = _method_getTypeEncoding(*(undefined8 *)((long)pvVar3 + uVar7 * 8));
            _class_addMethod(lVar2,puVar1,FUN_10000a7e0,uVar6);
          }
          _free(pvVar3);
          return;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_44);
    }
    _free(pvVar3);
    lVar5 = _class_getSuperclass(lVar5);
  } while( true );
}


/* Address: 10000a7e0 | FUN_10000a7e0 */

void FUN_10000a7e0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = _objc_retain(param_3);
  _objc_getProtocol("_LSDDeviceIdentifierProtocol");
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = _protocol_isEqual(uVar3,uVar4);
  _objc_release(uVar4);
  pcVar1 = DAT_1000154e0;
  if (iVar2 == 0) {
    (*DAT_1000154e0)(param_1,param_2,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _objc_getProtocol("_LSDDeviceIdentifierProtocolPlusCraneAdditions");
    uVar5 = _objc_retainAutoreleasedReturnValue();
    (*pcVar1)(param_1,param_2,uVar5);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


/* Address: 10000a8c0 | _localize */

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
  
  local_48 = *(long *)PTR____stack_chk_guard_100010220;
  auVar8 = _objc_retain();
  puVar2 = PTR__OBJC_CLASS___NSBundle_1000150c0;
  uVar5 = auVar8._8_8_;
  lVar4 = auVar8._0_8_;
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    if (DAT_1000154e8 == 0) {
      uVar5 = FUN_10000bf00(&cf__Library_ApplicationSupport_Crane_bundle);
      auVar8 = FUN_100004118(uVar5,auStack_448);
      if (auVar8._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar8._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar8._8_8_,auVar8._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_10000bbe0(puVar2,auVar9._8_8_,auVar9._0_8_);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      lVar1 = DAT_1000154e8;
      DAT_1000154e8 = lVar6;
      _objc_release(lVar1);
      _objc_release(auVar9._0_8_);
      uVar5 = extraout_x1;
    }
    FUN_10000c140(DAT_1000154e8,uVar5,lVar4,lVar4,0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar7 = auVar8._0_8_;
    iVar3 = FUN_10000c040(uVar7,auVar8._8_8_,lVar4);
    puVar2 = PTR__OBJC_CLASS___NSDictionary_100015078;
    if (iVar3 == 0) {
      uVar5 = _objc_retain(uVar7);
    }
    else {
      uVar5 = extraout_x1_00;
      if (DAT_1000154f0 == 0) {
        FUN_10000c220(DAT_1000154e8,extraout_x1_00,&cf_Localizable,&cf_strings,&cf_en_lproj);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_10000be20(puVar2,auVar8._8_8_,auVar8._0_8_);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        lVar1 = DAT_1000154f0;
        DAT_1000154f0 = lVar6;
        _objc_release(lVar1);
        _objc_release(auVar8._0_8_);
        uVar5 = extraout_x1_01;
      }
      FUN_10000c1e0(DAT_1000154f0,uVar5,lVar4);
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
  if (*(long *)PTR____stack_chk_guard_100010220 == local_48) {
    _objc_autoreleaseReturnValue(uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 10000aa98 | _getInjectionPlatform */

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
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  if ((DAT_1000154f8 == (cfstringStruct *)0x0) && (iVar2 = __dyld_image_count(), iVar2 != 0)) {
    uVar8 = 0;
    do {
      auVar9 = __dyld_get_image_name(uVar8);
      FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar9._8_8_,auVar9._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_10000bf00(&cf__usr_lib_substitute_inserter_dylib);
      auVar9 = FUN_100004118(uVar5,auStack_470);
      if (auVar9._0_8_ == 0) {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = auVar9._8_8_;
        auVar10 = auVar10 << 0x40;
      }
      else {
        FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar9._8_8_,auVar9._0_8_);
        auVar10 = _objc_retainAutoreleasedReturnValue();
      }
      uVar6 = FUN_10000c040(uVar4,auVar10._8_8_,auVar10._0_8_);
      _objc_release(auVar10._0_8_);
      pcVar7 = &cf_Substitute;
      if ((uVar6 & 1) == 0) {
        uVar5 = FUN_10000bf00(&cf__usr_lib_TweakInject_dylib);
        auVar9 = FUN_100004118(uVar5,auStack_470);
        if (auVar9._0_8_ == 0) {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = auVar9._8_8_;
          auVar11 = auVar11 << 0x40;
        }
        else {
          FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar9._8_8_,auVar9._0_8_);
          auVar11 = _objc_retainAutoreleasedReturnValue();
        }
        uVar6 = FUN_10000c040(uVar4,auVar11._8_8_,auVar11._0_8_);
        _objc_release(auVar11._0_8_);
        pcVar7 = &cf_libhooker;
        if ((uVar6 & 1) != 0) goto LAB_10000ac28;
        uVar5 = FUN_10000bf00(&cf__usr_lib_substrate_SubstrateInserter_dylib);
        auVar9 = FUN_100004118(uVar5,auStack_470);
        if (auVar9._0_8_ == 0) {
          auVar12._8_8_ = 0;
          auVar12._0_8_ = auVar9._8_8_;
          auVar12 = auVar12 << 0x40;
        }
        else {
          FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar9._8_8_,auVar9._0_8_);
          auVar12 = _objc_retainAutoreleasedReturnValue();
        }
        iVar2 = FUN_10000c040(uVar4,auVar12._8_8_,auVar12._0_8_);
        _objc_release(auVar12._0_8_);
        pcVar7 = &cf_Substrate;
        if (iVar2 != 0) goto LAB_10000ac28;
      }
      else {
LAB_10000ac28:
        pcVar1 = DAT_1000154f8;
        DAT_1000154f8 = pcVar7;
        _objc_release(pcVar1);
      }
      _objc_release(uVar4);
      uVar8 = uVar8 + 1;
      uVar3 = __dyld_image_count();
    } while (uVar8 < uVar3);
  }
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    _objc_retainAutoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_1000154f8);
}


/* Address: 10000ac8c | _getSecurityAccessGroupsToIgnore */

void _getSecurityAccessGroupsToIgnore(void)

{
  if (DAT_100015508 != -1) {
    FUN_10000b2c0();
  }
  _objc_retainAutoreleaseReturnValue(DAT_100015500);
  return;
}


/* Address: 10000acbc | FUN_10000acbc */

void FUN_10000acbc(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_10000c460(PTR__OBJC_CLASS___NSSet_100015030,param_2,&cf_com_apple_token);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = DAT_100015500;
  DAT_100015500 = uVar2;
  _objc_release(uVar1);
  return;
}


/* Address: 10000ad48 | _initLSDProtocol */

void _initLSDProtocol(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _objc_allocateProtocol("_LSDDeviceIdentifierProtocolPlusCraneAdditions");
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar1,PTR__LSDDeviceIdentifierProtocolCraneAdditions_100015018);
  _objc_getProtocol("_LSDDeviceIdentifierProtocol");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar1,uVar2);
  _objc_release(uVar2);
  _objc_registerProtocol(uVar1);
  _objc_release(uVar1);
  return;
}


/* Address: 10000adbc | _shared_loadCoreServices */

void _shared_loadCoreServices(void)

{
  if (DAT_100015510 == -1) {
    return;
  }
  FUN_10000b2d4();
  return;
}


/* Address: 10000ade4 | FUN_10000ade4 */

void FUN_10000ade4(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  FUN_10000bbe0(PTR__OBJC_CLASS___NSBundle_1000150c0,param_2,
                &cf__System_Library_Frameworks_MobileCoreServices_framework);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c0c0();
  _LSApplicationProxy_class = _NSClassFromString(&cf_LSApplicationProxy);
  _objc_release(uVar1);
  return;
}


/* Address: 10000ae3c | _shared_loadAltList */

void _shared_loadAltList(void)

{
  if (DAT_100015518 == -1) {
    return;
  }
  FUN_10000b2e8();
  return;
}


/* Address: 10000ae64 | FUN_10000ae64 */

void FUN_10000ae64(void)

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
  
  puVar1 = PTR__OBJC_CLASS___NSBundle_1000150c0;
  local_38 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = FUN_10000bf00(&cf__Library_Frameworks_AltList_framework);
  auVar4 = FUN_100004118(uVar2,auStack_438);
  if (auVar4._0_8_ == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar4._8_8_;
    auVar5 = auVar5 << 0x40;
  }
  else {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar4._8_8_,auVar4._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_10000bbe0(puVar1,auVar5._8_8_,auVar5._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  local_440 = 0;
  FUN_10000c0e0(uVar2,extraout_x1,&local_440);
  lVar3 = _objc_retain(local_440);
  if (lVar3 == 0) {
    _objc_release(uVar2);
    if (*(long *)PTR____stack_chk_guard_100010220 == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar4 = _objc_alloc(PTR__OBJC_CLASS___NSException_1000150c8);
  FUN_10000c500(PTR__OBJC_CLASS___NSString_100015020,auVar4._8_8_,&cf_ErrorloadingAltList___);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_10000bfc0(auVar4._0_8_,auVar5._8_8_,&cf_LoadingException,auVar5._0_8_,0);
  _objc_autorelease();
  _objc_release(auVar5._0_8_);
                    /* WARNING: Subroutine does not return */
  _objc_exception_throw(uVar2);
}


/* Address: 10000afac | _shared_isApplicationProxySupportedByCrane */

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
    if (DAT_100015518 != -1) {
      FUN_10000b2fc();
    }
    FUN_10000bbc0(lVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    bVar1 = FUN_10000bb40(lVar3);
    uVar5 = FUN_10000bc80(&PTR__OBJC_CLASS___NSConstantArray_1000115b0,extraout_x1,uVar4);
    FUN_10000bbc0(lVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    bVar2 = FUN_10000bc80(&PTR__OBJC_CLASS___NSConstantArray_1000115c8,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_10000bd80(lVar3);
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


/* Address: 10000b0a8 | _shared_displayNameForApplicationWithIdentifier */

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
    if (DAT_100015510 != -1) {
      FUN_10000b310();
      uVar3 = extraout_x1;
    }
    FUN_10000bae0(_LSApplicationProxy_class,uVar3,lVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c120();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 10000b138 | _shared_identifiersOfAllSupportedApplications */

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
  
  if (DAT_100015510 != -1) {
    FUN_10000b324();
  }
  _NSClassFromString(&cf_LSApplicationWorkspace);
  FUN_10000bde0();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
  local_58 = PTR___NSConcreteStackBlock_100010208;
  local_50 = DAT_10000d650;
  local_48 = FUN_10000b230;
  puStack_40 = &DAT_1000107a0;
  uVar2 = _objc_retain();
  local_38 = uVar2;
  auVar4 = _objc_retainBlock(&local_58);
  uVar3 = auVar4._0_8_;
  FUN_10000bea0(uVar1,auVar4._8_8_,0,uVar3);
  FUN_10000bea0(uVar1,extraout_x1,1,uVar3);
  _objc_retainAutoreleaseReturnValue(uVar2);
  _objc_release(uVar3);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar2;
}


/* Address: 10000b230 | FUN_10000b230 */

void FUN_10000b230(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_2);
  iVar1 = _shared_isApplicationProxySupportedByCrane();
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    FUN_10000bbc0(uVar2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_10000ba80(uVar3,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 10000b298 | FUN_10000b298 */

void FUN_10000b298(void)

{
  _perror("sysctl argument size");
  DAT_1000154d0 = 0x1000;
  return;
}


/* Address: 10000b2c0 | FUN_10000b2c0 */

void FUN_10000b2c0(void)

{
  _dispatch_once(&DAT_100015508,&PTR___NSConcreteGlobalBlock_100010740);
  return;
}


/* Address: 10000b2d4 | FUN_10000b2d4 */

void FUN_10000b2d4(void)

{
  _dispatch_once(&DAT_100015510,&PTR___NSConcreteGlobalBlock_100010760);
  return;
}


/* Address: 10000b2e8 | FUN_10000b2e8 */

void FUN_10000b2e8(void)

{
  _dispatch_once(&DAT_100015518,&PTR___NSConcreteGlobalBlock_100010780);
  return;
}


/* Address: 10000b2fc | FUN_10000b2fc */

void FUN_10000b2fc(void)

{
  _dispatch_once(&DAT_100015518,&PTR___NSConcreteGlobalBlock_100010780);
  return;
}


/* Address: 10000b310 | FUN_10000b310 */

void FUN_10000b310(void)

{
  _dispatch_once(&DAT_100015510,&PTR___NSConcreteGlobalBlock_100010760);
  return;
}


/* Address: 10000b324 | FUN_10000b324 */

void FUN_10000b324(void)

{
  _dispatch_once(&DAT_100015510,&PTR___NSConcreteGlobalBlock_100010760);
  return;
}


/* Address: 10000b338 | _BKSTerminateApplicationForReasonAndReportWithDescription */

void _BKSTerminateApplicationForReasonAndReportWithDescription(void)

{
  (*(code *)PTR__BKSTerminateApplicationForReasonAndReportWithDescription_1000101e0)();
  return;
}


/* Address: 10000b344 | _CFArrayGetTypeID */

void _CFArrayGetTypeID(void)

{
  (*(code *)PTR__CFArrayGetTypeID_100010150)();
  return;
}


/* Address: 10000b350 | _CFDataGetTypeID */

void _CFDataGetTypeID(void)

{
  (*(code *)PTR__CFDataGetTypeID_100010158)();
  return;
}


/* Address: 10000b35c | _CFDictionaryGetTypeID */

void _CFDictionaryGetTypeID(void)

{
  (*(code *)PTR__CFDictionaryGetTypeID_100010160)();
  return;
}


/* Address: 10000b368 | _CFDictionaryGetValue */

void _CFDictionaryGetValue(void)

{
  (*(code *)PTR__CFDictionaryGetValue_100010168)();
  return;
}


/* Address: 10000b374 | _CFDictionarySetValue */

void _CFDictionarySetValue(void)

{
  (*(code *)PTR__CFDictionarySetValue_100010170)();
  return;
}


/* Address: 10000b380 | _CFEqual */

void _CFEqual(void)

{
  (*(code *)PTR__CFEqual_100010178)();
  return;
}


/* Address: 10000b38c | _CFGetTypeID */

void _CFGetTypeID(void)

{
  (*(code *)PTR__CFGetTypeID_100010180)();
  return;
}


/* Address: 10000b398 | _CFNotificationCenterGetDarwinNotifyCenter */

void _CFNotificationCenterGetDarwinNotifyCenter(void)

{
  (*(code *)PTR__CFNotificationCenterGetDarwinNotifyCenter_100010188)();
  return;
}


/* Address: 10000b3a4 | _CFNotificationCenterGetDistributedCenter */

void _CFNotificationCenterGetDistributedCenter(void)

{
  (*(code *)PTR__CFNotificationCenterGetDistributedCenter_100010190)();
  return;
}


/* Address: 10000b3b0 | _CFNotificationCenterPostNotification */

void _CFNotificationCenterPostNotification(void)

{
  (*(code *)PTR__CFNotificationCenterPostNotification_100010198)();
  return;
}


/* Address: 10000b3bc | _CFRelease */

void _CFRelease(void)

{
  (*(code *)PTR__CFRelease_1000101a0)();
  return;
}


/* Address: 10000b3c8 | _CFRetain */

void _CFRetain(void)

{
  (*(code *)PTR__CFRetain_1000101a8)();
  return;
}


/* Address: 10000b3d4 | _CFStringGetTypeID */

void _CFStringGetTypeID(void)

{
  (*(code *)PTR__CFStringGetTypeID_1000101b0)();
  return;
}


/* Address: 10000b3e0 | _MSFindSymbol */

void _MSFindSymbol(void)

{
  (*(code *)PTR__MSFindSymbol_1000101e8)();
  return;
}


/* Address: 10000b3ec | _MSGetImageByName */

void _MSGetImageByName(void)

{
  (*(code *)PTR__MSGetImageByName_1000101f0)();
  return;
}


/* Address: 10000b3f8 | _NSClassFromString */

void _NSClassFromString(void)

{
  (*(code *)PTR__NSClassFromString_100010128)();
  return;
}


/* Address: 10000b404 | _SecItemAdd */

void _SecItemAdd(void)

{
  (*(code *)PTR__SecItemAdd_100010398)();
  return;
}


/* Address: 10000b410 | _SecItemCopyMatching */

void _SecItemCopyMatching(void)

{
  (*(code *)PTR__SecItemCopyMatching_1000103a0)();
  return;
}


/* Address: 10000b41c | _SecItemDelete */

void _SecItemDelete(void)

{
  (*(code *)PTR__SecItemDelete_1000103a8)();
  return;
}


/* Address: 10000b428 | _SecItemUpdate */

void _SecItemUpdate(void)

{
  (*(code *)PTR__SecItemUpdate_1000103b0)();
  return;
}


/* Address: 10000b434 | _SecTaskCopySigningIdentifier */

void _SecTaskCopySigningIdentifier(void)

{
  (*(code *)PTR__SecTaskCopySigningIdentifier_1000103b8)();
  return;
}


/* Address: 10000b440 | _SecTaskCreateWithAuditToken */

void _SecTaskCreateWithAuditToken(void)

{
  (*(code *)PTR__SecTaskCreateWithAuditToken_1000103c0)();
  return;
}


/* Address: 10000b44c | __Block_object_assign */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_assign(void *param_1,void *param_2,int param_3)

{
  (*(code *)PTR___Block_object_assign_1000101f8)(param_1,param_2,param_3);
  return;
}


/* Address: 10000b458 | __Block_object_dispose */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_dispose(void *param_1,int param_2)

{
  (*(code *)PTR___Block_object_dispose_100010200)(param_1,param_2);
  return;
}


/* Address: 10000b470 | ___stack_chk_fail */

void ___stack_chk_fail(void)

{
  (*(code *)PTR____stack_chk_fail_100010218)();
  return;
}


/* Address: 10000b47c | __dyld_get_image_name */

void __dyld_get_image_name(void)

{
  (*(code *)PTR___dyld_get_image_name_100010230)();
  return;
}


/* Address: 10000b488 | __dyld_image_count */

void __dyld_image_count(void)

{
  (*(code *)PTR___dyld_image_count_100010238)();
  return;
}


/* Address: 10000b494 | _access */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _access(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__access_100010258)((int)param_1,param_2);
  return iVar1;
}


/* Address: 10000b4a0 | _bzero */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
  (*(code *)PTR__bzero_100010260)();
  return;
}


/* Address: 10000b4ac | _class_addMethod */

void _class_addMethod(void)

{
  (*(code *)PTR__class_addMethod_100010008)();
  return;
}


/* Address: 10000b4b8 | _class_copyMethodList */

void _class_copyMethodList(void)

{
  (*(code *)PTR__class_copyMethodList_100010010)();
  return;
}


/* Address: 10000b4c4 | _class_getSuperclass */

void _class_getSuperclass(void)

{
  (*(code *)PTR__class_getSuperclass_100010018)();
  return;
}


/* Address: 10000b4d0 | _dispatch_async */

void _dispatch_async(void)

{
  (*(code *)PTR__dispatch_async_100010268)();
  return;
}


/* Address: 10000b4dc | _dispatch_get_global_queue */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_get_global_queue(dispatch_queue_priority_t priority,ulong flags)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_get_global_queue_100010270)();
  return pdVar1;
}


/* Address: 10000b4e8 | _dispatch_once */

void _dispatch_once(void)

{
  (*(code *)PTR__dispatch_once_100010278)();
  return;
}


/* Address: 10000b4f4 | _dispatch_queue_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_queue_create(char *label,dispatch_queue_attr_t attr)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_queue_create_100010280)();
  return pdVar1;
}


/* Address: 10000b500 | _dispatch_semaphore_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_semaphore_t _dispatch_semaphore_create(long value)

{
  dispatch_semaphore_t pdVar1;
  
  pdVar1 = (dispatch_semaphore_t)(*(code *)PTR__dispatch_semaphore_create_100010288)();
  return pdVar1;
}


/* Address: 10000b50c | _dispatch_semaphore_signal */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _dispatch_semaphore_signal(dispatch_semaphore_t dsema)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__dispatch_semaphore_signal_100010290)();
  return lVar1;
}


/* Address: 10000b518 | _dispatch_semaphore_wait */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _dispatch_semaphore_wait(dispatch_semaphore_t dsema,dispatch_time_t timeout)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__dispatch_semaphore_wait_100010298)();
  return lVar1;
}


/* Address: 10000b524 | _dispatch_time */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_time_t _dispatch_time(dispatch_time_t when,int64_t delta)

{
  dispatch_time_t dVar1;
  
  dVar1 = (*(code *)PTR__dispatch_time_1000102a0)();
  return dVar1;
}


/* Address: 10000b530 | _dlopen */

void _dlopen(void)

{
  (*(code *)PTR__dlopen_1000102a8)();
  return;
}


/* Address: 10000b53c | _dlsym */

void _dlsym(void)

{
  (*(code *)PTR__dlsym_1000102b0)();
  return;
}


/* Address: 10000b548 | _free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
  (*(code *)PTR__free_1000102b8)();
  return;
}


/* Address: 10000b554 | _getpid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _getpid(void)

{
  pid_t pVar1;
  
  pVar1 = (*(code *)PTR__getpid_1000102c0)();
  return pVar1;
}


/* Address: 10000b560 | _kill */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _kill(pid_t param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__kill_1000102c8)(param_1,param_2);
  return iVar1;
}


/* Address: 10000b56c | _mach_port_deallocate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _mach_port_deallocate(ipc_space_t task,mach_port_name_t name)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__mach_port_deallocate_1000102d0)(task,name);
  return kVar1;
}


/* Address: 10000b578 | _malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__malloc_1000102e0)();
  return pvVar1;
}


/* Address: 10000b584 | _memcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__memcmp_1000102e8)((int)param_1);
  return iVar1;
}


/* Address: 10000b590 | _memorystatus_control */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memorystatus_control
              (uint32_t command,int32_t pid,uint32_t flags,void *buffer,size_t buffersize)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__memorystatus_control_1000102f0)(command,pid,flags);
  return iVar1;
}


/* Address: 10000b59c | _method_getImplementation */

void _method_getImplementation(void)

{
  (*(code *)PTR__method_getImplementation_100010020)();
  return;
}


/* Address: 10000b5a8 | _method_getName */

void _method_getName(void)

{
  (*(code *)PTR__method_getName_100010028)();
  return;
}


/* Address: 10000b5b4 | _method_getTypeEncoding */

void _method_getTypeEncoding(void)

{
  (*(code *)PTR__method_getTypeEncoding_100010030)();
  return;
}


/* Address: 10000b5c0 | _method_setImplementation */

void _method_setImplementation(void)

{
  (*(code *)PTR__method_setImplementation_100010038)();
  return;
}


/* Address: 10000b5cc | _objc_alloc */

void _objc_alloc(void)

{
  (*(code *)PTR__objc_alloc_100010040)();
  return;
}


/* Address: 10000b5d8 | _objc_alloc_init */

void _objc_alloc_init(void)

{
  (*(code *)PTR__objc_alloc_init_100010048)();
  return;
}


/* Address: 10000b5e4 | _objc_allocateProtocol */

void _objc_allocateProtocol(void)

{
  (*(code *)PTR__objc_allocateProtocol_100010050)();
  return;
}


/* Address: 10000b5f0 | _objc_autorelease */

void _objc_autorelease(void)

{
  (*(code *)PTR__objc_autorelease_100010058)();
  return;
}


/* Address: 10000b5fc | _objc_autoreleasePoolPop */

void _objc_autoreleasePoolPop(void)

{
  (*(code *)PTR__objc_autoreleasePoolPop_100010060)();
  return;
}


/* Address: 10000b608 | _objc_autoreleasePoolPush */

void _objc_autoreleasePoolPush(void)

{
  (*(code *)PTR__objc_autoreleasePoolPush_100010068)();
  return;
}


/* Address: 10000b614 | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_100010070)();
  return;
}


/* Address: 10000b638 | _objc_enumerationMutation */

void _objc_enumerationMutation(void)

{
  (*(code *)PTR__objc_enumerationMutation_100010088)();
  return;
}


/* Address: 10000b644 | _objc_exception_throw */

void _objc_exception_throw(void)

{
  (*(code *)PTR__objc_exception_throw_100010090)();
  return;
}


/* Address: 10000b650 | _objc_getClass */

void _objc_getClass(void)

{
  (*(code *)PTR__objc_getClass_100010098)();
  return;
}


/* Address: 10000b65c | _objc_getProtocol */

void _objc_getProtocol(void)

{
  (*(code *)PTR__objc_getProtocol_1000100a0)();
  return;
}


/* Address: 10000b668 | _objc_opt_class */

void _objc_opt_class(void)

{
  (*(code *)PTR__objc_opt_class_1000100b0)();
  return;
}


/* Address: 10000b674 | _objc_opt_isKindOfClass */

void _objc_opt_isKindOfClass(void)

{
  (*(code *)PTR__objc_opt_isKindOfClass_1000100b8)();
  return;
}


/* Address: 10000b680 | _objc_opt_new */

void _objc_opt_new(void)

{
  (*(code *)PTR__objc_opt_new_1000100c0)();
  return;
}


/* Address: 10000b68c | _objc_opt_respondsToSelector */

void _objc_opt_respondsToSelector(void)

{
  (*(code *)PTR__objc_opt_respondsToSelector_1000100c8)();
  return;
}


/* Address: 10000b698 | _objc_registerProtocol */

void _objc_registerProtocol(void)

{
  (*(code *)PTR__objc_registerProtocol_1000100d0)();
  return;
}


/* Address: 10000b6a4 | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_1000100d8)();
  return;
}


/* Address: 10000b6b0 | _objc_retain */

void _objc_retain(void)

{
  (*(code *)PTR__objc_retain_1000100e0)();
  return;
}


/* Address: 10000b6bc | _objc_retainAutorelease */

void _objc_retainAutorelease(void)

{
  (*(code *)PTR__objc_retainAutorelease_1000100e8)();
  return;
}


/* Address: 10000b6c8 | _objc_retainAutoreleaseReturnValue */

void _objc_retainAutoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleaseReturnValue_1000100f0)();
  return;
}


/* Address: 10000b6d4 | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_1000100f8)();
  return;
}


/* Address: 10000b6e0 | _objc_retainBlock */

void _objc_retainBlock(void)

{
  (*(code *)PTR__objc_retainBlock_100010100)();
  return;
}


/* Address: 10000b6ec | _objc_storeStrong */

void _objc_storeStrong(void)

{
  (*(code *)PTR__objc_storeStrong_100010108)();
  return;
}


/* Address: 10000b6f8 | _object_getClass */

void _object_getClass(void)

{
  (*(code *)PTR__object_getClass_100010110)();
  return;
}


/* Address: 10000b704 | _perror */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _perror(char *param_1)

{
  (*(code *)PTR__perror_1000102f8)();
  return;
}


/* Address: 10000b710 | _protocol_addProtocol */

void _protocol_addProtocol(void)

{
  (*(code *)PTR__protocol_addProtocol_100010118)();
  return;
}


/* Address: 10000b71c | _protocol_isEqual */

void _protocol_isEqual(void)

{
  (*(code *)PTR__protocol_isEqual_100010120)();
  return;
}


/* Address: 10000b728 | _strlcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcat(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcat_100010300)();
  return sVar1;
}


/* Address: 10000b734 | _strlcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcpy_100010308)();
  return sVar1;
}


/* Address: 10000b740 | _strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlen_100010310)();
  return sVar1;
}


/* Address: 10000b74c | _strncmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strncmp_100010318)((int)param_1);
  return iVar1;
}


/* Address: 10000b758 | _sysctl */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sysctl(int *param_1,u_int param_2,void *param_3,size_t *param_4,void *param_5,size_t param_6)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__sysctl_100010320)((int)param_1,param_2);
  return iVar1;
}


/* Address: 10000b764 | _task_for_pid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _task_for_pid(mach_port_name_t target_tport,int pid,mach_port_name_t *t)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__task_for_pid_100010328)(target_tport,pid);
  return kVar1;
}


/* Address: 10000b770 | _task_info */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_task_info(task_name_t target_task,task_flavor_t flavor,task_info_t task_info_out,
          mach_msg_type_number_t *task_info_outCnt)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__task_info_100010330)(target_task,flavor);
  return kVar1;
}


/* Address: 10000b77c | _vm_read_overwrite */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_vm_read_overwrite(vm_map_t target_task,vm_address_t address,vm_size_t size,vm_address_t data,
                  vm_size_t *outsize)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__vm_read_overwrite_100010338)(target_task);
  return kVar1;
}


/* Address: 10000b788 | _vm_write */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_vm_write(vm_map_t target_task,vm_address_t address,vm_offset_t data,mach_msg_type_number_t dataCnt)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__vm_write_100010340)(target_task,address,data,dataCnt);
  return kVar1;
}


/* Address: 10000b794 | _xpc_connection_create_mach_service */

void _xpc_connection_create_mach_service(void)

{
  (*(code *)PTR__xpc_connection_create_mach_service_100010348)();
  return;
}


/* Address: 10000b7a0 | _xpc_connection_resume */

void _xpc_connection_resume(void)

{
  (*(code *)PTR__xpc_connection_resume_100010350)();
  return;
}


/* Address: 10000b7ac | _xpc_connection_send_message_with_reply_sync */

void _xpc_connection_send_message_with_reply_sync(void)

{
  (*(code *)PTR__xpc_connection_send_message_with_reply_sync_100010358)();
  return;
}


/* Address: 10000b7b8 | _xpc_connection_set_context */

void _xpc_connection_set_context(void)

{
  (*(code *)PTR__xpc_connection_set_context_100010360)();
  return;
}


/* Address: 10000b7c4 | _xpc_connection_set_event_handler */

void _xpc_connection_set_event_handler(void)

{
  (*(code *)PTR__xpc_connection_set_event_handler_100010368)();
  return;
}


/* Address: 10000b7d0 | _xpc_dictionary_create */

void _xpc_dictionary_create(void)

{
  (*(code *)PTR__xpc_dictionary_create_100010370)();
  return;
}


/* Address: 10000b7dc | _xpc_dictionary_get_uint64 */

void _xpc_dictionary_get_uint64(void)

{
  (*(code *)PTR__xpc_dictionary_get_uint64_100010378)();
  return;
}


/* Address: 10000b7e8 | _xpc_dictionary_set_bool */

void _xpc_dictionary_set_bool(void)

{
  (*(code *)PTR__xpc_dictionary_set_bool_100010380)();
  return;
}


/* Address: 10000b7f4 | _xpc_dictionary_set_uint64 */

void _xpc_dictionary_set_uint64(void)

{
  (*(code *)PTR__xpc_dictionary_set_uint64_100010388)();
  return;
}


/* Address: 10000b800 | _xpc_get_type */

void _xpc_get_type(void)

{
  (*(code *)PTR__xpc_get_type_100010390)();
  return;
}


/* Address: 10000b820 | FUN_10000b820 */

void FUN_10000b820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_UTF8String_100014b60);
  return;
}


/* Address: 10000b840 | FUN_10000b840 */

void FUN_10000b840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__crucialCraneSupportDaemons_100014b68);
  return;
}


/* Address: 10000b860 | FUN_10000b860 */

void FUN_10000b860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__daemonsForCraneSupportInjection_100014b70);
  return;
}


/* Address: 10000b880 | FUN_10000b880 */

void FUN_10000b880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__enumerateImagesOfProcessWithPid_100014b78);
  return;
}


/* Address: 10000b8a0 | FUN_10000b8a0 */

void FUN_10000b8a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__enumerateProcessesUsingBlock__100014b80);
  return;
}


/* Address: 10000b8c0 | FUN_10000b8c0 */

void FUN_10000b8c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__execute_whileDaemonWithNameIsRu_100014b88);
  return;
}


/* Address: 10000b8e0 | FUN_10000b8e0 */

void FUN_10000b8e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__fixupInjectionIfNeededForDaemon_100014b90);
  return;
}


/* Address: 10000b900 | FUN_10000b900 */

void FUN_10000b900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__injectDylib_intoProcessWithPid__100014b98);
  return;
}


/* Address: 10000b920 | FUN_10000b920 */

void FUN_10000b920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__isDylib_loadedIntoProcessWithNa_100014ba0);
  return;
}


/* Address: 10000b940 | FUN_10000b940 */

void FUN_10000b940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__isDylib_loadedIntoProcessWithPi_100014ba8);
  return;
}


/* Address: 10000b960 | FUN_10000b960 */

void FUN_10000b960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__killallProcessesWithName__100014bb0);
  return;
}


/* Address: 10000b980 | FUN_10000b980 */

void FUN_10000b980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__pidForExecutablePath__100014bb8);
  return;
}


/* Address: 10000b9a0 | FUN_10000b9a0 */

void FUN_10000b9a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__pidForProcessWithName__100014bc0);
  return;
}


/* Address: 10000b9c0 | FUN_10000b9c0 */

void FUN_10000b9c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__pingDaemon__100014bc8);
  return;
}


/* Address: 10000b9e0 | FUN_10000b9e0 */

void FUN_10000b9e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__serviceNameForDaemon__100014bd0);
  return;
}


/* Address: 10000ba00 | FUN_10000ba00 */

void FUN_10000ba00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__verifyCraneSupportLoadedIntoDae_100014bd8);
  return;
}


/* Address: 10000ba20 | FUN_10000ba20 */

void FUN_10000ba20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__waitUntilDylib_isLoadedIntoProc_100014be0);
  return;
}


/* Address: 10000ba40 | FUN_10000ba40 */

void FUN_10000ba40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s__waitUntilDylib_isLoadedIntoProc_100014be8);
  return;
}


/* Address: 10000ba60 | FUN_10000ba60 */

void FUN_10000ba60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_accessGroupsForApplicationWithId_100014bf0);
  return;
}


/* Address: 10000ba80 | FUN_10000ba80 */

void FUN_10000ba80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_addObject__100014bf8);
  return;
}


/* Address: 10000baa0 | FUN_10000baa0 */

void FUN_10000baa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_addObjectsFromArray__100014c00);
  return;
}


/* Address: 10000bac0 | FUN_10000bac0 */

void FUN_10000bac0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_allKeys_100014c08);
  return;
}


/* Address: 10000bae0 | FUN_10000bae0 */

void FUN_10000bae0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_applicationProxyForIdentifier__100014c10);
  return;
}


/* Address: 10000bb00 | FUN_10000bb00 */

void FUN_10000bb00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_arrayWithObjects__100014c18);
  return;
}


/* Address: 10000bb20 | FUN_10000bb20 */

void FUN_10000bb20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_arrayWithObjects_count__100014c20);
  return;
}


/* Address: 10000bb40 | FUN_10000bb40 */

void FUN_10000bb40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_atl_isHidden_100014c28);
  return;
}


/* Address: 10000bb60 | FUN_10000bb60 */

void FUN_10000bb60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_attributesOfFileSystemForPath_er_100014c30);
  return;
}


/* Address: 10000bb80 | FUN_10000bb80 */

void FUN_10000bb80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_auditToken_100014c38);
  return;
}


/* Address: 10000bba0 | FUN_10000bba0 */

void FUN_10000bba0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_boolValue_100014c40);
  return;
}


/* Address: 10000bbc0 | FUN_10000bbc0 */

void FUN_10000bbc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_bundleIdentifier_100014c48);
  return;
}


/* Address: 10000bbe0 | FUN_10000bbe0 */

void FUN_10000bbe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_bundleWithPath__100014c50);
  return;
}


/* Address: 10000bc00 | FUN_10000bc00 */

void FUN_10000bc00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_canonicalExecutablePath_100014c58);
  return;
}


/* Address: 10000bc20 | FUN_10000bc20 */

void FUN_10000bc20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_code_100014c60);
  return;
}


/* Address: 10000bc40 | FUN_10000bc40 */

void FUN_10000bc40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_componentsJoinedByString__100014c68);
  return;
}


/* Address: 10000bc60 | FUN_10000bc60 */

void FUN_10000bc60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_componentsSeparatedByString__100014c70);
  return;
}


/* Address: 10000bc80 | FUN_10000bc80 */

void FUN_10000bc80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_containsObject__100014c78);
  return;
}


/* Address: 10000bca0 | FUN_10000bca0 */

void FUN_10000bca0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_containsString__100014c80);
  return;
}


/* Address: 10000bcc0 | FUN_10000bcc0 */

void FUN_10000bcc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_count_100014c88);
  return;
}


/* Address: 10000bce0 | FUN_10000bce0 */

void FUN_10000bce0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_countByEnumeratingWithState_obje_100014c90);
  return;
}


/* Address: 10000bd00 | FUN_10000bd00 */

void FUN_10000bd00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_craneStringForContainerIdentifie_100014c98);
  return;
}


/* Address: 10000bd20 | FUN_10000bd20 */

void FUN_10000bd20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_crane_getIdentifier_ofType_forVe_100014ca0);
  return;
}


/* Address: 10000bd40 | FUN_10000bd40 */

void FUN_10000bd40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_crane_setIdentifier_ofType_forVe_100014ca8);
  return;
}


/* Address: 10000bd60 | FUN_10000bd60 */

void FUN_10000bd60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_currentRunLoop_100014cb0);
  return;
}


/* Address: 10000bd80 | FUN_10000bd80 */

void FUN_10000bd80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_dataContainerURL_100014cb8);
  return;
}


/* Address: 10000bda0 | FUN_10000bda0 */

void FUN_10000bda0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_dataUsingEncoding__100014cc0);
  return;
}


/* Address: 10000bdc0 | FUN_10000bdc0 */

void FUN_10000bdc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_defaultManager_100014cc8);
  return;
}


/* Address: 10000bde0 | FUN_10000bde0 */

void FUN_10000bde0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_defaultWorkspace_100014cd0);
  return;
}


/* Address: 10000be00 | FUN_10000be00 */

void FUN_10000be00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_deleteKeychainItemsForContainerW_100014cd8);
  return;
}


/* Address: 10000be20 | FUN_10000be20 */

void FUN_10000be20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_dictionaryWithContentsOfFile__100014ce0);
  return;
}


/* Address: 10000be40 | FUN_10000be40 */

void FUN_10000be40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_dictionaryWithObjects_forKeys_co_100014ce8);
  return;
}


/* Address: 10000be60 | FUN_10000be60 */

void FUN_10000be60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_dumpKeychainItemsFromContainerWi_100014cf0);
  return;
}


/* Address: 10000be80 | FUN_10000be80 */

void FUN_10000be80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_entitlements_100014cf8);
  return;
}


/* Address: 10000bea0 | FUN_10000bea0 */

void FUN_10000bea0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_enumerateApplicationsOfType_bloc_100014d00);
  return;
}


/* Address: 10000bec0 | FUN_10000bec0 */

void FUN_10000bec0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_errorWithDomain_code_userInfo__100014d08);
  return;
}


/* Address: 10000bee0 | FUN_10000bee0 */

void FUN_10000bee0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_fileExistsAtPath__100014d10);
  return;
}


/* Address: 10000bf00 | FUN_10000bf00 */

void FUN_10000bf00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_fileSystemRepresentation_100014d18);
  return;
}


/* Address: 10000bf20 | FUN_10000bf20 */

void FUN_10000bf20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_firstObject_100014d20);
  return;
}


/* Address: 10000bf40 | FUN_10000bf40 */

void FUN_10000bf40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_hasPrefix__100014d28);
  return;
}


/* Address: 10000bf60 | FUN_10000bf60 */

void FUN_10000bf60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_initWithContentsOfFile__100014d30);
  return;
}


/* Address: 10000bf80 | FUN_10000bf80 */

void FUN_10000bf80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_initWithData_encoding__100014d38);
  return;
}


/* Address: 10000bfa0 | FUN_10000bfa0 */

void FUN_10000bfa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_initWithMachServiceName__100014d40);
  return;
}


/* Address: 10000bfc0 | FUN_10000bfc0 */

void FUN_10000bfc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_initWithName_reason_userInfo__100014d48);
  return;
}


/* Address: 10000bfe0 | FUN_10000bfe0 */

void FUN_10000bfe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_intValue_100014d50);
  return;
}


/* Address: 10000c000 | FUN_10000c000 */

void FUN_10000c000(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_interfaceWithProtocol__100014d58);
  return;
}


/* Address: 10000c020 | FUN_10000c020 */

void FUN_10000c020(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_intersectSet__100014d60);
  return;
}


/* Address: 10000c040 | FUN_10000c040 */

void FUN_10000c040(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_isEqualToString__100014d68);
  return;
}


/* Address: 10000c060 | FUN_10000c060 */

void FUN_10000c060(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_lastPathComponent_100014d70);
  return;
}


/* Address: 10000c080 | FUN_10000c080 */

void FUN_10000c080(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_launch_100014d78);
  return;
}


/* Address: 10000c0a0 | FUN_10000c0a0 */

void FUN_10000c0a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_length_100014d80);
  return;
}


/* Address: 10000c0c0 | FUN_10000c0c0 */

void FUN_10000c0c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_load_100014d88);
  return;
}


/* Address: 10000c0e0 | FUN_10000c0e0 */

void FUN_10000c0e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_loadAndReturnError__100014d90);
  return;
}


/* Address: 10000c100 | FUN_10000c100 */

void FUN_10000c100(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_localizedDescription_100014d98);
  return;
}


/* Address: 10000c120 | FUN_10000c120 */

void FUN_10000c120(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_localizedName_100014da0);
  return;
}


/* Address: 10000c140 | FUN_10000c140 */

void FUN_10000c140(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_localizedStringForKey_value_tabl_100014da8);
  return;
}


/* Address: 10000c160 | FUN_10000c160 */

void FUN_10000c160(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_migrateApplication_withAppSettin_100014db0);
  return;
}


/* Address: 10000c180 | FUN_10000c180 */

void FUN_10000c180(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_minusSet__100014db8);
  return;
}


/* Address: 10000c1a0 | FUN_10000c1a0 */

void FUN_10000c1a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_moveKeychainItemsFromContainerWi_100014dc0);
  return;
}


/* Address: 10000c1c0 | FUN_10000c1c0 */

void FUN_10000c1c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_mutableCopy_100014dc8);
  return;
}


/* Address: 10000c1e0 | FUN_10000c1e0 */

void FUN_10000c1e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_objectForKey__100014dd0);
  return;
}


/* Address: 10000c200 | FUN_10000c200 */

void FUN_10000c200(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_objectForKeyedSubscript__100014dd8);
  return;
}


/* Address: 10000c220 | FUN_10000c220 */

void FUN_10000c220(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_pathForResource_ofType_inDirecto_100014de0);
  return;
}


/* Address: 10000c240 | FUN_10000c240 */

void FUN_10000c240(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_plugInKitPlugins_100014de8);
  return;
}


/* Address: 10000c260 | FUN_10000c260 */

void FUN_10000c260(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_rangeOfData_options_range__100014df0);
  return;
}


/* Address: 10000c280 | FUN_10000c280 */

void FUN_10000c280(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_redirectedAccessGroupForAccessGr_100014df8);
  return;
}


/* Address: 10000c2a0 | FUN_10000c2a0 */

void FUN_10000c2a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_removeLastObject_100014e00);
  return;
}


/* Address: 10000c2c0 | FUN_10000c2c0 */

void FUN_10000c2c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_removeObjectForKey__100014e08);
  return;
}


/* Address: 10000c2e0 | FUN_10000c2e0 */

void FUN_10000c2e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_restoreKeychainItemsToContainerW_100014e10);
  return;
}


/* Address: 10000c300 | FUN_10000c300 */

void FUN_10000c300(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_resume_100014e18);
  return;
}


/* Address: 10000c320 | FUN_10000c320 */

void FUN_10000c320(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_run_100014e20);
  return;
}


/* Address: 10000c340 | FUN_10000c340 */

void FUN_10000c340(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setArguments__100014e28);
  return;
}


/* Address: 10000c360 | FUN_10000c360 */

void FUN_10000c360(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setAttributes_ofItemAtPath_error_100014e30);
  return;
}


/* Address: 10000c380 | FUN_10000c380 */

void FUN_10000c380(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setByAddingObjectsFromArray__100014e38);
  return;
}


/* Address: 10000c3a0 | FUN_10000c3a0 */

void FUN_10000c3a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setDelegate__100014e40);
  return;
}


/* Address: 10000c3c0 | FUN_10000c3c0 */

void FUN_10000c3c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setExportedInterface__100014e48);
  return;
}


/* Address: 10000c3e0 | FUN_10000c3e0 */

void FUN_10000c3e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setExportedObject__100014e50);
  return;
}


/* Address: 10000c400 | FUN_10000c400 */

void FUN_10000c400(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setLaunchPath__100014e58);
  return;
}


/* Address: 10000c420 | FUN_10000c420 */

void FUN_10000c420(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setObject_forKey__100014e60);
  return;
}


/* Address: 10000c440 | FUN_10000c440 */

void FUN_10000c440(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setWithArray__100014e68);
  return;
}


/* Address: 10000c460 | FUN_10000c460 */

void FUN_10000c460(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_setWithObjects__100014e70);
  return;
}


/* Address: 10000c480 | FUN_10000c480 */

void FUN_10000c480(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_stringByAppendingString__100014e78);
  return;
}


/* Address: 10000c4a0 | FUN_10000c4a0 */

void FUN_10000c4a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_stringByResolvingSymlinksInPath_100014e80);
  return;
}


/* Address: 10000c4c0 | FUN_10000c4c0 */

void FUN_10000c4c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_stringByStandardizingPath_100014e88);
  return;
}


/* Address: 10000c4e0 | FUN_10000c4e0 */

void FUN_10000c4e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_stringWithCString_encoding__100014e90);
  return;
}


/* Address: 10000c500 | FUN_10000c500 */

void FUN_10000c500(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_stringWithFormat__100014e98);
  return;
}


/* Address: 10000c520 | FUN_10000c520 */

void FUN_10000c520(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_stringWithUTF8String__100014ea0);
  return;
}


/* Address: 10000c540 | FUN_10000c540 */

void FUN_10000c540(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_subdataWithRange__100014ea8);
  return;
}


/* Address: 10000c560 | FUN_10000c560 */

void FUN_10000c560(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_substringWithRange__100014eb0);
  return;
}


/* Address: 10000c580 | FUN_10000c580 */

void FUN_10000c580(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_synchronousXPCProxyWithErrorHand_100014eb8);
  return;
}


/* Address: 10000c5a0 | FUN_10000c5a0 */

void FUN_10000c5a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_terminationStatus_100014ec0);
  return;
}


/* Address: 10000c5c0 | FUN_10000c5c0 */

void FUN_10000c5c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_vendorName_100014ec8);
  return;
}


/* Address: 10000c5e0 | FUN_10000c5e0 */

void FUN_10000c5e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_1000100a8)(param_1,PTR_s_waitUntilExit_100014ed0);
  return;
}

