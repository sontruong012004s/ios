/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 00004000 | FUN_00004000 */

void FUN_00004000(void)

{
  if (DAT_00029c88 != -1) {
    _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
  }
                    /* WARNING: Could not recover jumptable at 0x00004024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029c60)();
  return;
}


/* Address: 00004040 | FUN_00004040 */

void FUN_00004040(void)

{
  if (DAT_00029c88 != -1) {
    _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
  }
                    /* WARNING: Could not recover jumptable at 0x00004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029c68)();
  return;
}


/* Address: 00004080 | FUN_00004080 */

void FUN_00004080(void)

{
  if (DAT_00029c88 != -1) {
    _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
  }
                    /* WARNING: Could not recover jumptable at 0x000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029c70)();
  return;
}


/* Address: 000040c0 | FUN_000040c0 */

void FUN_000040c0(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00029c88 != -1) {
    _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
  }
                    /* WARNING: Could not recover jumptable at 0x000040fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029c78)(param_1,param_2);
  return;
}


/* Address: 00004118 | FUN_00004118 */

void FUN_00004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00029c88 != -1) {
    _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
  }
                    /* WARNING: Could not recover jumptable at 0x00004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029c80)(param_1,param_2);
  return;
}


/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_00029c60 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_00029c68 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_00029c70 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_00029c80 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_00029c78 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_00029c60 == (code *)0x0) {
    DAT_00029c60 = FUN_000042ac;
  }
  if (DAT_00029c68 == (code *)0x0) {
    DAT_00029c68 = FUN_000042b8;
  }
  if (DAT_00029c70 == (code *)0x0) {
    DAT_00029c70 = FUN_000042c4;
  }
  if (DAT_00029c80 == (code *)0x0) {
    DAT_00029c80 = FUN_000042d0;
  }
  if (DAT_00029c78 == (code *)0x0) {
    DAT_00029c78 = FUN_00004384;
  }
  DAT_00029c60 = DAT_00029c60;
  DAT_00029c68 = DAT_00029c68;
  DAT_00029c70 = DAT_00029c70;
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
    if (DAT_00029c88 != -1) {
      _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
    }
    pcVar1 = (char *)(*DAT_00029c68)();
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
    if (DAT_00029c88 != -1) {
      _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
    }
    pcVar2 = (char *)(*DAT_00029c60)();
    if (DAT_00029c88 != -1) {
      _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
    }
    pcVar3 = (char *)(*DAT_00029c68)();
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


/* Address: 000044a8 | FUN_000044a8 */

void FUN_000044a8(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000044a8);
  return;
}


/* Address: 000044b4 | FUN_000044b4 */

void FUN_000044b4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000044a8,param_3,1);
  return;
}


/* Address: 000044c4 | FUN_000044c4 */

void FUN_000044c4(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000044c4);
  return;
}


/* Address: 000044d0 | FUN_000044d0 */

void FUN_000044d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000044c4,param_3,1);
  return;
}


/* Address: 000044e0 | FUN_000044e0 */

void FUN_000044e0(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000044e0);
  return;
}


/* Address: 000044ec | FUN_000044ec */

void FUN_000044ec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000044e0,param_3,1);
  return;
}


/* Address: 000044fc | _initCRBadgeContextMenuActionView */

void _initCRBadgeContextMenuActionView(void)

{
  long lVar1;
  undefined8 uVar2;
  char acStack_880 [1024];
  undefined8 local_480;
  undefined8 uStack_478;
  undefined2 local_470;
  undefined uStack_46e;
  undefined uStack_46d;
  undefined uStack_46c;
  undefined2 uStack_46b;
  undefined uStack_469;
  undefined uStack_468;
  undefined7 uStack_467;
  char *local_460;
  char *pcStack_458;
  char *local_450;
  char *pcStack_448;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  lVar1 = _NSClassFromString(&cf__UIContextMenuActionView);
  if (lVar1 == 0) {
    lVar1 = _NSClassFromString(&cf__UIContextMenuCellContentView);
  }
  uVar2 = _objc_getClass("SBApplicationIcon");
  uVar2 = _objc_allocateClassPair(uVar2,"CRFakeIcon",0);
  _objc_registerClassPair();
  local_470 = 0xd773;
  uStack_46e = 1;
  uStack_46d = 0;
  uStack_46c = 0;
  uStack_46b = 0;
  uStack_469 = 0;
  uStack_468 = 0x75;
  uStack_467 = 0x1d7;
  local_460 = "&";
  pcStack_458 = "";
  local_450 = "N";
  pcStack_448 = "";
  _class_addProperty(uVar2,"text",&local_470,3);
  (*(code *)PTR____chkstk_darwin_000241e8)();
  _snprintf(acStack_880,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_text_00029098,FUN_000044a8,acStack_880);
  _snprintf(acStack_880,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setText__00028ff8,FUN_000044b4,acStack_880);
  local_470 = (undefined2)DAT_0001efe0;
  uStack_46e = (undefined)((ulong)DAT_0001efe0 >> 0x10);
  uStack_46d = (undefined)((ulong)DAT_0001efe0 >> 0x18);
  uStack_46c = 0;
  _class_addMethod(uVar2,PTR_s_accessoryTextForLocation__000293e0,thunk_FUN_0001caa0,&local_470);
  uStack_478 = 0;
  local_480 = DAT_0001efe8;
  local_470 = (undefined2)DAT_0001efe8;
  uStack_46e = (undefined)((ulong)DAT_0001efe8 >> 0x10);
  uStack_46d = (undefined)((ulong)DAT_0001efe8 >> 0x18);
  _class_addMethod(uVar2,PTR_s_applicationBundleID_000293e8,FUN_000049ec,&local_470);
  _MSHookMessageEx(uVar2,PTR_s_valueForUndefinedKey__000293f0,FUN_00004a38,&DAT_00029c90);
  uVar2 = _objc_allocateClassPair(lVar1,"CRBadgeContextMenuActionView",0);
  _objc_registerClassPair();
  local_470 = 0xd773;
  uStack_46e = 1;
  uStack_46d = 0;
  uStack_46c = 0;
  uStack_46b = 0;
  uStack_469 = 0;
  uStack_468 = 0xb4;
  uStack_467 = 0x1d7;
  local_460 = "&";
  pcStack_458 = "";
  local_450 = "N";
  pcStack_448 = "";
  _class_addProperty(uVar2,"badgeView",&local_470,3);
  (*(code *)PTR____chkstk_darwin_000241e8)();
  _snprintf(acStack_880,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_badgeView_00028958,FUN_000044c4,acStack_880);
  _snprintf(acStack_880,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setBadgeView__00028f30,FUN_000044d0,acStack_880);
  local_470 = 0xd773;
  uStack_46e = 1;
  uStack_46d = 0;
  uStack_46c = 0;
  uStack_46b = 0;
  uStack_469 = 0;
  uStack_468 = 0x75;
  uStack_467 = 0x1d7;
  local_460 = "&";
  pcStack_458 = "";
  local_450 = "N";
  pcStack_448 = "";
  _class_addProperty(uVar2,"associatedApplicationID",&local_470,3);
  (*(code *)PTR____chkstk_darwin_000241e8)();
  _snprintf(acStack_880,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_associatedApplicationID_00028938,FUN_000044e0,acStack_880);
  _snprintf(acStack_880,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setAssociatedApplicationID__00028f08,FUN_000044ec,acStack_880);
  local_470 = 0x4040;
  uStack_46e = 0x3a;
  uStack_46d = 0x40;
  uStack_46c = 0x40;
  uStack_46b = 0x4040;
  uStack_469 = 0x40;
  uStack_468 = 0;
  _class_addMethod(uVar2,PTR_s_initWithTitle_subtitle_associate_00028cd0,FUN_00004ac0,&local_470);
  local_470 = (undefined2)local_480;
  uStack_46e = (undefined)((ulong)local_480 >> 0x10);
  uStack_46d = (undefined)((ulong)local_480 >> 0x18);
  _class_addMethod(uVar2,PTR_s_crane_trailingView_00028ac0,FUN_00004b64,&local_470);
  uStack_478 = 0;
  local_480 = DAT_0001eff0;
  local_470 = (undefined2)DAT_0001eff0;
  uStack_46e = (undefined)((ulong)DAT_0001eff0 >> 0x10);
  uStack_46d = (undefined)((ulong)DAT_0001eff0 >> 0x18);
  _class_addMethod(uVar2,PTR_s_crane_rebuildConstraints_00028ab0,FUN_00004bf8,&local_470);
  local_470 = (undefined2)local_480;
  uStack_46e = (undefined)((ulong)local_480 >> 0x10);
  uStack_46d = (undefined)((ulong)local_480 >> 0x18);
  _class_addMethod(uVar2,PTR_s_crane_updateConstraints_00028ac8,FUN_00004c5c,&local_470);
  local_470 = (undefined2)DAT_0001eff8;
  uStack_46e = (undefined)((ulong)DAT_0001eff8 >> 0x10);
  uStack_46d = (undefined)((ulong)DAT_0001eff8 >> 0x18);
  uStack_46c = 0;
  _class_addMethod(uVar2,PTR_s_setBadgeText__00028f18,FUN_000051e8,&local_470);
  _MSHookMessageEx(uVar2,PTR_s_updateConstraints_00029118,FUN_00005474,&DAT_00029c98);
  _MSHookMessageEx(uVar2,PTR_s_layoutSubviews_000293f8,FUN_00005590,&DAT_00029ca0);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000049e8 | thunk_FUN_0001caa0 */

void thunk_FUN_0001caa0(void)

{
  FUN_0001caa0();
  return;
}


/* Address: 000049ec | FUN_000049ec */

void FUN_000049ec(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_0001cd80(param_1,param_2,&cf__application);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ae40();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 00004a38 | FUN_00004a38 */

void FUN_00004a38(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  uVar2 = auVar4._0_8_;
  iVar1 = FUN_0001bca0(uVar2,auVar4._8_8_,&cf__application);
  if (iVar1 == 0) {
    (*DAT_00029c90)(param_1,param_2,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    FUN_0001ab60(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 00004ac0 | FUN_00004ac0 */

undefined8
FUN_00004ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_5);
  auVar4 = _objc_retain(param_6);
  lVar2 = auVar4._0_8_;
  auVar4 = FUN_0001bba0(param_1,auVar4._8_8_,param_3,param_4,param_7);
  uVar3 = auVar4._0_8_;
  FUN_0001c500(uVar3,auVar4._8_8_,0);
  if (lVar2 != 0) {
    FUN_0001c460(uVar3,extraout_x1,uVar1);
    FUN_0001c4a0(uVar3,extraout_x1_00,lVar2);
  }
  _objc_release(lVar2);
  _objc_release(uVar1);
  return uVar3;
}


/* Address: 00004b64 | FUN_00004b64 */

void FUN_00004b64(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_trailingView_000290d0);
  if ((uVar1 & 1) == 0) {
    uVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_imageView_00028c90);
    if ((uVar1 & 1) == 0) {
      uVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_iconImageView_00028c58);
      if ((uVar1 & 1) == 0) {
        uVar2 = 0;
      }
      else {
        FUN_0001b9a0(param_1);
        uVar2 = _objc_retainAutoreleasedReturnValue();
      }
    }
    else {
      FUN_0001ba80(param_1);
      uVar2 = _objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    FUN_0001cb80(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 00004bf8 | FUN_00004bf8 */

void FUN_00004bf8(undefined8 param_1)

{
  undefined auVar1 [16];
  
  auVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_setNeedsConstraintRebuild__00028fb8);
  if ((auVar1 & (undefined  [16])0x1) != (undefined  [16])0x0) {
    FUN_0001c720(param_1,auVar1._8_8_,1);
  }
  if (*(double *)PTR__kCFCoreFoundationVersionNumber_000241a8 < DAT_0001f000) {
    FUN_0001c740();
    return;
  }
  FUN_0001cca0(param_1);
  return;
}


/* Address: 00004c5c | FUN_00004c5c */

void FUN_00004c5c(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  double *pdVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined auVar17 [16];
  undefined auVar18 [16];
  undefined *local_268;
  undefined8 local_260;
  code *local_258;
  undefined *puStack_250;
  undefined8 local_248;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined *local_1f8;
  undefined8 local_1f0;
  code *local_1e8;
  undefined *puStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined auStack_188 [128];
  undefined auStack_108 [128];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_00024200;
  FUN_0001ada0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  dVar14 = (double)FUN_0001bc20();
  _objc_release(uVar2);
  FUN_0001b340(param_1);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar3 == 0) {
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    uStack_210 = 0;
    lStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    local_230 = (long *)0x0;
    FUN_0001afc0(param_1);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar17._0_8_;
    lVar3 = FUN_0001b160(uVar2,auVar17._8_8_,&local_240,auStack_188,0x10);
    if (lVar3 != 0) {
      lVar12 = *local_230;
      do {
        lVar10 = 0;
        do {
          if (*local_230 != lVar12) {
            _objc_enumerationMutation(uVar2);
          }
          uVar13 = *(undefined8 *)(lStack_238 + lVar10 * 8);
          FUN_0001b820(uVar13);
          uVar4 = _objc_retainAutoreleasedReturnValue();
          FUN_0001bd40(param_1);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          FUN_0001cb60();
          auVar17 = _objc_retainAutoreleasedReturnValue();
          uVar8 = auVar17._0_8_;
          uVar6 = FUN_0001bc80(uVar4,auVar17._8_8_,uVar8);
          if ((uVar6 & 1) == 0) {
            _objc_release(uVar8);
            _objc_release(uVar5);
            _objc_release(uVar4);
            uVar4 = extraout_x1_02;
          }
          else {
            FUN_0001c360(uVar13);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_0001cb60(param_1);
            auVar17 = _objc_retainAutoreleasedReturnValue();
            iVar1 = FUN_0001bc80(uVar7,auVar17._8_8_,auVar17._0_8_);
            _objc_release(auVar17._0_8_);
            _objc_release(uVar7);
            _objc_release(uVar8);
            _objc_release(uVar5);
            _objc_release(uVar4);
            uVar4 = extraout_x1_01;
            if (iVar1 != 0) {
              lVar3 = _objc_retain(uVar13);
              goto LAB_00005010;
            }
          }
          lVar10 = lVar10 + 1;
        } while (lVar3 != lVar10);
        lVar3 = FUN_0001b160(uVar2,uVar4,&local_240,auStack_188,0x10);
      } while (lVar3 != 0);
      lVar3 = 0;
    }
LAB_00005010:
    _objc_release(uVar2);
    local_268 = PTR___NSConcreteStackBlock_000241d0;
    local_260 = DAT_0001f008;
    local_258 = FUN_000056a4;
    puStack_250 = &DAT_000243e0;
    puVar11 = &local_248;
    uVar2 = _objc_retain(lVar3);
    local_248 = uVar2;
    if (DAT_00029cc0 != -1) {
      _dispatch_once(&DAT_00029cc0,&local_268);
    }
    pdVar9 = (double *)&DAT_00029cb8;
  }
  else {
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    lStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    local_1c0 = (long *)0x0;
    FUN_0001afc0(param_1);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar17._0_8_;
    lVar3 = FUN_0001b160(uVar2,auVar17._8_8_,&local_1d0,auStack_108,0x10);
    if (lVar3 != 0) {
      lVar12 = *local_1c0;
      do {
        lVar10 = 0;
        do {
          if (*local_1c0 != lVar12) {
            _objc_enumerationMutation(uVar2);
          }
          uVar13 = *(undefined8 *)(lStack_1c8 + lVar10 * 8);
          FUN_0001b820(uVar13);
          uVar4 = _objc_retainAutoreleasedReturnValue();
          FUN_0001b340(param_1);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          FUN_0001aea0();
          auVar17 = _objc_retainAutoreleasedReturnValue();
          uVar8 = auVar17._0_8_;
          uVar6 = FUN_0001bc80(uVar4,auVar17._8_8_,uVar8);
          if ((uVar6 & 1) == 0) {
            _objc_release(uVar8);
            _objc_release(uVar5);
            _objc_release(uVar4);
            uVar4 = extraout_x1_00;
          }
          else {
            FUN_0001c360(uVar13);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_0001cb60(param_1);
            auVar17 = _objc_retainAutoreleasedReturnValue();
            iVar1 = FUN_0001bc80(uVar7,auVar17._8_8_,auVar17._0_8_);
            _objc_release(auVar17._0_8_);
            _objc_release(uVar7);
            _objc_release(uVar8);
            _objc_release(uVar5);
            _objc_release(uVar4);
            uVar4 = extraout_x1;
            if (iVar1 != 0) {
              lVar3 = _objc_retain(uVar13);
              goto LAB_00004f9c;
            }
          }
          lVar10 = lVar10 + 1;
        } while (lVar3 != lVar10);
        lVar3 = FUN_0001b160(uVar2,uVar4,&local_1d0,auStack_108,0x10);
      } while (lVar3 != 0);
      lVar3 = 0;
    }
LAB_00004f9c:
    _objc_release(uVar2);
    local_1f8 = PTR___NSConcreteStackBlock_000241d0;
    local_1f0 = DAT_0001f008;
    local_1e8 = FUN_00005674;
    puStack_1e0 = &DAT_000243e0;
    puVar11 = &local_1d8;
    uVar2 = _objc_retain(lVar3);
    local_1d8 = uVar2;
    if (DAT_00029cb0 != -1) {
      _dispatch_once(&DAT_00029cb0,&local_1f8);
    }
    pdVar9 = (double *)&DAT_00029ca8;
  }
  dVar16 = *pdVar9;
  _objc_release(*puVar11);
  dVar15 = (double)FUN_0001af60(uVar2);
  if (dVar15 == dVar16) {
    FUN_0001c540(dVar16 - (dVar14 + 5.0),uVar2);
    FUN_0001ada0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cb60();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cb60(param_1);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    FUN_0001af80(0xc030000000000000,uVar5,auVar17._8_8_,auVar17._0_8_);
    auVar18 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3c0(auVar18._0_8_,auVar18._8_8_,1);
    _objc_release(auVar18._0_8_);
    _objc_release(auVar17._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    FUN_0001ada0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ce20();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001afa0(dVar14);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3c0(auVar17._0_8_,auVar17._8_8_,1);
    _objc_release(auVar17._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000051e8 | FUN_000051e8 */

void FUN_000051e8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  lVar1 = _objc_retain(param_3);
  FUN_0001ada0(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar1 == 0) {
    _objc_release();
    if (lVar2 != 0) {
      FUN_0001ada0(param_1);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c1a0();
      _objc_release(uVar3);
      FUN_0001c500(param_1,extraout_x1,0);
      FUN_0001b300(param_1);
    }
  }
  else {
    _objc_release();
    if (lVar2 == 0) {
      if (DAT_00029cc8 == 0) {
        DAT_00029cc8 = _objc_getClass("SBIconBadgeView");
      }
      _objc_retainAutorelease();
      auVar7 = _objc_alloc_init();
      FUN_0001c500(param_1,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
      FUN_0001ada0(param_1);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c880(auVar7._0_8_,auVar7._8_8_,0);
      _objc_release(auVar7._0_8_);
      FUN_0001ada0(param_1);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001aa80(param_1,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
    }
    if (DAT_00029cd0 == 0) {
      DAT_00029cd0 = _objc_getClass("SBApplicationController");
    }
    _objc_retainAutorelease();
    FUN_0001c940();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ad20(param_1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ac60(uVar3,auVar7._8_8_,auVar7._0_8_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    _objc_release(uVar3);
    if (DAT_00029cd8 == 0) {
      DAT_00029cd8 = _objc_getClass("CRFakeIcon");
    }
    _objc_retainAutorelease();
    auVar7 = _objc_alloc();
    auVar7 = FUN_0001bae0(auVar7._0_8_,auVar7._8_8_,uVar4);
    uVar3 = auVar7._0_8_;
    FUN_0001c820(uVar3,auVar7._8_8_,lVar1);
    FUN_0001ada0(param_1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001af40(auVar7._0_8_,auVar7._8_8_,uVar3,0);
    _objc_release(auVar7._0_8_);
    FUN_0001ada0(param_1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aec0();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aec0(param_1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001af80(0,uVar6,auVar7._8_8_,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3c0(auVar8._0_8_,auVar8._8_8_,1);
    _objc_release(auVar8._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar6);
    _objc_release(uVar5);
    FUN_0001b300(param_1);
    _objc_release(uVar3);
    _objc_release(uVar4);
  }
  _objc_release(lVar1);
  return;
}


/* Address: 00005474 | FUN_00005474 */

void FUN_00005474(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if (DAT_0001f000 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
    iVar1 = FUN_0001bee0(param_1);
    (*DAT_00029c98)(param_1,param_2);
    if (iVar1 != 0) {
      FUN_0001ada0(param_1);
      lVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      if (lVar2 != 0) {
LAB_0000554c:
        FUN_0001b360(param_1);
        return;
      }
    }
    return;
  }
  if (*(double *)PTR__kCFCoreFoundationVersionNumber_000241a8 < DAT_0001f010) {
    FUN_0001ada0(param_1);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    if (lVar2 != 0) {
      FUN_0001b340(param_1);
      lVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      _objc_release(lVar2);
      if (lVar3 != 0) {
        (*DAT_00029c98)(param_1,param_2);
        goto LAB_0000554c;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0000557c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029c98)(param_1,param_2);
  return;
}


/* Address: 00005590 | FUN_00005590 */

void FUN_00005590(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (DAT_0001f000 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
                    /* WARNING: Could not recover jumptable at 0x0000561c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00029ca0)(param_1,param_2);
    return;
  }
  uVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_needsConstraintRebuild_00028da8);
  if ((uVar1 & 1) == 0) {
    (*DAT_00029ca0)(param_1,param_2);
  }
  else {
    uVar1 = FUN_0001bee0(param_1);
    (*DAT_00029ca0)(param_1,param_2);
    if ((uVar1 & 1) == 0) {
      return;
    }
  }
  FUN_0001ada0(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 == 0) {
    return;
  }
  FUN_0001b360(param_1);
  return;
}


/* Address: 00005674 | FUN_00005674 */

void FUN_00005674(long param_1)

{
  DAT_00029ca8 = FUN_0001af60(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00005694 | FUN_00005694 */

void FUN_00005694(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  return;
}


/* Address: 0000569c | FUN_0000569c */

void FUN_0000569c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 000056a4 | FUN_000056a4 */

void FUN_000056a4(long param_1)

{
  DAT_00029cb8 = FUN_0001af60(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 000056c4 | FUN_000056c4 */

void FUN_000056c4(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000056c4);
  return;
}


/* Address: 000056d0 | FUN_000056d0 */

void FUN_000056d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000056c4,param_3,1);
  return;
}


/* Address: 000056e0 | FUN_000056e0 */

void FUN_000056e0(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000056e0);
  return;
}


/* Address: 000056ec | FUN_000056ec */

void FUN_000056ec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000056e0,param_3,1);
  return;
}


/* Address: 000056fc | FUN_000056fc */

void FUN_000056fc(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_000056fc);
  return;
}


/* Address: 00005708 | FUN_00005708 */

void FUN_00005708(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_000056fc,param_3,1);
  return;
}


/* Address: 00005718 | FUN_00005718 */

undefined FUN_00005718(undefined8 param_1)

{
  undefined auVar1 [16];
  undefined local_21;
  
  _objc_getAssociatedObject(param_1,FUN_00005718);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b900(auVar1._0_8_,auVar1._8_8_,&local_21);
  _objc_release(auVar1._0_8_);
  return local_21;
}


/* Address: 00005768 | FUN_00005768 */

void FUN_00005768(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined local_21;
  
  puVar1 = PTR__OBJC_CLASS___NSValue_00029688;
  local_21 = param_3;
  auVar3 = _objc_retain();
  FUN_0001cda0(puVar1,auVar3._8_8_,&local_21,"B");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_setAssociatedObject(auVar3._0_8_,FUN_00005718,uVar2,1);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


/* Address: 000057e4 | FUN_000057e4 */

void FUN_000057e4(void)

{
  undefined8 uVar1;
  char acStack_1170 [1024];
  char acStack_d70 [1024];
  char acStack_970 [1024];
  char acStack_570 [1024];
  char *local_170;
  char *local_168;
  char *local_160;
  char *local_158;
  char *local_150;
  char *local_148;
  long local_70;
  
  (*(code *)PTR____chkstk_darwin_000241e8)();
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_getClass("SBAlertItem");
  uVar1 = _objc_allocateClassPair(uVar1,"CRErrorAlert",0);
  _objc_registerClassPair();
  local_170 = "T";
  local_168 = "@\"NSString\"";
  local_160 = "&";
  local_158 = "";
  local_150 = "N";
  local_148 = "";
  _class_addProperty(uVar1,"errorTitle",&local_170,3);
  _snprintf(acStack_570,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_errorTitle_00028ba0,FUN_000056c4,acStack_570);
  _snprintf(acStack_570,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setErrorTitle__00028f78,FUN_000056d0,acStack_570);
  local_170 = "T";
  local_168 = "@\"NSString\"";
  local_160 = "&";
  local_158 = "";
  local_150 = "N";
  local_148 = "";
  _class_addProperty(uVar1,"errorMessage",&local_170,3);
  _snprintf(acStack_970,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_errorMessage_00028b98,FUN_000056e0,acStack_970);
  _snprintf(acStack_970,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setErrorMessage__00028f70,FUN_000056ec,acStack_970);
  local_170 = "T";
  local_168 = "@\"NSArray\"";
  local_160 = "&";
  local_158 = "";
  local_150 = "N";
  local_148 = "";
  _class_addProperty(uVar1,"actions",&local_170,3);
  _snprintf(acStack_d70,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_actions_00028858,FUN_000056fc,acStack_d70);
  _snprintf(acStack_d70,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setActions__00028ed8,FUN_00005708,acStack_d70);
  local_170 = "T";
  local_168 = "B";
  local_160 = "N";
  local_158 = "";
  _class_addProperty(uVar1,"crane_reappearsAfterUnlock",&local_170,2);
  _snprintf(acStack_1170,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_crane_reappearsAfterUnlock_00028aa8,FUN_00005718,acStack_1170);
  _snprintf(acStack_1170,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setCrane_reappearsAfterUnlock__00028f60,FUN_00005768,acStack_1170);
  _MSHookMessageEx(uVar1,PTR_s_configure_requirePasscodeForActi_00029400,FUN_00005b84,&DAT_00029ce0)
  ;
  _MSHookMessageEx(uVar1,PTR_s_reappearsAfterUnlock_00029408,thunk_FUN_0001b2e0,&DAT_00029ce8);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00005b84 | FUN_00005b84 */

void FUN_00005b84(undefined8 param_1)

{
  cfstringStruct *pcVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  size_t sVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar11;
  undefined8 extraout_x1_01;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined auVar16 [16];
  undefined auVar17 [16];
  undefined *local_168;
  undefined8 local_160;
  code *local_158;
  undefined *puStack_150;
  undefined8 local_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024200;
  FUN_0001aac0();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  puVar6 = (undefined8 *)_malloc(0x2c);
  uVar11 = s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._16_8_;
  uVar9 = s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._0_8_;
  lVar12 = 0;
  uVar2 = CONCAT44(s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._28_4_,
                   s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._24_4_);
  puVar6[1] = s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._8_8_;
  *puVar6 = uVar9;
  puVar6[3] = uVar2;
  puVar6[2] = uVar11;
  uVar2 = CONCAT44(s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._32_4_,
                   s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._28_4_);
  *(undefined8 *)((long)puVar6 + 0x24) = s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._36_8_;
  *(undefined8 *)((long)puVar6 + 0x1c) = uVar2;
  do {
    *(byte *)((long)puVar6 + lVar12) = *(byte *)((long)puVar6 + lVar12) ^ 0x54;
    lVar12 = lVar12 + 1;
  } while ((int)lVar12 != 0x2d);
  sVar7 = _strlen((char *)puVar6);
  puVar8 = (undefined8 *)_malloc(sVar7 + 8);
  *puVar8 = 0x626a2f7261762f;
  _strcat((char *)puVar8,(char *)puVar6);
  _free(puVar6);
  iVar4 = _syscall(0x21);
  _free(puVar8);
  puVar3 = PTR__OBJC_CLASS___NSString_00029690;
  pcVar1 = &cf___;
  if (iVar4 != 0) {
    pcVar1 = &cf_____;
  }
  FUN_0001b6c0(param_1);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca20(puVar3,auVar16._8_8_,pcVar1);
  auVar17 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c840(uVar5,auVar17._8_8_,auVar17._0_8_);
  _objc_release(auVar17._0_8_);
  _objc_release(auVar16._0_8_);
  FUN_0001b6a0(param_1);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c700(uVar5,auVar16._8_8_,auVar16._0_8_);
  _objc_release(auVar16._0_8_);
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  FUN_0001a9a0(param_1);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  uVar9 = auVar16._0_8_;
  lVar12 = FUN_0001b160(uVar9,auVar16._8_8_,&local_140,auStack_100,0x10);
  puVar3 = PTR___NSConcreteStackBlock_000241d0;
  uVar2 = DAT_0001f018;
  if (lVar12 != 0) {
    lVar15 = *local_130;
    do {
      lVar13 = 0;
      do {
        if (*local_130 != lVar15) {
          _objc_enumerationMutation(uVar9);
        }
        uVar14 = *(undefined8 *)(lStack_138 + lVar13 * 8);
        FUN_0001b920(uVar14);
        lVar10 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        uVar11 = extraout_x1;
        if (lVar10 == 0) {
          local_168 = puVar3;
          local_160 = uVar2;
          local_158 = FUN_00005e54;
          puStack_150 = &DAT_00024410;
          local_148 = param_1;
          auVar16 = _objc_retainBlock(&local_168);
          FUN_0001c640(uVar14,auVar16._8_8_,auVar16._0_8_);
          _objc_release(auVar16._0_8_);
          uVar11 = extraout_x1_00;
        }
        FUN_0001aa20(uVar5,uVar11,uVar14);
        lVar13 = lVar13 + 1;
      } while (lVar12 != lVar13);
      lVar12 = FUN_0001b160(uVar9,extraout_x1_01,&local_140,auStack_100,0x10);
    } while (lVar12 != 0);
  }
  _objc_release(uVar9);
  _objc_release(uVar5);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00005e50 | thunk_FUN_0001b2e0 */

void thunk_FUN_0001b2e0(void)

{
  FUN_0001b2e0();
  return;
}


/* Address: 00005e54 | FUN_00005e54 */

void FUN_00005e54(long param_1)

{
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00005e5c | FUN_00005e5c */

void FUN_00005e5c(undefined8 param_1)

{
  _objc_getAssociatedObject(param_1,FUN_00005e5c);
  return;
}


/* Address: 00005e68 | FUN_00005e68 */

void FUN_00005e68(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _objc_setAssociatedObject(param_1,FUN_00005e5c,param_3,1);
  return;
}


/* Address: 00005e78 | FUN_00005e78 */

void FUN_00005e78(void)

{
  undefined8 uVar1;
  char acStack_538 [1024];
  char *local_138;
  char *local_130;
  char *local_128;
  char *local_120;
  char *local_118;
  char *local_110;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_getClass("SBAlertItem");
  uVar1 = _objc_allocateClassPair(uVar1,"CRNewContainerAlert",0);
  _objc_registerClassPair();
  local_138 = "T";
  local_130 = "@\"NSString\"";
  local_128 = "&";
  local_120 = "";
  local_118 = "N";
  local_110 = "";
  _class_addProperty(uVar1,"applicationID",&local_138,3);
  _snprintf(acStack_538,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_applicationID_000288e0,FUN_00005e5c,acStack_538);
  _snprintf(acStack_538,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setApplicationID__00028f00,FUN_00005e68,acStack_538);
  _MSHookMessageEx(uVar1,PTR_s_configure_requirePasscodeForActi_00029400,FUN_00005fe0,&DAT_00029cf0)
  ;
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00005fe0 | FUN_00005fe0 */

void FUN_00005fe0(undefined8 param_1)

{
  cfstringStruct *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  FUN_0001aac0();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _localize(&cf_NEW_CONTAINER);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c840(uVar5,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  FUN_0001c700(uVar5,extraout_x1,&cf___);
  FUN_0001aaa0(uVar5,extraout_x1_00,&PTR___NSConcreteGlobalBlock_00024450);
  iVar4 = _launchApplicationOnContainerSelectionEnabled();
  pcVar1 = &cf_LAUNCH;
  if (iVar4 == 0) {
    pcVar1 = &cf_CREATE;
  }
  _localize(pcVar1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  puVar3 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  puVar2 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = PTR___NSConcreteStackBlock_000241d0;
  local_78 = DAT_0001f008;
  local_70 = FUN_00006208;
  puStack_68 = &DAT_00024470;
  local_60 = uVar5;
  uStack_58 = param_1;
  auVar8 = _objc_retain(uVar5);
  uVar5 = auVar8._0_8_;
  FUN_0001a980(puVar3,auVar8._8_8_,uVar6,0,&local_80);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001aa20(uVar5,auVar8._8_8_,auVar8._0_8_);
  puVar3 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  _localize(&cf_CANCEL);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  local_a8 = puVar2;
  local_a0 = DAT_0001f018;
  local_98 = FUN_00006418;
  puStack_90 = &DAT_00024410;
  local_88 = param_1;
  FUN_0001a980(puVar3,auVar9._8_8_,auVar9._0_8_,1,&local_a8);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar9._0_8_);
  FUN_0001aa20(uVar5,extraout_x1_01,uVar7);
  _objc_release(uVar7);
  _objc_release(auVar8._0_8_);
  _objc_release(local_60);
  _objc_release(uVar5);
  _objc_release(uVar6);
  return;
}


/* Address: 000061b4 | FUN_000061b4 */

void FUN_000061b4(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  uVar1 = _objc_retain(param_2);
  _localize(&cf_NAME);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c7a0(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(uVar1);
  _objc_release(auVar2._0_8_);
  return;
}


/* Address: 00006208 | FUN_00006208 */

void FUN_00006208(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auStack_58 [8];
  
  uVar2 = _objc_retain(param_2);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  _objc_initWeak(auStack_58,uVar8);
  _objc_retainAutoreleasedReturnValue();
  FUN_0001cac0(uVar8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b840();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001caa0();
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar8);
  if ((lVar5 != 0) && (uVar6 = FUN_0001bca0(lVar5,extraout_x1,&cf___), (uVar6 & 1) == 0)) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001abc0(*(undefined8 *)(param_1 + 0x28));
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b400(uVar3,auVar9._8_8_,lVar5,auVar9._0_8_);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar3);
    FUN_0001b4a0(*(undefined8 *)(param_1 + 0x28));
    if (lVar7 != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_0001abc0(*(undefined8 *)(param_1 + 0x28));
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c3e0(uVar3,auVar9._8_8_,lVar7,auVar9._0_8_);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar3);
      iVar1 = _launchApplicationOnContainerSelectionEnabled();
      if (iVar1 != 0) {
        if (DAT_00029cf8 == 0) {
          DAT_00029cf8 = _objc_getClass("FBSOpenApplicationService");
        }
        _objc_retainAutorelease();
        uVar3 = _objc_alloc_init();
        FUN_0001abc0(*(undefined8 *)(param_1 + 0x28));
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bfe0(uVar3,auVar9._8_8_,auVar9._0_8_,0,0);
        _objc_release(auVar9._0_8_);
        _objc_release(uVar3);
      }
    }
    _objc_release(lVar7);
  }
  _objc_release(lVar5);
  _objc_destroyWeak(auStack_58);
  _objc_release(uVar2);
  return;
}


/* Address: 00006418 | FUN_00006418 */

void FUN_00006418(long param_1)

{
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00006420 | _containerIDForXPCConnection */

void _containerIDForXPCConnection(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  iVar1 = FUN_00019bbc(2,0x11,0,0);
  if (iVar1 == 0) {
    FUN_0001c940(PTR_PTR_000296a8);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    auVar11 = FUN_0001c0c0(uVar2);
    FUN_0001aa00(uVar9,auVar11._8_8_,auVar11._0_8_);
    uVar10 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    if (DAT_00029eb0 == 0) {
      DAT_00029eb0 = _objc_getClass("FBProcessManager");
    }
    _objc_retainAutorelease();
    FUN_0001c940();
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar11._0_8_;
    FUN_0001c0e0(uVar9,auVar11._8_8_,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar5 = FUN_0001b140();
    if (lVar5 == 1) {
      FUN_0001b840(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b1c0();
      auVar11 = _objc_retainAutoreleasedReturnValue();
      uVar7 = auVar11._0_8_;
      uVar8 = FUN_0001bca0(uVar7,auVar11._8_8_,&cf_DEFAULT);
      if ((uVar8 & 1) == 0) {
        uVar10 = _objc_retain(uVar7);
      }
      else {
        uVar10 = 0;
      }
      _objc_release(uVar7);
      _objc_release(uVar6);
    }
    else {
      uVar10 = 0;
    }
    _objc_release(uVar4);
  }
  _objc_release(uVar9);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar10);
  return;
}


/* Address: 00006590 | _existingBadgeCountForApplication */

undefined8 _existingBadgeCountForApplication(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain();
  lVar2 = _NSClassFromString(&cf_UISApplicationState);
  if (lVar2 == 0) {
    _NSClassFromString(&cf_FBSSystemService);
    FUN_0001c980();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar6._0_8_;
    FUN_0001ad80(uVar3,auVar6._8_8_,uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar1);
  }
  else {
    auVar6 = _objc_alloc();
    uVar3 = FUN_0001bb00(auVar6._0_8_,auVar6._8_8_,uVar1);
    _objc_release(uVar1);
    FUN_0001ad60(uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar3);
  uVar1 = _objc_opt_class(PTR__OBJC_CLASS___NSNumber_000296b0);
  uVar5 = _objc_opt_isKindOfClass(uVar4,uVar1);
  if ((uVar5 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0001bbe0(uVar4);
  }
  _objc_release(uVar4);
  return uVar1;
}


/* Address: 00006674 | _setExistingBadgeCountForApplication */

void _setExistingBadgeCountForApplication(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSNumber_000296b0;
  auVar6 = _objc_retain();
  uVar2 = auVar6._0_8_;
  FUN_0001bf40(puVar1,auVar6._8_8_,param_2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = _NSClassFromString(&cf_UISApplicationState);
  if (lVar4 == 0) {
    _NSClassFromString(&cf_FBSSystemService);
    FUN_0001c980();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar6._0_8_;
    FUN_0001c4e0(uVar5,auVar6._8_8_,uVar3,uVar2);
    _objc_release(uVar2);
  }
  else {
    auVar6 = _objc_alloc();
    uVar5 = FUN_0001bb00(auVar6._0_8_,auVar6._8_8_,uVar2);
    _objc_release(uVar2);
    FUN_0001c4c0(uVar5,extraout_x1,uVar3);
  }
  _objc_release(uVar5);
  _objc_release(uVar3);
  return;
}


/* Address: 00006734 | _badgeCountStoreGetContainerCount */

undefined8 _badgeCountStoreGetContainerCount(undefined8 param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  lVar1 = _objc_retain();
  lVar2 = _objc_retain(param_2);
  uVar5 = 0;
  if ((lVar1 == 0) || (lVar2 == 0)) goto LAB_00006814;
  FUN_0000683c(lVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar6._8_8_;
  lVar3 = auVar6._0_8_;
  if (lVar3 == 0) {
    uVar5 = 0;
  }
  else {
    if (param_3 != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b020(auVar6._0_8_,auVar6._8_8_,lVar1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar6._0_8_);
      uVar5 = FUN_0001b080(uVar4,extraout_x1,lVar2);
      _objc_release(uVar4);
      uVar4 = extraout_x1_00;
      if ((int)uVar5 == 0) goto LAB_0000680c;
    }
    FUN_0001bfc0(lVar3,uVar4,lVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_0001bbe0();
    _objc_release(uVar4);
  }
LAB_0000680c:
  _objc_release(lVar3);
LAB_00006814:
  _objc_release(lVar2);
  _objc_release(lVar1);
  return uVar5;
}


/* Address: 0000683c | FUN_0000683c */

void FUN_0000683c(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  FUN_0001bfc0(DAT_00029d00,param_2,param_1);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if (lVar1 == 0) {
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSDictionary_000296b8);
  }
  else {
    uVar2 = _objc_retain(lVar1);
  }
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000689c | _badgeCountStoreGetAppCount */

int _badgeCountStoreGetAppCount(undefined8 param_1,undefined param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined auVar4 [16];
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar1 = _objc_retain();
  FUN_0000683c();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_60 = 0;
  local_50 = DAT_0001f020;
  local_48 = 0;
  local_80 = 0;
  local_70 = DAT_0001f020;
  local_68 = 0;
  local_c0 = PTR___NSConcreteStackBlock_000241d0;
  local_b8 = DAT_0001f008;
  local_b0 = FUN_000069d4;
  puStack_a8 = &DAT_000244a0;
  local_78 = &local_80;
  local_58 = &local_60;
  auVar4 = _objc_retain(uVar1);
  local_a0 = auVar4._0_8_;
  puStack_98 = &local_80;
  local_90 = &local_60;
  local_88 = param_2;
  FUN_0001b620(uVar2,auVar4._8_8_,&local_c0);
  iVar3 = *(int *)(local_78 + 3);
  if ((iVar3 == 0) && (*(int *)(local_58 + 3) < 0)) {
    iVar3 = *(int *)(local_58 + 3);
  }
  _objc_release(local_a0);
  __Block_object_dispose(&local_80,8);
  __Block_object_dispose(&local_60,8);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  return iVar3;
}


/* Address: 000069d4 | FUN_000069d4 */

void FUN_000069d4(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = _badgeCountStoreGetContainerCount
                    (*(undefined8 *)(param_1 + 0x20),param_2,*(undefined *)(param_1 + 0x38));
  lVar2 = 0x28;
  if (iVar1 < 0) {
    lVar2 = 0x30;
  }
  lVar2 = *(long *)(*(long *)(param_1 + lVar2) + 8);
  *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + iVar1;
  return;
}


/* Address: 00006a20 | FUN_00006a20 */

void FUN_00006a20(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),8);
  return;
}


/* Address: 00006a64 | FUN_00006a64 */

void FUN_00006a64(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x30),8);
  __Block_object_dispose(*(void **)(param_1 + 0x28),8);
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00006a9c | _badgeCountStoreUpdateBadge */

void _badgeCountStoreUpdateBadge(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain();
  uVar2 = _badgeCountStoreGetAppCount(uVar1,param_2);
  _setExistingBadgeCountForApplication(uVar1,uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00006ad8 | _badgeCountStoreSetAppDict */

void _badgeCountStoreSetAppDict(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  if (param_2 != 0) {
    uVar1 = _objc_retain();
    auVar2 = FUN_0001b120(param_2);
    FUN_0001c780(DAT_00029d00,auVar2._8_8_,auVar2._0_8_,uVar1);
    _objc_release(uVar1);
    _objc_release(auVar2._0_8_);
    FUN_0000ce28();
    return;
  }
  return;
}


/* Address: 00006b34 | _badgeCountStoreSetContainerCount */

void _badgeCountStoreSetContainerCount(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain();
  uVar2 = _objc_retain(param_2);
  FUN_0000683c(uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_0001bea0();
  _objc_release(uVar3);
  if ((int)param_3 == 0) {
    FUN_0001bfc0(uVar4,extraout_x1,uVar2);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 != 0) {
      FUN_0001c200(uVar4,extraout_x1_00,uVar2);
    }
  }
  else {
    FUN_0001bf40(PTR__OBJC_CLASS___NSNumber_000296b0,extraout_x1,param_3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c780(uVar4,auVar6._8_8_,auVar6._0_8_,uVar2);
    _objc_release(auVar6._0_8_);
  }
  _badgeCountStoreSetAppDict(uVar1,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00006c24 | _badgeCountStore_init */

void _badgeCountStore_init(void)

{
  if (DAT_00029d08 == -1) {
    return;
  }
  FUN_0001a074();
  return;
}


/* Address: 00006c4c | FUN_00006c4c */

void FUN_00006c4c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *local_470;
  undefined8 local_468;
  code *local_460;
  undefined *puStack_458;
  undefined8 *local_450;
  undefined8 local_448;
  undefined8 *local_440;
  undefined8 local_438;
  undefined local_430;
  long local_48;
  
  puVar2 = PTR__OBJC_CLASS___NSURL_000296c0;
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000296b8;
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  uVar4 = FUN_0001b7e0(&cf__var_mobile_Library_Crane_BadgeStore_plist);
  auVar7 = FUN_00004118(uVar4,&local_448);
  if (auVar7._0_8_ == 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar7._8_8_;
    auVar8 = auVar8 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar7._8_8_,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0001b800(puVar2,auVar8._8_8_,auVar8._0_8_,0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b560(puVar1,auVar7._8_8_,auVar7._0_8_,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  lVar5 = FUN_0001bea0();
  if (lVar5 == 0) {
    uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_000296c8);
  }
  else {
    uVar6 = _objc_retain(lVar5);
  }
  uVar3 = DAT_00029d00;
  DAT_00029d00 = uVar6;
  _objc_release(uVar3);
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(auVar7._0_8_);
  _objc_release(auVar8._0_8_);
  local_450 = &local_448;
  local_448 = 0;
  local_438 = DAT_0001f020;
  local_430 = 0;
  local_470 = PTR___NSConcreteStackBlock_000241d0;
  local_468 = DAT_0001f008;
  local_460 = FUN_00006e18;
  puStack_458 = &DAT_00024540;
  local_440 = local_450;
  FUN_0001b620(DAT_00029d00,extraout_x1,&local_470);
  if (*(char *)(local_440 + 3) == '\x01') {
    FUN_0000ce28();
  }
  __Block_object_dispose(&local_448,8);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00006e18 | FUN_00006e18 */

void FUN_00006e18(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 uVar10;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar11;
  long lVar12;
  undefined auVar13 [16];
  undefined8 local_250;
  long lStack_248;
  long *local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined *local_208;
  undefined8 local_200;
  code *local_1f8;
  undefined *puStack_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 *puStack_1d8;
  undefined8 local_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSString_00029690);
  uVar4 = _objc_opt_isKindOfClass(uVar1,uVar3);
  if ((uVar4 & 1) != 0) {
    uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_000296b8);
    uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
    if ((uVar4 & 1) != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b020(auVar13._0_8_,auVar13._8_8_,uVar1);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar13._0_8_);
      if (DAT_00029eb8 == 0) {
        DAT_00029eb8 = _objc_getClass("LSApplicationProxy");
      }
      auVar13 = _objc_retainAutorelease();
      FUN_0001ac20(auVar13._0_8_,auVar13._8_8_,uVar1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      auVar13 = FUN_0001bcc0(uVar5);
      if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
        FUN_0001c200(DAT_00029d00,auVar13._8_8_,uVar1);
        uStack_188 = 0;
        local_190 = 0;
        uStack_178 = 0;
        uStack_180 = 0;
        lStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        local_1a0 = (long *)0x0;
        auVar13 = _objc_retain(uVar3);
        uVar6 = auVar13._0_8_;
        lVar9 = FUN_0001b160(uVar6,auVar13._8_8_,&local_1b0,auStack_f0,0x10);
        if (lVar9 != 0) {
          lVar12 = *local_1a0;
          do {
            lVar11 = 0;
            do {
              if (*local_1a0 != lVar12) {
                _objc_enumerationMutation(uVar6);
              }
              uVar7 = *(undefined8 *)(lStack_1a8 + lVar11 * 8);
              FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
              auVar13 = _objc_retainAutoreleasedReturnValue();
              FUN_0001cc20(auVar13._0_8_,auVar13._8_8_,uVar7,uVar1);
              _objc_release(auVar13._0_8_);
              lVar11 = lVar11 + 1;
            } while (lVar9 != lVar11);
            lVar9 = FUN_0001b160(uVar6,extraout_x1,&local_1b0,auStack_f0,0x10);
          } while (lVar9 != 0);
        }
        _objc_release(uVar6);
      }
      else {
        auVar13 = FUN_000072f0(uVar1);
        if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
          *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
          FUN_0001c200(DAT_00029d00,auVar13._8_8_,uVar1);
        }
      }
      uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
      uVar7 = _existingBadgeCountForApplication(uVar1);
      local_1d0 = 0;
      local_1c0 = DAT_0001f020;
      local_1b8 = 0;
      local_208 = PTR___NSConcreteStackBlock_000241d0;
      local_200 = DAT_0001f008;
      local_1f8 = FUN_00007384;
      puStack_1f0 = &DAT_00024510;
      local_1c8 = &local_1d0;
      uVar3 = _objc_retain(uVar3);
      local_1e8 = uVar3;
      auVar13 = _objc_retain(uVar6);
      uVar6 = auVar13._0_8_;
      local_1e0 = uVar6;
      puStack_1d8 = &local_1d0;
      FUN_0001b620(uVar2,auVar13._8_8_,&local_208);
      if ((int)uVar7 != *(int *)(local_1c8 + 3)) {
        auVar13 = FUN_0001bea0(uVar2);
        uVar8 = auVar13._0_8_;
        FUN_0001bf40(PTR__OBJC_CLASS___NSNumber_000296b0,auVar13._8_8_,uVar7);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c780(uVar8,auVar13._8_8_,auVar13._0_8_,&cf_DEFAULT);
        _objc_release(auVar13._0_8_);
        auVar13 = FUN_0001b120(uVar8);
        FUN_0001c780(DAT_00029d00,auVar13._8_8_,auVar13._0_8_,uVar1);
        _objc_release(auVar13._0_8_);
        _badgeCountStoreUpdateBadge(uVar1,1);
        *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
        _objc_release(uVar8);
      }
      lVar9 = FUN_0001b140(uVar6);
      if (lVar9 != 0) {
        uVar7 = FUN_0001bea0(uVar2);
        uStack_228 = 0;
        local_230 = 0;
        uStack_218 = 0;
        uStack_220 = 0;
        lStack_248 = 0;
        local_250 = 0;
        uStack_238 = 0;
        local_240 = (long *)0x0;
        auVar13 = _objc_retain(uVar6);
        uVar8 = auVar13._0_8_;
        auVar13 = FUN_0001b160(uVar8,auVar13._8_8_,&local_250,auStack_170,0x10);
        if (auVar13._0_8_ != 0) {
          lVar9 = *local_240;
          do {
            uVar10 = auVar13._8_8_;
            lVar12 = 0;
            do {
              if (*local_240 != lVar9) {
                _objc_enumerationMutation(uVar8);
                uVar10 = extraout_x1_00;
              }
              FUN_0001c200(uVar7,uVar10,*(undefined8 *)(lStack_248 + lVar12 * 8));
              lVar12 = lVar12 + 1;
              uVar10 = extraout_x1_01;
            } while (auVar13._0_8_ != lVar12);
            auVar13 = FUN_0001b160(uVar8,extraout_x1_01,&local_250,auStack_170,0x10);
          } while (auVar13._0_8_ != 0);
        }
        _objc_release(uVar8);
        auVar13 = FUN_0001b120(uVar7);
        FUN_0001c780(DAT_00029d00,auVar13._8_8_,auVar13._0_8_,uVar1);
        _objc_release(auVar13._0_8_);
        _badgeCountStoreUpdateBadge(uVar1,1);
        *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
        _objc_release(uVar7);
      }
      _objc_release(local_1e0);
      _objc_release(local_1e8);
      __Block_object_dispose(&local_1d0,8);
      _objc_release(uVar6);
      _objc_release(uVar5);
      _objc_release(uVar3);
    }
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000072f0 | FUN_000072f0 */

undefined8 FUN_000072f0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b020(auVar5._0_8_,auVar5._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  uVar3 = FUN_0001b140(uVar2);
  if (uVar3 < 2) {
    uVar4 = 0;
  }
  else {
    uVar4 = _notificationRedirectionEnabledForApp(uVar1);
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar4;
}


/* Address: 00007384 | FUN_00007384 */

void FUN_00007384(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_2);
  auVar4 = _objc_retain(param_3);
  auVar5 = FUN_0001b080(*(undefined8 *)(param_1 + 0x20),auVar4._8_8_,uVar2);
  if ((auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001aa40(*(undefined8 *)(param_1 + 0x28),auVar5._8_8_,uVar2);
  }
  iVar1 = FUN_0001bbe0(auVar4._0_8_);
  if (0 < iVar1) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 8);
    *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + iVar1;
  }
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  return;
}


/* Address: 00007410 | FUN_00007410 */

void FUN_00007410(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),8);
  return;
}


/* Address: 0000744c | FUN_0000744c */

void FUN_0000744c(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x30),8);
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00007480 | FUN_00007480 */

void FUN_00007480(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  return;
}


/* Address: 00007490 | FUN_00007490 */

void FUN_00007490(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}


/* Address: 0000749c | _tryToModifyNotificationRequestHook */

void _tryToModifyNotificationRequestHook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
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
  uVar4 = _objc_retain(param_3);
  lVar5 = _objc_retain(param_4);
  FUN_0001b0c0(uVar3);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd20();
  uVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_000076f4(uVar7,uVar4);
  lVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  _objc_release(uVar6);
  if (lVar8 != 0) {
    FUN_0001b780(PTR__OBJC_CLASS___NSExtension_000296d8,extraout_x1,&cf_abc,0);
    _objc_unsafeClaimAutoreleasedReturnValue();
    local_80 = 0;
    local_70 = DAT_0001f020;
    local_78 = &local_80;
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    local_a8 = PTR___NSConcreteStackBlock_000241d0;
    local_a0 = DAT_0001f008;
    local_98 = FUN_0000cf04;
    puStack_90 = &DAT_00024660;
    local_88 = &local_80;
    FUN_0001c340(auVar9._0_8_,auVar9._8_8_,&local_a8);
    _objc_release(auVar9._0_8_);
    cVar1 = *(char *)(local_78 + 3);
    __Block_object_dispose(&local_80,8);
    if (cVar1 == '\x01') {
      FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cae0();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c760(auVar9._0_8_,auVar9._8_8_,lVar8,&cf_extension_containerIDToAppend);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar6);
      (**(code **)(lVar5 + 0x10))(lVar5);
      FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cae0();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c200(auVar9._0_8_,auVar9._8_8_,&cf_extension_containerIDToAppend);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar6);
      goto LAB_00007694;
    }
    _crane_presentPkdRegistrationError(uVar4);
  }
  (**(code **)(lVar5 + 0x10))(lVar5);
LAB_00007694:
  _objc_release(lVar8);
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 000076f4 | FUN_000076f4 */

void FUN_000076f4(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  cfstringStruct *pcVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_2);
  lVar2 = auVar4._0_8_;
  pcVar3 = &cf_DEFAULT;
  if ((param_1 != 0) && (lVar2 != 0)) {
    FUN_0001bfc0(param_1,auVar4._8_8_,&cf_crane_sourceContainerID);
    pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    if ((pcVar3 == (cfstringStruct *)0x0) &&
       (iVar1 = FUN_000072f0(lVar2), pcVar3 = &cf_DEFAULT, iVar1 == 0)) {
      pcVar3 = (cfstringStruct *)0x0;
    }
  }
  _objc_release(lVar2);
  _objc_autoreleaseReturnValue(pcVar3);
  return;
}


/* Address: 00007774 | _privSetBadgeNumberHook */

void _privSetBadgeNumberHook
               (undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 *puVar8;
  undefined auVar9 [16];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  lVar5 = _objc_retain(param_5);
  iVar1 = FUN_000072f0(uVar4);
  if (iVar1 == 0) {
    (**(code **)(lVar5 + 0x10))(lVar5,uVar3);
  }
  else {
    FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cae0();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001bfc0(auVar9._0_8_,auVar9._8_8_,&cf_saveNotification_containerID);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar6);
    if (lVar7 != 0) {
      uVar6 = FUN_0001bbe0(uVar3);
      _badgeCountStoreSetContainerCount(uVar4,lVar7,uVar6);
      iVar1 = FUN_0001bc80(uVar3,extraout_x1,&PTR__OBJC_CLASS___NSConstantIntegerNumber_000268d0);
      if (iVar1 != 0) {
        if (param_2 == 0) {
          local_a0 = PTR___NSConcreteStackBlock_000241d0;
          local_98 = DAT_0001f008;
          local_90 = FUN_00007a64;
          puStack_88 = &DAT_00024570;
          puVar8 = &local_80;
          auVar9 = _objc_retain(lVar7);
          local_80 = auVar9._0_8_;
          FUN_0001c1c0(uVar2,auVar9._8_8_,&local_a0,uVar4);
        }
        else {
          local_78 = PTR___NSConcreteStackBlock_000241d0;
          local_70 = DAT_0001f008;
          local_68 = FUN_00007998;
          puStack_60 = &DAT_00024570;
          puVar8 = &local_58;
          auVar9 = _objc_retain(lVar7);
          local_58 = auVar9._0_8_;
          FUN_0001a7c0(uVar2,auVar9._8_8_,&local_78,uVar4);
        }
        _objc_release(*puVar8);
      }
    }
    auVar9 = _badgeCountStoreGetAppCount(uVar4,1);
    FUN_0001bf40(PTR__OBJC_CLASS___NSNumber_000296b0,auVar9._8_8_,auVar9._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar5 + 0x10))(lVar5,uVar6);
    _objc_release(uVar6);
    _objc_release(lVar7);
  }
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00007998 | FUN_00007998 */

undefined8 FUN_00007998(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  FUN_0001cd20(param_2);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00007a04();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  uVar1 = FUN_0001bca0(uVar2,extraout_x1,*(undefined8 *)(param_1 + 0x20));
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 00007a04 | FUN_00007a04 */

void FUN_00007a04(long param_1,undefined8 param_2)

{
  cfstringStruct *pcVar1;
  cfstringStruct *pcVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0001bfc0(param_1,param_2,&cf_crane_sourceContainerID);
    pcVar2 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    pcVar1 = &cf_DEFAULT;
    if (pcVar2 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar2;
    }
    uVar3 = _objc_retain(pcVar1);
    _objc_release(pcVar2);
  }
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 00007a64 | FUN_00007a64 */

undefined8 FUN_00007a64(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  FUN_0001cd20(param_2);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00007a04();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  uVar1 = FUN_0001bca0(uVar2,extraout_x1,*(undefined8 *)(param_1 + 0x20));
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 00007ad0 | __queue_saveNotificationRecordHook */

void __queue_saveNotificationRecordHook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  
  lVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_3);
  FUN_0001cd20(param_2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_000076f4(uVar3,uVar2);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar3);
  if (lVar4 == 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
  }
  else {
    FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cae0();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c780(auVar5._0_8_,auVar5._8_8_,lVar4,&cf_saveNotification_containerID);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
    (**(code **)(lVar1 + 0x10))(lVar1);
    FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cae0();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c200(auVar5._0_8_,auVar5._8_8_,&cf_saveNotification_containerID);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
  }
  _objc_release(lVar4);
  _objc_release(lVar1);
  return;
}


/* Address: 00007c04 | _removePendingNotificationRequestsWithIdentifiers_hook */

void _removePendingNotificationRequestsWithIdentifiers_hook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined auVar7 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  uVar4 = _objc_retain(param_3);
  lVar5 = _objc_retain(param_4);
  iVar1 = FUN_000072f0(uVar4);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      local_70 = PTR___NSConcreteStackBlock_000241d0;
      local_68 = DAT_0001f008;
      local_60 = FUN_00007d34;
      puStack_58 = &DAT_000245a0;
      local_50 = _objc_retain(uVar3);
      auVar7 = _objc_retain(lVar5);
      local_48 = auVar7._0_8_;
      FUN_0001b8e0(uVar2,auVar7._8_8_,uVar4,&local_70);
      _objc_release(local_48);
      _objc_release(local_50);
      _objc_release(lVar6);
      goto LAB_00007cfc;
    }
  }
  (**(code **)(lVar5 + 0x10))(lVar5,uVar3);
LAB_00007cfc:
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00007d34 | FUN_00007d34 */

void FUN_00007d34(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  auVar13 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uVar6 = auVar13._0_8_;
  lVar3 = FUN_0001b160(uVar6,auVar13._8_8_,&local_1b0,auStack_f0,0x10);
  if (lVar3 != 0) {
    lVar10 = *local_1a0;
    do {
      lVar9 = 0;
      do {
        if (*local_1a0 != lVar10) {
          _objc_enumerationMutation(uVar6);
        }
        uVar12 = *(undefined8 *)(lStack_1a8 + lVar9 * 8);
        lStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        local_1e0 = (long *)0x0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        uStack_1c0 = 0;
        auVar13 = _objc_retain(uVar1);
        uVar7 = auVar13._0_8_;
        lVar4 = FUN_0001b160(uVar7,auVar13._8_8_,&local_1f0,auStack_170,0x10);
        if (lVar4 != 0) {
          lVar11 = *local_1e0;
          do {
            lVar8 = 0;
            do {
              if (*local_1e0 != lVar11) {
                _objc_enumerationMutation(uVar7);
              }
              FUN_0001b9e0(*(undefined8 *)(lStack_1e8 + lVar8 * 8));
              auVar13 = _objc_retainAutoreleasedReturnValue();
              uVar5 = FUN_0001bca0(auVar13._0_8_,auVar13._8_8_,uVar12);
              _objc_release(auVar13._0_8_);
              if ((uVar5 & 1) != 0) {
                _objc_release(uVar7);
                FUN_0001aa40(uVar2,extraout_x1_01,uVar12);
                uVar7 = extraout_x1_02;
                goto LAB_00007eb0;
              }
              lVar8 = lVar8 + 1;
            } while (lVar4 != lVar8);
            lVar4 = FUN_0001b160(uVar7,extraout_x1,&local_1f0,auStack_170,0x10);
          } while (lVar4 != 0);
        }
        _objc_release(uVar7);
        uVar7 = extraout_x1_00;
LAB_00007eb0:
        lVar9 = lVar9 + 1;
      } while (lVar9 != lVar3);
      lVar3 = FUN_0001b160(uVar6,uVar7,&local_1b0,auStack_f0,0x10);
    } while (lVar3 != 0);
  }
  _objc_release(uVar6);
  lVar3 = *(long *)(param_1 + 0x28);
  uVar6 = FUN_0001b120(uVar2);
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00007f5c | FUN_00007f5c */

void FUN_00007f5c(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),7);
  return;
}


/* Address: 00007f90 | FUN_00007f90 */

void FUN_00007f90(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00007fb8 | _removeAllPendingNotificationRequestsForBundleIdentifier_hook */

void _removeAllPendingNotificationRequestsForBundleIdentifier_hook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  lVar4 = _objc_retain(param_3);
  iVar1 = FUN_000072f0(uVar3);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 != 0) {
      local_70 = PTR___NSConcreteStackBlock_000241d0;
      local_68 = DAT_0001f008;
      local_60 = FUN_000080d0;
      puStack_58 = &DAT_000245d0;
      uVar6 = _objc_retain(uVar2);
      local_50 = uVar6;
      auVar7 = _objc_retain(uVar3);
      local_48 = auVar7._0_8_;
      FUN_0001b8e0(uVar6,auVar7._8_8_,local_48,&local_70);
      _objc_release(local_48);
      _objc_release(local_50);
      _objc_release(lVar5);
      goto LAB_000080a0;
    }
  }
  (**(code **)(lVar4 + 0x10))(lVar4);
LAB_000080a0:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 000080d0 | FUN_000080d0 */

void FUN_000080d0(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  long lVar4;
  long lVar5;
  undefined auVar6 [16];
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
  
  local_58 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  auVar6 = _objc_retain(uVar1);
  uVar1 = auVar6._0_8_;
  lVar3 = FUN_0001b160(uVar1,auVar6._8_8_,&local_120,auStack_d8,0x10);
  if (lVar3 != 0) {
    lVar4 = *local_110;
    do {
      lVar5 = 0;
      do {
        if (*local_110 != lVar4) {
          _objc_enumerationMutation(uVar1);
        }
        FUN_0001b9e0(*(undefined8 *)(lStack_118 + lVar5 * 8));
        auVar6 = _objc_retainAutoreleasedReturnValue();
        FUN_0001aa40(uVar2,auVar6._8_8_,auVar6._0_8_);
        _objc_release(auVar6._0_8_);
        lVar5 = lVar5 + 1;
      } while (lVar3 != lVar5);
      lVar3 = FUN_0001b160(uVar1,extraout_x1,&local_120,auStack_d8,0x10);
    } while (lVar3 != 0);
  }
  _objc_release(uVar1);
  auVar6 = _objc_opt_respondsToSelector
                     (*(undefined8 *)(param_1 + 0x20),
                      PTR_s_removePendingNotificationRequest_00028e80);
  if ((auVar6 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001c260(*(undefined8 *)(param_1 + 0x20),auVar6._8_8_,uVar2,*(undefined8 *)(param_1 + 0x28),
                 0);
  }
  else {
    FUN_0001c240();
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00008244 | FUN_00008244 */

void FUN_00008244(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  return;
}


/* Address: 0000826c | _handleUninstall */

void _handleUninstall(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain();
  auVar4 = _objc_retain(param_2);
  FUN_0001cd80(uVar1,auVar4._8_8_,&cf__queue);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_60 = PTR___NSConcreteStackBlock_000241d0;
  local_58 = DAT_0001f008;
  local_50 = FUN_00008340;
  puStack_48 = &DAT_00024600;
  local_40 = auVar4._0_8_;
  local_38 = uVar1;
  uVar1 = _objc_retain(uVar1);
  uVar3 = _objc_retain(auVar4._0_8_);
  _dispatch_sync(uVar2,&local_60);
  _objc_release(uVar2);
  _objc_release(local_38);
  _objc_release(local_40);
  _objc_release(uVar1);
  _objc_release(uVar3);
  return;
}


/* Address: 00008340 | FUN_00008340 */

void FUN_00008340(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined auVar15 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  auVar15 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uVar4 = auVar15._0_8_;
  lVar5 = FUN_0001b160(uVar4,auVar15._8_8_,&local_1b0,auStack_f0,0x10);
  if (lVar5 != 0) {
    lVar9 = *local_1a0;
    do {
      lVar13 = 0;
      do {
        if (*local_1a0 != lVar9) {
          _objc_enumerationMutation(uVar4);
        }
        uVar12 = *(undefined8 *)(lStack_1a8 + lVar13 * 8);
        FUN_0001ae40(uVar12);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        iVar3 = FUN_000072f0();
        _objc_release(uVar6);
        uVar6 = extraout_x1;
        if (iVar3 != 0) {
          FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          FUN_0001ae40(uVar12);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          FUN_0001b020(uVar6,auVar15._8_8_,auVar15._0_8_);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar15._0_8_);
          _objc_release(uVar6);
          uStack_1c8 = 0;
          local_1d0 = 0;
          uStack_1b8 = 0;
          uStack_1c0 = 0;
          lStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          local_1e0 = (long *)0x0;
          auVar15 = _objc_retain(uVar7);
          uVar6 = auVar15._0_8_;
          lVar8 = FUN_0001b160(uVar6,auVar15._8_8_,&local_1f0,auStack_170,0x10);
          if (lVar8 != 0) {
            lVar11 = *local_1e0;
            do {
              puVar2 = PTR_s__queue_removeRegistrationForBund_000287e8;
              puVar1 = PTR_s__queue_removeClientForBundleIden_000287d8;
              lVar10 = 0;
              do {
                if (*local_1e0 != lVar11) {
                  _objc_enumerationMutation(uVar6);
                }
                uVar14 = *(undefined8 *)(lStack_1e8 + lVar10 * 8);
                FUN_0001ae40(uVar12);
                uVar7 = _objc_retainAutoreleasedReturnValue();
                _buildCraneTopic(uVar7,uVar14);
                uVar14 = _objc_retainAutoreleasedReturnValue();
                _objc_release(uVar7);
                FUN_0001a780(*(undefined8 *)(param_1 + 0x28),extraout_x1_00,uVar14);
                auVar15 = _objc_opt_respondsToSelector(*(undefined8 *)(param_1 + 0x28),puVar2);
                if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                  auVar15 = _objc_opt_respondsToSelector(*(undefined8 *)(param_1 + 0x28),puVar1);
                  if ((auVar15 & (undefined  [16])0x1) != (undefined  [16])0x0) {
                    FUN_0001a7a0(*(undefined8 *)(param_1 + 0x28),auVar15._8_8_,uVar14);
                  }
                }
                else {
                  FUN_0001a7e0(*(undefined8 *)(param_1 + 0x28),auVar15._8_8_,uVar14);
                }
                _objc_release(uVar14);
                lVar10 = lVar10 + 1;
              } while (lVar8 != lVar10);
              lVar8 = FUN_0001b160(uVar6,extraout_x1_01,&local_1f0,auStack_170,0x10);
            } while (lVar8 != 0);
          }
          _objc_release(uVar6);
          _objc_release(uVar6);
          uVar6 = extraout_x1_02;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != lVar5);
      lVar5 = FUN_0001b160(uVar4,uVar6,&local_1b0,auStack_f0,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar4);
  FUN_0001a760(*(undefined8 *)(param_1 + 0x28));
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000085f8 | _initNotificationSupport */

void _initNotificationSupport(void)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined *puVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined auVar8 [16];
  undefined4 local_448;
  undefined2 local_444;
  undefined local_442;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  _remoteNotificationServerClass = _NSClassFromString(&cf_UNSRemoteNotificationServer);
  if (_remoteNotificationServerClass == 0) {
    _remoteNotificationServerClass = _NSClassFromString(&cf_UNCRemoteNotificationServer);
  }
  _notificationServiceExtensionClass = _NSClassFromString(&cf_UNSNotificationServiceExtension);
  if (_notificationServiceExtensionClass == 0) {
    _notificationServiceExtensionClass = _NSClassFromString(&cf_UNCNotificationServiceExtension);
  }
  _notificationSourceDescriptionClass = _NSClassFromString(&cf_UNSNotificationSourceDescription);
  if (_notificationSourceDescriptionClass == 0) {
    _notificationSourceDescriptionClass = _NSClassFromString(&cf_UNCNotificationSourceDescription);
  }
  _notificationRepositoryClass = _NSClassFromString(&cf_UNSNotificationRepository);
  if (_notificationRepositoryClass == 0) {
    _notificationRepositoryClass = _NSClassFromString(&cf_UNCLocalNotificationRepository);
  }
  lVar1 = _NSClassFromString(&cf_EXConcreteExtension);
  puVar4 = PTR_s_extensionsWithMatchingAttributes_00029410;
  if (lVar1 == 0) {
    uVar3 = _objc_opt_respondsToSelector
                      (PTR__OBJC_CLASS___NSExtension_000296d8,
                       PTR_s_extensionsWithMatchingAttributes_00029410);
    _objc_getClass("NSExtension");
    uVar2 = _object_getClass();
    if ((uVar3 & 1) == 0) {
      pcVar5 = FUN_0000918c;
      puVar6 = &DAT_00029d20;
      puVar4 = PTR_s_extensionsWithMatchingAttributes_00029418;
    }
    else {
      pcVar5 = FUN_0000907c;
      puVar6 = &DAT_00029d18;
    }
  }
  else {
    _objc_getClass("EXConcreteExtension");
    uVar2 = _object_getClass();
    pcVar5 = FUN_00008f6c;
    puVar6 = &DAT_00029d10;
    puVar4 = PTR_s_extensionsWithMatchingAttributes_00029410;
  }
  _MSHookMessageEx(uVar2,puVar4,pcVar5,puVar6);
  lVar1 = _NSClassFromString(&cf_UNSUserNotificationServerRemoteNotificationConnectionListener);
  if (lVar1 == 0) {
    uVar2 = _objc_getClass("UNSUserNotificationServerConnectionListener");
    _MSHookMessageEx(uVar2,PTR_s_requestTokenForRemoteNotificatio_00029428,FUN_000097d8,
                     &DAT_00029d50);
    _MSHookMessageEx(uVar2,PTR_s_invalidateTokenForRemoteNotifica_00028d00,FUN_000099c4,
                     &DAT_00029d58);
    lVar1 = _remoteNotificationServerClass;
    _MSHookMessageEx(_remoteNotificationServerClass,PTR_s__queue_connection_didReceiveToke_00029440,
                     FUN_00009acc,&DAT_00029d60);
    _MSHookMessageEx(lVar1,PTR_s__queue_isContentAvailableRemoteN_00029448,FUN_00009c30,
                     &DAT_00029d68);
    _MSHookMessageEx(lVar1,PTR_s__queue_isBackgroundAppRefreshAll_00029450,FUN_00009cc4,
                     &DAT_00029d70);
    _MSHookMessageEx(lVar1,PTR_s__queue_isUserNotificationEnabled_00029458,FUN_00009d58,
                     &DAT_00029d78);
    _MSHookMessageEx(lVar1,PTR_s__queue_isApplicationForeground__00029460,FUN_00009dec,&DAT_00029d80
                    );
    pcVar5 = FUN_00009e80;
    puVar6 = &DAT_00029d88;
    puVar4 = PTR_s__queue_appDescriptionForBundleId_00029468;
  }
  else {
    uVar2 = _objc_getClass("LSApplicationProxy");
    _MSHookMessageEx(uVar2,PTR_s_un_applicationBundleIdentifier_00029420,FUN_00009294,&DAT_00029d28)
    ;
    uVar2 = _objc_getClass("UNSUserNotificationServerRemoteNotificationConnectionListener");
    _MSHookMessageEx(uVar2,PTR_s_requestTokenForRemoteNotificatio_00029428,FUN_00009354,
                     &DAT_00029d30);
    _MSHookMessageEx(uVar2,PTR_s_invalidateTokenForRemoteNotifica_00028d00,FUN_00009520,
                     &DAT_00029d38);
    uVar2 = _object_getClass(_notificationSourceDescriptionClass);
    _MSHookMessageEx(uVar2,PTR_s_sourceDescriptionWithBundleIdent_00029430,FUN_000096b8,
                     &DAT_00029d40);
    pcVar5 = FUN_00009754;
    puVar6 = &DAT_00029d48;
    lVar1 = _remoteNotificationServerClass;
    puVar4 = PTR_s__queue_didCompleteInitialization_00029438;
  }
  _MSHookMessageEx(lVar1,puVar4,pcVar5,puVar6);
  auVar8 = _NSClassFromString(&cf_BBBulletin);
  uVar3 = FUN_0001bbc0(auVar8._0_8_,auVar8._8_8_,PTR_s_setHeader__00028f88);
  if ((uVar3 & 1) == 0) {
    uVar2 = _objc_getClass("NCNotificationRequestContentProvider");
    _MSHookMessageEx(uVar2,PTR_s_title_000290b0,FUN_00009f1c,&DAT_00029d90);
  }
  uVar2 = _objc_getClass("__NSSetM");
  uVar2 = _objc_allocateClassPair(uVar2,"CRCraneResolvingSet",0);
  _objc_registerClassPair();
  _MSHookMessageEx(uVar2,PTR_s_containsObject__00028a10,FUN_0000a0d8,&DAT_00029d98);
  uVar2 = _objc_getClass("NSXPCConnection");
  _MSHookMessageEx(uVar2,PTR_s_uns_isAllowedToRequestUserNotifi_00029470,FUN_0000a1cc,&DAT_00029da0)
  ;
  lVar1 = _remoteNotificationServerClass;
  _MSHookMessageEx(_remoteNotificationServerClass,PTR_s__queue_allTopicsForApplication__00029478,
                   FUN_0000a32c,&DAT_00029da8);
  _MSHookMessageEx(lVar1,PTR_s_connection_didReceiveIncomingMes_00029480,FUN_0000a530,&DAT_00029db0)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_tryToModifyNotificationRe_00029488,FUN_0000a690,&DAT_00029db8)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_tryToModifyNotificationRe_00029490,FUN_0000a794,&DAT_00029dc0)
  ;
  _MSHookMessageEx(lVar1,PTR_s_notificationSourcesDidUninstall__00029498,FUN_0000a890,&DAT_00029dc8)
  ;
  _MSHookMessageEx(lVar1,PTR_s_applicationsDidUninstall__000294a0,FUN_0000a8ec,&DAT_00029dd0);
  lVar1 = _notificationRepositoryClass;
  _MSHookMessageEx(_notificationRepositoryClass,PTR_s_saveNotificationRecord_shouldRep_000294a8,
                   FUN_0000a948,&DAT_00029dd8);
  _MSHookMessageEx(lVar1,PTR_s_removeNotificationRecordsPassing_00028e60,FUN_0000aa74,&DAT_00029de0)
  ;
  _MSHookMessageEx(lVar1,PTR_s_removeAllNotificationRecordsForB_00028e50,FUN_0000abec,&DAT_00029de8)
  ;
  _MSHookMessageEx(lVar1,PTR_s_notificationRecordForForIdentifi_000294b0,FUN_0000ac5c,&DAT_00029df0)
  ;
  _MSHookMessageEx(lVar1,PTR_s_notificationRecordsForBundleIden_000294b8,FUN_0000ade8,&DAT_00029df8)
  ;
  _MSHookMessageEx(lVar1,PTR_s_notificationRecordsForBundleIden_000294c0,FUN_0000b04c,&DAT_00029e00)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_setBadgeNumber_forBundleI_000294c8,FUN_0000b1cc,&DAT_00029e08)
  ;
  _MSHookMessageEx(lVar1,PTR_s__setBadgeNumber_forBundleIdentif_000294d0,FUN_0000b2a0,&DAT_00029e10)
  ;
  _MSHookMessageEx(lVar1,PTR_s_setBadgeNumber_forBundleIdentifi_000294d8,FUN_0000b374,&DAT_00029e18)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_saveNotificationRecord_ta_000294e0,FUN_0000b4b4,&DAT_00029e20)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_saveNotificationRecord_sh_000294e8,FUN_0000b5c0,&DAT_00029e28)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_saveNotificationRecord_wi_000294f0,FUN_0000b698,&DAT_00029e30)
  ;
  uVar2 = _objc_getClass("UNSUserNotificationServer");
  _MSHookMessageEx(uVar2,PTR_s_isApplicationForeground__000294f8,FUN_0000b768,&DAT_00029e38);
  uVar2 = _objc_getClass("APSConnection");
  _MSHookMessageEx(uVar2,PTR_s__deliverMessage__00029500,FUN_0000b878,&DAT_00029e40);
  uVar2 = _objc_getClass("UNSUserNotificationServerConnectionListener");
  _MSHookMessageEx(uVar2,PTR_s__addNotificationRequests_forBund_00029508,FUN_0000b9ac,&DAT_00029e48)
  ;
  _MSHookMessageEx(uVar2,PTR_s__saveNotificationRequest_shouldR_00029510,FUN_0000bbf8,&DAT_00029e50)
  ;
  _MSHookMessageEx(uVar2,PTR_s__saveNotificationRequest_shouldR_00029518,FUN_0000bd84,&DAT_00029e58)
  ;
  uVar7 = (undefined4)DAT_0001eff8;
  local_444 = 0x40;
  local_448 = uVar7;
  _class_addMethod(uVar2,PTR_s_crane_unregisterFromNotification_00029520,FUN_0000bf34,&local_448);
  local_444 = 0x4040;
  local_442 = 0;
  local_448 = uVar7;
  _class_addMethod(uVar2,PTR_s_crane_switchBadgesOfContainerWit_00029528,FUN_0000c020,&local_448);
  local_444 = 0x40;
  local_448 = uVar7;
  _class_addMethod(uVar2,PTR_s_crane_resetBadgeOfContainerWithI_00029530,FUN_0000c0fc,&local_448);
  _MSHookMessageEx(uVar2,PTR_s_getPendingNotificationRequestsFo_00028c28,FUN_0000c14c,&DAT_00029e60)
  ;
  _MSHookMessageEx(uVar2,PTR_s_removePendingNotificationRequest_00028e88,FUN_0000c2cc,&DAT_00029e68)
  ;
  _MSHookMessageEx(uVar2,PTR_s_removePendingNotificationRequest_00028e80,FUN_0000c39c,&DAT_00029e70)
  ;
  _MSHookMessageEx(uVar2,PTR_s_removeAllPendingNotificationRequ_00029538,FUN_0000c438,&DAT_00029e78)
  ;
  _MSHookMessageEx(uVar2,PTR_s_removeAllPendingNotificationRequ_00029540,FUN_0000c4f8,&DAT_00029e80)
  ;
  uVar2 = _objc_getClass("UNSDefaultDataProvider");
  _MSHookMessageEx(uVar2,PTR_s__queue_bulletinForNotification__00029548,FUN_0000c584,&DAT_00029e88);
  _MSHookMessageEx(uVar2,PTR_s_handleBulletinActionResponse_wit_00029550,FUN_0000c798,&DAT_00029e90)
  ;
  uVar2 = _objc_getClass("UNSNotificationServiceExtension");
  _MSHookMessageEx(uVar2,PTR_s_mutateContentForNotificationRequ_00029558,FUN_0000c934,&DAT_00029e98)
  ;
  uVar2 = _objc_getClass("UNSNotificationRecord");
  puVar4 = PTR_s_crane_copyWithoutContainerID_00028a68;
  uVar7 = (undefined4)DAT_0001efe8;
  local_448 = uVar7;
  _class_addMethod(uVar2,PTR_s_crane_copyWithoutContainerID_00028a68,FUN_0000ca48,&local_448);
  _MSHookMessageEx(uVar2,PTR_s_isSimilar__00029560,FUN_0000cb60,&DAT_00029ea0);
  uVar2 = _objc_getClass("UNNotificationRequest");
  local_448 = uVar7;
  _class_addMethod(uVar2,puVar4,FUN_0000cc48,&local_448);
  uVar2 = _objc_getClass("NSXPCInterface");
  _MSHookMessageEx(uVar2,PTR_s_setProtocol__00029568,FUN_0000cd68,&DAT_00029ea8);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00008f6c | FUN_00008f6c */

void FUN_00008f6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_5);
  puVar1 = PTR__OBJC_CLASS___NSThread_000296e0;
  uVar3 = _objc_retain(param_3);
  FUN_0001b440(puVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cae0();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar6._0_8_,auVar6._8_8_,&cf_extension_containerIDToAppend);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar4);
  uVar4 = uVar3;
  if (lVar5 != 0) {
    uVar4 = FUN_0001bea0(uVar3);
    _objc_release(uVar3);
    FUN_0001c780(uVar4,extraout_x1,lVar5,&cf_crane_containerID);
  }
  (*DAT_00029d10)(param_1,param_2,uVar4,param_4,uVar2);
  _objc_release(uVar4);
  _objc_release(lVar5);
  _objc_release(uVar2);
  return;
}


/* Address: 0000907c | FUN_0000907c */

void FUN_0000907c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_5);
  puVar1 = PTR__OBJC_CLASS___NSThread_000296e0;
  uVar3 = _objc_retain(param_3);
  FUN_0001b440(puVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cae0();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar6._0_8_,auVar6._8_8_,&cf_extension_containerIDToAppend);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar4);
  uVar4 = uVar3;
  if (lVar5 != 0) {
    uVar4 = FUN_0001bea0(uVar3);
    _objc_release(uVar3);
    FUN_0001c780(uVar4,extraout_x1,lVar5,&cf_crane_containerID);
  }
  (*DAT_00029d18)(param_1,param_2,uVar4,param_4,uVar2);
  _objc_release(uVar4);
  _objc_release(lVar5);
  _objc_release(uVar2);
  return;
}


/* Address: 0000918c | FUN_0000918c */

void FUN_0000918c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_4);
  puVar1 = PTR__OBJC_CLASS___NSThread_000296e0;
  uVar3 = _objc_retain(param_3);
  FUN_0001b440(puVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cae0();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar6._0_8_,auVar6._8_8_,&cf_extension_containerIDToAppend);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar4);
  uVar4 = uVar3;
  if (lVar5 != 0) {
    uVar4 = FUN_0001bea0(uVar3);
    _objc_release(uVar3);
    FUN_0001c780(uVar4,extraout_x1,lVar5,&cf_crane_containerID);
  }
  (*DAT_00029d20)(param_1,param_2,uVar4,uVar2);
  _objc_release(uVar4);
  _objc_release(lVar5);
  _objc_release(uVar2);
  return;
}


/* Address: 00009294 | FUN_00009294 */

void FUN_00009294(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  
  (*DAT_00029d28)();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cae0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar4._0_8_,auVar4._8_8_,&cf_crane_requestOriginContainerID);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  if (lVar3 == 0) {
    uVar2 = _objc_retain(uVar1);
  }
  else {
    _buildCraneTopic(uVar1,lVar3);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(lVar3);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 00009354 | FUN_00009354 */

void FUN_00009354(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = FUN_000072f0(uVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_0000cfbc();
    if (iVar1 == 0) {
      _crane_presentApsdRegistrationError(uVar2);
    }
    else {
      FUN_0001a6a0(param_1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_0001c0c0();
      _objc_release(uVar4);
      FUN_0001c940(PTR_PTR_000296a8);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001aa00(auVar7._0_8_,auVar7._8_8_,uVar5);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar7._0_8_);
      if (lVar6 != 0) {
        FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        FUN_0001cae0();
        auVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c760(auVar7._0_8_,auVar7._8_8_,lVar6,&cf_crane_requestOriginContainerID);
        _objc_release(auVar7._0_8_);
        _objc_release(uVar4);
        _buildCraneTopic(uVar2,lVar6);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        (*DAT_00029d30)(param_1,param_2,uVar4,uVar3);
        FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001cae0();
        auVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c200(auVar7._0_8_,auVar7._8_8_,&cf_crane_requestOriginContainerID);
        _objc_release(auVar7._0_8_);
        _objc_release(uVar5);
        _objc_release(uVar4);
        _objc_release(lVar6);
        goto LAB_000094f8;
      }
    }
  }
  (*DAT_00029d30)(param_1,param_2,uVar2,uVar3);
LAB_000094f8:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00009520 | FUN_00009520 */

void FUN_00009520(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  
  uVar3 = _objc_retain(param_3);
  iVar2 = FUN_000072f0();
  if ((iVar2 != 0) && (iVar2 = FUN_0000cfbc(), iVar2 != 0)) {
    FUN_0001a6a0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_0001c0c0();
    _objc_release(uVar4);
    FUN_0001c940(PTR_PTR_000296a8);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aa00(auVar7._0_8_,auVar7._8_8_,uVar5);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    if (lVar6 != 0) {
      FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cae0();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c760(auVar7._0_8_,auVar7._8_8_,lVar6,&cf_crane_requestOriginContainerID);
      _objc_release(auVar7._0_8_);
      _objc_release(uVar4);
      pcVar1 = DAT_00029d38;
      _buildCraneTopic(uVar3,lVar6);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      (*pcVar1)(param_1,param_2,uVar4);
      _objc_release(uVar4);
      FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cae0();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c200(auVar7._0_8_,auVar7._8_8_,&cf_crane_requestOriginContainerID);
      _objc_release(auVar7._0_8_);
      _objc_release(uVar4);
      _objc_release(lVar6);
      goto LAB_0000969c;
    }
  }
  (*DAT_00029d38)(param_1,param_2,uVar3);
LAB_0000969c:
  _objc_release(uVar3);
  return;
}


/* Address: 000096b8 | FUN_000096b8 */

void FUN_000096b8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _isCraneTopic();
  if (iVar1 != 0) {
    local_38 = 0;
    _decodeCraneTopic(uVar2,&local_38,0);
    _objc_release(uVar2);
    uVar2 = _objc_retain(local_38);
  }
  (*DAT_00029d40)(param_1,param_2,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 00009754 | FUN_00009754 */

void FUN_00009754(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  (*DAT_00029d48)();
  FUN_0001cd80(param_1,extraout_x1,&cf__installedBundleIdentifiers);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  if (DAT_00029ec0 == 0) {
    DAT_00029ec0 = _objc_getClass("CRCraneResolvingSet");
  }
  lVar1 = DAT_00029ec0;
  _objc_retainAutorelease(DAT_00029ec0);
  _object_setClass(uVar2,lVar1);
  _objc_release(uVar2);
  return;
}


/* Address: 000097d8 | FUN_000097d8 */

void FUN_000097d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = FUN_000072f0(uVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_0000cfbc();
    if (iVar1 == 0) {
      _crane_presentApsdRegistrationError(uVar2);
    }
    else {
      FUN_0001a6a0(param_1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_0001c0c0();
      _objc_release(uVar4);
      FUN_0001c940(PTR_PTR_000296a8);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001aa00(auVar8._0_8_,auVar8._8_8_,uVar5);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar8._0_8_);
      if (lVar6 != 0) {
        _buildCraneTopic(uVar2,lVar6);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        iVar1 = _CRObjHasIvar(param_1,"_bundleIdentifierToSourceDescription");
        if (iVar1 == 0) {
          (*DAT_00029d50)(param_1,param_2,uVar4,uVar3);
        }
        else {
          FUN_0001cd80(param_1,extraout_x1,&cf__bundleIdentifierToSourceDescription);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          uVar5 = auVar8._0_8_;
          FUN_0001bfc0(uVar5,auVar8._8_8_,uVar2);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          lVar7 = auVar8._0_8_;
          if (lVar7 == 0) {
            _objc_release(uVar5);
            _objc_release(uVar4);
            goto LAB_0000997c;
          }
          FUN_0001c780(uVar5,auVar8._8_8_,lVar7,uVar4);
          (*DAT_00029d50)(param_1,param_2,uVar4,uVar3);
          FUN_0001c200(uVar5,extraout_x1_00,uVar4);
          _objc_release(lVar7);
          _objc_release(uVar5);
        }
        _objc_release(uVar4);
        _objc_release(lVar6);
        goto LAB_000099a0;
      }
LAB_0000997c:
      _objc_release(lVar6);
    }
  }
  (*DAT_00029d50)(param_1,param_2,uVar2,uVar3);
LAB_000099a0:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 000099c4 | FUN_000099c4 */

void FUN_000099c4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  
  uVar3 = _objc_retain(param_3);
  iVar2 = FUN_000072f0();
  if ((iVar2 != 0) && (iVar2 = FUN_0000cfbc(), iVar2 != 0)) {
    FUN_0001a6a0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_0001c0c0();
    _objc_release(uVar4);
    FUN_0001c940(PTR_PTR_000296a8);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aa00(auVar7._0_8_,auVar7._8_8_,uVar5);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    pcVar1 = DAT_00029d58;
    if (lVar6 != 0) {
      _buildCraneTopic(uVar3,lVar6);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      (*pcVar1)(param_1,param_2,uVar4);
      _objc_release(uVar4);
      _objc_release(lVar6);
      goto LAB_00009ab4;
    }
  }
  (*DAT_00029d58)(param_1,param_2,uVar3);
LAB_00009ab4:
  _objc_release(uVar3);
  return;
}


/* Address: 00009acc | FUN_00009acc */

void FUN_00009acc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  undefined8 local_58;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  uVar5 = _objc_retain(param_6);
  iVar1 = _isCraneTopic(uVar4);
  if (iVar1 == 0) {
    (*DAT_00029d60)(param_1,param_2,uVar2,uVar3,uVar4,uVar5);
  }
  else {
    local_58 = 0;
    _decodeCraneTopic(uVar4,&local_58,0);
    auVar8 = _objc_retain(local_58);
    uVar6 = auVar8._0_8_;
    FUN_0001cd80(param_1,auVar8._8_8_,&cf__bundleIdentifiersNeedingToken);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar7 = auVar8._0_8_;
    iVar1 = FUN_0001b080(uVar7,auVar8._8_8_,uVar4);
    if (iVar1 != 0) {
      FUN_0001c1e0(uVar7,extraout_x1,uVar4);
      FUN_0001aa40(uVar7,extraout_x1_00,uVar6);
    }
    (*DAT_00029d60)(param_1,param_2,uVar2,uVar3,uVar6,uVar5);
    _objc_release(uVar7);
    _objc_release(uVar6);
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00009c30 | FUN_00009c30 */

undefined8 FUN_00009c30(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _isCraneTopic();
  if (iVar1 != 0) {
    local_38 = 0;
    _decodeCraneTopic(uVar2,&local_38,0);
    _objc_release(uVar2);
    uVar2 = _objc_retain(local_38);
  }
  uVar3 = (*DAT_00029d68)(param_1,param_2,uVar2);
  _objc_release(uVar2);
  return uVar3;
}


/* Address: 00009cc4 | FUN_00009cc4 */

undefined8 FUN_00009cc4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _isCraneTopic();
  if (iVar1 != 0) {
    local_38 = 0;
    _decodeCraneTopic(uVar2,&local_38,0);
    _objc_release(uVar2);
    uVar2 = _objc_retain(local_38);
  }
  uVar3 = (*DAT_00029d70)(param_1,param_2,uVar2);
  _objc_release(uVar2);
  return uVar3;
}


/* Address: 00009d58 | FUN_00009d58 */

undefined8 FUN_00009d58(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _isCraneTopic();
  if (iVar1 != 0) {
    local_38 = 0;
    _decodeCraneTopic(uVar2,&local_38,0);
    _objc_release(uVar2);
    uVar2 = _objc_retain(local_38);
  }
  uVar3 = (*DAT_00029d78)(param_1,param_2,uVar2);
  _objc_release(uVar2);
  return uVar3;
}


/* Address: 00009dec | FUN_00009dec */

undefined8 FUN_00009dec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _isCraneTopic();
  if (iVar1 != 0) {
    local_38 = 0;
    _decodeCraneTopic(uVar2,&local_38,0);
    _objc_release(uVar2);
    uVar2 = _objc_retain(local_38);
  }
  uVar3 = (*DAT_00029d80)(param_1,param_2,uVar2);
  _objc_release(uVar2);
  return uVar3;
}


/* Address: 00009e80 | FUN_00009e80 */

void FUN_00009e80(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _isCraneTopic();
  if (iVar1 != 0) {
    local_38 = 0;
    _decodeCraneTopic(uVar2,&local_38,0);
    _objc_release(uVar2);
    uVar2 = _objc_retain(local_38);
  }
  (*DAT_00029d88)(param_1,param_2,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 00009f1c | FUN_00009f1c */

void FUN_00009f1c(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined auVar9 [16];
  
  (*DAT_00029d90)();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bf00(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd60();
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  if (lVar4 != 0) {
    FUN_0001bf00(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c380();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c2a0(lVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b0c0();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cd20();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b040(uVar3,auVar9._8_8_,auVar9._0_8_,uVar5);
    lVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar3);
    puVar1 = PTR__OBJC_CLASS___NSString_00029690;
    if (lVar8 != 0) {
      FUN_0001cd00(lVar8);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar1,auVar9._8_8_,&cf_______);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      _objc_release(lVar8);
      _objc_release(uVar5);
      goto LAB_0000a0a8;
    }
    _objc_release(uVar5);
  }
  uVar3 = _objc_retain(uVar2);
LAB_0000a0a8:
  _objc_release(lVar4);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 0000a0d8 | FUN_0000a0d8 */

undefined8 FUN_0000a0d8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_48;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSString_00029690);
  uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
  if ((uVar4 & 1) != 0) {
    uVar3 = _objc_retain(uVar2);
    iVar1 = _isCraneTopic();
    if (iVar1 != 0) {
      local_48 = 0;
      _decodeCraneTopic(uVar3,&local_48,0);
      uVar5 = _objc_retain(local_48);
      uVar6 = (*DAT_00029d98)(param_1,param_2,uVar5);
      _objc_release(uVar5);
      _objc_release(uVar3);
      goto LAB_0000a1a8;
    }
    _objc_release(uVar3);
  }
  uVar6 = (*DAT_00029d98)(param_1,param_2,uVar2);
LAB_0000a1a8:
  _objc_release(uVar2);
  return uVar6;
}


/* Address: 0000a1cc | FUN_0000a1cc */

undefined8 FUN_0000a1cc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined8 local_60;
  undefined8 local_58;
  
  _objc_retain(param_3);
  uVar2 = _objc_retain();
  iVar1 = _isCraneTopic();
  uVar3 = uVar2;
  if (iVar1 != 0) {
    local_60 = 0;
    local_58 = 0;
    _decodeCraneTopic(uVar2,&local_58,&local_60);
    uVar3 = _objc_retain(local_58);
    uVar4 = _objc_retain(local_60);
    FUN_0001c940(PTR_PTR_000296a8);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    auVar7 = FUN_0001c0c0(param_1);
    FUN_0001aa00(uVar5,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    iVar1 = FUN_0001bca0(uVar6,extraout_x1,uVar4);
    if (iVar1 == 0) {
      _objc_release(uVar6);
      _objc_release(uVar3);
      _objc_release(uVar4);
      uVar4 = 0;
      uVar3 = uVar2;
      goto LAB_0000a2fc;
    }
    _objc_release(uVar2);
    _objc_release(uVar6);
    _objc_release(uVar4);
  }
  uVar5 = __CFGetTSD(0x22);
  uVar4 = (*DAT_00029da0)(param_1,param_2,uVar3);
  __CFSetTSD(0x22,uVar5,0);
LAB_0000a2fc:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar4;
}


/* Address: 0000a32c | FUN_0000a32c */

void FUN_0000a32c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  long lVar9;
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
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = _objc_retain(param_3);
  (*DAT_00029da8)(param_1,param_2,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_000072f0(uVar2);
  if (iVar1 != 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b020(auVar11._0_8_,auVar11._8_8_,uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar11._0_8_);
    uVar5 = FUN_0001b140(uVar4);
    if (1 < uVar5) {
      uVar6 = FUN_0001bea0(uVar3);
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      auVar11 = _objc_retain(uVar4);
      uVar4 = auVar11._0_8_;
      auVar11 = FUN_0001b160(uVar4,auVar11._8_8_,&local_130,auStack_e8,0x10);
      if (auVar11._0_8_ != 0) {
        lVar9 = *local_120;
        do {
          uVar7 = auVar11._8_8_;
          lVar10 = 0;
          do {
            if (*local_120 != lVar9) {
              _objc_enumerationMutation(uVar4);
              uVar7 = extraout_x1;
            }
            uVar8 = *(undefined8 *)(lStack_128 + lVar10 * 8);
            auVar12 = FUN_0001bca0(uVar8,uVar7,&cf_DEFAULT);
            uVar7 = auVar12._8_8_;
            if ((auVar12 & (undefined  [16])0x1) == (undefined  [16])0x0) {
              _buildCraneTopic(uVar2,uVar8);
              auVar12 = _objc_retainAutoreleasedReturnValue();
              FUN_0001aa40(uVar6,auVar12._8_8_,auVar12._0_8_);
              _objc_release(auVar12._0_8_);
              uVar7 = extraout_x1_00;
            }
            lVar10 = lVar10 + 1;
          } while (auVar11._0_8_ != lVar10);
          auVar11 = FUN_0001b160(uVar4,uVar7,&local_130,auStack_e8,0x10);
        } while (auVar11._0_8_ != 0);
      }
      _objc_release(uVar4);
      _objc_release(uVar4);
      goto LAB_0000a4e0;
    }
    _objc_release(uVar4);
  }
  uVar6 = _objc_retain(uVar3);
LAB_0000a4e0:
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
    _objc_autoreleaseReturnValue(uVar6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000a530 | FUN_0000a530 */

void FUN_0000a530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  FUN_0001cb40();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = _notificationRedirectionEnabledForApp();
  if (iVar1 != 0) {
    FUN_0001cd20(uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00007a04();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b060(auVar9._0_8_,auVar9._8_8_,uVar6,uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001bfc0(uVar5,extraout_x1,&cf_notificationsAllowed);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    if (lVar7 == 0) {
      _objc_release(uVar5);
      _objc_release(uVar6);
    }
    else {
      uVar8 = FUN_0001ade0();
      _objc_release(lVar7);
      _objc_release(uVar5);
      _objc_release(uVar6);
      if ((uVar8 & 1) == 0) goto LAB_0000a660;
    }
  }
  (*DAT_00029db0)(param_1,param_2,uVar2,uVar3);
LAB_0000a660:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000a690 | FUN_0000a690 */

void FUN_0000a690(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined local_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_60 = _objc_retain(param_5);
  local_90 = PTR___NSConcreteStackBlock_000241d0;
  local_88 = DAT_0001f008;
  local_80 = FUN_0000d130;
  puStack_78 = &DAT_00024690;
  local_70 = uVar1;
  local_68 = uVar2;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_6;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  _tryToModifyNotificationRequestHook(param_1,uVar1,uVar2,&local_90);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000a794 | FUN_0000a794 */

void FUN_0000a794(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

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
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_58 = _objc_retain(param_5);
  local_88 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = DAT_0001f008;
  local_78 = FUN_0000d1b0;
  puStack_70 = &DAT_000246c0;
  local_68 = uVar1;
  local_60 = uVar2;
  local_50 = param_1;
  uStack_48 = param_2;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  _tryToModifyNotificationRequestHook(param_1,uVar1,uVar2,&local_88);
  _objc_release(local_58);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000a890 | FUN_0000a890 */

void FUN_0000a890(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = DAT_00029dc8;
  uVar2 = _objc_retain(param_3);
  (*pcVar1)(param_1,param_2,uVar2);
  _handleUninstall(param_1,uVar2);
  _objc_release(uVar2);
  return;
}


/* Address: 0000a8ec | FUN_0000a8ec */

void FUN_0000a8ec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = DAT_00029dd0;
  uVar2 = _objc_retain(param_3);
  (*pcVar1)(param_1,param_2,uVar2);
  _handleUninstall(param_1,uVar2);
  _objc_release(uVar2);
  return;
}


/* Address: 0000a948 | FUN_0000a948 */

void FUN_0000a948(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  
  uVar1 = _objc_retain(param_6);
  uVar2 = _objc_retain(param_5);
  uVar3 = _objc_retain(param_3);
  FUN_0001cd20();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000076f4(uVar4,uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _g_containerIDForForegroundCheck;
  _g_containerIDForForegroundCheck = lVar5;
  _objc_release(uVar6);
  _objc_release(uVar4);
  (*DAT_00029dd8)(param_1,param_2,uVar3,param_4,uVar2,uVar1);
  _objc_release(uVar1);
  _objc_release(uVar2);
  _objc_release(uVar3);
  if (_g_containerIDForForegroundCheck != 0) {
    FUN_0001cd80(param_1,extraout_x1,&cf__queue);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _dispatch_async(uVar6,&PTR___NSConcreteGlobalBlock_000246f0);
    _objc_release(uVar6);
    return;
  }
  return;
}


/* Address: 0000aa74 | FUN_0000aa74 */

void FUN_0000aa74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  cfstringStruct *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = FUN_000072f0();
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 != 0) {
      _containerIDForXPCConnection(lVar5,uVar4);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar6 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar6;
      }
      uVar7 = _objc_retain(pcVar1);
      _objc_release(pcVar6);
      local_80 = PTR___NSConcreteStackBlock_000241d0;
      local_78 = DAT_0001f008;
      local_70 = FUN_0000d1dc;
      puStack_68 = &DAT_00024710;
      local_58 = _objc_retain(uVar3);
      local_60 = uVar7;
      uVar7 = _objc_retain(uVar7);
      uVar8 = _objc_retainBlock(&local_80);
      (*DAT_00029de0)(param_1,param_2,uVar8,uVar4);
      _objc_release(uVar8);
      _objc_release(local_60);
      _objc_release(local_58);
      _objc_release(uVar7);
      _objc_release(lVar5);
      goto LAB_0000abc0;
    }
  }
  (*DAT_00029de0)(param_1,param_2,uVar3,uVar4);
LAB_0000abc0:
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 0000abec | FUN_0000abec */

void FUN_0000abec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = FUN_000072f0();
  if (iVar1 == 0) {
    (*DAT_00029de8)(param_1,param_2,uVar2);
  }
  else {
    FUN_0001c1c0(param_1,extraout_x1,&PTR___NSConcreteGlobalBlock_00024760,uVar2);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0000ac5c | FUN_0000ac5c */

void FUN_0000ac5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  cfstringStruct *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = FUN_000072f0();
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 != 0) {
      _containerIDForXPCConnection(lVar5,uVar4);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar6 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar6;
      }
      uVar7 = _objc_retain(pcVar1);
      _objc_release(pcVar6);
      (*DAT_00029df0)(param_1,param_2,uVar3,uVar4);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cd20();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00007a04();
      uVar10 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar9);
      iVar2 = FUN_0001bca0(uVar10,extraout_x1,uVar7);
      _objc_release(uVar7);
      if (iVar2 == 0) {
        uVar7 = 0;
      }
      else {
        FUN_0001b1e0(uVar8);
        uVar7 = _objc_retainAutoreleasedReturnValue();
      }
      _objc_release(uVar10);
      _objc_release(uVar8);
      _objc_release(lVar5);
      goto LAB_0000adbc;
    }
  }
  (*DAT_00029df0)(param_1,param_2,uVar3,uVar4);
  uVar7 = _objc_retainAutoreleasedReturnValue();
LAB_0000adbc:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_autoreleaseReturnValue(uVar7);
  return;
}


/* Address: 0000ade8 | FUN_0000ade8 */

void FUN_0000ade8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  cfstringStruct *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined auVar15 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = _objc_retain(param_3);
  iVar2 = FUN_000072f0();
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    if (lVar4 != 0) {
      _containerIDForXPCConnection(lVar4,uVar3);
      pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar5 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar5;
      }
      uVar6 = _objc_retain(pcVar1);
      _objc_release(pcVar5);
      (*DAT_00029df8)(param_1,param_2,uVar3);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      uVar8 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      auVar15 = _objc_retain(uVar7);
      uVar9 = auVar15._0_8_;
      lVar10 = FUN_0001b160(uVar9,auVar15._8_8_,&local_130,auStack_f0,0x10);
      if (lVar10 != 0) {
        lVar14 = *local_120;
        do {
          lVar12 = 0;
          do {
            if (*local_120 != lVar14) {
              _objc_enumerationMutation(uVar9);
            }
            uVar13 = *(undefined8 *)(lStack_128 + lVar12 * 8);
            FUN_0001cd20(uVar13);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_00007a04();
            uVar11 = _objc_retainAutoreleasedReturnValue();
            _objc_release(uVar7);
            iVar2 = FUN_0001bca0(uVar11,extraout_x1,uVar6);
            if (iVar2 != 0) {
              FUN_0001b1e0(uVar13);
              auVar15 = _objc_retainAutoreleasedReturnValue();
              FUN_0001aa40(uVar8,auVar15._8_8_,auVar15._0_8_);
              _objc_release(auVar15._0_8_);
            }
            _objc_release(uVar11);
            lVar12 = lVar12 + 1;
          } while (lVar10 != lVar12);
          lVar10 = FUN_0001b160(uVar9,extraout_x1_00,&local_130,auStack_f0,0x10);
        } while (lVar10 != 0);
      }
      _objc_release(uVar9);
      uVar7 = FUN_0001b120(uVar8);
      _objc_release(uVar8);
      _objc_release(uVar9);
      _objc_release(uVar6);
      _objc_release(lVar4);
      goto LAB_0000b004;
    }
  }
  (*DAT_00029df8)(param_1,param_2,uVar3);
  uVar7 = _objc_retainAutoreleasedReturnValue();
LAB_0000b004:
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    _objc_autoreleaseReturnValue(uVar7);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000b04c | FUN_0000b04c */

void FUN_0000b04c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  cfstringStruct *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = FUN_000072f0(uVar3);
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 != 0) {
      _containerIDForXPCConnection(lVar5,uVar3);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar6 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar6;
      }
      uVar7 = _objc_retain(pcVar1);
      _objc_release(pcVar6);
      local_80 = PTR___NSConcreteStackBlock_000241d0;
      local_78 = DAT_0001f008;
      local_70 = FUN_0000d28c;
      puStack_68 = &DAT_000245a0;
      local_60 = uVar7;
      local_58 = _objc_retain(uVar4);
      uVar7 = _objc_retain(uVar7);
      uVar8 = _objc_retainBlock(&local_80);
      (*DAT_00029e00)(param_1,param_2,uVar3,uVar8);
      _objc_release(uVar8);
      _objc_release(local_58);
      _objc_release(local_60);
      _objc_release(uVar7);
      _objc_release(lVar5);
      goto LAB_0000b1a0;
    }
  }
  (*DAT_00029e00)(param_1,param_2,uVar3,uVar4);
LAB_0000b1a0:
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 0000b1cc | FUN_0000b1cc */

void FUN_0000b1cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_4);
  local_58 = _objc_retain(param_5);
  local_80 = PTR___NSConcreteStackBlock_000241d0;
  local_78 = DAT_0001f008;
  local_70 = FUN_0000d448;
  puStack_68 = &DAT_00024780;
  local_60 = uVar1;
  local_50 = param_1;
  uStack_48 = param_2;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _privSetBadgeNumberHook(param_1,1,param_3,uVar1,&local_80);
  _objc_release(local_58);
  _objc_release(local_60);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000b2a0 | FUN_0000b2a0 */

void FUN_0000b2a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_4);
  local_58 = _objc_retain(param_5);
  local_80 = PTR___NSConcreteStackBlock_000241d0;
  local_78 = DAT_0001f008;
  local_70 = FUN_0000d464;
  puStack_68 = &DAT_00024780;
  local_60 = uVar1;
  local_50 = param_1;
  uStack_48 = param_2;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _privSetBadgeNumberHook(param_1,0,param_3,uVar1,&local_80);
  _objc_release(local_58);
  _objc_release(local_60);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000b374 | FUN_0000b374 */

void FUN_0000b374(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  cfstringStruct *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  uVar5 = _objc_retain(param_5);
  iVar2 = FUN_000072f0(uVar4);
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      _containerIDForXPCConnection(lVar6,uVar4);
      pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar7 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar7;
      }
      uVar8 = _objc_retain(pcVar1);
      _objc_release(pcVar7);
      uVar9 = FUN_0001bbe0(uVar3);
      _badgeCountStoreSetContainerCount(uVar4,uVar8,uVar9);
      _objc_release(uVar8);
      iVar2 = FUN_0001bc80(uVar3,extraout_x1,&PTR__OBJC_CLASS___NSConstantIntegerNumber_000268d0);
      if (iVar2 != 0) {
        FUN_0001c180(param_1,extraout_x1_00,uVar4);
      }
    }
    _objc_release(lVar6);
  }
  (*DAT_00029e18)(param_1,param_2,uVar3,uVar4,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 0000b4b4 | FUN_0000b4b4 */

void FUN_0000b4b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined local_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_78 = _objc_retain(param_7);
  local_a8 = PTR___NSConcreteStackBlock_000241d0;
  local_a0 = DAT_0001f008;
  local_98 = FUN_0000d480;
  puStack_90 = &DAT_000247b0;
  local_88 = uVar1;
  local_80 = uVar2;
  uStack_70 = param_1;
  local_68 = param_2;
  uStack_60 = param_6;
  local_58 = param_5;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  __queue_saveNotificationRecordHook(uVar1,uVar1,uVar3,&local_a8);
  _objc_release(local_78);
  _objc_release(local_80);
  _objc_release(local_88);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000b5c0 | FUN_0000b5c0 */

void FUN_0000b5c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined local_48;
  
  uVar1 = _objc_retain(param_3);
  local_68 = _objc_retain(param_6);
  local_90 = PTR___NSConcreteStackBlock_000241d0;
  local_88 = DAT_0001f008;
  local_80 = FUN_0000d4a0;
  puStack_78 = &DAT_000247e0;
  local_70 = uVar1;
  local_60 = param_1;
  uStack_58 = param_2;
  local_50 = param_5;
  local_48 = param_4;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  __queue_saveNotificationRecordHook(uVar1,uVar1,uVar2,&local_90);
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000b698 | FUN_0000b698 */

void FUN_0000b698(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_3);
  local_60 = _objc_retain(param_5);
  local_88 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = DAT_0001f008;
  local_78 = FUN_0000d4c0;
  puStack_70 = &DAT_00024810;
  local_68 = uVar1;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_4;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  __queue_saveNotificationRecordHook(uVar1,uVar1,uVar2,&local_88);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000b768 | FUN_0000b768 */

undefined8 FUN_0000b768(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  uVar2 = (*DAT_00029e38)(param_1,param_2,uVar1);
  if ((int)uVar2 != 0 && _g_containerIDForForegroundCheck != 0) {
    if (DAT_00029eb0 == 0) {
      DAT_00029eb0 = _objc_getClass("FBProcessManager");
    }
    _objc_retainAutorelease();
    FUN_0001c940();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c0e0(auVar4._0_8_,auVar4._8_8_,uVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b840();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    FUN_0001b1c0(uVar3);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar2 = FUN_0001bca0(_g_containerIDForForegroundCheck,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar3);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar1);
  return uVar2;
}


/* Address: 0000b878 | FUN_0000b878 */

void FUN_0000b878(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar2 = _objc_retain(param_3);
  FUN_0001cb40();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = _isCraneTopic();
  _objc_release(uVar3);
  if (iVar1 != 0) {
    FUN_0001cb40(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_60 = 0;
    local_58 = 0;
    _decodeCraneTopic(uVar3,&local_58,&local_60);
    uVar4 = _objc_retain(local_58);
    uVar5 = _objc_retain(local_60);
    _objc_release(uVar3);
    FUN_0001c860(uVar2,extraout_x1,uVar4);
    FUN_0001cd20(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0000d4dc(uVar3,uVar5);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_0001c8c0(uVar2,extraout_x1_00,uVar6);
    _objc_release(uVar6);
    _objc_release(uVar3);
    _objc_release(uVar4);
  }
  (*DAT_00029e40)(param_1,param_2,uVar2);
  _objc_release(uVar2);
  return;
}


/* Address: 0000b9ac | FUN_0000b9ac */

void FUN_0000b9ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined auVar14 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = FUN_000072f0(uVar3);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _containerIDForXPCConnection(uVar5,uVar3);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      auVar14 = _objc_retain(uVar2);
      uVar7 = auVar14._0_8_;
      lVar8 = FUN_0001b160(uVar7,auVar14._8_8_,&local_130,auStack_f0,0x10);
      if (lVar8 != 0) {
        lVar11 = *local_120;
        do {
          lVar12 = 0;
          do {
            if (*local_120 != lVar11) {
              _objc_enumerationMutation(uVar7);
            }
            uVar13 = *(undefined8 *)(lStack_128 + lVar12 * 8);
            FUN_0001b0c0(uVar13);
            uVar9 = _objc_retainAutoreleasedReturnValue();
            FUN_0001b0c0(uVar13);
            uVar13 = _objc_retainAutoreleasedReturnValue();
            FUN_0001cd20();
            uVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_0000d4dc(uVar10,lVar6);
            auVar14 = _objc_retainAutoreleasedReturnValue();
            FUN_0001c8e0(uVar9,auVar14._8_8_,auVar14._0_8_,&cf__userInfo);
            _objc_release(auVar14._0_8_);
            _objc_release(uVar10);
            _objc_release(uVar13);
            _objc_release(uVar9);
            lVar12 = lVar12 + 1;
          } while (lVar8 != lVar12);
          lVar8 = FUN_0001b160(uVar7,extraout_x1,&local_130,auStack_f0,0x10);
        } while (lVar8 != 0);
      }
      _objc_release(uVar7);
    }
    _objc_release(lVar6);
    _objc_release(uVar5);
  }
  (*DAT_00029e48)(param_1,param_2,uVar2,uVar3,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000bbf8 | FUN_0000bbf8 */

void FUN_0000bbf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined auVar10 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_5);
  uVar4 = _objc_retain(param_6);
  iVar1 = FUN_000072f0(uVar3);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _containerIDForXPCConnection(uVar5,uVar3);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      FUN_0001b0c0(uVar2);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b0c0(uVar2);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cd20();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0000d4dc(uVar9,lVar6);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c8e0(uVar7,auVar10._8_8_,auVar10._0_8_,&cf__userInfo);
      _objc_release(auVar10._0_8_);
      param_4 = param_4 & 0xffffffff;
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
    }
    _objc_release(lVar6);
    _objc_release(uVar5);
  }
  (*DAT_00029e50)(param_1,param_2,uVar2,param_4,uVar3,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000bd84 | FUN_0000bd84 */

void FUN_0000bd84(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_5);
  uVar4 = _objc_retain(param_6);
  uVar5 = _objc_retain(param_7);
  iVar1 = FUN_000072f0(uVar4);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _containerIDForXPCConnection(uVar6,uVar4);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    if (lVar7 != 0) {
      FUN_0001b0c0(uVar2);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b0c0(uVar2);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cd20();
      uVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0000d4dc(uVar10,lVar7);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c8e0(uVar8,auVar11._8_8_,auVar11._0_8_,&cf__userInfo);
      _objc_release(auVar11._0_8_);
      _objc_release(uVar10);
      param_4 = param_4 & 0xffffffff;
      _objc_release(uVar9);
      _objc_release(uVar8);
    }
    _objc_release(lVar7);
    _objc_release(uVar6);
  }
  (*DAT_00029e58)(param_1,param_2,uVar2,param_4,uVar3,uVar4,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000bf34 | FUN_0000bf34 */

void FUN_0000bf34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  lVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  _NSClassFromString(&cf_UNSUserNotificationServer);
  FUN_0001c940();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd80(auVar6._0_8_,auVar6._8_8_,&cf__remoteNotificationService);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar7._8_8_;
  lVar4 = auVar7._0_8_;
  if (lVar4 != 0) {
    if ((lVar2 == 0) ||
       (iVar1 = FUN_0001bca0(lVar2,uVar5,&cf_DEFAULT), uVar5 = extraout_x1, iVar1 != 0)) {
      FUN_0001bc40(lVar4,uVar5,uVar3);
    }
    else {
      _buildCraneTopic(uVar3,lVar2);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001bc40(lVar4,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
    }
  }
  _objc_release(lVar4);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(lVar2);
  return;
}


/* Address: 0000c020 | FUN_0000c020 */

void FUN_0000c020(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (((param_3 != 0) && (param_4 != 0)) && (param_5 != 0)) {
    uVar1 = _objc_retain(param_5);
    uVar2 = _objc_retain(param_4);
    uVar3 = _objc_retain(param_3);
    uVar4 = _badgeCountStoreGetContainerCount(uVar1,uVar3,0);
    uVar5 = _badgeCountStoreGetContainerCount(uVar1,uVar2,0);
    _badgeCountStoreSetContainerCount(uVar1,uVar2,uVar4);
    _objc_release(uVar2);
    _badgeCountStoreSetContainerCount(uVar1,uVar3,uVar5);
    _objc_release(uVar3);
    _badgeCountStoreUpdateBadge(uVar1,0);
    _objc_release(uVar1);
    return;
  }
  return;
}


/* Address: 0000c0fc | FUN_0000c0fc */

void FUN_0000c0fc(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = _objc_retain(param_4);
    _badgeCountStoreSetContainerCount(uVar1,param_3,0);
    _badgeCountStoreUpdateBadge(uVar1,1);
    _objc_release(uVar1);
    return;
  }
  return;
}


/* Address: 0000c14c | FUN_0000c14c */

void FUN_0000c14c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  cfstringStruct *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = FUN_000072f0(uVar3);
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 != 0) {
      _containerIDForXPCConnection(lVar5,uVar3);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar6 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar6;
      }
      uVar7 = _objc_retain(pcVar1);
      _objc_release(pcVar6);
      local_80 = PTR___NSConcreteStackBlock_000241d0;
      local_78 = DAT_0001f008;
      local_70 = FUN_0000d584;
      puStack_68 = &DAT_000245a0;
      local_60 = uVar7;
      local_58 = _objc_retain(uVar4);
      uVar7 = _objc_retain(uVar7);
      uVar8 = _objc_retainBlock(&local_80);
      (*DAT_00029e60)(param_1,param_2,uVar3,uVar8);
      _objc_release(uVar8);
      _objc_release(local_58);
      _objc_release(local_60);
      _objc_release(uVar7);
      _objc_release(lVar5);
      goto LAB_0000c2a0;
    }
  }
  (*DAT_00029e60)(param_1,param_2,uVar3,uVar4);
LAB_0000c2a0:
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 0000c2cc | FUN_0000c2cc */

void FUN_0000c2cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_4);
  local_58 = _objc_retain(param_5);
  local_80 = PTR___NSConcreteStackBlock_000241d0;
  local_78 = DAT_0001f008;
  local_70 = FUN_0000d758;
  puStack_68 = &DAT_00024840;
  local_60 = uVar1;
  local_50 = param_1;
  uStack_48 = param_2;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _removePendingNotificationRequestsWithIdentifiers_hook(param_1,param_3,uVar1,&local_80);
  _objc_release(local_58);
  _objc_release(local_60);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000c39c | FUN_0000c39c */

void FUN_0000c39c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  local_68 = PTR___NSConcreteStackBlock_000241d0;
  local_60 = DAT_0001f008;
  local_58 = FUN_0000d774;
  puStack_50 = &DAT_00024870;
  local_40 = param_1;
  uStack_38 = param_2;
  uVar1 = _objc_retain();
  _removePendingNotificationRequestsWithIdentifiers_hook(param_1,param_3,uVar1,&local_68);
  _objc_release(local_48);
  _objc_release(uVar1);
  return;
}


/* Address: 0000c438 | FUN_0000c438 */

void FUN_0000c438(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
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
  local_70 = PTR___NSConcreteStackBlock_000241d0;
  local_68 = DAT_0001f008;
  local_60 = FUN_0000d790;
  puStack_58 = &DAT_000248a0;
  local_50 = uVar1;
  local_40 = param_1;
  uStack_38 = param_2;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _removeAllPendingNotificationRequestsForBundleIdentifier_hook(param_1,uVar1,&local_70);
  _objc_release(local_48);
  _objc_release(local_50);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000c4f8 | FUN_0000c4f8 */

void FUN_0000c4f8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_38 = _objc_retain(param_3);
  local_58 = PTR___NSConcreteStackBlock_000241d0;
  local_50 = DAT_0001f008;
  local_48 = FUN_0000d7a8;
  puStack_40 = &DAT_000248d0;
  local_30 = param_1;
  uStack_28 = param_2;
  uVar1 = _objc_retain();
  _removeAllPendingNotificationRequestsForBundleIdentifier_hook(param_1,uVar1,&local_58);
  _objc_release(local_38);
  _objc_release(uVar1);
  return;
}


/* Address: 0000c584 | FUN_0000c584 */

void FUN_0000c584(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  
  uVar1 = _objc_retain(param_3);
  (*DAT_00029e88)(param_1,param_2,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c380(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd20(uVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000076f4(uVar4,uVar3);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  if (lVar5 != 0) {
    auVar8 = _objc_opt_respondsToSelector(uVar2,PTR_s_setHeader__00028f88);
    uVar4 = auVar8._8_8_;
    if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cd20(uVar1);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b040(uVar4,auVar8._8_8_,auVar8._0_8_,uVar3);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar8._0_8_);
      _objc_release(uVar4);
      if (lVar6 != 0) {
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b5a0(auVar8._0_8_,auVar8._8_8_,uVar3);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar8._0_8_);
        FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1,&cf_______);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c660(uVar2,auVar8._8_8_,auVar8._0_8_);
        _objc_release(auVar8._0_8_);
        _objc_release(uVar4);
      }
      _objc_release(lVar6);
      uVar4 = extraout_x1_00;
    }
    uVar7 = FUN_0001bca0(lVar5,uVar4,&cf_DEFAULT);
    if ((uVar7 & 1) == 0) {
      FUN_0001b0e0(uVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0000d4dc(uVar4,lVar5);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c560(uVar2,auVar8._8_8_,auVar8._0_8_);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar4);
    }
  }
  _objc_release(lVar5);
  _objc_release(uVar3);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000c798 | FUN_0000c798 */

void FUN_0000c798(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  lVar3 = FUN_0001a900(uVar1);
  if ((lVar3 != 8) && (lVar3 = FUN_0001a900(uVar1), lVar3 != 5)) {
    FUN_0001c380(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ae20(uVar1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000076f4(uVar5,uVar4);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    if (lVar3 != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      local_90 = PTR___NSConcreteStackBlock_000241d0;
      local_88 = DAT_0001f008;
      local_80 = FUN_0000d7c0;
      puStack_78 = &DAT_00024900;
      local_60 = param_1;
      uStack_58 = param_2;
      local_70 = _objc_retain(uVar1);
      auVar6 = _objc_retain(uVar2);
      local_68 = auVar6._0_8_;
      FUN_0001c400(uVar5,auVar6._8_8_,lVar3,uVar4,1,&local_90);
      _objc_release(uVar5);
      _objc_release(local_68);
      _objc_release(local_70);
      _objc_release(lVar3);
      _objc_release(uVar4);
      goto LAB_0000c908;
    }
    _objc_release(uVar4);
  }
  (*DAT_00029e90)(param_1,param_2,uVar1,uVar2);
LAB_0000c908:
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000c934 | FUN_0000c934 */

void FUN_0000c934(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  FUN_0001b0c0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd20();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00007a04();
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  (*DAT_00029e98)(param_1,param_2,uVar1,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  if (lVar4 != 0) {
    FUN_0001cd20(uVar2);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    FUN_0000d4dc(uVar1,lVar4);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c8e0(uVar2,auVar5._8_8_,auVar5._0_8_,&cf__userInfo);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar1);
  }
  _objc_release(lVar4);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000ca48 | FUN_0000ca48 */

void FUN_0000ca48(undefined8 param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  FUN_0001cd20();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000d7d8();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  _objc_release(uVar1);
  if (lVar2 == 0) {
    uVar1 = _objc_retain(param_1);
  }
  else {
    FUN_0001cd20(param_1);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0001bea0();
    _objc_release(uVar1);
    FUN_0001c200(uVar3,extraout_x1,&cf_crane_sourceContainerID);
    if (DAT_00029ec8 == 0) {
      DAT_00029ec8 = _objc_getClass("UNSNotificationRecord");
    }
    _objc_retainAutorelease();
    uVar1 = _objc_alloc();
    FUN_0001b520(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    uVar1 = FUN_0001bb20(uVar1,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    auVar4 = FUN_0001b120(uVar3);
    FUN_0001c8c0(uVar1,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 0000cb60 | FUN_0000cb60 */

undefined8 FUN_0000cb60(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = (*DAT_00029ea0)(param_1,param_2,uVar2);
  if ((int)uVar3 != 0) {
    FUN_0001cd20(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00007a04();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    FUN_0001cd20(uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00007a04();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    iVar1 = FUN_0001bca0(uVar5,extraout_x1,uVar6);
    _objc_release(uVar6);
    _objc_release(uVar5);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
  }
  _objc_release(uVar2);
  return uVar3;
}


/* Address: 0000cc48 | FUN_0000cc48 */

void FUN_0000cc48(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  FUN_0001b0c0();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd20();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0000d7d8();
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (lVar3 == 0) {
    uVar1 = _objc_retain(param_1);
  }
  else {
    FUN_0001b0c0(param_1);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cd20();
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_0001bea0();
    _objc_release(uVar2);
    _objc_release(uVar1);
    FUN_0001c200(uVar4,extraout_x1,&cf_crane_sourceContainerID);
    uVar1 = FUN_0001b120(param_1);
    FUN_0001b0c0();
    uVar2 = _objc_retainAutoreleasedReturnValue();
    auVar5 = FUN_0001b120(uVar4);
    FUN_0001c8e0(uVar2,auVar5._8_8_,auVar5._0_8_,&cf__userInfo);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
    _objc_release(uVar4);
  }
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 0000cd68 | FUN_0000cd68 */

void FUN_0000cd68(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = _objc_retain(param_3);
  _objc_getProtocol("UNUserNotificationServerProtocol");
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = _protocol_isEqual(uVar3,uVar4);
  _objc_release(uVar4);
  pcVar1 = DAT_00029ea8;
  if (iVar2 == 0) {
    (*DAT_00029ea8)(param_1,param_2,uVar3);
  }
  else {
    _objc_getProtocol("UNUserNotificationServerProtocolPlusCraneAdditions");
    uVar4 = _objc_retainAutoreleasedReturnValue();
    (*pcVar1)(param_1,param_2,uVar4);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  return;
}


/* Address: 0000ce28 | FUN_0000ce28 */

void FUN_0000ce28(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  uVar2 = DAT_00029d00;
  puVar1 = PTR__OBJC_CLASS___NSURL_000296c0;
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = FUN_0001b7e0(&cf__var_mobile_Library_Crane_BadgeStore_plist);
  auVar4 = FUN_00004118(uVar3,auStack_438);
  if (auVar4._0_8_ == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar4._8_8_;
    auVar5 = auVar5 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar4._8_8_,auVar4._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0001b800(puVar1,auVar5._8_8_,auVar5._0_8_,0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ce40(uVar2,auVar4._8_8_,auVar4._0_8_,0);
  _objc_release(auVar4._0_8_);
  _objc_release(auVar5._0_8_);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000cf04 | FUN_0000cf04 */

void FUN_0000cf04(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b3c0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_000241d0;
  local_50 = DAT_0001f008;
  local_48 = FUN_0000cfac;
  puStack_40 = &DAT_00024630;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  FUN_0001cde0(auVar2._0_8_,auVar2._8_8_,&cf_pkd,&local_58);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


/* Address: 0000cfac | FUN_0000cfac */

void FUN_0000cfac(long param_1,undefined param_2)

{
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  return;
}


/* Address: 0000cfbc | FUN_0000cfbc */

undefined FUN_0000cfbc(void)

{
  undefined uVar1;
  undefined auVar2 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  
  local_40 = 0;
  local_30 = DAT_0001f020;
  local_38 = &local_40;
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_68 = PTR___NSConcreteStackBlock_000241d0;
  local_60 = DAT_0001f008;
  local_58 = FUN_0000d078;
  puStack_50 = &DAT_00024660;
  local_48 = &local_40;
  FUN_0001c340(auVar2._0_8_,auVar2._8_8_,&local_68);
  _objc_release(auVar2._0_8_);
  uVar1 = *(undefined *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


/* Address: 0000d078 | FUN_0000d078 */

void FUN_0000d078(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b3c0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_000241d0;
  local_50 = DAT_0001f008;
  local_48 = FUN_0000d120;
  puStack_40 = &DAT_00024630;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  FUN_0001cde0(auVar2._0_8_,auVar2._8_8_,&cf_apsd,&local_58);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


/* Address: 0000d120 | FUN_0000d120 */

void FUN_0000d120(long param_1,undefined param_2)

{
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  return;
}


/* Address: 0000d130 | FUN_0000d130 */

void FUN_0000d130(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000d14c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029db8)(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                  *(undefined8 *)(param_1 + 0x30),*(undefined *)(param_1 + 0x48));
  return;
}


/* Address: 0000d150 | FUN_0000d150 */

void FUN_0000d150(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  return;
}


/* Address: 0000d180 | FUN_0000d180 */

void FUN_0000d180(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000d1b0 | FUN_0000d1b0 */

void FUN_0000d1b0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000d1c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029dc0)(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                  *(undefined8 *)(param_1 + 0x30));
  return;
}


/* Address: 0000d1cc | FUN_0000d1cc */

void FUN_0000d1cc(void)

{
  undefined8 uVar1;
  
  uVar1 = _g_containerIDForForegroundCheck;
  _g_containerIDForForegroundCheck = 0;
  _objc_release(uVar1);
  return;
}


/* Address: 0000d1dc | FUN_0000d1dc */

undefined8 FUN_0000d1dc(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_2);
  uVar3 = (**(code **)(*(long *)(param_1 + 0x28) + 0x10))(*(long *)(param_1 + 0x28),uVar2);
  if ((int)uVar3 != 0) {
    FUN_0001cd20(uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00007a04();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    iVar1 = FUN_0001bca0(uVar5,extraout_x1,*(undefined8 *)(param_1 + 0x20));
    _objc_release(uVar5);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
  }
  _objc_release(uVar2);
  return uVar3;
}


/* Address: 0000d284 | FUN_0000d284 */

undefined8 FUN_0000d284(void)

{
  return 1;
}


/* Address: 0000d28c | FUN_0000d28c */

void FUN_0000d28c(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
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
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = _objc_retain(param_2);
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar10 = _objc_retain(uVar2);
  uVar2 = auVar10._0_8_;
  lVar4 = FUN_0001b160(uVar2,auVar10._8_8_,&local_130,auStack_e8,0x10);
  if (lVar4 != 0) {
    lVar8 = *local_120;
    do {
      lVar9 = 0;
      do {
        if (*local_120 != lVar8) {
          _objc_enumerationMutation(uVar2);
        }
        uVar7 = *(undefined8 *)(lStack_128 + lVar9 * 8);
        FUN_0001cd20(uVar7);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_00007a04();
        uVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar5);
        iVar1 = FUN_0001bca0(uVar6,extraout_x1,*(undefined8 *)(param_1 + 0x20));
        if (iVar1 != 0) {
          FUN_0001b1e0(uVar7);
          auVar10 = _objc_retainAutoreleasedReturnValue();
          FUN_0001aa40(uVar3,auVar10._8_8_,auVar10._0_8_);
          _objc_release(auVar10._0_8_);
        }
        _objc_release(uVar6);
        lVar9 = lVar9 + 1;
      } while (lVar4 != lVar9);
      lVar4 = FUN_0001b160(uVar2,extraout_x1_00,&local_130,auStack_e8,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar2);
  lVar4 = *(long *)(param_1 + 0x28);
  uVar5 = FUN_0001b120(uVar3);
  (**(code **)(lVar4 + 0x10))(lVar4,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000d448 | FUN_0000d448 */

void FUN_0000d448(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0000d460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e08)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),param_2,
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000d464 | FUN_0000d464 */

void FUN_0000d464(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0000d47c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e10)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),param_2,
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000d480 | FUN_0000d480 */

void FUN_0000d480(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000d49c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e20)(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                  *(undefined *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x48),
                  *(undefined8 *)(param_1 + 0x30));
  return;
}


/* Address: 0000d4a0 | FUN_0000d4a0 */

void FUN_0000d4a0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000d4bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e28)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined *)(param_1 + 0x48),
                  *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000d4c0 | FUN_0000d4c0 */

void FUN_0000d4c0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000d4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e30)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x40),
                  *(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000d4dc | FUN_0000d4dc */

void FUN_0000d4dc(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  lVar2 = _objc_retain();
  auVar6 = _objc_retain(param_2);
  lVar3 = auVar6._0_8_;
  if (((lVar2 == 0) || (lVar3 == 0)) ||
     (iVar1 = FUN_0001bca0(lVar3,auVar6._8_8_,&cf_DEFAULT), iVar1 != 0)) {
    uVar4 = _objc_retain(lVar2);
  }
  else {
    auVar6 = FUN_0001bea0(lVar2);
    uVar5 = auVar6._0_8_;
    FUN_0001c780(uVar5,auVar6._8_8_,lVar3,&cf_crane_sourceContainerID);
    uVar4 = FUN_0001b120(uVar5);
    _objc_release(uVar5);
  }
  _objc_release(lVar3);
  _objc_release(lVar2);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


/* Address: 0000d584 | FUN_0000d584 */

void FUN_0000d584(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = _objc_retain(param_2);
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar11 = _objc_retain(uVar2);
  uVar2 = auVar11._0_8_;
  lVar4 = FUN_0001b160(uVar2,auVar11._8_8_,&local_130,auStack_f0,0x10);
  if (lVar4 != 0) {
    lVar9 = *local_120;
    do {
      lVar10 = 0;
      do {
        if (*local_120 != lVar9) {
          _objc_enumerationMutation(uVar2);
        }
        uVar8 = *(undefined8 *)(lStack_128 + lVar10 * 8);
        FUN_0001b0c0(uVar8);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001cd20();
        uVar6 = _objc_retainAutoreleasedReturnValue();
        FUN_00007a04();
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar6);
        _objc_release(uVar5);
        iVar1 = FUN_0001bca0(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar7);
        if (iVar1 != 0) {
          FUN_0001b1e0(uVar8);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_0001aa40(uVar3,auVar11._8_8_,auVar11._0_8_);
          _objc_release(auVar11._0_8_);
        }
        _objc_release(uVar7);
        lVar10 = lVar10 + 1;
      } while (lVar4 != lVar10);
      lVar4 = FUN_0001b160(uVar2,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar2);
  lVar4 = *(long *)(param_1 + 0x28);
  uVar5 = FUN_0001b120(uVar3);
  (**(code **)(lVar4 + 0x10))(lVar4,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000d758 | FUN_0000d758 */

void FUN_0000d758(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0000d770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e68)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),param_2,
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000d774 | FUN_0000d774 */

void FUN_0000d774(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0000d78c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e70)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),param_2,
                  *(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000d790 | FUN_0000d790 */

void FUN_0000d790(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000d7a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e78)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000d7a8 | FUN_0000d7a8 */

void FUN_0000d7a8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000d7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e80)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                  *(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000d7c0 | FUN_0000d7c0 */

void FUN_0000d7c0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000d7d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029e90)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0000d7d8 | FUN_0000d7d8 */

void FUN_0000d7d8(long param_1,undefined8 param_2)

{
  if (param_1 != 0) {
    FUN_0001bfc0(param_1,param_2,&cf_crane_sourceContainerID);
    _objc_retainAutoreleasedReturnValue();
  }
  _objc_autoreleaseReturnValue();
  return;
}


/* Address: 0000d800 | _executeLaunchRequest_hook */

void _executeLaunchRequest_hook(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  if ((DAT_00029ed0 & 1) == 0) {
    iVar1 = _libSandy_applyProfile("CraneRB");
    if (iVar1 == 0) {
      DAT_00029ed0 = 1;
    }
    else if (DAT_00029ed0 != 1) goto LAB_0000d970;
  }
  FUN_0001b0e0(uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = _objc_opt_respondsToSelector(uVar4,PTR_s_bundleIdentifier_00028980);
  _objc_release(uVar4);
  FUN_0001b0e0(uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  if ((uVar5 & 1) == 0) {
    FUN_0001ba00();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b600();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
  }
  else {
    FUN_0001ae40();
    uVar6 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar4);
  FUN_0001b0e0(uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a660();
  lVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _crane_applyEnvironmentChanges(lVar8,uVar6);
  lVar9 = _objc_retainAutoreleasedReturnValue();
  if (lVar8 != lVar9) {
    FUN_0001b0e0(uVar3);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a840(auVar10._0_8_,auVar10._8_8_,lVar9);
    _objc_release(auVar10._0_8_);
  }
  _objc_release(lVar9);
  _objc_release(lVar8);
  _objc_release(uVar6);
LAB_0000d970:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0000d990 | _crane_initRunningBoardd */

void _crane_initRunningBoardd(void)

{
  undefined8 uVar1;
  
  uVar1 = _objc_getClass("RBProcessManager");
  _MSHookMessageEx(uVar1,PTR_s_executeLaunchRequest_withError__00029570,FUN_0000da14,&DAT_00029ed8);
  _MSHookMessageEx(uVar1,PTR_s__executeLaunchRequest_withError__00029578,FUN_0000da8c,&DAT_00029ee0)
  ;
  _MSHookMessageEx(uVar1,PTR_s_executeLaunchRequest_withComplet_00029580,FUN_0000db04,&DAT_00029ee8)
  ;
  _crane_initChoicyIntegration();
  return;
}


/* Address: 0000da14 | FUN_0000da14 */

void FUN_0000da14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  _executeLaunchRequest_hook(param_1,uVar1);
  (*DAT_00029ed8)(param_1,param_2,uVar1,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000da8c | FUN_0000da8c */

void FUN_0000da8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  _executeLaunchRequest_hook(param_1,uVar1);
  (*DAT_00029ee0)(param_1,param_2,uVar1,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000db04 | FUN_0000db04 */

void FUN_0000db04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  _executeLaunchRequest_hook(param_1,uVar1);
  (*DAT_00029ee8)(param_1,param_2,uVar1,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 0000db7c | _openCraneSettingsWithApplicationIdentifier */

void _openCraneSettingsWithApplicationIdentifier(void)

{
  undefined *puVar1;
  int iVar2;
  cfstringStruct *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  cfstringStruct *pcVar6;
  cfstringStruct *pcVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auStack_468 [1024];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  auVar9 = _objc_retain();
  if (auVar9._0_8_ == 0) {
    pcVar3 = &cf___;
  }
  else {
    FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,auVar9._8_8_,&cf_APPLICATIONS___);
    pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
  }
  FUN_0001b4c0(PTR__OBJC_CLASS___NSFileManager_000296f0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = FUN_0001b7e0(&cf__Library_MobileSubstrate_DynamicLibraries_shuffle_plist);
  auVar10 = FUN_00004118(uVar5,auStack_468);
  if (auVar10._0_8_ == 0) {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = auVar10._8_8_;
    auVar11 = auVar11 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar10._8_8_,auVar10._0_8_);
    auVar11 = _objc_retainAutoreleasedReturnValue();
  }
  iVar2 = FUN_0001b7c0(uVar4,auVar11._8_8_,auVar11._0_8_);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar4);
  if (iVar2 != 0) {
    auVar10 = _objc_alloc(PTR__OBJC_CLASS___NSUserDefaults_000296f8);
    auVar10 = FUN_0001bb60(auVar10._0_8_,auVar10._8_8_,&cf_com_creaturecoding_shuffle);
    uVar5 = auVar10._0_8_;
    FUN_0001bfa0(uVar5,auVar10._8_8_,&cf_kEnabled);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar10._8_8_;
    lVar8 = auVar10._0_8_;
    if ((lVar8 == 0) || (iVar2 = FUN_0001ade0(lVar8), uVar4 = extraout_x1, iVar2 != 0)) {
      FUN_0001ca00(uVar5,uVar4,&cf_kTweaksGroupName);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      pcVar6 = &cf_Tweaks;
      if (auVar10._0_8_ != (cfstringStruct *)0x0) {
        pcVar6 = auVar10._0_8_;
      }
      FUN_0001c9c0(pcVar6,auVar10._8_8_,4);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c920(PTR__OBJC_CLASS___UIApplication_00029700);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR__OBJC_CLASS___NSURL_000296c0;
      if (pcVar3 == (cfstringStruct *)0x0) {
        pcVar7 = &cf_prefs_root____path___;
      }
      else {
        pcVar7 = &cf_prefs_root____path______;
      }
      FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,auVar10._8_8_,pcVar7);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0001a640(puVar1,auVar11._8_8_,auVar11._0_8_);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c000(auVar10._0_8_,auVar12._8_8_,auVar12._0_8_);
      _objc_release(auVar12._0_8_);
      _objc_release(auVar11._0_8_);
      _objc_release(auVar10._0_8_);
      _objc_release(uVar4);
      goto LAB_0000de20;
    }
    _objc_release(lVar8);
    _objc_release(uVar5);
  }
  FUN_0001c920(PTR__OBJC_CLASS___UIApplication_00029700);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSURL_000296c0;
  uVar5 = auVar10._0_8_;
  if (pcVar3 == (cfstringStruct *)0x0) {
    pcVar6 = &cf_prefs_root___;
  }
  else {
    pcVar6 = &cf_prefs_root____path___;
  }
  FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,auVar10._8_8_,pcVar6);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  lVar8 = auVar10._0_8_;
  FUN_0001a640(puVar1,auVar10._8_8_,lVar8);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  pcVar6 = auVar10._0_8_;
  FUN_0001c000(uVar5,auVar10._8_8_,pcVar6);
LAB_0000de20:
  _objc_release(pcVar6);
  _objc_release(lVar8);
  _objc_release(uVar5);
  _objc_release(pcVar3);
  _objc_release(auVar9._0_8_);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000de84 | _checkKeychainVersion */

void _checkKeychainVersion(void)

{
  undefined8 uVar1;
  ulong uVar2;
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0001bce0();
  _objc_release(uVar1);
  if ((uVar2 & 1) == 0) {
    _keychainOutdated = 1;
  }
  return;
}


/* Address: 0000ded4 | _keychainMigrationSuceeded */

void _keychainMigrationSuceeded(void)

{
  _keychainOutdated = 0;
  return;
}


/* Address: 0000dee0 | _handleAppLaunchContainerPicker */

void _handleAppLaunchContainerPicker
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined auVar20 [16];
  undefined *local_188;
  undefined8 local_180;
  code *local_178;
  undefined *puStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined local_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024200;
  uVar4 = _objc_retain();
  uVar5 = _objc_retain(param_2);
  uVar6 = _objc_retain(param_3);
  uVar7 = _objc_retain(param_4);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b5a0(auVar20._0_8_,auVar20._8_8_,uVar6);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar20._0_8_,auVar20._8_8_,uVar6);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  puVar1 = PTR__OBJC_CLASS___UIAlertController_00029708;
  _localize(&cf_SELECT_CONTAINER);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001aae0(puVar1,auVar20._8_8_,uVar8,auVar20._0_8_,0);
  uVar10 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b020(auVar20._0_8_,auVar20._8_8_,uVar6);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  auVar20 = _objc_retain(uVar11);
  uVar12 = auVar20._0_8_;
  lVar13 = FUN_0001b160(uVar12,auVar20._8_8_,&local_140,auStack_100,0x10);
  uVar11 = DAT_0001f008;
  if (lVar13 != 0) {
    lVar18 = *local_130;
    do {
      puVar1 = PTR_s_systemImageNamed__00029090;
      lVar17 = 0;
      do {
        if (*local_130 != lVar18) {
          _objc_enumerationMutation(uVar12);
        }
        uVar19 = *(undefined8 *)(lStack_138 + lVar17 * 8);
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        auVar20 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b5c0(auVar20._0_8_,auVar20._8_8_,uVar19,uVar6,0);
        uVar14 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar20._0_8_);
        puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
        local_188 = PTR___NSConcreteStackBlock_000241d0;
        local_180 = uVar11;
        local_178 = FUN_0000e394;
        puStack_170 = &DAT_00024960;
        local_168 = uVar19;
        uVar15 = _objc_retain(uVar9);
        local_160 = uVar15;
        local_150 = _objc_retain(uVar7);
        auVar20 = _objc_retain(uVar6);
        local_158 = auVar20._0_8_;
        local_148 = param_5;
        FUN_0001a980(puVar2,auVar20._8_8_,uVar14,0,&local_188);
        auVar20 = _objc_retainAutoreleasedReturnValue();
        uVar16 = auVar20._0_8_;
        iVar3 = FUN_0001bca0(uVar19,auVar20._8_8_,uVar15);
        uVar15 = extraout_x1;
        if (iVar3 != 0) {
          auVar20 = _objc_opt_respondsToSelector(PTR__OBJC_CLASS___UIImage_00029710,puVar1);
          if ((auVar20 & (undefined  [16])0x1) == (undefined  [16])0x0) {
            FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,auVar20._8_8_,
                         &cf_SelectedContainerCheckmark,_craneIconBundle,0);
            auVar20 = _objc_retainAutoreleasedReturnValue();
            FUN_0001baa0(auVar20._0_8_,auVar20._8_8_,2);
            uVar15 = _objc_retainAutoreleasedReturnValue();
            _objc_release(auVar20._0_8_);
            auVar20._8_8_ = extraout_x1_00;
            auVar20._0_8_ = uVar15;
          }
          else {
            FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,auVar20._8_8_,&cf_checkmark);
            auVar20 = _objc_retainAutoreleasedReturnValue();
          }
          FUN_0001c8e0(uVar16,auVar20._8_8_,auVar20._0_8_,&cf_image);
          _objc_release(auVar20._0_8_);
          uVar15 = extraout_x1_01;
        }
        FUN_0001aa20(uVar10,uVar15,uVar16);
        _objc_release(uVar16);
        _objc_release(local_158);
        _objc_release(local_150);
        _objc_release(local_160);
        _objc_release(uVar14);
        lVar17 = lVar17 + 1;
      } while (lVar13 != lVar17);
      lVar13 = FUN_0001b160(uVar12,extraout_x1_02,&local_140,auStack_100,0x10);
    } while (lVar13 != 0);
  }
  _objc_release(uVar12);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  _localize(&cf_CANCEL);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a980(puVar1,auVar20._8_8_,auVar20._0_8_,1,0);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar20._0_8_);
  FUN_0001aa20(uVar10,extraout_x1_03,uVar11);
  FUN_0001c060(uVar10);
  auVar20 = _objc_retainAutoreleasedReturnValue();
  uVar15 = auVar20._0_8_;
  FUN_0001c7e0(uVar15,auVar20._8_8_,uVar5);
  FUN_0001ae00(uVar5);
  FUN_0001c7c0(uVar15);
  FUN_0001c0a0(uVar4,extraout_x1_04,uVar10,1,0);
  _objc_release(uVar15);
  _objc_release(uVar11);
  _objc_release(uVar12);
  _objc_release(uVar10);
  _objc_release(uVar9);
  _objc_release(uVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000e394 | FUN_0000e394 */

void FUN_0000e394(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined local_38;
  
  iVar1 = FUN_0001bca0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28));
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0000e3d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x38) + 0x10))();
    return;
  }
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  local_68 = PTR___NSConcreteStackBlock_000241d0;
  local_60 = DAT_0001f008;
  local_58 = FUN_0000e480;
  puStack_50 = &DAT_00024930;
  local_38 = *(undefined *)(param_1 + 0x40);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  local_40 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  auVar5 = _objc_retain(*(undefined8 *)(param_1 + 0x30));
  local_48 = auVar5._0_8_;
  FUN_0001c420(uVar2,auVar5._8_8_,uVar3,uVar4,&local_68);
  _objc_release(uVar2);
  _objc_release(local_48);
  _objc_release(local_40);
  return;
}


/* Address: 0000e480 | FUN_0000e480 */

void FUN_0000e480(long param_1)

{
  undefined auVar1 [16];
  
  if (*(char *)(param_1 + 0x30) == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x0000e4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x10))();
    return;
  }
  if (DAT_00029fd8 == 0) {
    DAT_00029fd8 = _objc_getClass("FBSOpenApplicationService");
  }
  _objc_retainAutorelease();
  auVar1 = _objc_alloc_init();
  FUN_0001bfe0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20),0,0);
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0000e4f8 | FUN_0000e4f8 */

void FUN_0000e4f8(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  __Block_object_assign((void *)(param_1 + 0x38),*(void **)(param_2 + 0x38),7);
  return;
}


/* Address: 0000e53c | FUN_0000e53c */

void FUN_0000e53c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x38));
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000e574 | FUN_0000e574 */

undefined FUN_0000e574(undefined8 param_1)

{
  undefined auVar1 [16];
  undefined local_21;
  
  _objc_getAssociatedObject(param_1,FUN_0000e574);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b900(auVar1._0_8_,auVar1._8_8_,&local_21);
  _objc_release(auVar1._0_8_);
  return local_21;
}


/* Address: 0000e5c4 | FUN_0000e5c4 */

void FUN_0000e5c4(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined local_21;
  
  puVar1 = PTR__OBJC_CLASS___NSValue_00029688;
  local_21 = param_3;
  auVar3 = _objc_retain();
  FUN_0001cda0(puVar1,auVar3._8_8_,&local_21,"B");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_setAssociatedObject(auVar3._0_8_,FUN_0000e574,uVar2,1);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


/* Address: 0000e640 | FUN_0000e640 */

undefined FUN_0000e640(undefined8 param_1)

{
  undefined auVar1 [16];
  undefined local_21;
  
  _objc_getAssociatedObject(param_1,FUN_0000e640);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b900(auVar1._0_8_,auVar1._8_8_,&local_21);
  _objc_release(auVar1._0_8_);
  return local_21;
}


/* Address: 0000e690 | FUN_0000e690 */

void FUN_0000e690(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined local_21;
  
  puVar1 = PTR__OBJC_CLASS___NSValue_00029688;
  local_21 = param_3;
  auVar3 = _objc_retain();
  FUN_0001cda0(puVar1,auVar3._8_8_,&local_21,"B");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_setAssociatedObject(auVar3._0_8_,FUN_0000e640,uVar2,1);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


/* Address: 0000e70c | _configureCellHook */

void _configureCellHook(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar10 [16];
  
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  uVar4 = _objc_opt_class(PTR_PTR_00029718);
  uVar5 = _objc_opt_isKindOfClass(uVar2,uVar4);
  if ((uVar5 & 1) == 0) {
    uVar4 = _objc_opt_class(PTR_PTR_00029720);
    uVar5 = _objc_opt_isKindOfClass(uVar2,uVar4);
    FUN_0001a920(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    if ((uVar5 & 1) == 0) {
      if (DAT_00029fe0 == 0) {
        DAT_00029fe0 = _objc_getClass("CRBadgeContextMenuActionView");
      }
      _objc_retainAutorelease();
      uVar6 = _objc_opt_class();
      uVar5 = _objc_opt_isKindOfClass(uVar4,uVar6);
      _objc_release(uVar4);
      if ((uVar5 & 1) != 0) {
        lVar9 = _NSClassFromString(&cf__UIContextMenuActionView);
        if (lVar9 == 0) {
          lVar9 = _NSClassFromString(&cf__UIContextMenuCellContentView);
        }
        FUN_0001a920(uVar1);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c4a0(auVar10._0_8_,auVar10._8_8_,0);
        _objc_release(auVar10._0_8_);
        FUN_0001a920(uVar1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _object_setClass(uVar4,lVar9);
        _objc_release(uVar4);
      }
      (**(code **)(lVar3 + 0x10))(lVar3,uVar1);
      goto LAB_0000e958;
    }
    uVar6 = _objc_getClass("CRBadgeContextMenuActionView");
    _object_setClass(uVar4,uVar6);
    (**(code **)(lVar3 + 0x10))(lVar3,uVar1);
    uVar6 = _objc_retain(uVar2);
    FUN_0001ad40();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ad20(uVar6);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    FUN_0001c460(uVar4,extraout_x1_00,uVar8);
    FUN_0001c4a0(uVar4,extraout_x1_01,uVar7);
    _objc_release(uVar8);
    _objc_release(uVar7);
  }
  else {
    (**(code **)(lVar3 + 0x10))(lVar3,uVar1);
    uVar6 = _objc_retain(uVar2);
    FUN_0001a920(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca60(uVar6);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    FUN_0001c800(uVar4,extraout_x1,uVar7);
    _objc_release(uVar7);
  }
  _objc_release(uVar4);
LAB_0000e958:
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 0000e984 | _crane_replacementMenu */

void _crane_replacementMenu(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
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
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined auVar22 [16];
  undefined auVar23 [16];
  undefined auVar24 [16];
  undefined auVar25 [16];
  undefined8 uVar26;
  undefined *local_200;
  undefined8 local_1f8;
  code *local_1f0;
  undefined *puStack_1e8;
  undefined8 local_1e0;
  undefined *local_1d8;
  undefined8 local_1d0;
  code *local_1c8;
  undefined *puStack_1c0;
  undefined8 local_1b8;
  undefined *local_1b0;
  undefined8 local_1a8;
  code *local_1a0;
  undefined *puStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined *local_178;
  undefined8 local_170;
  code *local_168;
  undefined *puStack_160;
  undefined8 local_158;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024200;
  uVar4 = _objc_retain(_selectedApplicationIdentifier);
  uVar10 = _selectedApplicationIdentifier;
  _selectedApplicationIdentifier = 0;
  _objc_release(uVar10);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar22._0_8_,auVar22._8_8_,uVar4);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar22._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar22._0_8_,auVar22._8_8_,uVar5,uVar4);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar22._0_8_);
  FUN_0001bfa0(uVar6,extraout_x1,&cf_identifier);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(uVar6,auVar22._8_8_,&cf_name);
  auVar23 = _objc_retainAutoreleasedReturnValue();
  auVar24 = FUN_0001bca0(uVar7,auVar23._8_8_,&cf_DEFAULT);
  FUN_0001b5e0(auVar22._0_8_,auVar24._8_8_,auVar23._0_8_,auVar24._0_8_,1);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar23._0_8_);
  _objc_release(auVar22._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac40(auVar22._0_8_,auVar22._8_8_,uVar4);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar22._0_8_);
  FUN_0001bfa0(uVar9,extraout_x1_00,&cf_Containers);
  uVar10 = _objc_retainAutoreleasedReturnValue();
  uVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  auVar22 = _objc_retain(uVar10);
  uVar12 = auVar22._0_8_;
  auVar22 = FUN_0001b160(uVar12,auVar22._8_8_,&local_150,auStack_100,0x10);
  uVar10 = DAT_0001f008;
  if (auVar22._0_8_ != 0) {
    lVar19 = *local_140;
    do {
      uVar18 = auVar22._8_8_;
      lVar21 = 0;
      do {
        if (*local_140 != lVar19) {
          _objc_enumerationMutation(uVar12);
          uVar18 = extraout_x1_01;
        }
        uVar20 = *(undefined8 *)(lStack_148 + lVar21 * 8);
        FUN_0001bfa0(uVar20,uVar18,&cf_identifier);
        auVar23 = _objc_retainAutoreleasedReturnValue();
        uVar18 = auVar23._0_8_;
        auVar23 = FUN_0001bca0(uVar18,auVar23._8_8_,&cf_DEFAULT);
        iVar3 = FUN_0001bca0(uVar18,auVar23._8_8_,uVar5);
        if (iVar3 == 0) {
          uVar13 = 0;
        }
        else {
          FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1_02,&cf_checkmark);
          uVar13 = _objc_retainAutoreleasedReturnValue();
        }
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        auVar24 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bfa0(uVar20,auVar24._8_8_,&cf_name);
        auVar25 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b5e0(auVar24._0_8_,auVar25._8_8_,auVar25._0_8_,auVar23._0_8_,1);
        uVar14 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar25._0_8_);
        _objc_release(auVar24._0_8_);
        puVar1 = PTR___NSConcreteStackBlock_000241d0;
        local_178 = PTR___NSConcreteStackBlock_000241d0;
        local_170 = uVar10;
        local_168 = FUN_0000f21c;
        puStack_160 = &DAT_000243e0;
        uVar20 = _objc_retain(uVar4);
        local_158 = uVar20;
        uVar15 = _objc_retainBlock(&local_178);
        local_1b0 = puVar1;
        local_1a8 = uVar10;
        local_1a0 = FUN_0000f288;
        puStack_198 = &DAT_000249c0;
        local_190 = _objc_retain(uVar7);
        uVar16 = _objc_retain(uVar20);
        local_188 = uVar16;
        uVar15 = _objc_retain(uVar15);
        local_180 = uVar15;
        uVar17 = _objc_retainBlock(&local_1b0);
        iVar3 = _notificationRedirectionEnabledForApp(uVar16);
        uVar20 = extraout_x1_03;
        if (((iVar3 == 0) ||
            (iVar3 = _showContainerNotificationBadgesEnabled(), uVar20 = extraout_x1_04, iVar3 == 0)
            ) || (auVar23 = _badgeCountStoreGetContainerCount(uVar16,uVar18,1),
                 puVar1 = PTR_PTR_00029720, uVar20 = auVar23._8_8_, uVar26 = auVar23._0_8_,
                 auVar23._0_4_ < 1)) {
          FUN_0001a960(PTR__OBJC_CLASS___UIAction_00029728,uVar20,uVar14,uVar13,uVar18,uVar17);
          auVar23 = _objc_retainAutoreleasedReturnValue();
        }
        else {
          FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,uVar20,&cf__d);
          auVar23 = _objc_retainAutoreleasedReturnValue();
          FUN_0001a940(puVar1,auVar23._8_8_,uVar14,auVar23._0_8_,uVar13,uVar18,uVar16,uVar17,uVar26)
          ;
          uVar20 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar23._0_8_);
          auVar23._8_8_ = extraout_x1_05;
          auVar23._0_8_ = uVar20;
        }
        FUN_0001aa40(uVar11,auVar23._8_8_,auVar23._0_8_);
        _objc_release(auVar23._0_8_);
        _objc_release(uVar17);
        _objc_release(local_180);
        _objc_release(local_188);
        _objc_release(local_190);
        _objc_release(uVar15);
        _objc_release(local_158);
        _objc_release(uVar14);
        _objc_release(uVar13);
        _objc_release(uVar18);
        lVar21 = lVar21 + 1;
        uVar18 = extraout_x1_06;
      } while (auVar22._0_8_ != lVar21);
      auVar22 = FUN_0001b160(uVar12,extraout_x1_06,&local_150,auStack_100,0x10);
    } while (auVar22._0_8_ != 0);
  }
  _objc_release(uVar12);
  puVar2 = PTR__OBJC_CLASS___UIAction_00029728;
  _localize(&cf_SETTINGS);
  auVar22 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,auVar22._8_8_,&cf_gear);
  uVar18 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR___NSConcreteStackBlock_000241d0;
  uVar10 = DAT_0001f008;
  local_1d8 = PTR___NSConcreteStackBlock_000241d0;
  local_1d0 = DAT_0001f008;
  local_1c8 = FUN_0000f450;
  puStack_1c0 = &DAT_000249f0;
  auVar23 = _objc_retain(uVar4);
  uVar4 = auVar23._0_8_;
  local_1b8 = uVar4;
  FUN_0001a960(puVar2,auVar23._8_8_,auVar22._0_8_,uVar18,&cf_crane_settings_action,&local_1d8);
  uVar20 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar18);
  _objc_release(auVar22._0_8_);
  iVar3 = _newContainerShortcutEnabled();
  puVar2 = PTR__OBJC_CLASS___UIAction_00029728;
  if (iVar3 != 0) {
    _localize(&cf_NEW_CONTAINER);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,auVar22._8_8_,&cf_plus);
    uVar18 = _objc_retainAutoreleasedReturnValue();
    local_200 = puVar1;
    local_1f8 = uVar10;
    local_1f0 = FUN_0000f458;
    puStack_1e8 = &DAT_000249f0;
    auVar23 = _objc_retain(uVar4);
    local_1e0 = auVar23._0_8_;
    FUN_0001a960(puVar2,auVar23._8_8_,auVar22._0_8_,uVar18,&cf_crane_new_container_action,&local_200
                );
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar18);
    _objc_release(auVar22._0_8_);
    FUN_0001aa40(uVar11,extraout_x1_07,uVar10);
    _objc_release(uVar10);
    _objc_release(local_1e0);
  }
  iVar3 = _expandContainersShortcutEnabled();
  puVar1 = PTR__OBJC_CLASS___UIMenu_00029730;
  if (iVar3 == 0) {
    local_108 = uVar20;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1_08,&local_108,1);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_0001be40(puVar1,auVar22._8_8_,&cf___,0,&cf_crane_settings_wrapper,1,auVar22._0_8_);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    FUN_0001aa40(uVar11,extraout_x1_09,uVar10);
    if (DAT_0001f010 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
      FUN_0001c2e0(uVar11);
      uVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ab00();
      uVar18 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar13);
    }
    else {
      uVar18 = FUN_0001b120();
    }
    puVar1 = PTR_PTR_00029718;
    _localize(&cf_CONTAINER);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca80(PTR__OBJC_CLASS___UIImage_00029710,auVar22._8_8_,&cf_square_grid_2x2);
    auVar23 = _objc_retainAutoreleasedReturnValue();
    FUN_0001be60(puVar1,auVar23._8_8_,auVar22._0_8_,uVar8,auVar23._0_8_,0,0,uVar18);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar23._0_8_);
    _objc_release(auVar22._0_8_);
  }
  else {
    FUN_0001aa40(uVar11,extraout_x1_08,uVar20);
    puVar1 = PTR__OBJC_CLASS___UIMenu_00029730;
    _localize(&cf_CONTAINER);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    auVar22 = FUN_0001b120(uVar11);
    uVar18 = auVar22._0_8_;
    FUN_0001be40(puVar1,auVar22._8_8_,uVar10,0,0,1,uVar18);
    uVar13 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar18);
  _objc_release(uVar10);
  _objc_release(uVar20);
  _objc_release(local_1b8);
  _objc_release(uVar11);
  _objc_release(uVar12);
  _objc_release(uVar9);
  _objc_release(uVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_80) {
    _objc_autoreleaseReturnValue(uVar13);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000f21c | FUN_0000f21c */

void FUN_0000f21c(long param_1)

{
  int iVar1;
  undefined auVar2 [16];
  
  iVar1 = _launchApplicationOnContainerSelectionEnabled();
  if (iVar1 != 0) {
    if (DAT_00029fd8 == 0) {
      DAT_00029fd8 = _objc_getClass("FBSOpenApplicationService");
    }
    _objc_retainAutorelease();
    auVar2 = _objc_alloc_init();
    FUN_0001bfe0(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20),0,0);
    _objc_release(auVar2._0_8_);
    return;
  }
  return;
}


/* Address: 0000f288 | FUN_0000f288 */

void FUN_0000f288(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_2);
  FUN_0001b9e0();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0001bca0(auVar6._0_8_,auVar6._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar6._0_8_);
  if ((uVar2 & 1) == 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b9e0(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    local_68 = PTR___NSConcreteStackBlock_000241d0;
    local_60 = DAT_0001f008;
    local_58 = FUN_0000f398;
    puStack_50 = &DAT_00024990;
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    auVar6 = _objc_retain(*(undefined8 *)(param_1 + 0x30));
    local_48 = auVar6._0_8_;
    FUN_0001c420(uVar3,auVar6._8_8_,uVar4,uVar5,&local_68);
    _objc_release(uVar4);
    _objc_release(uVar3);
    _objc_release(local_48);
  }
  else {
    (**(code **)(*(long *)(param_1 + 0x30) + 0x10))();
  }
  _objc_release(uVar1);
  return;
}


/* Address: 0000f398 | FUN_0000f398 */

void FUN_0000f398(long param_1,int param_2)

{
  dispatch_time_t dVar1;
  
  if (param_2 != 0) {
    if (*(double *)PTR__kCFCoreFoundationVersionNumber_000241a8 < DAT_0001f028) {
      dVar1 = _dispatch_time(0,1000000000);
      _dispatch_after(dVar1,PTR___dispatch_main_q_00024210,*(undefined8 *)(param_1 + 0x20));
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0000f400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))();
  return;
}


/* Address: 0000f404 | FUN_0000f404 */

void FUN_0000f404(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),7);
  return;
}


/* Address: 0000f414 | FUN_0000f414 */

void FUN_0000f414(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),7);
  return;
}


/* Address: 0000f450 | FUN_0000f450 */

void FUN_0000f450(long param_1)

{
  _openCraneSettingsWithApplicationIdentifier(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0000f458 | FUN_0000f458 */

void FUN_0000f458(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  if (DAT_00029fe8 == 0) {
    DAT_00029fe8 = _objc_getClass("CRNewContainerAlert");
  }
  _objc_retainAutorelease();
  auVar2 = _objc_alloc_init();
  uVar1 = auVar2._0_8_;
  FUN_0001c440(uVar1,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  local_48 = PTR___NSConcreteStackBlock_000241d0;
  local_40 = DAT_0001f008;
  local_38 = FUN_0000f508;
  puStack_30 = &DAT_000243e0;
  local_28 = uVar1;
  uVar1 = _objc_retain(uVar1);
  _dispatch_async(PTR___dispatch_main_q_00024210,&local_48);
  _objc_release(local_28);
  _objc_release(uVar1);
  return;
}


/* Address: 0000f508 | FUN_0000f508 */

void FUN_0000f508(long param_1)

{
  undefined auVar1 [16];
  
  if (DAT_00029ff0 == 0) {
    DAT_00029ff0 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0000f560 | _initWithTitleHook */

void _initWithTitleHook(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined auVar14 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  auVar14 = _objc_retain(param_3);
  lVar4 = auVar14._0_8_;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar14 = FUN_0001b160(uVar3,auVar14._8_8_,&local_130,auStack_f0,0x10);
  uVar5 = auVar14._8_8_;
  lVar11 = auVar14._0_8_;
  if (lVar11 != 0) {
    lVar9 = 0;
    lVar13 = *local_120;
    do {
      lVar8 = 0;
      lVar10 = lVar9;
      do {
        if (*local_120 != lVar13) {
          _objc_enumerationMutation(uVar3);
        }
        uVar12 = *(undefined8 *)(lStack_128 + lVar8 * 8);
        FUN_0001cb00(uVar12);
        auVar14 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0001bca0(auVar14._0_8_,auVar14._8_8_,
                             &cf_com_opa334_crane_to_replace_with_container_selection);
        _objc_release(auVar14._0_8_);
        uVar5 = extraout_x1;
        lVar9 = lVar10;
        if (iVar1 != 0) {
          lVar9 = _objc_retain(uVar12);
          _objc_release(lVar10);
          uVar5 = extraout_x1_00;
        }
        lVar8 = lVar8 + 1;
        lVar10 = lVar9;
      } while (lVar11 != lVar8);
      auVar14 = FUN_0001b160(uVar3,uVar5,&local_130,auStack_f0,0x10);
      uVar5 = auVar14._8_8_;
      lVar11 = auVar14._0_8_;
    } while (lVar11 != 0);
    if (lVar9 != 0) {
      _crane_replacementMenu();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      auVar14 = FUN_0001bea0(uVar3);
      uVar12 = auVar14._0_8_;
      auVar14 = FUN_0001bac0(uVar12,auVar14._8_8_,lVar9);
      FUN_0001c280(uVar12,auVar14._8_8_,auVar14._0_8_,uVar5);
      uVar6 = FUN_0001b120(uVar12);
      (**(code **)(lVar4 + 0x10))(lVar4,uVar6);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      _objc_release(uVar12);
      _objc_release(uVar5);
      _objc_release(lVar9);
      goto LAB_0000f750;
    }
  }
  iVar1 = FUN_0001bca0(uVar2,uVar5,&cf_com_opa334_crane_to_replace_with_container_selection);
  if (iVar1 == 0) {
    (**(code **)(lVar4 + 0x10))(lVar4,uVar3);
    uVar7 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _crane_replacementMenu();
    uVar7 = _objc_retainAutoreleasedReturnValue();
  }
LAB_0000f750:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  _objc_autoreleaseReturnValue(uVar7);
  return;
}


/* Address: 0000f7a8 | _resetContainerByPidCache */

void _resetContainerByPidCache(void)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterPostNotification(uVar1,&cf_com_opa334_cranesb_Loaded,0,0,1);
  return;
}


/* Address: 0000f7d0 | _cranehelperd_start */

void _cranehelperd_start(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_alloc_init(PTR__OBJC_CLASS___NSTask_00029740);
  uVar2 = FUN_0001b7e0(&cf__usr_local_bin_cranehelperd_start);
  auVar3 = FUN_00004118(uVar2,auStack_438);
  if (auVar3._0_8_ == 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar3._8_8_;
    auVar4 = auVar4 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar3._8_8_,auVar3._0_8_);
    auVar4 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0001c6a0(uVar1,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  FUN_0001bda0(uVar1);
  FUN_0001ce00(uVar1);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 0000f8b4 | _initUIMenuHooks */

void _initUIMenuHooks(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  
  puVar3 = PTR_s_initWithTitle_image_imageName_id_00029588;
  iVar1 = FUN_0001bbc0(PTR__OBJC_CLASS___UIMenu_00029730,param_2,
                       PTR_s_initWithTitle_image_imageName_id_00029588);
  uVar2 = _objc_getClass("UIMenu");
  if (iVar1 == 0) {
    pcVar4 = FUN_0000fa8c;
    puVar5 = &DAT_00029ef8;
    puVar3 = PTR_s_initWithTitle_image_identifier_o_00029590;
  }
  else {
    pcVar4 = FUN_0000f928;
    puVar5 = &DAT_00029ef0;
  }
  _MSHookMessageEx(uVar2,puVar3,pcVar4,puVar5);
  return;
}


/* Address: 0000f928 | FUN_0000f928 */

undefined8
FUN_0000f928(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_5);
  local_68 = _objc_retain(param_6);
  local_a8 = PTR___NSConcreteStackBlock_000241d0;
  local_a0 = DAT_0001f008;
  local_98 = FUN_00012fc0;
  puStack_90 = &DAT_00024b00;
  local_88 = param_1;
  local_80 = uVar1;
  local_78 = uVar2;
  local_70 = uVar3;
  uStack_60 = param_2;
  local_58 = param_7;
  uVar4 = _objc_retain();
  uVar3 = _objc_retain(uVar3);
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  uVar5 = _objc_retain(param_1);
  _initWithTitleHook(uVar4,param_8,&local_a8);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(local_78);
  _objc_release(local_80);
  _objc_release(local_88);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(uVar5);
  return uVar6;
}


/* Address: 0000fa8c | FUN_0000fa8c */

undefined8
FUN_0000fa8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_68 = _objc_retain(param_5);
  local_a0 = PTR___NSConcreteStackBlock_000241d0;
  local_98 = DAT_0001f008;
  local_90 = FUN_0001308c;
  puStack_88 = &DAT_00024b30;
  local_80 = param_1;
  local_78 = uVar1;
  local_70 = uVar2;
  local_60 = param_2;
  uStack_58 = param_6;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  uVar4 = _objc_retain(param_1);
  _initWithTitleHook(uVar3,param_7,&local_a0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(local_78);
  _objc_release(local_80);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(uVar4);
  return uVar5;
}


/* Address: 0000fbc0 | _initApplicationShortcutHooks */

void _initApplicationShortcutHooks(void)

{
  if (DAT_00029f00 == -1) {
    return;
  }
  FUN_0001a088();
  return;
}


/* Address: 0000fbe8 | FUN_0000fbe8 */

void FUN_0000fbe8(void)

{
  long lVar1;
  undefined8 uVar2;
  char acStack_570 [1024];
  char *local_170;
  char *pcStack_168;
  char *local_160;
  char *pcStack_158;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  lVar1 = _NSClassFromString(&cf__UIContextMenuActionsListView);
  if (lVar1 == 0) {
    lVar1 = _NSClassFromString(&cf__UIContextMenuListView);
  }
  if (DAT_0001f030 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
    uVar2 = _objc_getClass("SBSApplicationShortcutItem");
    _MSHookMessageEx(uVar2,PTR_s_sbh_isSystemShortcut_000295c0,FUN_000109ec,&DAT_00029f38);
    _MSHookMessageEx(uVar2,PTR_s_sbh_shortcutSection_000295c8,FUN_00010a68,&DAT_00029f40);
    uVar2 = _objc_getClass("SBIconView");
    _MSHookMessageEx(uVar2,PTR_s_applicationShortcutItems_000295d0,FUN_00010aec,&DAT_00029f48);
    _MSHookMessageEx(uVar2,PTR_s_contextMenuInteraction_configura_000295d8,FUN_00010d74,
                     &DAT_00029f50);
    _MSHookMessageEx(lVar1,PTR_s__configureCell_inCollectionView__000295e0,FUN_00010e64,
                     &DAT_00029f58);
    _MSHookMessageEx(lVar1,PTR_s__configureCell_forElement_sectio_000295e8,FUN_00010fdc,
                     &DAT_00029f60);
    _MSHookMessageEx(lVar1,PTR_s__configureCell_forElement_sectio_000295f0,FUN_000110e4,
                     &DAT_00029f68);
    _MSHookMessageEx(lVar1,PTR_s__interfaceActionGroupForActions__000295f8,FUN_000111b0,
                     &DAT_00029f70);
    uVar2 = _objc_getClass("UIMenu");
    _MSHookMessageEx(uVar2,PTR_s_initWithMenu_overrideChildren__00029600,FUN_000112b0,&DAT_00029f78)
    ;
    uVar2 = _objc_getClass("UIAction");
    if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
      _MSHookMessageEx(uVar2,PTR_s_initWithAction__00029608,FUN_000113dc,&DAT_00029f80);
      return;
    }
  }
  else {
    uVar2 = _objc_getClass("SBUIIconForceTouchViewController");
    _MSHookMessageEx(uVar2,PTR_s_dismissAnimated_withCompletionHa_00029598,FUN_00010088,
                     &DAT_00029f08);
    uVar2 = _objc_getClass("SBUIAppIconForceTouchController");
    local_170 = "T";
    pcStack_168 = "B";
    local_160 = "N";
    pcStack_158 = "";
    _class_addProperty(uVar2,"crane_provideContainerOptions",&local_170,2);
    _snprintf(acStack_570,0x400,"%s@:");
    _class_addMethod(uVar2,PTR_s_crane_provideContainerOptions_00028aa0,FUN_0000e574,acStack_570);
    _snprintf(acStack_570,0x400,"v@:%s");
    _class_addMethod(uVar2,PTR_s_setCrane_provideContainerOptions_00028f58,FUN_0000e5c4,acStack_570)
    ;
    _MSHookMessageEx(uVar2,PTR_s_init_000295a0,FUN_000100a8,&DAT_00029f10);
    uVar2 = _objc_getClass("SBUIAction");
    local_170 = "T";
    pcStack_168 = "B";
    local_160 = "N";
    pcStack_158 = "";
    _class_addProperty(uVar2,"crane_isSeparator",&local_170,2);
    _snprintf(acStack_570,0x400,"%s@:");
    _class_addMethod(uVar2,PTR_s_crane_isSeparator_00028a70,FUN_0000e640,acStack_570);
    _snprintf(acStack_570,0x400,"v@:%s");
    _class_addMethod(uVar2,PTR_s_setCrane_isSeparator__00028f50,FUN_0000e690,acStack_570);
    uVar2 = _objc_getClass("SBUIActionView");
    _MSHookMessageEx(uVar2,PTR_s_setHighlighted__000295a8,FUN_000100dc,&DAT_00029f18);
    _MSHookMessageEx(uVar2,PTR_s__setupSubviews_000295b0,FUN_00010144,&DAT_00029f20);
    _MSHookMessageEx(uVar2,PTR_s_setBackgroundColor__00028f10,FUN_000102c4,&DAT_00029f28);
    uVar2 = _objc_getClass("SBUIAppIconForceTouchShortcutViewController");
    _MSHookMessageEx(uVar2,PTR_s__actionFromApplicationShortcutIt_000295b8,FUN_00010378,
                     &DAT_00029f30);
    if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00010088 | FUN_00010088 */

undefined8 FUN_00010088(void)

{
  undefined8 uVar1;
  
  if ((_preventDismissingForceTouchMenu & 1) != 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000100a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00029f08)();
  return uVar1;
}


/* Address: 000100a8 | FUN_000100a8 */

undefined8 FUN_000100a8(void)

{
  undefined auVar1 [16];
  
  auVar1 = (*DAT_00029f10)();
  FUN_0001c5a0(auVar1._0_8_,auVar1._8_8_,0);
  return auVar1._0_8_;
}


/* Address: 000100dc | FUN_000100dc */

void FUN_000100dc(undefined8 param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  FUN_0001a8e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_0001b200();
  _objc_release(uVar2);
                    /* WARNING: Could not recover jumptable at 0x00010140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029f18)(param_1,param_2,param_3 & (uVar1 ^ 0xffffffff));
  return;
}


/* Address: 00010144 | FUN_00010144 */

void FUN_00010144(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  FUN_0001a8e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001b200();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    FUN_0001b960(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001afa0(0x4000000000000000);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3c0(auVar3._0_8_,auVar3._8_8_,1);
    _objc_release(auVar3._0_8_);
    _objc_release(uVar2);
    FUN_0001adc0(PTR__OBJC_CLASS___UIColor_00029758);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c480(param_1,auVar3._8_8_,auVar3._0_8_);
    _objc_release(auVar3._0_8_);
    if (DAT_00029ff8 == 0) {
      DAT_00029ff8 = _objc_getClass("SBUIActionViewLabel");
    }
    _objc_retainAutorelease();
    _objc_alloc();
    uVar2 = FUN_0001bb40(0,0,0,0);
    if (DAT_00029ff8 == 0) {
      DAT_00029ff8 = _objc_getClass("SBUIActionViewLabel");
    }
    _objc_retainAutorelease();
    _objc_alloc();
    auVar3 = FUN_0001bb40(0,0,0,0);
    FUN_0001c8e0(param_1,auVar3._8_8_,uVar2,&cf__titleLabel);
    FUN_0001c8e0(param_1,extraout_x1,auVar3._0_8_,&cf__subtitleLabel);
    _objc_release(auVar3._0_8_);
    _objc_release(uVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000102c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029f20)(param_1,param_2);
  return;
}


/* Address: 000102c4 | FUN_000102c4 */

void FUN_000102c4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = _objc_retain(param_3);
  FUN_0001a8e0(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_0001b200();
  _objc_release(uVar4);
  pcVar1 = DAT_00029f28;
  if (iVar2 == 0) {
    (*DAT_00029f28)(param_1,param_2,uVar3);
  }
  else {
    FUN_0001adc0(PTR__OBJC_CLASS___UIColor_00029758);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    (*pcVar1)(param_1,param_2,uVar4);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  return;
}


/* Address: 00010378 | FUN_00010378 */

void FUN_00010378(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined *local_128;
  undefined8 local_120;
  code *local_118;
  undefined *puStack_110;
  undefined8 local_108;
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  
  uVar2 = _objc_retain(param_3);
  (*DAT_00029f30)(param_1,param_2,uVar2);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar8._0_8_;
  FUN_0001c580(uVar3,auVar8._8_8_,0);
  FUN_0001cba0(uVar2);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bca0(auVar8._0_8_,auVar8._8_8_,&cf_com_opa334_crane_containers);
  _objc_release(auVar8._0_8_);
  if (iVar1 == 0) {
    FUN_0001cba0(uVar2);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0001b940(auVar8._0_8_,auVar8._8_8_,&cf_com_opa334_crane_container);
    _objc_release(auVar8._0_8_);
    FUN_0001cba0(uVar2);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar8._0_8_;
    if (iVar1 == 0) {
      iVar1 = FUN_0001bca0(uVar5,auVar8._8_8_,&cf_com_opa334_crane_new_container_action);
      _objc_release(uVar5);
      if (iVar1 == 0) {
        FUN_0001cba0(uVar2);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0001bca0(auVar8._0_8_,auVar8._8_8_,&cf_com_opa334_crane_open_preferences);
        _objc_release(auVar8._0_8_);
        if (iVar1 == 0) {
          FUN_0001cba0(uVar2);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          iVar1 = FUN_0001bca0(auVar8._0_8_,auVar8._8_8_,&cf_com_opa334_crane_separator);
          _objc_release(auVar8._0_8_);
          if (iVar1 != 0) {
            FUN_0001c580(uVar3,extraout_x1_05,1);
            FUN_0001c8e0(uVar3,extraout_x1_06,&PTR___NSConcreteGlobalBlock_00024c30,&cf__handler);
          }
          goto LAB_00010968;
        }
        FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1_04,&cf_SettingsIcon,
                     _craneIconBundle,0);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001baa0(auVar8._0_8_,auVar8._8_8_,2);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c8e0(uVar3,auVar9._8_8_,auVar9._0_8_,&cf__image);
        _objc_release(auVar9._0_8_);
        _objc_release(auVar8._0_8_);
        FUN_0001b480(param_1);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ab80();
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar5);
        local_128 = PTR___NSConcreteStackBlock_000241d0;
        local_120 = DAT_0001f008;
        local_118 = FUN_0001363c;
        puStack_110 = &DAT_000243e0;
        local_108 = uVar4;
        uVar4 = _objc_retain(uVar4);
        auVar8 = _objc_retainBlock(&local_128);
        FUN_0001c8e0(uVar3,auVar8._8_8_,auVar8._0_8_,&cf__handler);
        _objc_release(auVar8._0_8_);
        uVar5 = local_108;
      }
      else {
        FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1_02,&cf_AddIcon,_craneIconBundle,
                     0);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001baa0(auVar8._0_8_,auVar8._8_8_,2);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c8e0(uVar3,auVar9._8_8_,auVar9._0_8_,&cf__image);
        _objc_release(auVar9._0_8_);
        _objc_release(auVar8._0_8_);
        FUN_0001b480(param_1);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ab80();
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar5);
        local_100 = PTR___NSConcreteStackBlock_000241d0;
        local_f8 = DAT_0001f008;
        local_f0 = FUN_0001350c;
        puStack_e8 = &DAT_00024b80;
        local_e0 = uVar4;
        uStack_d8 = param_1;
        uVar4 = _objc_retain(uVar4);
        auVar8 = _objc_retainBlock(&local_100);
        FUN_0001c8e0(uVar3,auVar8._8_8_,auVar8._0_8_,&cf__handler);
        _objc_release(auVar8._0_8_);
        uVar5 = local_e0;
      }
      _objc_release(uVar5);
    }
    else {
      FUN_0001c9e0(uVar5,auVar8._8_8_,&cf_com_opa334_crane_container_,&cf___);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      FUN_0001b480(param_1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ab80();
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001a9e0(auVar8._0_8_,auVar8._8_8_,uVar6);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar8._0_8_);
      iVar1 = FUN_0001bca0(uVar4,extraout_x1_00,uVar5);
      if (iVar1 == 0) {
        _UIGraphicsBeginImageContextWithOptions(0x403e000000000000,0x403e000000000000,0);
        _UIGraphicsGetImageFromCurrentImageContext();
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _UIGraphicsEndImageContext();
        FUN_0001c8e0(uVar3,extraout_x1_03,uVar7,&cf__image);
      }
      else {
        FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1_01,
                     &cf_SelectedContainerCheckmark,_craneIconBundle,0);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        uVar7 = auVar8._0_8_;
        FUN_0001baa0(uVar7,auVar8._8_8_,2);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c8e0(uVar3,auVar8._8_8_,auVar8._0_8_,&cf__image);
        _objc_release(auVar8._0_8_);
      }
      _objc_release(uVar7);
      local_d0 = PTR___NSConcreteStackBlock_000241d0;
      local_c8 = DAT_0001f008;
      local_c0 = FUN_00013360;
      puStack_b8 = &DAT_00024c00;
      local_b0 = uVar4;
      local_a8 = uVar5;
      local_a0 = uVar6;
      local_90 = param_1;
      local_98 = _objc_retain(uVar2);
      uVar6 = _objc_retain(uVar6);
      uVar5 = _objc_retain(uVar5);
      uVar4 = _objc_retain(uVar4);
      auVar8 = _objc_retainBlock(&local_d0);
      FUN_0001c8e0(uVar3,auVar8._8_8_,auVar8._0_8_,&cf__handler);
      _objc_release(auVar8._0_8_);
      _objc_release(local_98);
      _objc_release(local_a0);
      _objc_release(local_a8);
      _objc_release(local_b0);
      _objc_release(uVar6);
      _objc_release(uVar5);
    }
  }
  else {
    FUN_0001ba60(PTR__OBJC_CLASS___UIImage_00029710,extraout_x1,&cf_ContainersIcon,_craneIconBundle,
                 0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001baa0(auVar8._0_8_,auVar8._8_8_,2);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c8e0(uVar3,auVar9._8_8_,auVar9._0_8_,&cf__image);
    _objc_release(auVar9._0_8_);
    _objc_release(auVar8._0_8_);
    local_88 = PTR___NSConcreteStackBlock_000241d0;
    local_80 = DAT_0001f018;
    local_78 = FUN_00013110;
    puStack_70 = &DAT_00024bb0;
    local_68 = param_1;
    auVar8 = _objc_retainBlock(&local_88);
    uVar4 = auVar8._0_8_;
    FUN_0001c8e0(uVar3,auVar8._8_8_,uVar4,&cf__handler);
  }
  _objc_release(uVar4);
LAB_00010968:
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 000109ec | FUN_000109ec */

ulong FUN_000109ec(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  
  FUN_0001cba0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bca0(auVar4._0_8_,auVar4._8_8_,&cf_com_opa334_crane_application_container);
  _objc_release(auVar4._0_8_);
  if (iVar1 != 0) {
    uVar2 = _expandContainersShortcutEnabled();
    return (ulong)(uVar2 ^ 1);
  }
                    /* WARNING: Could not recover jumptable at 0x00010a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*DAT_00029f38)(param_1,param_2);
  return uVar3;
}


/* Address: 00010a68 | FUN_00010a68 */

undefined8 FUN_00010a68(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001cba0();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bca0(auVar3._0_8_,auVar3._8_8_,&cf_com_opa334_crane_application_container);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    iVar1 = _expandContainersShortcutEnabled();
    uVar2 = 1;
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00010ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_00029f40)(param_1,param_2);
  return uVar2;
}


/* Address: 00010aec | FUN_00010aec */

void FUN_00010aec(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar9 [16];
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024200;
  (*DAT_00029f48)();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = _applicationShortcutsEnabled();
  if (iVar1 == 0) {
LAB_00010c38:
    uVar7 = _objc_retain(uVar2);
    goto LAB_00010c60;
  }
  uVar3 = _objc_opt_respondsToSelector(param_1,PTR_s_applicationBundleIdentifier_000288d0);
  if ((uVar3 & 1) == 0) {
    uVar3 = _objc_opt_respondsToSelector(param_1,PTR_s_applicationBundleIdentifierForSh_000288d8);
    if ((uVar3 & 1) != 0) {
      FUN_0001aba0(param_1);
      lVar4 = _objc_retainAutoreleasedReturnValue();
      goto LAB_00010b88;
    }
    lVar4 = 0;
LAB_00010c4c:
    uVar7 = _objc_retain(uVar2);
  }
  else {
    FUN_0001ab80(param_1);
    lVar4 = _objc_retainAutoreleasedReturnValue();
LAB_00010b88:
    if (lVar4 == 0) goto LAB_00010c4c;
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0001bc60(auVar9._0_8_,auVar9._8_8_,lVar4);
    _objc_release(auVar9._0_8_);
    if ((uVar3 & 1) == 0) goto LAB_00010c4c;
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ac40(auVar9._0_8_,auVar9._8_8_,lVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001bfa0(uVar5,extraout_x1,&cf_Containers);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0001b140();
    if ((uVar3 < 2) && (iVar1 = _onlyShowIfContainersExistEnabled(), iVar1 != 0)) {
      _objc_release(uVar6);
      _objc_release(uVar5);
      _objc_release(lVar4);
      goto LAB_00010c38;
    }
    if (DAT_0002a008 == 0) {
      DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
    }
    _objc_retainAutorelease();
    auVar9 = _objc_alloc_init();
    uVar8 = auVar9._0_8_;
    FUN_0001c6e0(uVar8,auVar9._8_8_,&cf_com_opa334_crane_to_replace_with_container_selection);
    FUN_0001c520(uVar8,extraout_x1_00,0);
    FUN_0001c8a0(uVar8,extraout_x1_01,&cf_com_opa334_crane_application_container);
    iVar1 = _expandContainersShortcutEnabled();
    if (iVar1 == 0) {
      local_60 = uVar8;
      FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1_02,&local_60,1);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001acc0(auVar9._0_8_,auVar9._8_8_,uVar2);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
    }
    else {
      FUN_0001aca0(uVar2,extraout_x1_02,uVar8);
      uVar7 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar8);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(lVar4);
LAB_00010c60:
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_58) {
    _objc_autoreleaseReturnValue(uVar7);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00010d74 | FUN_00010d74 */

void FUN_00010d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar3 = _objc_retain(param_5);
  iVar2 = _applicationShortcutsEnabled();
  if (iVar2 != 0) {
    uVar4 = _objc_opt_respondsToSelector(param_3,PTR_s_applicationBundleIdentifier_000288d0);
    if ((uVar4 & 1) == 0) {
      uVar4 = _objc_opt_respondsToSelector(param_3,PTR_s_applicationBundleIdentifierForSh_000288d8);
      if ((uVar4 & 1) == 0) {
        uVar5 = 0;
      }
      else {
        FUN_0001aba0(param_3);
        uVar5 = _objc_retainAutoreleasedReturnValue();
      }
    }
    else {
      FUN_0001ab80(param_3);
      uVar5 = _objc_retainAutoreleasedReturnValue();
    }
    uVar1 = _selectedApplicationIdentifier;
    _selectedApplicationIdentifier = uVar5;
    _objc_release(uVar1);
  }
  (*DAT_00029f50)(param_1,param_2,param_3,param_4,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


/* Address: 00010e64 | FUN_00010e64 */

void FUN_00010e64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  uVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_5);
  uVar3 = _objc_retain(param_6);
  uVar4 = _objc_retain(param_7);
  uVar5 = _objc_retain(param_3);
  _NSLog(&
         cf___<_UIContextMenuActionsListView:_p>_configureCell___inCollectionView___atIndexPath___forElement___section___size__ld_
        );
  local_b8 = PTR___NSConcreteStackBlock_000241d0;
  local_b0 = DAT_0001f008;
  local_a8 = FUN_00013648;
  puStack_a0 = &DAT_00024c50;
  local_98 = uVar1;
  local_90 = uVar2;
  local_88 = uVar3;
  local_80 = uVar4;
  local_78 = param_1;
  uStack_70 = param_2;
  local_68 = param_8;
  uVar4 = _objc_retain(uVar4);
  uVar3 = _objc_retain(uVar3);
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  _configureCellHook(uVar1,uVar5,uVar3,&local_b8);
  _objc_release(uVar5);
  _objc_release(local_80);
  _objc_release(local_88);
  _objc_release(local_90);
  _objc_release(local_98);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00010fdc | FUN_00010fdc */

void FUN_00010fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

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
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_5);
  uVar3 = _objc_retain(param_3);
  _NSLog(&cf___<_UIContextMenuActionsListView:_p>_configureCell___forElement___section___size__ld_);
  local_88 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = DAT_0001f008;
  local_78 = FUN_0001366c;
  puStack_70 = &DAT_00024c80;
  local_68 = uVar1;
  local_60 = uVar2;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_6;
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  _configureCellHook(uVar1,uVar3,uVar1,&local_88);
  _objc_release(uVar3);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 000110e4 | FUN_000110e4 */

void FUN_000110e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_4);
  local_58 = _objc_retain(param_5);
  local_80 = PTR___NSConcreteStackBlock_000241d0;
  local_78 = DAT_0001f008;
  local_70 = FUN_0001368c;
  puStack_68 = &DAT_00024cb0;
  local_60 = uVar1;
  local_50 = param_1;
  uStack_48 = param_2;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _configureCellHook(uVar1,param_3,uVar1,&local_80);
  _objc_release(local_58);
  _objc_release(local_60);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 000111b0 | FUN_000111b0 */

undefined8 FUN_000111b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined local_38;
  
  uVar3 = _objc_retain(param_3);
  (*DAT_00029f70)(param_1,param_2,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_0001c300(param_1);
  uVar1 = 2;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  local_68 = PTR___NSConcreteStackBlock_000241d0;
  local_60 = DAT_0001f008;
  local_58 = FUN_000136a8;
  puStack_50 = &DAT_00024ce0;
  local_38 = (undefined)iVar2;
  local_48 = uVar3;
  uVar4 = _objc_retain(uVar4);
  local_40 = uVar4;
  auVar5 = _objc_retain(uVar3);
  FUN_0001b660(auVar5._0_8_,auVar5._8_8_,uVar1,&local_68);
  uVar1 = local_40;
  _objc_retainAutoreleaseReturnValue(uVar4);
  _objc_release(uVar1);
  _objc_release(local_48);
  _objc_release(uVar4);
  _objc_release(auVar5._0_8_);
  return uVar4;
}


/* Address: 000112b0 | FUN_000112b0 */

undefined8 FUN_000112b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  
  uVar3 = _objc_retain(param_3);
  puVar1 = PTR_PTR_00029718;
  uVar4 = _objc_retain(param_4);
  uVar5 = _objc_opt_class(puVar1);
  uVar6 = _objc_opt_isKindOfClass(uVar3,uVar5);
  pcVar2 = DAT_00029f78;
  if ((uVar6 & 1) == 0) {
    uVar5 = (*DAT_00029f78)(param_1,param_2,uVar3,uVar4);
  }
  else {
    uVar5 = _objc_retain(uVar3);
    uVar7 = (*pcVar2)(param_1,param_2,uVar5,uVar4);
    _objc_release(uVar4);
    uVar4 = _objc_opt_class(PTR_PTR_00029718);
    _object_setClass(uVar7,uVar4);
    uVar4 = _objc_retain(uVar7);
    FUN_0001ca60(uVar5);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_0001c800(uVar4,extraout_x1,uVar7);
    _objc_release(uVar7);
    uVar5 = uVar4;
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return uVar5;
}


/* Address: 000113dc | FUN_000113dc */

undefined8 FUN_000113dc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  _NSLog(&cf___<UIAction:_p>initWithAction____);
  uVar3 = _objc_opt_class(PTR_PTR_00029720);
  uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
  pcVar1 = DAT_00029f80;
  if ((uVar4 & 1) == 0) {
    uVar3 = (*DAT_00029f80)(param_1,param_2,uVar2);
  }
  else {
    uVar5 = _objc_retain(uVar2);
    uVar3 = (*pcVar1)(param_1,param_2,uVar5);
    uVar6 = _objc_opt_class(PTR_PTR_00029720);
    _object_setClass(uVar3,uVar6);
    uVar3 = _objc_retain(uVar3);
    FUN_0001ad40(uVar5);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c4a0(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    FUN_0001ad20(uVar5);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_0001c460(uVar3,extraout_x1,uVar6);
    _objc_release(uVar6);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  return uVar3;
}


/* Address: 00011518 | _initApplicationShortcutLateHooks_12Down */

void _initApplicationShortcutLateHooks_12Down(void)

{
  if (DAT_00029f88 == -1) {
    return;
  }
  FUN_0001a09c();
  return;
}


/* Address: 00011540 | FUN_00011540 */

void FUN_00011540(void)

{
  undefined8 uVar1;
  undefined4 local_428 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_getClass("SBUIAppIconForceTouchControllerDataProvider");
  local_428[0] = (undefined4)DAT_0001efe8;
  _class_addMethod(uVar1,PTR_s_craneContainersApplicationShortc_00028a50,FUN_000115e0,local_428);
  _MSHookMessageEx(uVar1,PTR_s_applicationShortcutItems_000295d0,FUN_00011a80,&DAT_00029f90);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000115e0 | FUN_000115e0 */

void FUN_000115e0(void)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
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
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined auVar15 [16];
  undefined auVar16 [16];
  long local_138;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  FUN_0001ab80();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac40(auVar15._0_8_,auVar15._8_8_,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar15._0_8_);
  FUN_0001bfa0(uVar5,extraout_x1,&cf_Containers);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  uVar6 = auVar15._0_8_;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar15 = FUN_0001b160(uVar6,auVar15._8_8_,&local_130,auStack_f0,0x10);
  if (auVar15._0_8_ != 0) {
    lVar12 = *local_120;
    do {
      uVar10 = auVar15._8_8_;
      local_138 = auVar15._0_8_;
      lVar14 = 0;
      do {
        if (*local_120 != lVar12) {
          _objc_enumerationMutation(uVar6);
          uVar10 = extraout_x1_00;
        }
        uVar13 = *(undefined8 *)(lStack_128 + lVar14 * 8);
        FUN_0001bfa0(uVar13,uVar10,&cf_identifier);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        uVar10 = auVar15._0_8_;
        uVar7 = FUN_0001bca0(uVar10,auVar15._8_8_,&cf_DEFAULT);
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bfa0(uVar13,auVar15._8_8_,&cf_name);
        auVar16 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b5e0(auVar15._0_8_,auVar16._8_8_,auVar16._0_8_,uVar7,1);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar16._0_8_);
        _objc_release(auVar15._0_8_);
        if (DAT_0002a008 == 0) {
          DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
        }
        _objc_retainAutorelease();
        auVar15 = _objc_alloc_init();
        uVar8 = auVar15._0_8_;
        FUN_0001c6e0(uVar8,auVar15._8_8_,uVar7);
        iVar2 = _notificationRedirectionEnabledForApp(uVar3);
        uVar13 = extraout_x1_01;
        if (((iVar2 != 0) &&
            (iVar2 = _showContainerNotificationBadgesEnabled(), uVar13 = extraout_x1_02, iVar2 != 0)
            ) && (iVar2 = _badgeCountStoreGetContainerCount(uVar3,uVar10,1), uVar13 = extraout_x1_03
                 , 0 < iVar2)) {
          FUN_0001c920(PTR__OBJC_CLASS___UIApplication_00029700);
          uVar13 = _objc_retainAutoreleasedReturnValue();
          lVar9 = FUN_0001cd40();
          _objc_release(uVar13);
          pcVar1 = &cf___;
          if (lVar9 != 1) {
            pcVar1 = &cf__;
          }
          FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1_04,pcVar1);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          FUN_0001c6c0(uVar8,auVar15._8_8_,auVar15._0_8_);
          _objc_release(auVar15._0_8_);
          uVar13 = extraout_x1_05;
        }
        FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,uVar13,&cf_com_opa334_crane_container___);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c8a0(uVar8,auVar15._8_8_,auVar15._0_8_);
        _objc_release(auVar15._0_8_);
        FUN_0001c520(uVar8,extraout_x1_06,uVar3);
        FUN_0001aa40(uVar4,extraout_x1_07,uVar8);
        _objc_release(uVar8);
        _objc_release(uVar7);
        _objc_release(uVar10);
        lVar14 = lVar14 + 1;
        uVar10 = extraout_x1_08;
      } while (local_138 != lVar14);
      auVar15 = FUN_0001b160(uVar6,extraout_x1_08,&local_130,auStack_f0,0x10);
    } while (auVar15._0_8_ != 0);
  }
  iVar2 = _newContainerShortcutEnabled();
  if (iVar2 != 0) {
    if (DAT_0002a008 == 0) {
      DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
    }
    _objc_retainAutorelease();
    uVar10 = _objc_alloc_init();
    _localize(&cf_NEW_CONTAINER);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c6e0(uVar10,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    FUN_0001c8a0(uVar10,extraout_x1_09,&cf_com_opa334_crane_new_container_action);
    FUN_0001aa40(uVar4,extraout_x1_10,uVar10);
    _objc_release(uVar10);
  }
  uVar11 = _expandContainersShortcutEnabled();
  if ((uVar11 & 1) == 0) {
    if (DAT_0002a008 == 0) {
      DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
    }
    _objc_retainAutorelease();
    auVar15 = _objc_alloc_init();
    uVar10 = auVar15._0_8_;
    FUN_0001c8a0(uVar10,auVar15._8_8_,&cf_com_opa334_crane_separator);
    FUN_0001aa40(uVar4,extraout_x1_11,uVar10);
    _objc_release(uVar10);
  }
  if (DAT_0002a008 == 0) {
    DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
  }
  _objc_retainAutorelease();
  uVar10 = _objc_alloc_init();
  _localize(&cf_SETTINGS);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c6e0(uVar10,auVar15._8_8_,auVar15._0_8_);
  _objc_release(auVar15._0_8_);
  FUN_0001c8a0(uVar10,extraout_x1_12,&cf_com_opa334_crane_open_preferences);
  FUN_0001aa40(uVar4,extraout_x1_13,uVar10);
  _objc_release(uVar10);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    _objc_autoreleaseReturnValue(uVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00011a80 | FUN_00011a80 */

void FUN_00011a80(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  FUN_0001ab80();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if ((lVar2 != 0) && (iVar1 = _applicationShortcutsEnabled(), iVar1 != 0)) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0001bc60(auVar12._0_8_,auVar12._8_8_,lVar2);
    _objc_release(auVar12._0_8_);
    if ((uVar3 & 1) != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ac40(auVar12._0_8_,auVar12._8_8_,lVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar12._0_8_);
      FUN_0001bfa0(uVar4,extraout_x1,&cf_Containers);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0001a9e0(auVar12._0_8_,auVar12._8_8_,lVar2);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar12._0_8_);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b060(auVar12._0_8_,auVar12._8_8_,uVar6,lVar2);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar12._0_8_);
      FUN_0001b100(param_1);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_0001b2c0();
      _objc_release(uVar8);
      if (iVar1 == 0) {
        (*DAT_00029f90)(param_1,param_2);
        lVar10 = _objc_retainAutoreleasedReturnValue();
        uVar3 = FUN_0001b140(uVar5);
        if ((uVar3 < 2) && (uVar3 = _onlyShowIfContainersExistEnabled(), (uVar3 & 1) != 0)) {
          uVar9 = _objc_retain(lVar10);
        }
        else {
          iVar1 = _expandContainersShortcutEnabled();
          if (iVar1 == 0) {
            if (DAT_0002a008 == 0) {
              DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
            }
            _objc_retainAutorelease();
            uVar11 = _objc_alloc_init();
            FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            FUN_0001bfa0(uVar7,auVar12._8_8_,&cf_name);
            auVar13 = _objc_retainAutoreleasedReturnValue();
            auVar14 = FUN_0001bca0(uVar6,auVar13._8_8_,&cf_DEFAULT);
            FUN_0001b5e0(auVar12._0_8_,auVar14._8_8_,auVar13._0_8_,auVar14._0_8_,1);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            _objc_release(auVar13._0_8_);
            _objc_release(auVar12._0_8_);
            _localize(&cf_CONTAINER);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            FUN_0001c6e0(uVar11,auVar12._8_8_,auVar12._0_8_);
            _objc_release(auVar12._0_8_);
            FUN_0001c6c0(uVar11,extraout_x1_01,uVar8);
            FUN_0001c8a0(uVar11,extraout_x1_02,&cf_com_opa334_crane_containers);
            if (lVar10 == 0) {
              local_70 = uVar11;
              FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1_03,&local_70,1);
              uVar9 = _objc_retainAutoreleasedReturnValue();
            }
            else {
              FUN_0001aca0(lVar10,extraout_x1_03,uVar11);
              uVar9 = _objc_retainAutoreleasedReturnValue();
            }
            _objc_release(uVar8);
          }
          else {
            if (lVar10 == 0) {
              FUN_0001b180(param_1);
              uVar9 = _objc_retainAutoreleasedReturnValue();
              goto LAB_00011ea4;
            }
            if (DAT_0002a008 == 0) {
              DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
            }
            _objc_retainAutorelease();
            auVar12 = _objc_alloc_init();
            uVar11 = auVar12._0_8_;
            FUN_0001c8a0(uVar11,auVar12._8_8_,&cf_com_opa334_crane_separator);
            FUN_0001aca0(lVar10,extraout_x1_00,uVar11);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_0001b180(param_1);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            FUN_0001acc0(uVar8,auVar12._8_8_,auVar12._0_8_);
            uVar9 = _objc_retainAutoreleasedReturnValue();
            _objc_release(auVar12._0_8_);
            _objc_release(uVar8);
          }
          _objc_release(uVar11);
        }
LAB_00011ea4:
        _objc_release(lVar10);
      }
      else {
        FUN_0001b100(param_1);
        auVar12 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c5a0(auVar12._0_8_,auVar12._8_8_,0);
        _objc_release(auVar12._0_8_);
        FUN_0001b180(param_1);
        uVar9 = _objc_retainAutoreleasedReturnValue();
      }
      _objc_release(uVar7);
      _objc_release(uVar6);
      _objc_release(uVar5);
      _objc_release(uVar4);
      goto LAB_00011c38;
    }
  }
  (*DAT_00029f90)(param_1,param_2);
  uVar9 = _objc_retainAutoreleasedReturnValue();
LAB_00011c38:
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  _objc_autoreleaseReturnValue(uVar9);
  return;
}


/* Address: 00011ed4 | _initRunningboarddErrorAlertHooks */

void _initRunningboarddErrorAlertHooks(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 local_428;
  ushort local_424;
  undefined local_422;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_getClass("UNSUserNotificationServerConnectionListener");
  _MSHookMessageEx(uVar1,PTR_s_listener_shouldAcceptNewConnecti_00029610,FUN_00012024,&DAT_00029f98)
  ;
  local_428 = (undefined4)DAT_0001eff0;
  _class_addMethod(uVar1,PTR_s_crane_presentLibSandyNotWorkingE_00028a88,
                   _crane_presentLibSandyNotWorkingError,&local_428);
  uVar2 = (undefined4)DAT_0001eff8;
  local_424 = 0x4240;
  local_422 = 0;
  local_428 = uVar2;
  _class_addMethod(uVar1,PTR_s_crane_presentDaemonErrorWithBrok_00028a80,FUN_00012034,&local_428);
  local_424 = local_424 & 0xff00;
  local_428 = uVar2;
  _class_addMethod(uVar1,PTR_s_crane_presentMainDylibNotLoadedE_00028a90,FUN_00012044,&local_428);
  local_424 = local_424 & 0xff00;
  local_428 = uVar2;
  _class_addMethod(uVar1,PTR_s_crane_presentApsdRegistrationErr_00028a78,FUN_0001204c,&local_428);
  local_424 = local_424 & 0xff00;
  local_428 = uVar2;
  _class_addMethod(uVar1,PTR_s_crane_presentPkdRegistrationErro_00028a98,FUN_00012054,&local_428);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00012024 | FUN_00012024 */

void FUN_00012024(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001202c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029f98)();
  return;
}


/* Address: 00012030 | _crane_presentLibSandyNotWorkingError */

void _crane_presentLibSandyNotWorkingError(void)

{
  _crane_presentLibSandyNotWorkingError();
  return;
}


/* Address: 00012034 | FUN_00012034 */

void FUN_00012034(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  _crane_presentDaemonError(param_3,param_4,param_5);
  return;
}


/* Address: 00012044 | FUN_00012044 */

void FUN_00012044(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _crane_presentMainDylibNotLoadedError(param_3);
  return;
}


/* Address: 0001204c | FUN_0001204c */

void FUN_0001204c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _crane_presentApsdRegistrationError(param_3);
  return;
}


/* Address: 00012054 | FUN_00012054 */

void FUN_00012054(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  _crane_presentPkdRegistrationError(param_3);
  return;
}


/* Address: 0001205c | _didFinishLaunching */

void _didFinishLaunching(void)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_0001b380();
  _objc_release(uVar2);
  if ((uVar3 & 1) == 0) {
    _cranehelperd_start();
  }
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001b380();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b3a0();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c320(auVar4._0_8_,auVar4._8_8_,&PTR___NSConcreteGlobalBlock_00024a80);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
  }
  uVar2 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterPostNotification(uVar2,&cf_com_opa334_cranesb_Loaded,0,0,1);
  _checkKeychainVersion();
  _dispatch_get_global_queue(0,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _dispatch_async(uVar2,&PTR___NSConcreteGlobalBlock_00024aa0);
  _objc_release(uVar2);
  if (((*(double *)PTR__kCFCoreFoundationVersionNumber_000241a8 < DAT_0001f030) &&
      (iVar1 = _applicationShortcutsEnabled(), iVar1 != 0)) && (DAT_00029f88 != -1)) {
    FUN_0001a0b0();
  }
  _hasFinishedLaunching = 1;
  return;
}


/* Address: 000121a8 | FUN_000121a8 */

void FUN_000121a8(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = _objc_retain(param_3);
  if ((param_2 & 1) == 0) {
    _objc_storeStrong(&_injectionFixupError,param_3);
  }
  _objc_release(uVar1);
  return;
}


/* Address: 000121f4 | _badgeCountStore_init */

void _badgeCountStore_init(void)

{
  _badgeCountStore_init();
  return;
}


/* Address: 000121f8 | _crane_initSpringBoard */

void _crane_initSpringBoard(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined4 local_438;
  undefined2 local_434;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = _objc_autoreleasePoolPush();
  _hasFinishedLaunching = 0;
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a860(auVar6._0_8_,auVar6._8_8_,&PTR___NSConcreteGlobalBlock_00024ae0);
  _objc_release(auVar6._0_8_);
  FUN_0001c9a0(PTR_PTR_00029748);
  uVar4 = _objc_getClass("FBProcess");
  local_438 = (undefined4)DAT_0001efe8;
  _class_addMethod(uVar4,PTR_s_crane_containerIdentifier_00028a60,FUN_0001255c,&local_438);
  uVar4 = _objc_getClass("FBProcessManager");
  _MSHookMessageEx(uVar4,PTR_s__bootstrapProcessWithExecutionCo_00029618,FUN_00012600,&DAT_00029fa8)
  ;
  _MSHookMessageEx(uVar4,PTR_s__createProcessWithExecutionConte_00029620,FUN_000126fc,&DAT_00029fb0)
  ;
  _MSHookMessageEx(uVar4,PTR_s_createApplicationProcessForBundl_00029628,FUN_000127e0,&DAT_00029fb8)
  ;
  local_438 = (undefined4)DAT_0001efe0;
  local_434 = 0x40;
  _class_addMethod(uVar4,PTR_s_crane_applyModificationsIfNeeded_00028a58,FUN_000128a0,&local_438);
  local_438 = (undefined4)DAT_0001eff8;
  local_434 = 0x40;
  _class_addMethod(uVar4,PTR_s_crane_registerInjectionCheckForP_00028ab8,FUN_000129bc,&local_438);
  uVar4 = _objc_getClass("SBIconController");
  _MSHookMessageEx(uVar4,PTR_s__launchFromIconView__00029630,FUN_00012ac4,&DAT_00029fc0);
  _MSHookMessageEx(uVar4,PTR_s__launchFromIconView_withActions__00029638,FUN_00012cac,&DAT_00029fc8)
  ;
  _MSHookMessageEx(uVar4,PTR_s__launchFromIconView_withActions__00029640,FUN_00012e2c,&DAT_00029fd0)
  ;
  puVar1 = PTR__OBJC_CLASS___NSBundle_00029750;
  if (DAT_0001f030 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
    _initRunningboarddErrorAlertHooks();
  }
  else {
    uVar4 = FUN_0001b7e0(&cf__Library_ApplicationSupport_Crane_bundle_Icons);
    auVar6 = FUN_00004118(uVar4,&local_438);
    if (auVar6._0_8_ == 0) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar6._8_8_;
      auVar7 = auVar7 << 0x40;
    }
    else {
      FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar6._8_8_,auVar6._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_0001ae60(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar4 = _craneIconBundle;
    _craneIconBundle = uVar5;
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
    _crane_initChoicyIntegration();
  }
  uVar4 = _CFNotificationCenterGetLocalCenter();
  _CFNotificationCenterAddObserver
            (uVar4,0,_didFinishLaunching,
             *(undefined8 *)PTR__UIApplicationDidFinishLaunchingNotification_00024378,0,4);
  uVar4 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar4,0,_keychainMigrationSuceeded,&cf_com_opa334_craneprefs_MigrationSucceeded,0,4);
  iVar2 = _applicationShortcutsEnabled();
  if ((iVar2 != 0) && (DAT_00029f00 != -1)) {
    FUN_0001a0c4();
  }
  _initNotificationSupport();
  _initCRBadgeContextMenuActionView();
  _initUIMenuHooks();
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00012518 | FUN_00012518 */

bool FUN_00012518(void)

{
  bool bVar1;
  int iVar2;
  
  if ((DAT_00029fa0 & 1) == 0) {
    iVar2 = _libSandy_applyProfile("CraneSupport");
    DAT_00029fa0 = iVar2 == 0;
    bVar1 = (bool)DAT_00029fa0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


/* Address: 0001255c | FUN_0001255c */

void FUN_0001255c(undefined8 param_1)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  iVar2 = FUN_0001bd20();
  if ((iVar2 == 0) || (iVar2 = FUN_0001c040(param_1), iVar2 == 0)) {
    uVar5 = 0;
  }
  else {
    FUN_0001c940(PTR_PTR_000296a8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0001c040(param_1);
    FUN_0001aa00(uVar3,auVar6._8_8_,auVar6._0_8_);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    pcVar1 = &cf_DEFAULT;
    if (pcVar4 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar4;
    }
    uVar5 = _objc_retain(pcVar1);
    _objc_release(pcVar4);
    _objc_release(uVar3);
  }
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


/* Address: 00012600 | FUN_00012600 */

void FUN_00012600(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_0001ba00();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b600();
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b1a0(param_1,auVar5._8_8_,uVar2,auVar5._0_8_);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(uVar3);
  (*DAT_00029fa8)(param_1,param_2,uVar2,param_4,param_5);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  if (lVar4 != 0) {
    iVar1 = _libSandy_works();
    if (iVar1 == 0) {
      _crane_presentLibSandyNotWorkingError();
    }
    else {
      FUN_0001b320(param_1,extraout_x1,uVar3,lVar4);
    }
  }
  _objc_release(lVar4);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 000126fc | FUN_000126fc */

void FUN_000126fc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_0001ba00();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b600();
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b1a0(param_1,auVar5._8_8_,uVar2,auVar5._0_8_);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(uVar3);
  (*DAT_00029fb0)(param_1,param_2,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  if (lVar4 != 0) {
    iVar1 = _libSandy_works();
    if (iVar1 == 0) {
      _crane_presentLibSandyNotWorkingError();
    }
    else {
      FUN_0001b320(param_1,extraout_x1,uVar3,lVar4);
    }
  }
  _objc_release(lVar4);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


/* Address: 000127e0 | FUN_000127e0 */

void FUN_000127e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_4);
  auVar5 = _objc_retain(param_3);
  uVar2 = auVar5._0_8_;
  FUN_0001b1a0(param_1,auVar5._8_8_,uVar1,uVar2);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  (*DAT_00029fb8)(param_1,param_2,uVar2,uVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(uVar2);
  if (lVar3 != 0) {
    FUN_0001b320(param_1,extraout_x1,uVar4,lVar3);
  }
  _objc_release(lVar3);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


/* Address: 000128a0 | FUN_000128a0 */

void FUN_000128a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  if (_hasFinishedLaunching == '\x01') {
    if (DAT_0001f030 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
      _crane_containerToRedirectTo(uVar2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      goto LAB_00012994;
    }
    FUN_0001b680(uVar1);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    _crane_applyEnvironmentChanges(lVar3,uVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    lVar4 = auVar6._0_8_;
    if (lVar3 != lVar4) {
      FUN_0001bfc0(lVar4,auVar6._8_8_,&cf_CRANE_CONTAINER_IDENTIFIER);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      uVar5 = auVar6._0_8_;
      FUN_0001c5e0(uVar1,auVar6._8_8_,lVar4);
      _objc_release(lVar4);
      _objc_release(lVar3);
      goto LAB_00012994;
    }
    _objc_release(lVar4);
    _objc_release(lVar3);
  }
  uVar5 = 0;
LAB_00012994:
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


/* Address: 000129bc | FUN_000129bc */

void FUN_000129bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_60 = PTR___NSConcreteStackBlock_000241d0;
  local_58 = DAT_0001f008;
  local_50 = FUN_000139e4;
  puStack_48 = &DAT_00024600;
  uVar1 = _objc_retain(uVar1);
  local_40 = uVar1;
  uVar2 = _objc_retain(uVar2);
  local_38 = uVar2;
  uVar3 = _objc_retainBlock(&local_60);
  auVar4 = _objc_opt_respondsToSelector(uVar1,PTR_s__executeBlockAfterLaunchComplete_000287a8);
  if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    auVar4 = _objc_opt_respondsToSelector(uVar1,PTR_s_executeBlockAfterLaunchCompletes_00028bb8);
    if ((auVar4 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b720(uVar1,auVar4._8_8_,uVar3);
    }
  }
  else {
    FUN_0001a6e0(uVar1,auVar4._8_8_,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(local_38);
  _objc_release(local_40);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00012ac4 | FUN_00012ac4 */

void FUN_00012ac4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_opt_respondsToSelector(uVar2,PTR_s_applicationBundleIdentifier_000288d0);
  if ((uVar3 & 1) == 0) {
    uVar3 = _objc_opt_respondsToSelector(uVar2,PTR_s_applicationBundleIdentifierForSh_000288d8);
    if ((uVar3 & 1) == 0) {
      FUN_0001b980(uVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      if (DAT_0002a018 == 0) {
        DAT_0002a018 = _objc_getClass("SBApplicationIcon");
      }
      lVar1 = DAT_0002a018;
      _objc_retainAutorelease(DAT_0002a018);
      uVar3 = _objc_opt_isKindOfClass(uVar4,lVar1);
      _objc_release(uVar4);
      if ((uVar3 & 1) == 0) {
        uVar4 = 0;
      }
      else {
        FUN_0001b980(uVar2);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ab60();
        uVar6 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ae40();
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar6);
        _objc_release(uVar5);
      }
    }
    else {
      FUN_0001aba0(uVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    FUN_0001ab80(uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  uVar3 = _alwaysAskBeforeLaunchEnabled(uVar4);
  if ((uVar3 & 1) == 0) {
    (*DAT_00029fc0)(param_1,param_2,uVar2);
  }
  else {
    FUN_0001a8c0(uVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_78 = PTR___NSConcreteStackBlock_000241d0;
    local_70 = DAT_0001f008;
    local_68 = FUN_00013b78;
    puStack_60 = &DAT_000248d0;
    local_50 = param_1;
    uStack_48 = param_2;
    local_58 = _objc_retain(uVar2);
    _handleAppLaunchContainerPicker(uVar5,local_58,uVar4,&local_78,0);
    _objc_release(uVar5);
    _objc_release(local_58);
  }
  _objc_release(uVar4);
  _objc_release(uVar2);
  return;
}


/* Address: 00012cac | FUN_00012cac */

void FUN_00012cac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_opt_respondsToSelector(uVar1,PTR_s_applicationBundleIdentifier_000288d0);
  if ((uVar3 & 1) == 0) {
    uVar3 = _objc_opt_respondsToSelector(uVar1,PTR_s_applicationBundleIdentifierForSh_000288d8);
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      FUN_0001aba0(uVar1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    FUN_0001ab80(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  uVar3 = _alwaysAskBeforeLaunchEnabled(uVar4);
  if ((uVar3 & 1) == 0) {
    (*DAT_00029fc8)(param_1,param_2,uVar1,uVar2);
  }
  else {
    FUN_0001a8c0(uVar1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_80 = PTR___NSConcreteStackBlock_000241d0;
    local_78 = DAT_0001f008;
    local_70 = FUN_00013b90;
    puStack_68 = &DAT_00024d40;
    local_50 = param_1;
    uStack_48 = param_2;
    uVar6 = _objc_retain(uVar1);
    local_60 = uVar6;
    local_58 = _objc_retain(uVar2);
    _handleAppLaunchContainerPicker(uVar5,uVar6,uVar4,&local_80,0);
    _objc_release(uVar5);
    _objc_release(local_58);
    _objc_release(local_60);
  }
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00012e2c | FUN_00012e2c */

void FUN_00012e2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_opt_respondsToSelector(uVar1,PTR_s_applicationBundleIdentifier_000288d0);
  if ((uVar3 & 1) == 0) {
    uVar3 = _objc_opt_respondsToSelector(uVar1,PTR_s_applicationBundleIdentifierForSh_000288d8);
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      FUN_0001aba0(uVar1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    FUN_0001ab80(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  uVar3 = _alwaysAskBeforeLaunchEnabled(uVar4);
  if ((uVar3 & 1) == 0) {
    (*DAT_00029fd0)(param_1,param_2,uVar1,uVar2,param_5);
  }
  else {
    FUN_0001a8c0(uVar1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_98 = PTR___NSConcreteStackBlock_000241d0;
    local_90 = DAT_0001f008;
    local_88 = FUN_00013ba8;
    puStack_80 = &DAT_00024810;
    local_68 = param_1;
    uStack_60 = param_2;
    uVar6 = _objc_retain(uVar1);
    local_78 = uVar6;
    local_70 = _objc_retain(uVar2);
    local_58 = param_5;
    _handleAppLaunchContainerPicker(uVar5,uVar6,uVar4,&local_98,0);
    _objc_release(uVar5);
    _objc_release(local_70);
    _objc_release(local_78);
  }
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00012fc0 | FUN_00012fc0 */

void FUN_00012fc0(long param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = DAT_00029ef0;
  uVar2 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  (*pcVar1)(uVar2,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x28),
            *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
            *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x50),param_2);
  _objc_autoreleaseReturnValue();
  return;
}


/* Address: 0001300c | FUN_0001300c */

void FUN_0001300c(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  _objc_retain(*(undefined8 *)(param_2 + 0x38));
  _objc_retain(*(undefined8 *)(param_2 + 0x40));
  return;
}


/* Address: 0001304c | FUN_0001304c */

void FUN_0001304c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x40));
  _objc_release(*(undefined8 *)(param_1 + 0x38));
  _objc_release(*(undefined8 *)(param_1 + 0x30));
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0001308c | FUN_0001308c */

void FUN_0001308c(long param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = DAT_00029ef8;
  uVar2 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  (*pcVar1)(uVar2,*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x28),
            *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
            *(undefined8 *)(param_1 + 0x48),param_2);
  _objc_autoreleaseReturnValue();
  return;
}


/* Address: 000130d8 | FUN_000130d8 */

void FUN_000130d8(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  _objc_retain(*(undefined8 *)(param_2 + 0x30));
  _objc_retain(*(undefined8 *)(param_2 + 0x38));
  return;
}


/* Address: 00013110 | FUN_00013110 */

void FUN_00013110(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_0001b500(*(undefined8 *)(param_1 + 0x20));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd80(auVar3._0_8_,auVar3._8_8_,&cf__dataProvider);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  FUN_0001b500(*(undefined8 *)(param_1 + 0x20));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_60 = PTR___NSConcreteStackBlock_000241d0;
  local_58 = DAT_0001f008;
  local_50 = FUN_00013200;
  puStack_48 = &DAT_00024b80;
  uStack_38 = *(undefined8 *)(param_1 + 0x20);
  local_40 = uVar1;
  uVar1 = _objc_retain(uVar1);
  auVar3 = _objc_retainBlock(&local_60);
  FUN_0001a6c0(uVar2,auVar3._8_8_,1,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(local_40);
  _objc_release(uVar1);
  return;
}


/* Address: 00013200 | FUN_00013200 */

void FUN_00013200(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c5a0(auVar2._0_8_,auVar2._8_8_,1);
  _objc_release(auVar2._0_8_);
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b8a0(*(undefined8 *)(param_1 + 0x20));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a880(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  _preventDismissingForceTouchMenu = 1;
  if (DAT_0002a000 == 0) {
    DAT_0002a000 = _objc_getClass("SBIconController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c8e0(uVar1,auVar2._8_8_,auVar2._0_8_,&cf__appIconForceTouchController);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a720(0,auVar2._0_8_,auVar2._8_8_,0,0);
  _objc_release(auVar2._0_8_);
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a740(auVar2._0_8_,auVar2._8_8_,1,&PTR___NSConcreteGlobalBlock_00024b60);
  _objc_release(auVar2._0_8_);
  return;
}


/* Address: 00013354 | FUN_00013354 */

void FUN_00013354(void)

{
  _preventDismissingForceTouchMenu = 0;
  return;
}


/* Address: 00013360 | FUN_00013360 */

void FUN_00013360(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar2 = FUN_0001bca0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28));
  if ((uVar2 & 1) != 0) {
    iVar1 = _launchApplicationOnContainerSelectionEnabled();
    FUN_0001b500(*(undefined8 *)(param_1 + 0x40));
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar8._0_8_;
    if (iVar1 == 0) {
      FUN_0001a6c0(uVar3,auVar8._8_8_,1,0);
    }
    else {
      FUN_0001ab20(uVar3,auVar8._8_8_,*(undefined8 *)(param_1 + 0x40),
                   *(undefined8 *)(param_1 + 0x38));
    }
    _objc_release(uVar3);
    return;
  }
  FUN_0001b500(*(undefined8 *)(param_1 + 0x40));
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a6c0(auVar8._0_8_,auVar8._8_8_,1,0);
  _objc_release(auVar8._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  local_60 = PTR___NSConcreteStackBlock_000241d0;
  local_58 = DAT_0001f008;
  local_50 = FUN_000134a4;
  puStack_48 = &DAT_00024bd0;
  uVar7 = *(undefined8 *)(param_1 + 0x40);
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  _objc_retain(uVar6);
  local_40 = uVar6;
  uStack_38 = uVar7;
  FUN_0001c420(uVar3,extraout_x1,uVar4,uVar5,&local_60);
  _objc_release(uVar3);
  _objc_release(local_40);
  return;
}


/* Address: 000134a4 | FUN_000134a4 */

void FUN_000134a4(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  iVar1 = _launchApplicationOnContainerSelectionEnabled();
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar3._0_8_;
  if (iVar1 == 0) {
    FUN_0001a6c0(uVar2,auVar3._8_8_,1,0);
  }
  else {
    FUN_0001ab20(uVar2,auVar3._8_8_,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x20))
    ;
  }
  _objc_release(uVar2);
  return;
}


/* Address: 0001350c | FUN_0001350c */

void FUN_0001350c(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  if (DAT_00029fe8 == 0) {
    DAT_00029fe8 = _objc_getClass("CRNewContainerAlert");
  }
  _objc_retainAutorelease();
  auVar2 = _objc_alloc_init();
  uVar1 = auVar2._0_8_;
  FUN_0001c440(uVar1,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a6c0(auVar2._0_8_,auVar2._8_8_,1,0);
  _objc_release(auVar2._0_8_);
  local_48 = PTR___NSConcreteStackBlock_000241d0;
  local_40 = DAT_0001f008;
  local_38 = FUN_000135e4;
  puStack_30 = &DAT_000243e0;
  local_28 = uVar1;
  uVar1 = _objc_retain(uVar1);
  _dispatch_async(PTR___dispatch_main_q_00024210,&local_48);
  _objc_release(local_28);
  _objc_release(uVar1);
  return;
}


/* Address: 000135e4 | FUN_000135e4 */

void FUN_000135e4(long param_1)

{
  undefined auVar1 [16];
  
  if (DAT_00029ff0 == 0) {
    DAT_00029ff0 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 0001363c | FUN_0001363c */

void FUN_0001363c(long param_1)

{
  _openCraneSettingsWithApplicationIdentifier(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00013644 | FUN_00013644 */

void FUN_00013644(void)

{
  return;
}


/* Address: 00013648 | FUN_00013648 */

void FUN_00013648(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00013668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029f58)(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),param_2,
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                  *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x50));
  return;
}


/* Address: 0001366c | FUN_0001366c */

void FUN_0001366c(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00013688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029f60)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),param_2,
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                  *(undefined8 *)(param_1 + 0x40));
  return;
}


/* Address: 0001368c | FUN_0001368c */

void FUN_0001368c(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000136a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029f68)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),param_2,
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 000136a8 | FUN_000136a8 */

void FUN_000136a8(long param_1,undefined8 param_2,ulong param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined auVar10 [16];
  
  uVar1 = _objc_retain(param_2);
  if (*(char *)(param_1 + 0x30) == '\x01') {
    lVar2 = FUN_0001b140(*(undefined8 *)(param_1 + 0x20));
    param_3 = lVar2 + ~param_3;
  }
  uVar3 = _objc_opt_class(PTR_PTR_00029718);
  uVar4 = _objc_opt_isKindOfClass(uVar1,uVar3);
  if ((uVar4 & 1) == 0) {
    uVar3 = _objc_opt_class(PTR_PTR_00029720);
    uVar4 = _objc_opt_isKindOfClass(uVar1,uVar3);
    if ((uVar4 & 1) == 0) goto LAB_000139c8;
    uVar7 = _objc_retain(uVar1);
    FUN_0001a9a0(*(undefined8 *)(param_1 + 0x28));
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001bf60(auVar10._0_8_,auVar10._8_8_,param_3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    FUN_0001b460(uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cb20();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001caa0();
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    _objc_release(uVar5);
    FUN_0001b460(uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba80();
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba20();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar9);
    _objc_release(uVar6);
    FUN_0001ad40(uVar7);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ad20(uVar7);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    if (DAT_00029fe0 == 0) {
      DAT_00029fe0 = _objc_getClass("CRBadgeContextMenuActionView");
    }
    _objc_retainAutorelease();
    auVar10 = _objc_alloc();
    auVar10 = FUN_0001bb80(auVar10._0_8_,auVar10._8_8_,uVar8,0,uVar7,uVar6,uVar5);
    FUN_0001c8e0(uVar3,auVar10._8_8_,auVar10._0_8_,&cf__customContentView);
    _objc_release(auVar10._0_8_);
  }
  else {
    uVar5 = _objc_retain(uVar1);
    FUN_0001a9a0(*(undefined8 *)(param_1 + 0x28));
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001bf60(auVar10._0_8_,auVar10._8_8_,param_3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    FUN_0001b460(uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cb20();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001caa0();
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    _objc_release(uVar6);
    FUN_0001ca60(uVar5);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b460(uVar3);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba80();
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba20();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar9);
    _objc_release(uVar7);
    if (DAT_0002a010 == 0) {
      DAT_0002a010 = _objc_getClass("_UIContextMenuActionView");
    }
    _objc_retainAutorelease();
    auVar10 = _objc_alloc();
    auVar10 = FUN_0001bba0(auVar10._0_8_,auVar10._8_8_,uVar8,uVar5,uVar6);
    uVar7 = auVar10._0_8_;
    FUN_0001c8e0(uVar3,auVar10._8_8_,uVar7,&cf__customContentView);
  }
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar8);
  _objc_release(uVar3);
  _objc_release(uVar1);
LAB_000139c8:
  _objc_release(uVar1);
  return;
}


/* Address: 000139e4 | FUN_000139e4 */

void FUN_000139e4(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar1 = FUN_0001bd20(*(undefined8 *)(param_1 + 0x20));
  if ((iVar1 != 0) && (iVar1 = FUN_0001c040(*(undefined8 *)(param_1 + 0x20)), iVar1 != 0)) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b3c0();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_0001c040(*(undefined8 *)(param_1 + 0x20));
    local_60 = PTR___NSConcreteStackBlock_000241d0;
    local_58 = DAT_0001f008;
    local_50 = FUN_00013ad0;
    puStack_48 = &DAT_00024d10;
    local_40 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
    auVar5 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
    local_38 = auVar5._0_8_;
    FUN_0001b7a0(uVar3,auVar5._8_8_,uVar4,&local_60);
    _objc_release(uVar3);
    _objc_release(uVar2);
    _objc_release(local_38);
    _objc_release(local_40);
  }
  return;
}


/* Address: 00013ad0 | FUN_00013ad0 */

void FUN_00013ad0(long param_1,long param_2,int param_3)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  if (param_2 != 0) {
    FUN_0001bca0(param_2,param_2,*(undefined8 *)(param_1 + 0x28));
    return;
  }
  auVar2 = _objc_opt_respondsToSelector(*(undefined8 *)(param_1 + 0x20),PTR_s__queue_name_00029648);
  if ((auVar2 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001bec0(*(undefined8 *)(param_1 + 0x20));
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    FUN_0001cd80(*(undefined8 *)(param_1 + 0x20),auVar2._8_8_,&cf__name);
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  if (param_3 == 1) {
    _crane_presentMainDylibNotLoadedError(uVar1);
  }
  else {
    _crane_presentDaemonError(&PTR__OBJC_CLASS___NSConstantArray_00026928,0,1);
  }
  _objc_release(uVar1);
  return;
}


/* Address: 00013b78 | FUN_00013b78 */

void FUN_00013b78(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029fc0)(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                  *(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00013b90 | FUN_00013b90 */

void FUN_00013b90(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013ba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029fc8)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 00013ba8 | FUN_00013ba8 */

void FUN_00013ba8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029fd0)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                  *(undefined8 *)(param_1 + 0x40));
  return;
}


/* Address: 00013bc4 | _crane_stringifyDaemons */

void _crane_stringifyDaemons(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  uVar2 = _objc_retain();
  lVar3 = FUN_0001b140();
  if (lVar3 == 0) {
    uVar4 = 0;
  }
  else {
    lVar3 = FUN_0001b140(uVar2);
    if (lVar3 == 1) {
      FUN_0001b840(uVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      auVar8 = FUN_0001b140(uVar2);
      puVar1 = PTR__OBJC_CLASS___NSString_00029690;
      if (auVar8._0_8_ == 2) {
        FUN_0001bf80(uVar2,auVar8._8_8_,0);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        _localize(&cf_AND);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bf80(uVar2,auVar8._8_8_,1);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ca20(puVar1,auVar9._8_8_,&cf_______);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar9._0_8_);
        _objc_release(auVar8._0_8_);
      }
      else {
        lVar3 = FUN_0001b140(uVar2);
        lVar3 = lVar3 + -1;
        auVar8 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableString_00029760);
        uVar4 = auVar8._8_8_;
        uVar5 = auVar8._0_8_;
        if (0 < lVar3) {
          lVar7 = 0;
          do {
            FUN_0001bf80(uVar2,uVar4,lVar7);
            auVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_0001ab40(uVar5,auVar8._8_8_,auVar8._0_8_);
            _objc_release(auVar8._0_8_);
            uVar4 = extraout_x1;
            if (lVar3 != 1) {
              FUN_0001ab40(uVar5,extraout_x1,&cf__);
              uVar4 = extraout_x1_00;
            }
            lVar7 = lVar7 + 1;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
        puVar1 = PTR__OBJC_CLASS___NSString_00029690;
        _localize(&cf_AND);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bd60(uVar2);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ca20(puVar1,auVar8._8_8_,&cf_______);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar8._0_8_);
        _objc_release(uVar6);
      }
      _objc_release(uVar5);
    }
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


/* Address: 00013dc8 | _crane_presentLibSandyNotWorkingError */

void _crane_presentLibSandyNotWorkingError(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  if (_gIsSpringBoard == '\x01') {
    iVar3 = _isDylibLoaded(&cf_ChoicySB_dylib);
    if (DAT_0002a420 == 0) {
      DAT_0002a420 = _objc_getClass("CRErrorAlert");
    }
    _objc_retainAutorelease();
    auVar9 = _objc_alloc_init();
    FUN_0001c680(auVar9._0_8_,auVar9._8_8_,1);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
    _localize(&cf_CLOSE);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_000241d0;
    uVar7 = DAT_0001f008;
    local_98 = PTR___NSConcreteStackBlock_000241d0;
    local_90 = DAT_0001f008;
    local_88 = FUN_00014120;
    puStack_80 = &DAT_00024d70;
    auVar9 = _objc_retain(auVar9._0_8_);
    uVar5 = auVar9._0_8_;
    local_78 = uVar5;
    FUN_0001a980(puVar2,auVar9._8_8_,uVar4,0,&local_98);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _localize(&cf_CRANE_ERROR);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c620(uVar5,auVar9._8_8_,auVar9._0_8_);
    _objc_release(auVar9._0_8_);
    _localize(&cf_LIBSANDY_NOT_WORKING_ERROR_MESSAGE);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    if (iVar3 != 0) {
      _localize(&cf_LIBSANDY_CHOICY_NOTICE);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar2,auVar10._8_8_,&cf_____);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      _objc_release(auVar10._0_8_);
      auVar9._8_8_ = extraout_x1;
      auVar9._0_8_ = uVar4;
    }
    local_70 = uVar6;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,auVar9._8_8_,&local_70,1);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar5,auVar10._8_8_,auVar10._0_8_);
    _objc_release(auVar10._0_8_);
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_CRANE_DISABLED_MESSAGE);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar10._8_8_,&cf_____);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c600(uVar5,auVar11._8_8_,auVar11._0_8_);
    _objc_release(auVar11._0_8_);
    _objc_release(auVar10._0_8_);
    local_c0 = puVar1;
    local_b8 = uVar7;
    local_b0 = FUN_00014128;
    puStack_a8 = &DAT_000243e0;
    local_a0 = uVar5;
    uVar7 = _objc_retain(uVar5);
    _dispatch_async(PTR___dispatch_main_q_00024210,&local_c0);
    _objc_release(local_a0);
    _objc_release(auVar9._0_8_);
    _objc_release(uVar6);
    _objc_release(local_78);
    _objc_release(uVar7);
    if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
      return;
    }
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    uVar8 = _objc_opt_respondsToSelector(uVar4,PTR_s_crane_presentLibSandyNotWorkingE_00028a88);
    if ((uVar8 & 1) != 0) {
      FUN_0001b260(uVar4);
    }
    if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
      _objc_release(uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00014120 | FUN_00014120 */

void FUN_00014120(long param_1)

{
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00014128 | FUN_00014128 */

void FUN_00014128(long param_1)

{
  undefined auVar1 [16];
  
  if (DAT_0002a428 == 0) {
    DAT_0002a428 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00014180 | _crane_presentDaemonError */

void _crane_presentDaemonError(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  undefined8 local_100;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024200;
  uVar5 = _objc_retain();
  lVar6 = _objc_retain(param_2);
  if (_gIsSpringBoard != '\x01') {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar12);
    auVar15 = _objc_opt_respondsToSelector(uVar7,PTR_s_crane_presentDaemonErrorWithBrok_00028a80);
    if ((auVar15 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b240(uVar7,auVar15._8_8_,uVar5,lVar6,param_3);
    }
    _objc_release(uVar7);
    goto LAB_000145b0;
  }
  iVar4 = _isDylibLoaded(&cf_ChoicySB_dylib);
  if (DAT_0002a420 == 0) {
    DAT_0002a420 = _objc_getClass("CRErrorAlert");
  }
  _objc_retainAutorelease();
  auVar15 = _objc_alloc_init();
  FUN_0001c680(auVar15._0_8_,auVar15._8_8_,1);
  puVar3 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  _localize(&cf_RESTART_AFFECTED_DAEMONS_AND_SPRINGBOARD);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  puVar2 = PTR___NSConcreteStackBlock_000241d0;
  uVar12 = DAT_0001f008;
  local_d0 = PTR___NSConcreteStackBlock_000241d0;
  local_c8 = DAT_0001f008;
  local_c0 = FUN_00014768;
  puStack_b8 = &DAT_00024da0;
  uVar8 = _objc_retain(uVar5);
  local_b0 = uVar8;
  auVar15 = _objc_retain(auVar15._0_8_);
  local_a8 = auVar15._0_8_;
  FUN_0001a980(puVar3,auVar15._8_8_,uVar7,0,&local_d0);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  puVar3 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  _localize(&cf_CLOSE);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  local_f8 = puVar2;
  local_f0 = uVar12;
  local_e8 = FUN_00014810;
  puStack_e0 = &DAT_00024d70;
  auVar15 = _objc_retain(auVar15._0_8_);
  uVar10 = auVar15._0_8_;
  local_d8 = uVar10;
  FUN_0001a980(puVar3,auVar15._8_8_,uVar7,0,&local_f8);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  _localize(&cf_CRANE_ERROR);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c620(uVar10,auVar15._8_8_,auVar15._0_8_);
  _objc_release(auVar15._0_8_);
  puVar2 = PTR__OBJC_CLASS___NSString_00029690;
  if ((param_3 & 1) == 0) {
    _localize(&cf_COMMUNICATION_ERROR_MESSAGE);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001be00(lVar6);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar15._8_8_,&cf_____);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar15._0_8_);
    _objc_release(uVar7);
    lVar1 = -0x78;
    uVar7 = extraout_x1_00;
    local_88 = uVar11;
LAB_000144a8:
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,uVar7,&stack0xfffffffffffffff0 + lVar1,1);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    uVar13 = auVar15._0_8_;
    FUN_0001c3a0(uVar10,auVar15._8_8_,uVar13);
  }
  else {
    if (lVar6 != 0) {
      _localize(&cf_INSURANCE_FAILED_ERROR_MESSAGE);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001be00(lVar6);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar2,auVar15._8_8_,&cf_____);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar15._0_8_);
      _objc_release(uVar7);
      lVar1 = -0x80;
      uVar7 = extraout_x1;
      local_90 = uVar11;
      goto LAB_000144a8;
    }
    _crane_stringifyDaemons(uVar8);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_INJECTION_ERROR_MESSAGE);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar15._8_8_,auVar15._0_8_);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar15._0_8_);
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    uVar7 = extraout_x1_01;
    uVar14 = uVar8;
    if (_injectionFixupError != 0) {
      _localize(&cf_FIXUP_ERROR_DESCRIPTION);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001be00(_injectionFixupError);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar2,auVar15._8_8_,&cf_______);
      uVar14 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
      _objc_release(auVar15._0_8_);
      _objc_release(uVar7);
      uVar7 = extraout_x1_02;
    }
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    uVar8 = uVar14;
    if (iVar4 != 0) {
      _localize(&cf_INJECTION_ERROR_MESSAGE_CHOICY);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar2,auVar15._8_8_,&cf_____);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar14);
      _objc_release(auVar15._0_8_);
      uVar7 = extraout_x1_03;
    }
    local_a0 = uVar9;
    uStack_98 = uVar11;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,uVar7,&local_a0,2);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar10,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
  }
  _objc_release(uVar13);
  puVar2 = PTR__OBJC_CLASS___NSString_00029690;
  _localize(&cf_CRANE_DISABLED_MESSAGE);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca20(puVar2,auVar15._8_8_,&cf_____);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c600(uVar10,auVar16._8_8_,auVar16._0_8_);
  _objc_release(auVar16._0_8_);
  _objc_release(auVar15._0_8_);
  local_120 = PTR___NSConcreteStackBlock_000241d0;
  local_118 = uVar12;
  local_110 = FUN_00014818;
  puStack_108 = &DAT_000243e0;
  local_100 = uVar10;
  uVar12 = _objc_retain(uVar10);
  _dispatch_async(PTR___dispatch_main_q_00024210,&local_120);
  _objc_release(local_100);
  _objc_release(uVar8);
  _objc_release(uVar11);
  _objc_release(local_d8);
  _objc_release(uVar9);
  _objc_release(local_a8);
  _objc_release(local_b0);
  _objc_release(uVar12);
LAB_000145b0:
  _objc_release(lVar6);
  _objc_release(uVar5);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00014768 | FUN_00014768 */

void FUN_00014768(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b3c0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c160(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  if (DAT_0002a430 == 0) {
    DAT_0002a430 = _objc_getClass("FBSystemService");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b740(auVar2._0_8_,auVar2._8_8_,1);
  _objc_release(auVar2._0_8_);
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 00014810 | FUN_00014810 */

void FUN_00014810(long param_1)

{
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00014818 | FUN_00014818 */

void FUN_00014818(long param_1)

{
  undefined auVar1 [16];
  
  if (DAT_0002a428 == 0) {
    DAT_0002a428 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar1._0_8_);
  return;
}


/* Address: 00014870 | _crane_presentMainDylibNotLoadedError */

void _crane_presentMainDylibNotLoadedError(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = _objc_retain();
  if (_gIsSpringBoard == '\x01') {
    if (DAT_0002a420 == 0) {
      DAT_0002a420 = _objc_getClass("CRErrorAlert");
    }
    _objc_retainAutorelease();
    auVar8 = _objc_alloc_init();
    FUN_0001c680(auVar8._0_8_,auVar8._8_8_,1);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
    _localize(&cf_CLOSE);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_000241d0;
    uVar7 = DAT_0001f008;
    local_88 = PTR___NSConcreteStackBlock_000241d0;
    local_80 = DAT_0001f008;
    local_78 = FUN_00014ad4;
    puStack_70 = &DAT_00024d70;
    auVar8 = _objc_retain(auVar8._0_8_);
    uVar5 = auVar8._0_8_;
    local_68 = uVar5;
    FUN_0001a980(puVar2,auVar8._8_8_,uVar4,0,&local_88);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _localize(&cf_CRANE_ERROR);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c620(uVar5,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    local_60 = uVar6;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1,&local_60,1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar5,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    local_b8 = puVar1;
    local_b0 = uVar7;
    local_a8 = FUN_00014adc;
    puStack_a0 = &DAT_00024600;
    local_98 = uVar5;
    local_90 = _objc_retain(uVar3);
    uVar4 = _objc_retain(uVar5);
    _dispatch_async(PTR___dispatch_main_q_00024210,&local_b8);
    _objc_release(local_90);
    _objc_release(local_98);
    _objc_release(uVar6);
    _objc_release(local_68);
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    auVar8 = _objc_opt_respondsToSelector(uVar4,PTR_s_crane_presentMainDylibNotLoadedE_00028a90);
    if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b280(uVar4,auVar8._8_8_,uVar3);
    }
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 00014ad4 | FUN_00014ad4 */

void FUN_00014ad4(long param_1)

{
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00014adc | FUN_00014adc */

void FUN_00014adc(long param_1)

{
  undefined *puVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSString_00029690;
  _localize(&cf_CRANE_DYLIB_NOT_LOADED_ERROR);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca20(puVar1,auVar2._8_8_,auVar2._0_8_);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c600(*(undefined8 *)(param_1 + 0x20),auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  if (DAT_0002a428 == 0) {
    DAT_0002a428 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar2._0_8_);
  return;
}


/* Address: 00014ba0 | _crane_presentApsdRegistrationError */

void _crane_presentApsdRegistrationError(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = _objc_retain();
  if (_gIsSpringBoard == '\x01') {
    if (DAT_0002a420 == 0) {
      DAT_0002a420 = _objc_getClass("CRErrorAlert");
    }
    _objc_retainAutorelease();
    auVar8 = _objc_alloc_init();
    FUN_0001c680(auVar8._0_8_,auVar8._8_8_,1);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
    _localize(&cf_CLOSE);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_000241d0;
    uVar7 = DAT_0001f008;
    local_98 = PTR___NSConcreteStackBlock_000241d0;
    local_90 = DAT_0001f008;
    local_88 = FUN_00014e64;
    puStack_80 = &DAT_00024d70;
    auVar8 = _objc_retain(auVar8._0_8_);
    uVar5 = auVar8._0_8_;
    local_78 = uVar5;
    FUN_0001a980(puVar2,auVar8._8_8_,uVar4,0,&local_98);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_CRANE_ERROR);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5a0(auVar8._0_8_,auVar8._8_8_,uVar3);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar9._8_8_,&cf_______);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c620(uVar5,auVar10._8_8_,auVar10._0_8_);
    _objc_release(auVar10._0_8_);
    _objc_release(auVar9._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar4);
    local_70 = uVar6;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1,&local_70,1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar5,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    local_c0 = puVar1;
    local_b8 = uVar7;
    local_b0 = FUN_00014e6c;
    puStack_a8 = &DAT_000243e0;
    local_a0 = uVar5;
    uVar4 = _objc_retain(uVar5);
    _dispatch_async(PTR___dispatch_main_q_00024210,&local_c0);
    _objc_release(local_a0);
    _objc_release(uVar6);
    _objc_release(local_78);
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    auVar8 = _objc_opt_respondsToSelector(uVar4,PTR_s_crane_presentApsdRegistrationErr_00028a78);
    if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b220(uVar4,auVar8._8_8_,uVar3);
    }
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 00014e64 | FUN_00014e64 */

void FUN_00014e64(long param_1)

{
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00014e6c | FUN_00014e6c */

void FUN_00014e6c(long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  _localize(&cf_REGISTRATION_FAILED_MESSAGE);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c600(*(undefined8 *)(param_1 + 0x20),auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  iVar2 = _isDylibLoaded(&cf_ChoicySB_dylib);
  puVar1 = PTR__OBJC_CLASS___NSString_00029690;
  if (iVar2 != 0) {
    FUN_0001b6a0(*(undefined8 *)(param_1 + 0x20));
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_INJECTION_ERROR_MESSAGE_CHOICY);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar1,auVar4._8_8_,&cf_____);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c600(*(undefined8 *)(param_1 + 0x20),auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  if (DAT_0002a428 == 0) {
    DAT_0002a428 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar4._0_8_);
  return;
}


/* Address: 00014f88 | _crane_presentPkdRegistrationError */

void _crane_presentPkdRegistrationError(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = _objc_retain();
  if (_gIsSpringBoard == '\x01') {
    if (DAT_0002a420 == 0) {
      DAT_0002a420 = _objc_getClass("CRErrorAlert");
    }
    _objc_retainAutorelease();
    auVar8 = _objc_alloc_init();
    uVar6 = auVar8._0_8_;
    FUN_0001c5c0(uVar6,auVar8._8_8_,1);
    FUN_0001c680(uVar6,extraout_x1,1);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_00029698;
    _localize(&cf_CLOSE);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_000241d0;
    uVar7 = DAT_0001f008;
    local_98 = PTR___NSConcreteStackBlock_000241d0;
    local_90 = DAT_0001f008;
    local_88 = FUN_00015258;
    puStack_80 = &DAT_00024d70;
    auVar8 = _objc_retain(uVar6);
    uVar6 = auVar8._0_8_;
    local_78 = uVar6;
    FUN_0001a980(puVar2,auVar8._8_8_,uVar4,0,&local_98);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    puVar2 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_CRANE_ERROR);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5a0(auVar8._0_8_,auVar8._8_8_,uVar3);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar2,auVar9._8_8_,&cf_______);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c620(uVar6,auVar10._8_8_,auVar10._0_8_);
    _objc_release(auVar10._0_8_);
    _objc_release(auVar9._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar4);
    local_70 = uVar5;
    FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1_00,&local_70,1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3a0(uVar6,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    local_c0 = puVar1;
    local_b8 = uVar7;
    local_b0 = FUN_00015260;
    puStack_a8 = &DAT_000243e0;
    local_a0 = uVar6;
    uVar6 = _objc_retain(uVar6);
    _dispatch_async(PTR___dispatch_main_q_00024210,&local_c0);
    _objc_release(local_a0);
    _objc_release(uVar5);
    _objc_release(local_78);
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a8a0();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    auVar8 = _objc_opt_respondsToSelector(uVar6,PTR_s_crane_presentPkdRegistrationErro_00028a98);
    if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b2a0(uVar6,auVar8._8_8_,uVar3);
    }
  }
  _objc_release(uVar6);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


/* Address: 00015258 | FUN_00015258 */

void FUN_00015258(long param_1)

{
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 00015260 | FUN_00015260 */

void FUN_00015260(long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  _localize(&cf_PLUGIN_REDIRECTION_FAILED_MESSAGE);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c600(*(undefined8 *)(param_1 + 0x20),auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  iVar2 = _isDylibLoaded(&cf_ChoicySB_dylib);
  puVar1 = PTR__OBJC_CLASS___NSString_00029690;
  if (iVar2 != 0) {
    FUN_0001b6a0(*(undefined8 *)(param_1 + 0x20));
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_INJECTION_ERROR_MESSAGE_CHOICY);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar1,auVar4._8_8_,&cf_____);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c600(*(undefined8 *)(param_1 + 0x20),auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  if (DAT_0002a428 == 0) {
    DAT_0002a428 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar4._0_8_);
  return;
}


/* Address: 0001537c | _crane_containerToRedirectTo */

void _crane_containerToRedirectTo(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bc60(auVar6._0_8_,auVar6._8_8_,uVar2);
  _objc_release(auVar6._0_8_);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a9e0(auVar6._0_8_,auVar6._8_8_,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    uVar4 = FUN_0001bca0(uVar3,extraout_x1,&cf_DEFAULT);
    if ((uVar4 & 1) == 0) {
      uVar5 = _objc_retain(uVar3);
    }
    else {
      uVar5 = 0;
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


/* Address: 00015448 | _crane_applyEnvironmentChanges */

void _crane_applyEnvironmentChanges(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  undefined8 *local_100;
  undefined8 *puStack_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  code *local_d0;
  code *pcStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  code *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined local_70;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_0001bc60(auVar13._0_8_,auVar13._8_8_,uVar3);
  _objc_release(auVar13._0_8_);
  if ((uVar4 & 1) == 0) {
    uVar11 = _objc_retain(uVar2);
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ac40(auVar13._0_8_,auVar13._8_8_,uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a9e0(auVar13._0_8_,auVar13._8_8_,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b060(auVar13._0_8_,auVar13._8_8_,uVar6,uVar3);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    FUN_0001bfc0(uVar5,extraout_x1,&cf_gameCenterSupportEnabled);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_0001bfc0(uVar7,auVar13._8_8_,&cf_associatedGameCenterAccount);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0001ade0(auVar13._0_8_);
    uVar11 = extraout_x1_00;
    if (iVar1 != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b860(auVar14._0_8_,auVar14._8_8_,uVar8,uVar3);
      _objc_release(auVar14._0_8_);
      uVar11 = extraout_x1_01;
    }
    auVar14 = FUN_0001bca0(uVar6,uVar11,&cf_DEFAULT);
    if ((auVar14 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      lVar10 = FUN_0001bea0(uVar2);
      if (lVar10 == 0) {
        lVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_000296c8);
      }
      else {
        lVar9 = _objc_retain(lVar10);
      }
      _objc_release(lVar10);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c2c0();
      _objc_release(uVar11);
      uVar4 = _libSandy_works();
      if ((uVar4 & 1) == 0) {
        _crane_presentLibSandyNotWorkingError();
        uVar11 = _objc_retain(uVar2);
      }
      else {
        local_80 = &local_88;
        local_88 = 0;
        local_78 = DAT_0001f020;
        local_70 = 0;
        local_b0 = &local_b8;
        local_b8 = 0;
        local_a8 = DAT_0001f038;
        local_a0 = FUN_00015964;
        pcStack_98 = FUN_00015974;
        local_90 = 0;
        local_e0 = &local_e8;
        local_e8 = 0;
        local_d8 = DAT_0001f038;
        local_d0 = FUN_00015964;
        pcStack_c8 = FUN_00015974;
        local_c0 = 0;
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b3c0();
        auVar14 = _objc_retainAutoreleasedReturnValue();
        local_120 = PTR___NSConcreteStackBlock_000241d0;
        local_118 = DAT_0001f008;
        local_110 = FUN_0001597c;
        puStack_108 = &DAT_00024dd0;
        local_100 = &local_88;
        puStack_f8 = &local_b8;
        local_f0 = &local_e8;
        FUN_0001cdc0(auVar14._0_8_,auVar14._8_8_,&local_120);
        _objc_release(auVar14._0_8_);
        _objc_release(uVar11);
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b8c0();
        lVar10 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar11);
        uVar11 = extraout_x1_02;
        if (lVar10 != 0) {
          _objc_storeStrong(local_e0 + 5,lVar10);
          uVar11 = extraout_x1_03;
        }
        if ((*(byte *)(local_80 + 3) & 1) == 0) {
          _crane_presentDaemonError(local_b0[5],local_e0[5],lVar10 == 0);
          uVar11 = _objc_retain(uVar2);
        }
        else {
          FUN_0001bfa0(uVar5,uVar11,&cf_spoofSandboxLookupsEnabled);
          auVar14 = _objc_retainAutoreleasedReturnValue();
          uVar11 = auVar14._8_8_;
          lVar12 = auVar14._0_8_;
          if ((lVar12 != 0) && (iVar1 = FUN_0001ade0(lVar12), uVar11 = extraout_x1_04, iVar1 != 0))
          {
            FUN_0001c780(lVar9,extraout_x1_04,&cf_1,&cf_CRANE_SPOOF_SANDBOX_LOOKUPS);
            uVar11 = extraout_x1_05;
          }
          FUN_0001c780(lVar9,uVar11,uVar6,&cf_CRANE_CONTAINER_IDENTIFIER);
          uVar11 = _objc_retain(lVar9);
          _objc_release(lVar12);
        }
        _objc_release(lVar10);
        __Block_object_dispose(&local_e8,8);
        _objc_release(local_c0);
        __Block_object_dispose(&local_b8,8);
        _objc_release(local_90);
        __Block_object_dispose(&local_88,8);
      }
    }
    else {
      FUN_0001bfa0(uVar5,auVar14._8_8_,&cf_containerProtectionEnabled);
      lVar9 = _objc_retainAutoreleasedReturnValue();
      if ((lVar9 == 0) || (iVar1 = FUN_0001ade0(lVar9), iVar1 == 0)) {
        uVar11 = _objc_retain(uVar2);
      }
      else {
        lVar10 = FUN_0001bea0(uVar2);
        if (lVar10 == 0) {
          uVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_000296c8);
        }
        else {
          uVar11 = _objc_retain(lVar10);
        }
        _objc_release(lVar10);
        FUN_0001c780(uVar11,extraout_x1_06,&cf_1,&cf_CRANE_PROTECT_CONTAINERS);
      }
    }
    _objc_release(lVar9);
    _objc_release(uVar8);
    _objc_release(auVar13._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar11);
  return;
}


/* Address: 00015964 | FUN_00015964 */

void FUN_00015964(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 00015974 | FUN_00015974 */

void FUN_00015974(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 0001597c | FUN_0001597c */

void FUN_0001597c(long param_1,undefined param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  uVar4 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = uVar1;
  uVar1 = _objc_retain(uVar1);
  _objc_release(uVar4);
  lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 8);
  uVar4 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = uVar2;
  _objc_release(uVar4);
  _objc_release(uVar1);
  return;
}


/* Address: 00015a08 | FUN_00015a08 */

void FUN_00015a08(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),8);
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),8);
  return;
}


/* Address: 00015a54 | FUN_00015a54 */

void FUN_00015a54(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x30),8);
  __Block_object_dispose(*(void **)(param_1 + 0x28),8);
  __Block_object_dispose(*(void **)(param_1 + 0x20),8);
  return;
}


/* Address: 00015a90 | _crane_initChoicyIntegration */

void _crane_initChoicyIntegration(void)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  pcVar2 = (char *)FUN_00004118("/Library/MobileSubstrate/DynamicLibraries/ChoicySB.dylib",
                                &DAT_0002a020);
  iVar1 = _access(pcVar2,0);
  if (iVar1 == 0) {
    _dlopen(pcVar2,2);
    lVar3 = _NSClassFromString(&cf_ChoicyOverrideManager);
    if (lVar3 != 0) {
      FUN_0001c960();
      uVar4 = _objc_retainAutoreleasedReturnValue();
      auVar5 = _objc_alloc_init(PTR_PTR_00029768);
      FUN_0001c140(uVar4,auVar5._8_8_,auVar5._0_8_);
      _objc_release(auVar5._0_8_);
      _objc_release(uVar4);
      return;
    }
  }
  return;
}


/* Address: 00015b2c | FUN_00015b2c */

void FUN_00015b2c(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  _initUNProtocol();
  _safe_getExecutablePath();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bd80();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bca0(auVar3._0_8_,auVar3._8_8_,&cf_SpringBoard);
  _objc_release(auVar3._0_8_);
  if (iVar1 == 0) {
    FUN_0001bd80(uVar2);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0001bca0(auVar3._0_8_,auVar3._8_8_,&cf_runningboardd);
    _objc_release(auVar3._0_8_);
    if (iVar1 != 0) {
      _crane_initRunningBoardd();
    }
  }
  else {
    _gIsSpringBoard = 1;
    _crane_initSpringBoard();
  }
  _objc_release(uVar2);
  return;
}


/* Address: 00015bd8 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID CraneActivatorManager::sharedInstance(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000241d0;
  local_30 = DAT_0001f018;
  local_28 = FUN_00015c4c;
  puStack_20 = &DAT_00024e00;
  local_18 = param_1;
  if (DAT_0002a440 != -1) {
    _dispatch_once(&DAT_0002a440,&local_38);
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_0002a438,param_2);
  return IVar1;
}


/* Address: 00015c4c | FUN_00015c4c */

void FUN_00015c4c(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_opt_new(*(undefined8 *)(param_1 + 0x20));
  uVar1 = DAT_0002a438;
  DAT_0002a438 = uVar2;
  _objc_release(uVar1);
  return;
}


/* Address: 00015c74 | startIfPossible */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::startIfPossible(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_00004118("/usr/lib/libactivator.dylib",&DAT_0002a448);
  lVar2 = _dlopen(uVar1,1);
  uVar1 = DAT_0002a848;
  if (lVar2 != 0) {
    _objc_getClass("LAActivator");
    FUN_0001c940();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar1 = DAT_0002a848;
    DAT_0002a848 = uVar3;
    _objc_release(uVar1);
    FUN_0001c940(param_1);
    _objc_unsafeClaimAutoreleasedReturnValue();
    return;
  }
  DAT_0002a848 = 0;
  _objc_release(uVar1);
  return;
}


/* Address: 00015d04 | init */

/* Function Stack Size: 0x10 bytes */

ID CraneActivatorManager::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029790;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_000295a0);
  if (IVar1 != 0) {
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
    uVar3 = *(undefined8 *)(IVar1 + 8);
    *(undefined8 *)(IVar1 + 8) = uVar2;
    _objc_release(uVar3);
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
    uVar3 = *(undefined8 *)(IVar1 + 0x10);
    *(undefined8 *)(IVar1 + 0x10) = uVar2;
    _objc_release(uVar3);
    FUN_0001cc80(IVar1);
    FUN_0001ccc0(IVar1);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aa60(auVar4._0_8_,auVar4._8_8_,IVar1);
    _objc_release(auVar4._0_8_);
    FUN_0001b4e0(PTR__OBJC_CLASS___LSApplicationWorkspace_00029770);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aa60(auVar4._0_8_,auVar4._8_8_,IVar1);
    _objc_release(auVar4._0_8_);
  }
  return IVar1;
}


/* Address: 00015de0 | dealloc */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::dealloc(ID param_1,SEL param_2)

{
  undefined auVar1 [16];
  ID local_30;
  undefined *puStack_28;
  
  FUN_0001cbe0();
  FUN_0001cbc0(param_1);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c220(auVar1._0_8_,auVar1._8_8_,param_1);
  _objc_release(auVar1._0_8_);
  FUN_0001b4e0(PTR__OBJC_CLASS___LSApplicationWorkspace_00029770);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c220(auVar1._0_8_,auVar1._8_8_,param_1);
  _objc_release(auVar1._0_8_);
  puStack_28 = PTR_PTR_00029790;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s_dealloc_00029650);
  return;
}


/* Address: 00015e7c | didChangeContainersOfApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneActivatorManager::didChangeContainersOfApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  FUN_0001cc80();
  FUN_0001ccc0(param_1);
  return;
}


/* Address: 00015ea0 | applicationsDidInstall: */

/* Function Stack Size: 0x18 bytes */

void CraneActivatorManager::applicationsDidInstall_(ID param_1,SEL param_2,ID param_3)

{
  FUN_0001cc80();
  FUN_0001ccc0(param_1);
  return;
}


/* Address: 00015ec4 | applicationsDidUninstall: */

/* Function Stack Size: 0x18 bytes */

void CraneActivatorManager::applicationsDidUninstall_(ID param_1,SEL param_2,ID param_3)

{
  FUN_0001cc80();
  FUN_0001ccc0(param_1);
  return;
}


/* Address: 00015ee8 | listenerNameForSettingActiveContainerOfApplicationWithIdentifier:toActiveContainerWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::
   listenerNameForSettingActiveContainerOfApplicationWithIdentifier_toActiveContainerWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,param_2,&cf____SetActiveContainer_______)
  ;
  return IVar1;
}


/* Address: 00015f24 | listenerNameIsSetActiveContainerListener: */

/* Function Stack Size: 0x18 bytes */

bool CraneActivatorManager::listenerNameIsSetActiveContainerListener_
               (ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  
  bVar1 = FUN_0001b0a0(param_3,param_2,&cf_SetActiveContainer);
  return bVar1;
}


/* Address: 00015f34 | applicationIdentifierForSetActiveContainerListenerName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::applicationIdentifierForSetActiveContainerListenerName_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  auVar6 = _objc_retain(param_3);
  uVar2 = auVar6._0_8_;
  iVar1 = FUN_0001bde0(param_1,auVar6._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0001af20(uVar2,extraout_x1,&cf__);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0001b140();
    if (auVar6._0_8_ < 3) {
      uVar5 = 0;
    }
    else {
      FUN_0001bf80(uVar3,auVar6._8_8_,1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar5);
  return IVar4;
}


/* Address: 00015fd8 | containerIdentifierForSetActiveContainerListenerName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::containerIdentifierForSetActiveContainerListenerName_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  auVar6 = _objc_retain(param_3);
  uVar2 = auVar6._0_8_;
  iVar1 = FUN_0001bde0(param_1,auVar6._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0001af20(uVar2,extraout_x1,&cf__);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0001b140();
    if (auVar6._0_8_ < 3) {
      uVar5 = 0;
    }
    else {
      FUN_0001bf80(uVar3,auVar6._8_8_,2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar5);
  return IVar4;
}


/* Address: 0001607c | unregisterAllListeners */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::unregisterAllListeners(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_unregisterSetActiveContainerList_00029108);
  return;
}


/* Address: 00016080 | updateAvailableListeners */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::updateAvailableListeners(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_updateSetActiveContainerListener_00029128);
  return;
}


/* Address: 00016084 | updateSetActiveContainerListeners */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::updateSetActiveContainerListeners(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  puVar2 = PTR___NSConcreteStackBlock_000241d0;
  uVar1 = DAT_0001f008;
  local_78 = PTR___NSConcreteStackBlock_000241d0;
  local_70 = DAT_0001f008;
  local_68 = FUN_00016158;
  puStack_60 = &DAT_00024e20;
  local_58 = param_1;
  FUN_0001b660(*(undefined8 *)(param_1 + 8),param_2,2,&local_78);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b9c0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  local_a0 = puVar2;
  local_98 = uVar1;
  local_90 = FUN_00016278;
  puStack_88 = &DAT_00024e20;
  local_80 = param_1;
  FUN_0001b640(auVar4._0_8_,auVar4._8_8_,&local_a0);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  return;
}


/* Address: 00016158 | FUN_00016158 */

void FUN_00016158(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  auVar7 = _objc_retain(param_2);
  uVar2 = auVar7._0_8_;
  FUN_0001ac00(*(undefined8 *)(param_1 + 0x20),auVar7._8_8_,uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar7._0_8_;
  FUN_0001b000(*(undefined8 *)(param_1 + 0x20),auVar7._8_8_,uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac20(PTR__OBJC_CLASS___LSApplicationProxy_00029778,auVar7._8_8_,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b020(auVar8._0_8_,auVar8._8_8_,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  iVar1 = FUN_0001b080(uVar5,extraout_x1,auVar7._0_8_);
  uVar6 = extraout_x1_00;
  if ((iVar1 == 0) ||
     (auVar8 = FUN_0001bcc0(uVar4), uVar6 = auVar8._8_8_,
     (auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
    FUN_0001c1e0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),uVar6,uVar2);
    FUN_0001cc40(DAT_0002a848,extraout_x1_01,uVar2);
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00016278 | FUN_00016278 */

void FUN_00016278(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  auVar5 = _objc_retain(param_2);
  uVar2 = auVar5._0_8_;
  FUN_0001ac20(PTR__OBJC_CLASS___LSApplicationProxy_00029778,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bcc0();
  if (iVar1 != 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b020(auVar5._0_8_,auVar5._8_8_,uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
    local_70 = PTR___NSConcreteStackBlock_000241d0;
    local_68 = DAT_0001f008;
    local_60 = FUN_00016378;
    puStack_58 = &DAT_00024e50;
    local_50 = *(undefined8 *)(param_1 + 0x20);
    auVar5 = _objc_retain(uVar2);
    local_48 = auVar5._0_8_;
    FUN_0001b640(uVar4,auVar5._8_8_,&local_70);
    _objc_release(local_48);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00016378 | FUN_00016378 */

void FUN_00016378(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  FUN_0001bdc0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),param_2);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  auVar2 = FUN_0001b080(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),auVar2._8_8_,uVar1);
  if ((auVar2 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001aa40(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),auVar2._8_8_,uVar1);
    FUN_0001c120(DAT_0002a848,extraout_x1,*(undefined8 *)(param_1 + 0x20),uVar1);
  }
  _objc_release(uVar1);
  return;
}


/* Address: 000163ec | unregisterSetActiveContainerListeners */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::unregisterSetActiveContainerListeners(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  FUN_0001b660(*(undefined8 *)(param_1 + 8),param_2,2,&PTR___NSConcreteGlobalBlock_00024ea0);
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  _objc_release(uVar1);
  return;
}


/* Address: 00016424 | FUN_00016424 */

void FUN_00016424(undefined8 param_1,undefined8 param_2)

{
  FUN_0001cc40(DAT_0002a848,param_2,param_2);
  return;
}


/* Address: 00016434 | activator:receiveEvent:forListenerName: */

/* Function Stack Size: 0x28 bytes */

void CraneActivatorManager::activator_receiveEvent_forListenerName_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  cfstringStruct *local_58;
  undefined8 uStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain(param_4);
  auVar5 = _objc_retain(param_5);
  uVar4 = auVar5._0_8_;
  FUN_0001ac00(param_1,auVar5._8_8_,uVar4);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar5._0_8_;
  FUN_0001b000(param_1,auVar5._8_8_,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar5._0_8_,auVar5._8_8_,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  auVar5 = FUN_0001bca0(uVar3,extraout_x1,uVar4);
  if ((auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    local_58 = &cf_previousContainerID;
    uStack_50 = uVar4;
    FUN_0001b580(PTR__OBJC_CLASS___NSDictionary_000296b8,auVar5._8_8_,&uStack_50,&local_58,1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c8c0(uVar1,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c420(auVar5._0_8_,auVar5._8_8_,uVar3,uVar2,&PTR___NSConcreteGlobalBlock_00024ee0);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 000165c0 | FUN_000165c0 */

void FUN_000165c0(void)

{
  return;
}


/* Address: 000165c4 | activator:abortEvent:forListenerName: */

/* Function Stack Size: 0x28 bytes */

void CraneActivatorManager::activator_abortEvent_forListenerName_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_5);
  FUN_0001cd20(param_4);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(auVar4._0_8_,auVar4._8_8_,&cf_previousContainerID);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  if (lVar2 != 0) {
    FUN_0001ac00(param_1,extraout_x1,uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3e0(auVar4._0_8_,auVar4._8_8_,lVar2,uVar3);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 00016688 | activator:receiveUnlockingDeviceEvent:forListenerName: */

/* Function Stack Size: 0x28 bytes */

bool CraneActivatorManager::activator_receiveUnlockingDeviceEvent_forListenerName_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  return 0;
}


/* Address: 00016690 | activator:requiresLocalizedTitleForListenerName: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::activator_requiresLocalizedTitleForListenerName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  cfstringStruct *pcVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar9 [16];
  
  auVar9 = _objc_retain(param_4);
  uVar2 = auVar9._0_8_;
  iVar1 = FUN_0001bde0(param_1,auVar9._8_8_,uVar2);
  if (iVar1 == 0) {
    pcVar7 = &cf___;
  }
  else {
    FUN_0001ac00(param_1,extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5a0(auVar9._0_8_,auVar9._8_8_,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001b000(param_1,extraout_x1_00,uVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5c0(auVar9._0_8_,auVar9._8_8_,uVar5,uVar3,1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1_01,&cf____>__);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar8 = _objc_autoreleaseReturnValue(pcVar7);
  return IVar8;
}


/* Address: 000167d8 | activator:requiresLocalizedDescriptionForListenerName: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::activator_requiresLocalizedDescriptionForListenerName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  cfstringStruct *pcVar6;
  ID IVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  auVar8 = _objc_retain(param_4);
  uVar3 = auVar8._0_8_;
  iVar2 = FUN_0001bde0(param_1,auVar8._8_8_,uVar3);
  if (iVar2 == 0) {
    pcVar6 = &cf___;
  }
  else {
    FUN_0001ac00(param_1,extraout_x1,uVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b000(param_1,auVar8._8_8_,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5c0(auVar9._0_8_,auVar9._8_8_,uVar4,auVar8._0_8_,1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    puVar1 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_SET_AS_THE_ACTIVE_CRANE_CONTAINER);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar1,auVar9._8_8_,auVar9._0_8_);
    pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(auVar8._0_8_);
  }
  _objc_release(uVar3);
  IVar7 = _objc_autoreleaseReturnValue(pcVar6);
  return IVar7;
}


/* Address: 00016908 | activator:requiresLocalizedGroupForListenerName: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::activator_requiresLocalizedGroupForListenerName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return 0x25640;
}


/* Address: 00016914 | activator:requiresRequiresAssignmentForListenerName: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::activator_requiresRequiresAssignmentForListenerName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = FUN_0001bf20(PTR__OBJC_CLASS___NSNumber_000296b0,param_2,0);
  return IVar1;
}


/* Address: 00016924 | activator:requiresCompatibleEventModesForListenerWithName: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::activator_requiresCompatibleEventModesForListenerWithName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = FUN_0001ace0(PTR__OBJC_CLASS___NSArray_00029738,param_2,&cf_springboard);
  return IVar1;
}


/* Address: 00016968 | activator:requiresIsCompatibleWithEventName:listenerName: */

/* Function Stack Size: 0x28 bytes */

ID CraneActivatorManager::activator_requiresIsCompatibleWithEventName_listenerName_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID IVar1;
  
  IVar1 = FUN_0001bf20(PTR__OBJC_CLASS___NSNumber_000296b0,param_2,1);
  return IVar1;
}


/* Address: 00016978 | activator:requiresExclusiveAssignmentGroupsForListenerName: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::activator_requiresExclusiveAssignmentGroupsForListenerName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = FUN_0001ac80(PTR__OBJC_CLASS___NSArray_00029738);
  return IVar1;
}


/* Address: 00016984 | activator:requiresInfoDictionaryValueOfKey:forListenerWithName: */

/* Function Stack Size: 0x28 bytes */

ID CraneActivatorManager::activator_requiresInfoDictionaryValueOfKey_forListenerWithName_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  return 0;
}


/* Address: 0001698c | activator:requiresNeedsPoweredDisplayForListenerName: */

/* Function Stack Size: 0x20 bytes */

bool CraneActivatorManager::activator_requiresNeedsPoweredDisplayForListenerName_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return 0;
}


/* Address: 00016994 | imageForApplicationWithIdentifier:scale: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::imageForApplicationWithIdentifier_scale_
             (ID param_1,SEL param_2,ID param_3,double param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  _NSClassFromString(&cf_SBIconController);
  FUN_0001c940();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001be80();
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b760(auVar5._0_8_,auVar5._8_8_,uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(auVar5._0_8_);
  FUN_0001b880(0x403d000000000000,0x403d000000000000,param_4,0x4014000000000000,uVar3);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar1);
  return IVar4;
}


/* Address: 00016a54 | activator:requiresIconForListenerName:scale: */

/* Function Stack Size: 0x28 bytes */

ID CraneActivatorManager::activator_requiresIconForListenerName_scale_
             (ID param_1,SEL param_2,ID param_3,ID param_4,double param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_4);
  uVar2 = auVar5._0_8_;
  iVar1 = FUN_0001bde0(param_1,auVar5._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0001ac00(param_1,extraout_x1,uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba40(param_5,param_1,auVar5._8_8_,auVar5._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


/* Address: 00016af0 | activator:requiresSmallIconForListenerName:scale: */

/* Function Stack Size: 0x28 bytes */

ID CraneActivatorManager::activator_requiresSmallIconForListenerName_scale_
             (ID param_1,SEL param_2,ID param_3,ID param_4,double param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_4);
  uVar2 = auVar5._0_8_;
  iVar1 = FUN_0001bde0(param_1,auVar5._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0001ac00(param_1,extraout_x1,uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba40(param_5,param_1,auVar5._8_8_,auVar5._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


/* Address: 00016b8c | activator:requiresSupportsRemovalForListenerWithName: */

/* Function Stack Size: 0x20 bytes */

bool CraneActivatorManager::activator_requiresSupportsRemovalForListenerWithName_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return 0;
}


/* Address: 00016b94 | activator:requestsRemovalForListenerWithName: */

/* Function Stack Size: 0x20 bytes */

void CraneActivatorManager::activator_requestsRemovalForListenerWithName_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return;
}


/* Address: 00016b98 | changedToContainerEventNameForContainerIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::
   changedToContainerEventNameForContainerIdentifier_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,param_2,&cf____ChangedToContainer_______)
  ;
  return IVar1;
}


/* Address: 00016bd4 | eventNameIsChangedToContainerEvent: */

/* Function Stack Size: 0x18 bytes */

bool CraneActivatorManager::eventNameIsChangedToContainerEvent_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSString_00029690;
  auVar3 = _objc_retain(param_3);
  FUN_0001ca20(puVar1,auVar3._8_8_,&cf____ChangedToContainer);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  bVar2 = FUN_0001b940(auVar3._0_8_,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar4._0_8_);
  return bVar2;
}


/* Address: 00016c5c | containerIDForChangedToContainerEventName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::containerIDForChangedToContainerEventName_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  auVar6 = _objc_retain(param_3);
  uVar2 = auVar6._0_8_;
  iVar1 = FUN_0001b700(param_1,auVar6._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0001af20(uVar2,extraout_x1,&cf__);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0001b140();
    if (auVar6._0_8_ < 3) {
      uVar5 = 0;
    }
    else {
      FUN_0001bf80(uVar3,auVar6._8_8_,1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar5);
  return IVar4;
}


/* Address: 00016d00 | applicationIDForChangedToContainerEventName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::applicationIDForChangedToContainerEventName_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  auVar6 = _objc_retain(param_3);
  uVar2 = auVar6._0_8_;
  iVar1 = FUN_0001b700(param_1,auVar6._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0001af20(uVar2,extraout_x1,&cf__);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0001b140();
    if (auVar6._0_8_ < 3) {
      uVar5 = 0;
    }
    else {
      FUN_0001bf80(uVar3,auVar6._8_8_,2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar5);
  return IVar4;
}


/* Address: 00016da4 | updateProvidedEvents */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::updateProvidedEvents(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  puVar2 = PTR___NSConcreteStackBlock_000241d0;
  uVar1 = DAT_0001f008;
  local_78 = PTR___NSConcreteStackBlock_000241d0;
  local_70 = DAT_0001f008;
  local_68 = FUN_00016e78;
  puStack_60 = &DAT_00024e20;
  local_58 = param_1;
  FUN_0001b660(*(undefined8 *)(param_1 + 0x10),param_2,2,&local_78);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b9c0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  local_a0 = puVar2;
  local_98 = uVar1;
  local_90 = FUN_00016f98;
  puStack_88 = &DAT_00024e20;
  local_80 = param_1;
  FUN_0001b640(auVar4._0_8_,auVar4._8_8_,&local_a0);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  return;
}


/* Address: 00016e78 | FUN_00016e78 */

void FUN_00016e78(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  auVar7 = _objc_retain(param_2);
  uVar2 = auVar7._0_8_;
  FUN_0001abe0(*(undefined8 *)(param_1 + 0x20),auVar7._8_8_,uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar7._0_8_;
  FUN_0001afe0(*(undefined8 *)(param_1 + 0x20),auVar7._8_8_,uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac20(PTR__OBJC_CLASS___LSApplicationProxy_00029778,auVar7._8_8_,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b020(auVar8._0_8_,auVar8._8_8_,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  iVar1 = FUN_0001b080(uVar5,extraout_x1,auVar7._0_8_);
  uVar6 = extraout_x1_00;
  if ((iVar1 == 0) ||
     (auVar8 = FUN_0001bcc0(uVar4), uVar6 = auVar8._8_8_,
     (auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
    FUN_0001c1e0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),uVar6,uVar2);
    FUN_0001cc00(DAT_0002a848,extraout_x1_01,uVar2);
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 00016f98 | FUN_00016f98 */

void FUN_00016f98(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  auVar5 = _objc_retain(param_2);
  uVar2 = auVar5._0_8_;
  FUN_0001ac20(PTR__OBJC_CLASS___LSApplicationProxy_00029778,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b020(auVar5._0_8_,auVar5._8_8_,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  iVar1 = FUN_0001bcc0(uVar3);
  if (iVar1 != 0) {
    local_70 = PTR___NSConcreteStackBlock_000241d0;
    local_68 = DAT_0001f008;
    local_60 = FUN_0001709c;
    puStack_58 = &DAT_00024e50;
    local_50 = *(undefined8 *)(param_1 + 0x20);
    auVar5 = _objc_retain(uVar2);
    local_48 = auVar5._0_8_;
    FUN_0001b640(uVar4,auVar5._8_8_,&local_70);
    _objc_release(local_48);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 0001709c | FUN_0001709c */

void FUN_0001709c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  FUN_0001aee0(*(undefined8 *)(param_1 + 0x20),param_2,param_2,*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  auVar2 = FUN_0001b080(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10),auVar2._8_8_,uVar1);
  if ((auVar2 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001aa40(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10),auVar2._8_8_,uVar1);
    FUN_0001c100(DAT_0002a848,extraout_x1,*(undefined8 *)(param_1 + 0x20),uVar1);
  }
  _objc_release(uVar1);
  return;
}


/* Address: 00017110 | unregisterAllEvents */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::unregisterAllEvents(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  FUN_0001b660(*(undefined8 *)(param_1 + 0x10),param_2,2,&PTR___NSConcreteGlobalBlock_00024f00);
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  _objc_release(uVar1);
  return;
}


/* Address: 00017148 | FUN_00017148 */

void FUN_00017148(undefined8 param_1,undefined8 param_2)

{
  FUN_0001cc00(DAT_0002a848,param_2,param_2);
  return;
}


/* Address: 00017158 | localizedGroupForEventName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::localizedGroupForEventName_(ID param_1,SEL param_2,ID param_3)

{
  return 0x25640;
}


/* Address: 00017164 | localizedTitleForEventName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::localizedTitleForEventName_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  cfstringStruct *pcVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar9 [16];
  
  auVar9 = _objc_retain(param_3);
  uVar2 = auVar9._0_8_;
  iVar1 = FUN_0001b700(param_1,auVar9._8_8_,uVar2);
  if (iVar1 == 0) {
    pcVar7 = &cf___;
  }
  else {
    FUN_0001abe0(param_1,extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5a0(auVar9._0_8_,auVar9._8_8_,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001afe0(param_1,extraout_x1_00,uVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5c0(auVar9._0_8_,auVar9._8_8_,uVar5,uVar3,1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1_01,&cf____>__);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar8 = _objc_autoreleaseReturnValue(pcVar7);
  return IVar8;
}


/* Address: 000172ac | localizedDescriptionForEventName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::localizedDescriptionForEventName_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  cfstringStruct *pcVar8;
  ID IVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar10 [16];
  
  auVar10 = _objc_retain(param_3);
  uVar3 = auVar10._0_8_;
  iVar2 = FUN_0001b700(param_1,auVar10._8_8_,uVar3);
  if (iVar2 == 0) {
    pcVar8 = &cf___;
  }
  else {
    FUN_0001abe0(param_1,extraout_x1,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5a0(auVar10._0_8_,auVar10._8_8_,uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    FUN_0001afe0(param_1,extraout_x1_00,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5c0(auVar10._0_8_,auVar10._8_8_,uVar6,uVar4,1);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    puVar1 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_CHANGED_TO_CONTAINER);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar1,auVar10._8_8_,auVar10._0_8_);
    pcVar8 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  IVar9 = _objc_autoreleaseReturnValue(pcVar8);
  return IVar9;
}


/* Address: 0001741c | eventWithName:isCompatibleWithMode: */

/* Function Stack Size: 0x20 bytes */

bool CraneActivatorManager::eventWithName_isCompatibleWithMode_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return 1;
}


/* Address: 00017424 | .cxx_destruct */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_storeStrong(param_1 + 8,0);
  return;
}


/* Address: 00017454 | _parseNumberBool */

undefined8 _parseNumberBool(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  lVar1 = _objc_retain();
  if (lVar1 != 0) {
    uVar2 = _objc_opt_class(PTR__OBJC_CLASS___NSNumber_000296b0);
    uVar3 = _objc_opt_isKindOfClass(lVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      param_2 = FUN_0001ade0(lVar1);
    }
  }
  _objc_release(lVar1);
  return param_2;
}


/* Address: 000174b0 | _parseNumberInteger */

undefined8 _parseNumberInteger(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  lVar1 = _objc_retain();
  if (lVar1 != 0) {
    uVar2 = _objc_opt_class(PTR__OBJC_CLASS___NSNumber_000296b0);
    uVar3 = _objc_opt_isKindOfClass(lVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      param_2 = FUN_0001bc00(lVar1);
    }
  }
  _objc_release(lVar1);
  return param_2;
}


/* Address: 0001750c | providedOverridesForApplication: */

/* Function Stack Size: 0x18 bytes */

unsigned_int
CraneChoicyOverwriteProvider::providedOverridesForApplication_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  unsigned_int uVar7;
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar8._0_8_,auVar8._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  uVar4 = FUN_0001bca0(uVar3,extraout_x1,&cf_DEFAULT);
  if ((uVar4 & 1) == 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b060(auVar8._0_8_,auVar8._8_8_,uVar3,uVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_0001bfc0(uVar5,extraout_x1_00,&cf_choicyConfigurationOverwriteEnabled);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    iVar1 = _parseNumberBool(uVar6,0);
    uVar7 = 7;
    if (iVar1 == 0) {
      uVar7 = 0;
    }
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  else {
    uVar7 = 0;
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar7;
}


/* Address: 00017618 | customTweakConfigurationEnabledOverrideForApplication: */

/* Function Stack Size: 0x18 bytes */

bool CraneChoicyOverwriteProvider::customTweakConfigurationEnabledOverrideForApplication_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar3 = _objc_retain(param_3);
  FUN_0001c960(puVar1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar8._0_8_,auVar8._8_8_,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar8._0_8_,auVar8._8_8_,uVar4,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  FUN_0001bfc0(uVar5,extraout_x1,&cf_choicyConfigurationOverwrite);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar8._0_8_;
  FUN_0001bfc0(uVar3,auVar8._8_8_,&cf_tweakInjectionDisabled);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(uVar3,auVar8._8_8_,&cf_customTweakConfigurationEnabled);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  uVar7 = _parseNumberBool(uVar6,0);
  if ((uVar7 & 1) == 0) {
    bVar2 = _parseNumberBool(auVar8._0_8_,0);
  }
  else {
    bVar2 = 1;
  }
  _objc_release(uVar6);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar5);
  _objc_release(uVar4);
  return bVar2;
}


/* Address: 00017760 | overwriteGlobalConfigurationOverrideForApplication: */

/* Function Stack Size: 0x18 bytes */

bool CraneChoicyOverwriteProvider::overwriteGlobalConfigurationOverrideForApplication_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar3 = _objc_retain(param_3);
  FUN_0001c960(puVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar6._0_8_,auVar6._8_8_,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar6._0_8_,auVar6._8_8_,uVar4,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar6._0_8_);
  FUN_0001bfc0(uVar5,extraout_x1,&cf_choicyConfigurationOverwrite);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(auVar6._0_8_,auVar6._8_8_,&cf_overwriteGlobalTweakConfiguration);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  bVar2 = _parseNumberBool(uVar3,0);
  _objc_release(uVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  return bVar2;
}


/* Address: 0001786c | disableTweakInjectionOverrideForApplication: */

/* Function Stack Size: 0x18 bytes */

bool CraneChoicyOverwriteProvider::disableTweakInjectionOverrideForApplication_
               (ID param_1,SEL param_2,ID param_3)

{
  return 0;
}


/* Address: 00017874 | customTweakConfigurationAllowDenyModeOverrideForApplication: */

/* Function Stack Size: 0x18 bytes */

bool CraneChoicyOverwriteProvider::customTweakConfigurationAllowDenyModeOverrideForApplication_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 extraout_x1;
  bool bVar8;
  undefined auVar9 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar2 = _objc_retain(param_3);
  FUN_0001c960(puVar1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar9._0_8_,auVar9._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar9._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar9._0_8_,auVar9._8_8_,uVar3,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar9._0_8_);
  FUN_0001bfc0(uVar4,extraout_x1,&cf_choicyConfigurationOverwrite);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar9._0_8_;
  FUN_0001bfc0(uVar2,auVar9._8_8_,&cf_tweakInjectionDisabled);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(uVar2,auVar9._8_8_,&cf_allowDenyMode);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _parseNumberBool(auVar9._0_8_,0);
  bVar8 = 0;
  if ((uVar6 & 1) == 0) {
    lVar7 = _parseNumberInteger(uVar5,1);
    bVar8 = (bool)(lVar7 != 1);
  }
  _objc_release(uVar5);
  _objc_release(auVar9._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return bVar8;
}


/* Address: 000179c0 | customTweakConfigurationAllowOrDenyListOverrideForApplication: */

/* Function Stack Size: 0x18 bytes */

ID CraneChoicyOverwriteProvider::customTweakConfigurationAllowOrDenyListOverrideForApplication_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined **ppuVar8;
  ID IVar9;
  undefined8 extraout_x1;
  undefined auVar10 [16];
  undefined auVar11 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar2 = _objc_retain(param_3);
  FUN_0001c960(puVar1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar10._0_8_,auVar10._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar10._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar10._0_8_,auVar10._8_8_,uVar3,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar10._0_8_);
  FUN_0001bfc0(uVar4,extraout_x1,&cf_choicyConfigurationOverwrite);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar10._0_8_;
  FUN_0001bfc0(uVar2,auVar10._8_8_,&cf_tweakInjectionDisabled);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(uVar2,auVar10._8_8_,&cf_allowDenyMode);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _parseNumberBool(auVar10._0_8_,0);
  if ((uVar6 & 1) == 0) {
    auVar11 = _parseNumberInteger(uVar5,1);
    if (auVar11._0_8_ == 1) {
      FUN_0001bfc0(uVar2,auVar11._8_8_,&cf_allowedTweaks);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      lVar7 = auVar11._0_8_;
      if (lVar7 == 0) {
        ppuVar8 = &PTR__OBJC_CLASS___NSConstantArray_00026940;
      }
      else {
        FUN_0001acc0(lVar7,auVar11._8_8_,&PTR__OBJC_CLASS___NSConstantArray_00026940);
        ppuVar8 = (undefined **)_objc_retainAutoreleasedReturnValue();
      }
      _objc_release(lVar7);
    }
    else {
      FUN_0001bfc0(uVar2,auVar11._8_8_,&cf_deniedTweaks);
      ppuVar8 = (undefined **)_objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    ppuVar8 = &PTR__OBJC_CLASS___NSConstantArray_00026940;
  }
  _objc_release(uVar5);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar4);
  _objc_release(uVar3);
  IVar9 = _objc_autoreleaseReturnValue(ppuVar8);
  return IVar9;
}


/* Address: 00017b8c | actionWithTitle:badgeText:image:identifier:associatedApplicationIdentifier:handler: */

/* Function Stack Size: 0x40 bytes */

ID CRBadgeAction::
   actionWithTitle_badgeText_image_identifier_associatedApplicationIdentifier_handler_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
             ID param_8,undefined4 param_9)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  puVar1 = PTR__OBJC_CLASS___UIAction_00029728;
  uVar2 = _objc_retain(param_7);
  auVar6 = _objc_retain(param_4);
  FUN_0001a960(puVar1,auVar6._8_8_,param_3,param_5,param_6,param_8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_getClass("CRBadgeAction");
  _object_setClass(uVar3,uVar4);
  auVar7 = _objc_retain(uVar3);
  uVar3 = auVar7._0_8_;
  FUN_0001c4a0(uVar3,auVar7._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_0001c460(uVar3,extraout_x1,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar3);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


/* Address: 00017c68 | badgeText */

/* Function Stack Size: 0x10 bytes */

ID CRBadgeAction::badgeText(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getAssociatedObject(param_1,&DAT_0002a850);
  return IVar1;
}


/* Address: 00017c74 | setBadgeText: */

/* Function Stack Size: 0x18 bytes */

void CRBadgeAction::setBadgeText_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setAssociatedObject(param_1,&DAT_0002a850,param_3,0x301);
  return;
}


/* Address: 00017c84 | associatedApplicationID */

/* Function Stack Size: 0x10 bytes */

ID CRBadgeAction::associatedApplicationID(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getAssociatedObject(param_1,&DAT_0002a851);
  return IVar1;
}


/* Address: 00017c90 | setAssociatedApplicationID: */

/* Function Stack Size: 0x18 bytes */

void CRBadgeAction::setAssociatedApplicationID_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setAssociatedObject(param_1,&DAT_0002a851,param_3,0x301);
  return;
}


/* Address: 00017ca0 | menuWithTitle:subtitle:image:identifier:options:children: */

/* Function Stack Size: 0x40 bytes */

ID CRSubtitleMenu::menuWithTitle_subtitle_image_identifier_options_children_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
             unsigned_long_long param_7,ID param_8)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___UIMenu_00029730;
  auVar5 = _objc_retain(param_4);
  FUN_0001be40(puVar1,auVar5._8_8_,param_3,param_5,param_6,param_7,param_8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_getClass("CRSubtitleMenu");
  _object_setClass(uVar2,uVar3);
  FUN_0001c800(uVar2,extraout_x1,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  IVar4 = _objc_autoreleaseReturnValue(uVar2);
  return IVar4;
}


/* Address: 00017d50 | subtitle */

/* Function Stack Size: 0x10 bytes */

ID CRSubtitleMenu::subtitle(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getAssociatedObject(param_1,&DAT_0002a852);
  return IVar1;
}


/* Address: 00017d5c | setSubtitle: */

/* Function Stack Size: 0x18 bytes */

void CRSubtitleMenu::setSubtitle_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setAssociatedObject(param_1,&DAT_0002a852,param_3,0x301);
  return;
}


/* Address: 00017d6c | copyWithZone: */

/* Function Stack Size: 0x18 bytes */

ID CRSubtitleMenu::copyWithZone_(ID param_1,SEL param_2,_NSZone *param_3)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029798;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_copyWithZone__00029658);
  FUN_0001ca60(param_1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c800(IVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  return IVar1;
}


/* Address: 00017ddc | _copyWithOverrideChildren: */

/* Function Stack Size: 0x18 bytes */

ID CRSubtitleMenu::_copyWithOverrideChildren_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029798;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s__copyWithOverrideChildren__00029660);
  FUN_0001ca60(param_1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c800(IVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  return IVar1;
}


/* Address: 00017e4c | _immutableCopy */

/* Function Stack Size: 0x10 bytes */

ID CRSubtitleMenu::_immutableCopy(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029798;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s__immutableCopy_00029668);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca60(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c800(uVar1,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


/* Address: 00017ec4 | _mutableCopy */

/* Function Stack Size: 0x10 bytes */

ID CRSubtitleMenu::_mutableCopy(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029798;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s__mutableCopy_00029670);
  FUN_0001ca60(param_1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c800(IVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  return IVar1;
}


/* Address: 00017f34 | _notificationRedirectionEnabledForApp */

undefined8 _notificationRedirectionEnabledForApp(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar7._0_8_,auVar7._8_8_,&cf_notificationsSupportEnabled);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  if ((lVar3 == 0) || (iVar1 = FUN_0001ade0(lVar3), iVar1 != 0)) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ac40(auVar7._0_8_,auVar7._8_8_,uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    FUN_0001bfc0(uVar4,extraout_x1,&cf_separateNotificationRegistrationsEnabled);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = FUN_0001ade0(lVar5);
    }
    _objc_release(lVar5);
    _objc_release(uVar4);
  }
  else {
    uVar6 = 0;
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  return uVar6;
}


/* Address: 0001803c | _applicationShortcutsEnabled */

undefined8 _applicationShortcutsEnabled(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar3._0_8_,auVar3._8_8_,&cf_applicationShortcutEnabled);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0001ade0(lVar1);
  }
  _objc_release(lVar1);
  return uVar2;
}


/* Address: 000180b0 | _launchApplicationOnContainerSelectionEnabled */

undefined8 _launchApplicationOnContainerSelectionEnabled(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar3._0_8_,auVar3._8_8_,&cf_launchApplicationOnContainerSelectionEnabled);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  uVar2 = FUN_0001ade0(uVar1);
  _objc_release(uVar1);
  return uVar2;
}


/* Address: 00018118 | _expandContainersShortcutEnabled */

undefined8 _expandContainersShortcutEnabled(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar3._0_8_,auVar3._8_8_,&cf_expandContainersShortcutEnabled);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  uVar2 = FUN_0001ade0(uVar1);
  _objc_release(uVar1);
  return uVar2;
}


/* Address: 00018180 | _onlyShowIfContainersExistEnabled */

undefined8 _onlyShowIfContainersExistEnabled(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar3._0_8_,auVar3._8_8_,&cf_onlyShowIfContainersExistEnabled);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0001ade0(lVar1);
  }
  _objc_release(lVar1);
  return uVar2;
}


/* Address: 000181f4 | _newContainerShortcutEnabled */

undefined8 _newContainerShortcutEnabled(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar3._0_8_,auVar3._8_8_,&cf_newContainerShortcutEnabled);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0001ade0(lVar1);
  }
  _objc_release(lVar1);
  return uVar2;
}


/* Address: 00018268 | _showContainerNotificationBadgesEnabled */

undefined8 _showContainerNotificationBadgesEnabled(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar3._0_8_,auVar3._8_8_,&cf_showContainerNotificationBadgesEnabled);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0001ade0(lVar1);
  }
  _objc_release(lVar1);
  return uVar2;
}


/* Address: 000182dc | _alwaysAskBeforeLaunchEnabled */

undefined8 _alwaysAskBeforeLaunchEnabled(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar2 = _objc_retain();
  FUN_0001c960(puVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac40(auVar5._0_8_,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  FUN_0001bfc0(uVar3,extraout_x1,&cf_alwaysAskBeforeLaunchEnabled);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0001ade0(lVar4);
  }
  _objc_release(lVar4);
  _objc_release(uVar3);
  return uVar2;
}


/* Address: 0001838c | _localize */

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
  
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  auVar8 = _objc_retain();
  puVar2 = PTR__OBJC_CLASS___NSBundle_00029750;
  uVar5 = auVar8._8_8_;
  lVar4 = auVar8._0_8_;
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    if (DAT_0002a858 == 0) {
      uVar5 = FUN_0001b7e0(&cf__Library_ApplicationSupport_Crane_bundle);
      auVar8 = FUN_00004118(uVar5,auStack_448);
      if (auVar8._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar8._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar8._8_8_,auVar8._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_0001ae60(puVar2,auVar9._8_8_,auVar9._0_8_);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      lVar1 = DAT_0002a858;
      DAT_0002a858 = lVar6;
      _objc_release(lVar1);
      _objc_release(auVar9._0_8_);
      uVar5 = extraout_x1;
    }
    FUN_0001be20(DAT_0002a858,uVar5,lVar4,lVar4,0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar7 = auVar8._0_8_;
    iVar3 = FUN_0001bca0(uVar7,auVar8._8_8_,lVar4);
    puVar2 = PTR__OBJC_CLASS___NSDictionary_000296b8;
    if (iVar3 == 0) {
      uVar5 = _objc_retain(uVar7);
    }
    else {
      uVar5 = extraout_x1_00;
      if (DAT_0002a860 == 0) {
        FUN_0001c020(DAT_0002a858,extraout_x1_00,&cf_Localizable,&cf_strings,&cf_en_lproj);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b540(puVar2,auVar8._8_8_,auVar8._0_8_);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        lVar1 = DAT_0002a860;
        DAT_0002a860 = lVar6;
        _objc_release(lVar1);
        _objc_release(auVar8._0_8_);
        uVar5 = extraout_x1_01;
      }
      FUN_0001bfa0(DAT_0002a860,uVar5,lVar4);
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
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    _objc_autoreleaseReturnValue(uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00018564 | _containerPathForContainer */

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
    iVar1 = FUN_0001bca0(lVar2,auVar5._8_8_,&cf_DEFAULT);
    if (iVar1 == 0) {
      FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1,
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


/* Address: 00018608 | _createDirectoryIfNotExists */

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
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain();
  FUN_0001b4c0(PTR__OBJC_CLASS___NSFileManager_000296f0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0001b7c0(auVar4._0_8_,auVar4._8_8_,uVar1);
  _objc_release(auVar4._0_8_);
  if ((uVar2 & 1) == 0) {
    local_68 = *(undefined8 *)PTR__NSFilePosixPermissions_00024160;
    uStack_60 = *(undefined8 *)PTR__NSFileOwnerAccountID_00024158;
    local_50 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_000268e8;
    ppuStack_48 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00026900;
    local_58 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_00024150;
    local_40 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00026900;
    FUN_0001b580(PTR__OBJC_CLASS___NSDictionary_000296b8,extraout_x1,&local_50,&local_68,3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b4c0(PTR__OBJC_CLASS___NSFileManager_000296f0);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_70 = 0;
    FUN_0001b3e0(auVar4._0_8_,auVar4._8_8_,uVar1,1,uVar3,&local_70);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00018740 | _normalizedContainerID */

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


/* Address: 00018788 | _requestAuthentication */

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
  uVar1 = FUN_0001bd00(PTR__OBJC_CLASS___NSThread_000296e0);
  auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___LAContext_00029780);
  uVar5 = auVar7._0_8_;
  local_48 = 0;
  iVar2 = FUN_0001ae80(uVar5,auVar7._8_8_,1,&local_48);
  uVar6 = _objc_retain(local_48);
  if (iVar2 == 0) {
    (**(code **)(lVar4 + 0x10))(lVar4);
  }
  else {
    local_78 = PTR___NSConcreteStackBlock_000241d0;
    local_70 = DAT_0001f008;
    local_68 = FUN_0001889c;
    puStack_60 = &DAT_00024f20;
    local_50 = uVar1;
    auVar7 = _objc_retain(lVar4);
    local_58 = auVar7._0_8_;
    FUN_0001b6e0(uVar5,auVar7._8_8_,1,uVar3,&local_78);
    _objc_release(local_58);
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  return;
}


/* Address: 0001889c | FUN_0001889c */

void FUN_0001889c(long param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x28) == '\x01') {
      _dispatch_async(PTR___dispatch_main_q_00024210,*(undefined8 *)(param_1 + 0x20));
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


/* Address: 00018920 | _initUNProtocol */

void _initUNProtocol(void)

{
  if (DAT_0002a868 == -1) {
    return;
  }
  FUN_0001a0e8();
  return;
}


/* Address: 00018948 | FUN_00018948 */

void FUN_00018948(void)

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
  _protocol_addProtocol(uVar2,PTR_UNUserNotificationProtocolCraneAdditions_00029678);
  _objc_getProtocol("UNUserNotificationServerProtocol");
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar2,uVar3);
  _objc_release(uVar3);
  _objc_registerProtocol(uVar2);
  _objc_release(uVar2);
  return;
}


/* Address: 000189e8 | _getInjectionPlatform */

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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  if ((DAT_0002a870 == (cfstringStruct *)0x0) && (iVar2 = __dyld_image_count(), iVar2 != 0)) {
    uVar8 = 0;
    do {
      auVar9 = __dyld_get_image_name(uVar8);
      FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar9._8_8_,auVar9._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_0001b7e0(&cf__usr_lib_substitute_inserter_dylib);
      auVar9 = FUN_00004118(uVar5,auStack_470);
      if (auVar9._0_8_ == 0) {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = auVar9._8_8_;
        auVar10 = auVar10 << 0x40;
      }
      else {
        FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar9._8_8_,auVar9._0_8_);
        auVar10 = _objc_retainAutoreleasedReturnValue();
      }
      uVar6 = FUN_0001bca0(uVar4,auVar10._8_8_,auVar10._0_8_);
      _objc_release(auVar10._0_8_);
      pcVar7 = &cf_Substitute;
      if ((uVar6 & 1) == 0) {
        uVar5 = FUN_0001b7e0(&cf__usr_lib_TweakInject_dylib);
        auVar9 = FUN_00004118(uVar5,auStack_470);
        if (auVar9._0_8_ == 0) {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = auVar9._8_8_;
          auVar11 = auVar11 << 0x40;
        }
        else {
          FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar9._8_8_,auVar9._0_8_);
          auVar11 = _objc_retainAutoreleasedReturnValue();
        }
        uVar6 = FUN_0001bca0(uVar4,auVar11._8_8_,auVar11._0_8_);
        _objc_release(auVar11._0_8_);
        pcVar7 = &cf_libhooker;
        if ((uVar6 & 1) != 0) goto LAB_00018b78;
        uVar5 = FUN_0001b7e0(&cf__usr_lib_substrate_SubstrateInserter_dylib);
        auVar9 = FUN_00004118(uVar5,auStack_470);
        if (auVar9._0_8_ == 0) {
          auVar12._8_8_ = 0;
          auVar12._0_8_ = auVar9._8_8_;
          auVar12 = auVar12 << 0x40;
        }
        else {
          FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar9._8_8_,auVar9._0_8_);
          auVar12 = _objc_retainAutoreleasedReturnValue();
        }
        iVar2 = FUN_0001bca0(uVar4,auVar12._8_8_,auVar12._0_8_);
        _objc_release(auVar12._0_8_);
        pcVar7 = &cf_Substrate;
        if (iVar2 != 0) goto LAB_00018b78;
      }
      else {
LAB_00018b78:
        pcVar1 = DAT_0002a870;
        DAT_0002a870 = pcVar7;
        _objc_release(pcVar1);
      }
      _objc_release(uVar4);
      uVar8 = uVar8 + 1;
      uVar3 = __dyld_image_count();
    } while (uVar8 < uVar3);
  }
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    _objc_retainAutoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_0002a870);
}


/* Address: 00018bdc | _getSecurityAccessGroupsToIgnore */

void _getSecurityAccessGroupsToIgnore(void)

{
  if (DAT_0002a880 != -1) {
    FUN_0001a0fc();
  }
  _objc_retainAutoreleaseReturnValue(DAT_0002a878);
  return;
}


/* Address: 00018c0c | FUN_00018c0c */

void FUN_00018c0c(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_0001c900(PTR__OBJC_CLASS___NSSet_00029788,param_2,&cf_com_apple_token);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = DAT_0002a878;
  DAT_0002a878 = uVar2;
  _objc_release(uVar1);
  return;
}


/* Address: 00018c98 | _initLSDProtocol */

void _initLSDProtocol(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _objc_allocateProtocol("_LSDDeviceIdentifierProtocolPlusCraneAdditions");
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar1,PTR__LSDDeviceIdentifierProtocolCraneAdditions_00029680);
  _objc_getProtocol("_LSDDeviceIdentifierProtocol");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar1,uVar2);
  _objc_release(uVar2);
  _objc_registerProtocol(uVar1);
  _objc_release(uVar1);
  return;
}


/* Address: 00018d0c | _safe_getExecutablePath */

void _safe_getExecutablePath(void)

{
  undefined8 extraout_x1;
  undefined4 local_42c;
  undefined auStack_428 [1024];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024200;
  local_42c = 0x400;
  __NSGetExecutablePath(auStack_428,&local_42c);
  FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,extraout_x1,auStack_428);
  _objc_retainAutoreleasedReturnValue();
  if (*(long *)PTR____stack_chk_guard_00024200 == local_28) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00018d84 | _getProcessName */

void _getProcessName(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _safe_getExecutablePath();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bd80();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


/* Address: 00018dc8 | _isDylibLoaded */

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
      FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar7._8_8_,auVar7._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001bd80();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_0001bca0(auVar7._0_8_,auVar7._8_8_,uVar3);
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


/* Address: 00018e7c | _craneDylibInjectsInSafeModeEnabled */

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
  
  puVar1 = PTR__OBJC_CLASS___NSURL_000296c0;
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = FUN_0001b7e0(&cf__Library_MobileSubstrate_DynamicLibraries_Crane_plist);
  auVar5 = FUN_00004118(uVar2,auStack_448);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0001b800(puVar1,auVar6._8_8_,auVar6._0_8_,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_0001b560(PTR__OBJC_CLASS___NSDictionary_000296b8,extraout_x1,uVar2,0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar5._0_8_,auVar5._8_8_,&cf_Filter);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar6._0_8_,auVar6._8_8_,&cf_Flags);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = FUN_0001bc00();
  _objc_release(lVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    return lVar3 != 0 && lVar4 != 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 00018fc4 | _buildCraneTopic */

void _buildCraneTopic(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,param_2,&cf____c_r_a_n_e___);
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


/* Address: 00019014 | _isCraneTopic */

void _isCraneTopic(undefined8 param_1,undefined8 param_2)

{
  FUN_0001b0a0(param_1,param_2,&cf__c_r_a_n_e_);
  return;
}


/* Address: 00019020 | _decodeCraneTopic */

void _decodeCraneTopic(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    FUN_0001af20(param_1,param_2,&cf__c_r_a_n_e_);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    if (param_2 != (undefined8 *)0x0) {
      FUN_0001b840(uVar1);
      _objc_retainAutoreleasedReturnValue();
      uVar2 = _objc_autorelease();
      *param_2 = uVar2;
    }
    if (param_3 != (undefined8 *)0x0) {
      FUN_0001bd60(uVar1);
      _objc_retainAutoreleasedReturnValue();
      uVar2 = _objc_autorelease();
      *param_3 = uVar2;
    }
    _objc_release(uVar1);
    return;
  }
  return;
}


/* Address: 000190a4 | _CRObjHasIvar */

bool _CRObjHasIvar(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = _object_getClass();
  lVar2 = _class_getInstanceVariable(uVar1,param_2);
  return lVar2 != 0;
}


/* Address: 000190d4 | _msleep */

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


/* Address: 00019168 | _clearActiveContainerCache */

void _clearActiveContainerCache(void)

{
  undefined8 uVar1;
  
  FUN_0001c940(PTR_PTR_000296a8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a680();
  _objc_release(uVar1);
  return;
}


/* Address: 000191a0 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID ClientContainerCache::sharedInstance(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_0002a890 != -1) {
    FUN_0001a110();
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_0002a888,param_2);
  return IVar1;
}


/* Address: 000191d0 | FUN_000191d0 */

void FUN_000191d0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_alloc_init(PTR_PTR_000296a8);
  uVar1 = DAT_0002a888;
  DAT_0002a888 = uVar2;
  _objc_release(uVar1);
  return;
}


/* Address: 000191fc | init */

/* Function Stack Size: 0x10 bytes */

ID ClientContainerCache::init(ID param_1,SEL param_2)

{
  ID IVar1;
  dispatch_queue_attr_t attr;
  dispatch_queue_t pdVar2;
  undefined8 uVar3;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_000297a0;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_000295a0);
  _dispatch_queue_attr_make_with_qos_class(0,0x19,0xffffffff);
  attr = (dispatch_queue_attr_t)_objc_retainAutoreleasedReturnValue();
  pdVar2 = _dispatch_queue_create("activeContainerCacheQueue",attr);
  uVar3 = *(undefined8 *)(IVar1 + 0x18);
  *(dispatch_queue_t *)(IVar1 + 0x18) = pdVar2;
  _objc_release(uVar3);
  FUN_0001a680(IVar1);
  FUN_0001a800(IVar1);
  _objc_release(attr);
  return IVar1;
}


/* Address: 00019294 | _registerForClearMessages */

/* Function Stack Size: 0x10 bytes */

void ClientContainerCache::_registerForClearMessages(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,::_clearActiveContainerCache,&cf_com_opa334_cranesb_Loaded,0,4);
  return;
}


/* Address: 000192c4 | _getActiveContainerFromCacheForPid: */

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
  local_40 = DAT_0001f038;
  local_38 = FUN_0001937c;
  pcStack_30 = FUN_0001938c;
  local_28 = 0;
  local_88 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = DAT_0001f008;
  local_78 = FUN_00019394;
  puStack_70 = &DAT_00024fb0;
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


/* Address: 0001937c | FUN_0001937c */

void FUN_0001937c(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


/* Address: 0001938c | FUN_0001938c */

void FUN_0001938c(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  return;
}


/* Address: 00019394 | FUN_00019394 */

void FUN_00019394(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  FUN_0001bf40(PTR__OBJC_CLASS___NSNumber_000296b0,param_2,*(undefined4 *)(param_1 + 0x30));
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(uVar3,auVar4._8_8_,auVar4._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  uVar1 = *(undefined8 *)(lVar2 + 0x28);
  *(undefined8 *)(lVar2 + 0x28) = uVar3;
  _objc_release(uVar1);
  _objc_release(auVar4._0_8_);
  return;
}


/* Address: 0001940c | FUN_0001940c */

void FUN_0001940c(long param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  __Block_object_assign((void *)(param_1 + 0x28),*(void **)(param_2 + 0x28),8);
  return;
}


/* Address: 00019440 | FUN_00019440 */

void FUN_00019440(long param_1)

{
  __Block_object_dispose(*(void **)(param_1 + 0x28),8);
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 0001946c | _setActiveContainer:toCacheForPid: */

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
  local_68 = PTR___NSConcreteStackBlock_000241d0;
  local_60 = DAT_0001f008;
  local_58 = FUN_00019500;
  puStack_50 = &DAT_00024fe0;
  local_48 = param_1;
  local_38 = param_4;
  uVar1 = _objc_retain();
  _dispatch_async(uVar2,&local_68);
  _objc_release(local_40);
  _objc_release(uVar1);
  return;
}


/* Address: 00019500 | FUN_00019500 */

void FUN_00019500(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  FUN_0001bf40(PTR__OBJC_CLASS___NSNumber_000296b0,param_2,*(undefined4 *)(param_1 + 0x30));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c760(uVar2,auVar3._8_8_,uVar1,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  return;
}


/* Address: 0001955c | _clearActiveContainerCache */

/* Function Stack Size: 0x10 bytes */

void ClientContainerCache::_clearActiveContainerCache(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000241d0;
  local_30 = DAT_0001f008;
  local_28 = FUN_000195b4;
  puStack_20 = &DAT_000243e0;
  local_18 = param_1;
  _dispatch_sync(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}


/* Address: 000195b4 | FUN_000195b4 */

void FUN_000195b4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_000296c8);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10) = uVar1;
  _objc_release(uVar2);
  return;
}


/* Address: 000195ec | activeContainerIdentifierForPid: */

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
  
  uVar11 = DAT_0001f038;
  if (param_3 == 0) {
    uVar11 = 0;
    goto LAB_00019918;
  }
  local_a0 = &local_a8;
  local_a8 = 0;
  local_98 = DAT_0001f038;
  local_90 = FUN_0001937c;
  pcStack_88 = FUN_0001938c;
  FUN_0001a700();
  auVar12 = _objc_retainAutoreleasedReturnValue();
  local_80 = auVar12._0_8_;
  uVar2 = FUN_0001bca0(local_a0[5],auVar12._8_8_,&cf_DEFAULT);
  if ((uVar2 & 1) == 0) {
    if (local_a0[5] == 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c2c0();
      _objc_release(uVar3);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR___NSConcreteStackBlock_000241d0;
      uVar3 = DAT_0001f008;
      local_d8 = PTR___NSConcreteStackBlock_000241d0;
      local_d0 = DAT_0001f008;
      local_c8 = FUN_00019984;
      puStack_c0 = &DAT_00025040;
      local_b8 = &local_a8;
      local_b0 = param_3;
      FUN_0001c340(auVar12._0_8_,auVar12._8_8_,&local_d8);
      _objc_release(auVar12._0_8_);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b8c0();
      lVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar4);
      auVar12 = FUN_0001af00(lVar5);
      uVar4 = auVar12._8_8_;
      if (auVar12._0_8_ == "ework/LocalAuthentication") {
        if (DAT_0001f000 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
          uVar4 = _xpc_connection_create_mach_service("com.apple.containermanagerd",0,2);
          _xpc_connection_set_event_handler(uVar4,&PTR___NSConcreteGlobalBlock_00025090);
          _xpc_connection_resume(uVar4);
          uVar6 = _xpc_dictionary_create(0,0,0);
          _xpc_dictionary_set_bool(uVar6,"crane_isProxyMessage",1);
          _xpc_dictionary_set_int64(uVar6,"crane_checkPid",(long)(int)param_3);
          pdVar7 = _dispatch_semaphore_create(0);
          local_108 = 0;
          local_f8 = uVar11;
          local_f0 = FUN_0001937c;
          pcStack_e8 = FUN_0001938c;
          local_e0 = 0;
          local_100 = &local_108;
          _dispatch_get_global_queue(0,0);
          uVar11 = _objc_retainAutoreleasedReturnValue();
          local_138 = puVar1;
          local_130 = uVar3;
          local_128 = FUN_00019a3c;
          puStack_120 = &DAT_000250b0;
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
          goto LAB_000198d8;
        }
      }
      else {
LAB_000198d8:
        FUN_0001a820(param_1,uVar4,pcVar10,param_3);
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
LAB_00019918:
  IVar9 = _objc_autoreleaseReturnValue(uVar11,param_2);
  return IVar9;
}


/* Address: 00019984 | FUN_00019984 */

void FUN_00019984(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b3c0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_000241d0;
  local_50 = DAT_0001f008;
  local_48 = FUN_00019a28;
  puStack_40 = &DAT_00025010;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  FUN_0001b7a0(auVar2._0_8_,auVar2._8_8_,*(undefined4 *)(param_1 + 0x28),&local_58);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


/* Address: 00019a28 | FUN_00019a28 */

void FUN_00019a28(long param_1)

{
  _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28);
  return;
}


/* Address: 00019a38 | FUN_00019a38 */

void FUN_00019a38(void)

{
  return;
}


/* Address: 00019a3c | FUN_00019a3c */

void FUN_00019a3c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_2);
  puVar2 = (undefined *)_xpc_get_type();
  if ((puVar2 == PTR___xpc_type_dictionary_00024228) &&
     (auVar6 = _xpc_dictionary_get_string(uVar1,"crane_containerID"), auVar6._0_8_ != 0)) {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar6._8_8_,auVar6._0_8_);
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


/* Address: 00019ac8 | .cxx_destruct */

/* Function Stack Size: 0x10 bytes */

void ClientContainerCache::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x18,0);
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_storeStrong(param_1 + 8,0);
  return;
}


/* Address: 00019b04 | FUN_00019b04 */

bool FUN_00019b04(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0002a8a8 == -1) {
    iVar1 = DAT_0002a898 - param_1;
    if (DAT_0002a898 <= param_1) {
LAB_00019b70:
      if (iVar1 < 0 != SBORROW4(DAT_0002a898,param_1)) {
        return false;
      }
      if (param_2 < DAT_0002a89c) {
        return true;
      }
      if (DAT_0002a89c < param_2) {
        return false;
      }
      return param_3 <= DAT_0002a8a0;
    }
  }
  else {
    FUN_0001a124();
    iVar1 = DAT_0002a898 - param_1;
    if (DAT_0002a898 <= param_1) goto LAB_00019b70;
  }
  return true;
}


/* Address: 00019bb4 | FUN_00019bb4 */

void FUN_00019bb4(void)

{
  FUN_00019d4c(1);
  return;
}


/* Address: 00019bbc | FUN_00019bbc */

void FUN_00019bbc(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined4 local_40;
  uint uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  if (DAT_0002a8b0 == -1) {
    if (DAT_0002a8b8 == 0) {
LAB_00019c60:
      if (DAT_0002a8a8 == -1) {
        iVar1 = DAT_0002a898 - param_2;
      }
      else {
        FUN_0001a14c();
        iVar1 = DAT_0002a898 - param_2;
      }
      if (param_2 < DAT_0002a898) {
LAB_00019cb4:
        uVar2 = 1;
        if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
          return;
        }
      }
      else {
        if (iVar1 < 0 == SBORROW4(DAT_0002a898,param_2)) {
          if ((int)param_3 < DAT_0002a89c) goto LAB_00019cb4;
          if (DAT_0002a89c < (int)param_3) goto LAB_00019c84;
          uVar2 = (ulong)((int)param_4 <= DAT_0002a8a0);
          lVar3 = *(long *)PTR____stack_chk_guard_00024200;
        }
        else {
LAB_00019c84:
          uVar2 = 0;
          lVar3 = *(long *)PTR____stack_chk_guard_00024200;
        }
        if (lVar3 == local_38) {
          return;
        }
      }
      goto LAB_00019d10;
    }
  }
  else {
    FUN_0001a138();
    if (DAT_0002a8b8 == 0) goto LAB_00019c60;
  }
  uStack_3c = param_2 << 0x10 | (param_3 & 0xff) << 8 | param_4 & 0xff;
  local_40 = param_1;
  uVar2 = __availability_version_check(1,&local_40);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
LAB_00019d10:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


/* Address: 00019d44 | FUN_00019d44 */

void FUN_00019d44(void)

{
  FUN_00019d4c(0);
  return;
}


/* Address: 00019d4c | FUN_00019d4c */

void FUN_00019d4c(FILE *param_1)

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
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  if (DAT_0002a8b8 == (undefined *)0x0 || (int)param_1 != 0) {
    if (PTR___availability_version_check_00024208 != (undefined *)0x0) {
      DAT_0002a8b8 = PTR___availability_version_check_00024208;
    }
    if ((DAT_0002a8b8 == (undefined *)0x0 || (int)param_1 != 0) &&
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
  if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_1);
}


/* Address: 0001a06c | FUN_0001a06c */

void FUN_0001a06c(dispatch_once_t *param_1,undefined8 param_2,dispatch_function_t param_3)

{
  _dispatch_once_f(param_1,(void *)0x0,param_3);
  return;
}


/* Address: 0001a074 | FUN_0001a074 */

void FUN_0001a074(void)

{
  _dispatch_once(&DAT_00029d08,&PTR___NSConcreteGlobalBlock_000244f0);
  return;
}


/* Address: 0001a088 | FUN_0001a088 */

void FUN_0001a088(void)

{
  _dispatch_once(&DAT_00029f00,&PTR___NSConcreteGlobalBlock_00024a20);
  return;
}


/* Address: 0001a09c | FUN_0001a09c */

void FUN_0001a09c(void)

{
  _dispatch_once(&DAT_00029f88,&PTR___NSConcreteGlobalBlock_00024a40);
  return;
}


/* Address: 0001a0b0 | FUN_0001a0b0 */

void FUN_0001a0b0(void)

{
  _dispatch_once(&DAT_00029f88,&PTR___NSConcreteGlobalBlock_00024a40);
  return;
}


/* Address: 0001a0c4 | FUN_0001a0c4 */

void FUN_0001a0c4(void)

{
  _dispatch_once(&DAT_00029f00,&PTR___NSConcreteGlobalBlock_00024a20);
  return;
}


/* Address: 0001a0e8 | FUN_0001a0e8 */

void FUN_0001a0e8(void)

{
  _dispatch_once(&DAT_0002a868,&PTR___NSConcreteGlobalBlock_00024f50);
  return;
}


/* Address: 0001a0fc | FUN_0001a0fc */

void FUN_0001a0fc(void)

{
  _dispatch_once(&DAT_0002a880,&PTR___NSConcreteGlobalBlock_00024f70);
  return;
}


/* Address: 0001a110 | FUN_0001a110 */

void FUN_0001a110(void)

{
  _dispatch_once(&DAT_0002a890,&PTR___NSConcreteGlobalBlock_00024f90);
  return;
}


/* Address: 0001a124 | FUN_0001a124 */

void FUN_0001a124(undefined8 param_1,undefined8 param_2)

{
  FUN_0001a06c(&DAT_0002a8a8,param_2,FUN_00019bb4);
  return;
}


/* Address: 0001a138 | FUN_0001a138 */

void FUN_0001a138(undefined8 param_1,undefined8 param_2)

{
  FUN_0001a06c(&DAT_0002a8b0,param_2,FUN_00019d44);
  return;
}


/* Address: 0001a14c | FUN_0001a14c */

void FUN_0001a14c(undefined8 param_1,undefined8 param_2)

{
  FUN_0001a06c(&DAT_0002a8a8,param_2,FUN_00019bb4);
  return;
}


/* Address: 0001a160 | _CFNotificationCenterAddObserver */

void _CFNotificationCenterAddObserver(void)

{
  (*(code *)PTR__CFNotificationCenterAddObserver_00024170)();
  return;
}


/* Address: 0001a16c | _CFNotificationCenterGetDarwinNotifyCenter */

void _CFNotificationCenterGetDarwinNotifyCenter(void)

{
  (*(code *)PTR__CFNotificationCenterGetDarwinNotifyCenter_00024178)();
  return;
}


/* Address: 0001a178 | _CFNotificationCenterGetLocalCenter */

void _CFNotificationCenterGetLocalCenter(void)

{
  (*(code *)PTR__CFNotificationCenterGetLocalCenter_00024180)();
  return;
}


/* Address: 0001a184 | _CFNotificationCenterPostNotification */

void _CFNotificationCenterPostNotification(void)

{
  (*(code *)PTR__CFNotificationCenterPostNotification_00024188)();
  return;
}


/* Address: 0001a190 | _MSHookMessageEx */

void _MSHookMessageEx(void)

{
  (*(code *)PTR__MSHookMessageEx_00024398)();
  return;
}


/* Address: 0001a19c | _NSClassFromString */

void _NSClassFromString(void)

{
  (*(code *)PTR__NSClassFromString_00024148)();
  return;
}


/* Address: 0001a1a8 | _NSLog */

void _NSLog(void)

{
  (*(code *)PTR__NSLog_00024168)();
  return;
}


/* Address: 0001a1b4 | _UIGraphicsBeginImageContextWithOptions */

void _UIGraphicsBeginImageContextWithOptions(void)

{
  (*(code *)PTR__UIGraphicsBeginImageContextWithOptions_00024380)();
  return;
}


/* Address: 0001a1c0 | _UIGraphicsEndImageContext */

void _UIGraphicsEndImageContext(void)

{
  (*(code *)PTR__UIGraphicsEndImageContext_00024388)();
  return;
}


/* Address: 0001a1cc | _UIGraphicsGetImageFromCurrentImageContext */

void _UIGraphicsGetImageFromCurrentImageContext(void)

{
  (*(code *)PTR__UIGraphicsGetImageFromCurrentImageContext_00024390)();
  return;
}


/* Address: 0001a1d8 | __Block_object_assign */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_assign(void *param_1,void *param_2,int param_3)

{
  (*(code *)PTR___Block_object_assign_000241c0)(param_1,param_2,param_3);
  return;
}


/* Address: 0001a1e4 | __Block_object_dispose */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Block_object_dispose(void *param_1,int param_2)

{
  (*(code *)PTR___Block_object_dispose_000241c8)(param_1,param_2);
  return;
}


/* Address: 0001a1f0 | __CFGetTSD */

void __CFGetTSD(void)

{
  (*(code *)PTR___CFGetTSD_00024198)();
  return;
}


/* Address: 0001a1fc | __CFSetTSD */

void __CFSetTSD(void)

{
  (*(code *)PTR___CFSetTSD_000241a0)();
  return;
}


/* Address: 0001a208 | __NSGetExecutablePath */

void __NSGetExecutablePath(void)

{
  (*(code *)PTR___NSGetExecutablePath_000241d8)();
  return;
}


/* Address: 0001a214 | __Unwind_Resume */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
  (*(code *)PTR___Unwind_Resume_000241e0)();
  return;
}


/* Address: 0001a220 | ___error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * ___error(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR____error_000241f0)();
  return piVar1;
}


/* Address: 0001a22c | ___stack_chk_fail */

void ___stack_chk_fail(void)

{
  (*(code *)PTR____stack_chk_fail_000241f8)();
  return;
}


/* Address: 0001a238 | __availability_version_check */

void __availability_version_check(void)

{
  (*(code *)PTR___availability_version_check_00024208)();
  return;
}


/* Address: 0001a244 | __dyld_get_image_name */

void __dyld_get_image_name(void)

{
  (*(code *)PTR___dyld_get_image_name_00024218)();
  return;
}


/* Address: 0001a250 | __dyld_image_count */

void __dyld_image_count(void)

{
  (*(code *)PTR___dyld_image_count_00024220)();
  return;
}


/* Address: 0001a25c | _access */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _access(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__access_00024230)((int)param_1,param_2);
  return iVar1;
}


/* Address: 0001a268 | _class_addMethod */

void _class_addMethod(void)

{
  (*(code *)PTR__class_addMethod_00024008)();
  return;
}


/* Address: 0001a274 | _class_addProperty */

void _class_addProperty(void)

{
  (*(code *)PTR__class_addProperty_00024010)();
  return;
}


/* Address: 0001a280 | _class_getInstanceVariable */

void _class_getInstanceVariable(void)

{
  (*(code *)PTR__class_getInstanceVariable_00024018)();
  return;
}


/* Address: 0001a28c | _dispatch_after */

void _dispatch_after(void)

{
  (*(code *)PTR__dispatch_after_00024238)();
  return;
}


/* Address: 0001a298 | _dispatch_async */

void _dispatch_async(void)

{
  (*(code *)PTR__dispatch_async_00024240)();
  return;
}


/* Address: 0001a2a4 | _dispatch_get_global_queue */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_get_global_queue(dispatch_queue_priority_t priority,ulong flags)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_get_global_queue_00024248)();
  return pdVar1;
}


/* Address: 0001a2b0 | _dispatch_once */

void _dispatch_once(void)

{
  (*(code *)PTR__dispatch_once_00024250)();
  return;
}


/* Address: 0001a2bc | _dispatch_once_f */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _dispatch_once_f(dispatch_once_t *predicate,void *context,dispatch_function_t function)

{
  (*(code *)PTR__dispatch_once_f_00024258)();
  return;
}


/* Address: 0001a2c8 | _dispatch_queue_attr_make_with_qos_class */

void _dispatch_queue_attr_make_with_qos_class(void)

{
  (*(code *)PTR__dispatch_queue_attr_make_with_qos_class_00024260)();
  return;
}


/* Address: 0001a2d4 | _dispatch_queue_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_queue_create(char *label,dispatch_queue_attr_t attr)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_queue_create_00024268)();
  return pdVar1;
}


/* Address: 0001a2e0 | _dispatch_semaphore_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_semaphore_t _dispatch_semaphore_create(long value)

{
  dispatch_semaphore_t pdVar1;
  
  pdVar1 = (dispatch_semaphore_t)(*(code *)PTR__dispatch_semaphore_create_00024270)();
  return pdVar1;
}


/* Address: 0001a2ec | _dispatch_semaphore_signal */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _dispatch_semaphore_signal(dispatch_semaphore_t dsema)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__dispatch_semaphore_signal_00024278)();
  return lVar1;
}


/* Address: 0001a2f8 | _dispatch_semaphore_wait */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _dispatch_semaphore_wait(dispatch_semaphore_t dsema,dispatch_time_t timeout)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__dispatch_semaphore_wait_00024280)();
  return lVar1;
}


/* Address: 0001a304 | _dispatch_sync */

void _dispatch_sync(void)

{
  (*(code *)PTR__dispatch_sync_00024288)();
  return;
}


/* Address: 0001a310 | _dispatch_time */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_time_t _dispatch_time(dispatch_time_t when,int64_t delta)

{
  dispatch_time_t dVar1;
  
  dVar1 = (*(code *)PTR__dispatch_time_00024290)();
  return dVar1;
}


/* Address: 0001a31c | _dlopen */

void _dlopen(void)

{
  (*(code *)PTR__dlopen_00024298)();
  return;
}


/* Address: 0001a328 | _dlsym */

void _dlsym(void)

{
  (*(code *)PTR__dlsym_000242a0)();
  return;
}


/* Address: 0001a334 | _fclose */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fclose(FILE *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__fclose_000242a8)((int)param_1);
  return iVar1;
}


/* Address: 0001a340 | _fopen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * _fopen(char *param_1,char *param_2)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR__fopen_000242b0)();
  return pFVar1;
}


/* Address: 0001a34c | _fread */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fread(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__fread_000242b8)();
  return sVar1;
}


/* Address: 0001a358 | _free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
  (*(code *)PTR__free_000242c0)();
  return;
}


/* Address: 0001a364 | _fseek */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseek(FILE *param_1,long param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__fseek_000242c8)((int)param_1,param_2,param_3);
  return iVar1;
}


/* Address: 0001a370 | _ftell */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _ftell(FILE *param_1)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__ftell_000242d0)();
  return lVar1;
}


/* Address: 0001a37c | _libSandy_applyProfile */

void _libSandy_applyProfile(void)

{
  (*(code *)PTR__libSandy_applyProfile_000241b0)();
  return;
}


/* Address: 0001a388 | _libSandy_works */

void _libSandy_works(void)

{
  (*(code *)PTR__libSandy_works_000241b8)();
  return;
}


/* Address: 0001a394 | _malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__malloc_000242d8)();
  return pvVar1;
}


/* Address: 0001a3a0 | _nanosleep */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _nanosleep(timespec *param_1,timespec *param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__nanosleep_000242e0)((int)param_1);
  return iVar1;
}


/* Address: 0001a3ac | _objc_alloc */

void _objc_alloc(void)

{
  (*(code *)PTR__objc_alloc_00024020)();
  return;
}


/* Address: 0001a3b8 | _objc_alloc_init */

void _objc_alloc_init(void)

{
  (*(code *)PTR__objc_alloc_init_00024028)();
  return;
}


/* Address: 0001a3c4 | _objc_allocateClassPair */

void _objc_allocateClassPair(void)

{
  (*(code *)PTR__objc_allocateClassPair_00024030)();
  return;
}


/* Address: 0001a3d0 | _objc_allocateProtocol */

void _objc_allocateProtocol(void)

{
  (*(code *)PTR__objc_allocateProtocol_00024038)();
  return;
}


/* Address: 0001a3dc | _objc_autorelease */

void _objc_autorelease(void)

{
  (*(code *)PTR__objc_autorelease_00024040)();
  return;
}


/* Address: 0001a3e8 | _objc_autoreleasePoolPop */

void _objc_autoreleasePoolPop(void)

{
  (*(code *)PTR__objc_autoreleasePoolPop_00024048)();
  return;
}


/* Address: 0001a3f4 | _objc_autoreleasePoolPush */

void _objc_autoreleasePoolPush(void)

{
  (*(code *)PTR__objc_autoreleasePoolPush_00024050)();
  return;
}


/* Address: 0001a400 | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_00024058)();
  return;
}


/* Address: 0001a40c | _objc_begin_catch */

void _objc_begin_catch(void)

{
  (*(code *)PTR__objc_begin_catch_00024060)();
  return;
}


/* Address: 0001a418 | _objc_destroyWeak */

void _objc_destroyWeak(void)

{
  (*(code *)PTR__objc_destroyWeak_00024068)();
  return;
}


/* Address: 0001a424 | _objc_end_catch */

void _objc_end_catch(void)

{
  (*(code *)PTR__objc_end_catch_00024070)();
  return;
}


/* Address: 0001a430 | _objc_enumerationMutation */

void _objc_enumerationMutation(void)

{
  (*(code *)PTR__objc_enumerationMutation_00024078)();
  return;
}


/* Address: 0001a43c | _objc_getAssociatedObject */

void _objc_getAssociatedObject(void)

{
  (*(code *)PTR__objc_getAssociatedObject_00024080)();
  return;
}


/* Address: 0001a448 | _objc_getClass */

void _objc_getClass(void)

{
  (*(code *)PTR__objc_getClass_00024088)();
  return;
}


/* Address: 0001a454 | _objc_getProtocol */

void _objc_getProtocol(void)

{
  (*(code *)PTR__objc_getProtocol_00024090)();
  return;
}


/* Address: 0001a460 | _objc_initWeak */

void _objc_initWeak(void)

{
  (*(code *)PTR__objc_initWeak_00024098)();
  return;
}


/* Address: 0001a46c | _objc_msgSendSuper2 */

void _objc_msgSendSuper2(void)

{
  (*(code *)PTR__objc_msgSendSuper2_000240a8)();
  return;
}


/* Address: 0001a478 | _objc_opt_class */

void _objc_opt_class(void)

{
  (*(code *)PTR__objc_opt_class_000240b0)();
  return;
}


/* Address: 0001a484 | _objc_opt_isKindOfClass */

void _objc_opt_isKindOfClass(void)

{
  (*(code *)PTR__objc_opt_isKindOfClass_000240b8)();
  return;
}


/* Address: 0001a490 | _objc_opt_new */

void _objc_opt_new(void)

{
  (*(code *)PTR__objc_opt_new_000240c0)();
  return;
}


/* Address: 0001a49c | _objc_opt_respondsToSelector */

void _objc_opt_respondsToSelector(void)

{
  (*(code *)PTR__objc_opt_respondsToSelector_000240c8)();
  return;
}


/* Address: 0001a4a8 | _objc_registerClassPair */

void _objc_registerClassPair(void)

{
  (*(code *)PTR__objc_registerClassPair_000240d0)();
  return;
}


/* Address: 0001a4b4 | _objc_registerProtocol */

void _objc_registerProtocol(void)

{
  (*(code *)PTR__objc_registerProtocol_000240d8)();
  return;
}


/* Address: 0001a4c0 | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_000240e0)();
  return;
}


/* Address: 0001a4cc | _objc_retain */

void _objc_retain(void)

{
  (*(code *)PTR__objc_retain_000240e8)();
  return;
}


/* Address: 0001a4d8 | _objc_retainAutorelease */

void _objc_retainAutorelease(void)

{
  (*(code *)PTR__objc_retainAutorelease_000240f0)();
  return;
}


/* Address: 0001a4e4 | _objc_retainAutoreleaseReturnValue */

void _objc_retainAutoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleaseReturnValue_000240f8)();
  return;
}


/* Address: 0001a4f0 | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_00024100)();
  return;
}


/* Address: 0001a4fc | _objc_retainBlock */

void _objc_retainBlock(void)

{
  (*(code *)PTR__objc_retainBlock_00024108)();
  return;
}


/* Address: 0001a508 | _objc_setAssociatedObject */

void _objc_setAssociatedObject(void)

{
  (*(code *)PTR__objc_setAssociatedObject_00024110)();
  return;
}


/* Address: 0001a514 | _objc_storeStrong */

void _objc_storeStrong(void)

{
  (*(code *)PTR__objc_storeStrong_00024118)();
  return;
}


/* Address: 0001a520 | _objc_unsafeClaimAutoreleasedReturnValue */

void _objc_unsafeClaimAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_unsafeClaimAutoreleasedReturnValue_00024120)();
  return;
}


/* Address: 0001a52c | _object_getClass */

void _object_getClass(void)

{
  (*(code *)PTR__object_getClass_00024128)();
  return;
}


/* Address: 0001a538 | _object_setClass */

void _object_setClass(void)

{
  (*(code *)PTR__object_setClass_00024130)();
  return;
}


/* Address: 0001a544 | _protocol_addProtocol */

void _protocol_addProtocol(void)

{
  (*(code *)PTR__protocol_addProtocol_00024138)();
  return;
}


/* Address: 0001a550 | _protocol_isEqual */

void _protocol_isEqual(void)

{
  (*(code *)PTR__protocol_isEqual_00024140)();
  return;
}


/* Address: 0001a55c | _rewind */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rewind(FILE *param_1)

{
  (*(code *)PTR__rewind_000242e8)();
  return;
}


/* Address: 0001a568 | _snprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _snprintf(char *param_1,size_t param_2,char *param_3,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__snprintf_000242f0)((int)param_1);
  return iVar1;
}


/* Address: 0001a574 | _sscanf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sscanf(char *param_1,char *param_2,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__sscanf_000242f8)((int)param_1);
  return iVar1;
}


/* Address: 0001a580 | _strcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strcat(char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__strcat_00024300)();
  return pcVar1;
}


/* Address: 0001a58c | _strlcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcat(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcat_00024308)();
  return sVar1;
}


/* Address: 0001a598 | _strlcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcpy_00024310)();
  return sVar1;
}


/* Address: 0001a5a4 | _strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlen_00024318)();
  return sVar1;
}


/* Address: 0001a5b0 | _strncmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strncmp_00024320)((int)param_1);
  return iVar1;
}


/* Address: 0001a5bc | _syscall */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _syscall(int param_1,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__syscall_00024328)(param_1);
  return iVar1;
}


/* Address: 0001a5c8 | _xpc_connection_create_mach_service */

void _xpc_connection_create_mach_service(void)

{
  (*(code *)PTR__xpc_connection_create_mach_service_00024330)();
  return;
}


/* Address: 0001a5d4 | _xpc_connection_resume */

void _xpc_connection_resume(void)

{
  (*(code *)PTR__xpc_connection_resume_00024338)();
  return;
}


/* Address: 0001a5e0 | _xpc_connection_send_message_with_reply */

void _xpc_connection_send_message_with_reply(void)

{
  (*(code *)PTR__xpc_connection_send_message_with_reply_00024340)();
  return;
}


/* Address: 0001a5ec | _xpc_connection_set_event_handler */

void _xpc_connection_set_event_handler(void)

{
  (*(code *)PTR__xpc_connection_set_event_handler_00024348)();
  return;
}


/* Address: 0001a5f8 | _xpc_dictionary_create */

void _xpc_dictionary_create(void)

{
  (*(code *)PTR__xpc_dictionary_create_00024350)();
  return;
}


/* Address: 0001a604 | _xpc_dictionary_get_string */

void _xpc_dictionary_get_string(void)

{
  (*(code *)PTR__xpc_dictionary_get_string_00024358)();
  return;
}


/* Address: 0001a610 | _xpc_dictionary_set_bool */

void _xpc_dictionary_set_bool(void)

{
  (*(code *)PTR__xpc_dictionary_set_bool_00024360)();
  return;
}


/* Address: 0001a61c | _xpc_dictionary_set_int64 */

void _xpc_dictionary_set_int64(void)

{
  (*(code *)PTR__xpc_dictionary_set_int64_00024368)();
  return;
}


/* Address: 0001a628 | _xpc_get_type */

void _xpc_get_type(void)

{
  (*(code *)PTR__xpc_get_type_00024370)();
  return;
}


/* Address: 0001a640 | FUN_0001a640 */

void FUN_0001a640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_URLWithString__00028780);
  return;
}


/* Address: 0001a660 | FUN_0001a660 */

void FUN_0001a660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__additionalEnvironment_00028788);
  return;
}


/* Address: 0001a680 | FUN_0001a680 */

void FUN_0001a680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__clearActiveContainerCache_00028790);
  return;
}


/* Address: 0001a6a0 | FUN_0001a6a0 */

void FUN_0001a6a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__currentConnection_00028798);
  return;
}


/* Address: 0001a6c0 | FUN_0001a6c0 */

void FUN_0001a6c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__dismissAnimated_withCompletionH_000287a0);
  return;
}


/* Address: 0001a6e0 | FUN_0001a6e0 */

void FUN_0001a6e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__executeBlockAfterLaunchComplete_000287a8);
  return;
}


/* Address: 0001a700 | FUN_0001a700 */

void FUN_0001a700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__getActiveContainerFromCacheForP_000287b0);
  return;
}


/* Address: 0001a720 | FUN_0001a720 */

void FUN_0001a720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__peekAnimated_withRelativeTouchF_000287b8);
  return;
}


/* Address: 0001a740 | FUN_0001a740 */

void FUN_0001a740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__presentAnimated_withCompletionH_000287c0);
  return;
}


/* Address: 0001a760 | FUN_0001a760 */

void FUN_0001a760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__queue_calculateTopics_000287c8);
  return;
}


/* Address: 0001a780 | FUN_0001a780 */

void FUN_0001a780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__queue_invalidateTokenForBundleI_000287d0);
  return;
}


/* Address: 0001a7a0 | FUN_0001a7a0 */

void FUN_0001a7a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__queue_removeClientForBundleIden_000287d8);
  return;
}


/* Address: 0001a7c0 | FUN_0001a7c0 */

void FUN_0001a7c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__queue_removeNotificationRecords_000287e0);
  return;
}


/* Address: 0001a7e0 | FUN_0001a7e0 */

void FUN_0001a7e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__queue_removeRegistrationForBund_000287e8);
  return;
}


/* Address: 0001a800 | FUN_0001a800 */

void FUN_0001a800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__registerForClearMessages_000287f0);
  return;
}


/* Address: 0001a820 | FUN_0001a820 */

void FUN_0001a820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__setActiveContainer_toCacheForPi_000287f8);
  return;
}


/* Address: 0001a840 | FUN_0001a840 */

void FUN_0001a840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__setAdditionalEnvironment__00028800);
  return;
}


/* Address: 0001a860 | FUN_0001a860 */

void FUN_0001a860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__setXPCUnsandboxHandler__00028808);
  return;
}


/* Address: 0001a880 | FUN_0001a880 */

void FUN_0001a880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__setupWithGestureRecognizer__00028810);
  return;
}


/* Address: 0001a8a0 | FUN_0001a8a0 */

void FUN_0001a8a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__userNotificationsSyncRemoteProx_00028818);
  return;
}


/* Address: 0001a8c0 | FUN_0001a8c0 */

void FUN_0001a8c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s__viewControllerForAncestor_00028820);
  return;
}


/* Address: 0001a8e0 | FUN_0001a8e0 */

void FUN_0001a8e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_action_00028828);
  return;
}


/* Address: 0001a900 | FUN_0001a900 */

void FUN_0001a900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_actionType_00028830);
  return;
}


/* Address: 0001a920 | FUN_0001a920 */

void FUN_0001a920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_actionView_00028838);
  return;
}


/* Address: 0001a940 | FUN_0001a940 */

void FUN_0001a940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_actionWithTitle_badgeText_image__00028840);
  return;
}


/* Address: 0001a960 | FUN_0001a960 */

void FUN_0001a960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_actionWithTitle_image_identifier_00028848);
  return;
}


/* Address: 0001a980 | FUN_0001a980 */

void FUN_0001a980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_actionWithTitle_style_handler__00028850);
  return;
}


/* Address: 0001a9a0 | FUN_0001a9a0 */

void FUN_0001a9a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_actions_00028858);
  return;
}


/* Address: 0001a9c0 | FUN_0001a9c0 */

void FUN_0001a9c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_activateAlertItem__00028860);
  return;
}


/* Address: 0001a9e0 | FUN_0001a9e0 */

void FUN_0001a9e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_activeContainerIdentifierForAppl_00028868);
  return;
}


/* Address: 0001aa00 | FUN_0001aa00 */

void FUN_0001aa00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_activeContainerIdentifierForPid__00028870);
  return;
}


/* Address: 0001aa20 | FUN_0001aa20 */

void FUN_0001aa20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_addAction__00028878);
  return;
}


/* Address: 0001aa40 | FUN_0001aa40 */

void FUN_0001aa40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_addObject__00028880);
  return;
}


/* Address: 0001aa60 | FUN_0001aa60 */

void FUN_0001aa60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_addObserver__00028888);
  return;
}


/* Address: 0001aa80 | FUN_0001aa80 */

void FUN_0001aa80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_addSubview__00028890);
  return;
}


/* Address: 0001aaa0 | FUN_0001aaa0 */

void FUN_0001aaa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_addTextFieldWithConfigurationHan_00028898);
  return;
}


/* Address: 0001aac0 | FUN_0001aac0 */

void FUN_0001aac0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_alertController_000288a0);
  return;
}


/* Address: 0001aae0 | FUN_0001aae0 */

void FUN_0001aae0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_alertControllerWithTitle_message_000288a8);
  return;
}


/* Address: 0001ab00 | FUN_0001ab00 */

void FUN_0001ab00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_allObjects_000288b0);
  return;
}


/* Address: 0001ab20 | FUN_0001ab20 */

void FUN_0001ab20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_appIconForceTouchShortcutViewCon_000288b8);
  return;
}


/* Address: 0001ab40 | FUN_0001ab40 */

void FUN_0001ab40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_appendString__000288c0);
  return;
}


/* Address: 0001ab60 | FUN_0001ab60 */

void FUN_0001ab60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_application_000288c8);
  return;
}


/* Address: 0001ab80 | FUN_0001ab80 */

void FUN_0001ab80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_applicationBundleIdentifier_000288d0);
  return;
}


/* Address: 0001aba0 | FUN_0001aba0 */

void FUN_0001aba0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_applicationBundleIdentifierForSh_000288d8);
  return;
}


/* Address: 0001abc0 | FUN_0001abc0 */

void FUN_0001abc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_applicationID_000288e0);
  return;
}


/* Address: 0001abe0 | FUN_0001abe0 */

void FUN_0001abe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_applicationIDForChangedToContain_000288e8);
  return;
}


/* Address: 0001ac00 | FUN_0001ac00 */

void FUN_0001ac00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_applicationIdentifierForSetActiv_000288f0);
  return;
}


/* Address: 0001ac20 | FUN_0001ac20 */

void FUN_0001ac20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_applicationProxyForIdentifier__000288f8);
  return;
}


/* Address: 0001ac40 | FUN_0001ac40 */

void FUN_0001ac40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_applicationSettingsForApplicatio_00028900);
  return;
}


/* Address: 0001ac60 | FUN_0001ac60 */

void FUN_0001ac60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_applicationWithBundleIdentifier__00028908);
  return;
}


/* Address: 0001ac80 | FUN_0001ac80 */

void FUN_0001ac80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_array_00028910);
  return;
}


/* Address: 0001aca0 | FUN_0001aca0 */

void FUN_0001aca0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_arrayByAddingObject__00028918);
  return;
}


/* Address: 0001acc0 | FUN_0001acc0 */

void FUN_0001acc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_arrayByAddingObjectsFromArray__00028920);
  return;
}


/* Address: 0001ace0 | FUN_0001ace0 */

void FUN_0001ace0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_arrayWithObjects__00028928);
  return;
}


/* Address: 0001ad00 | FUN_0001ad00 */

void FUN_0001ad00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_arrayWithObjects_count__00028930);
  return;
}


/* Address: 0001ad20 | FUN_0001ad20 */

void FUN_0001ad20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_associatedApplicationID_00028938);
  return;
}


/* Address: 0001ad40 | FUN_0001ad40 */

void FUN_0001ad40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_badgeText_00028940);
  return;
}


/* Address: 0001ad60 | FUN_0001ad60 */

void FUN_0001ad60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_badgeValue_00028948);
  return;
}


/* Address: 0001ad80 | FUN_0001ad80 */

void FUN_0001ad80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_badgeValueForBundleID__00028950);
  return;
}


/* Address: 0001ada0 | FUN_0001ada0 */

void FUN_0001ada0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_badgeView_00028958);
  return;
}


/* Address: 0001adc0 | FUN_0001adc0 */

void FUN_0001adc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_blackColor_00028960);
  return;
}


/* Address: 0001ade0 | FUN_0001ade0 */

void FUN_0001ade0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_boolValue_00028968);
  return;
}


/* Address: 0001ae00 | FUN_0001ae00 */

void FUN_0001ae00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_bounds_00028970);
  return;
}


/* Address: 0001ae20 | FUN_0001ae20 */

void FUN_0001ae20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_bulletinContext_00028978);
  return;
}


/* Address: 0001ae40 | FUN_0001ae40 */

void FUN_0001ae40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_bundleIdentifier_00028980);
  return;
}


/* Address: 0001ae60 | FUN_0001ae60 */

void FUN_0001ae60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_bundleWithPath__00028988);
  return;
}


/* Address: 0001ae80 | FUN_0001ae80 */

void FUN_0001ae80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_canEvaluatePolicy_error__00028990);
  return;
}


/* Address: 0001aea0 | FUN_0001aea0 */

void FUN_0001aea0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_centerXAnchor_00028998);
  return;
}


/* Address: 0001aec0 | FUN_0001aec0 */

void FUN_0001aec0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_centerYAnchor_000289a0);
  return;
}


/* Address: 0001aee0 | FUN_0001aee0 */

void FUN_0001aee0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_changedToContainerEventNameForCo_000289a8);
  return;
}


/* Address: 0001af00 | FUN_0001af00 */

void FUN_0001af00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_code_000289b0);
  return;
}


/* Address: 0001af20 | FUN_0001af20 */

void FUN_0001af20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_componentsSeparatedByString__000289b8);
  return;
}


/* Address: 0001af40 | FUN_0001af40 */

void FUN_0001af40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_configureForIcon_infoProvider__000289c0);
  return;
}


/* Address: 0001af60 | FUN_0001af60 */

void FUN_0001af60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_constant_000289c8);
  return;
}


/* Address: 0001af80 | FUN_0001af80 */

void FUN_0001af80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_constraintEqualToAnchor_constant_000289d0);
  return;
}


/* Address: 0001afa0 | FUN_0001afa0 */

void FUN_0001afa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_constraintEqualToConstant__000289d8);
  return;
}


/* Address: 0001afc0 | FUN_0001afc0 */

void FUN_0001afc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_constraints_000289e0);
  return;
}


/* Address: 0001afe0 | FUN_0001afe0 */

void FUN_0001afe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_containerIDForChangedToContainer_000289e8);
  return;
}


/* Address: 0001b000 | FUN_0001b000 */

void FUN_0001b000(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_containerIdentifierForSetActiveC_000289f0);
  return;
}


/* Address: 0001b020 | FUN_0001b020 */

void FUN_0001b020(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_containerIdentifiersOfApplicatio_000289f8);
  return;
}


/* Address: 0001b040 | FUN_0001b040 */

void FUN_0001b040(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_containerNameToDisplayInNotifica_00028a00);
  return;
}


/* Address: 0001b060 | FUN_0001b060 */

void FUN_0001b060(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_containerSettingsForContainerWit_00028a08);
  return;
}


/* Address: 0001b080 | FUN_0001b080 */

void FUN_0001b080(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_containsObject__00028a10);
  return;
}


/* Address: 0001b0a0 | FUN_0001b0a0 */

void FUN_0001b0a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_containsString__00028a18);
  return;
}


/* Address: 0001b0c0 | FUN_0001b0c0 */

void FUN_0001b0c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_content_00028a20);
  return;
}


/* Address: 0001b0e0 | FUN_0001b0e0 */

void FUN_0001b0e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_context_00028a28);
  return;
}


/* Address: 0001b100 | FUN_0001b100 */

void FUN_0001b100(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_controller_00028a30);
  return;
}


/* Address: 0001b120 | FUN_0001b120 */

void FUN_0001b120(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_copy_00028a38);
  return;
}


/* Address: 0001b140 | FUN_0001b140 */

void FUN_0001b140(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_count_00028a40);
  return;
}


/* Address: 0001b160 | FUN_0001b160 */

void FUN_0001b160(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_countByEnumeratingWithState_obje_00028a48);
  return;
}


/* Address: 0001b180 | FUN_0001b180 */

void FUN_0001b180(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_craneContainersApplicationShortc_00028a50);
  return;
}


/* Address: 0001b1a0 | FUN_0001b1a0 */

void FUN_0001b1a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_applyModificationsIfNeeded_00028a58);
  return;
}


/* Address: 0001b1c0 | FUN_0001b1c0 */

void FUN_0001b1c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_containerIdentifier_00028a60);
  return;
}


/* Address: 0001b1e0 | FUN_0001b1e0 */

void FUN_0001b1e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_copyWithoutContainerID_00028a68);
  return;
}


/* Address: 0001b200 | FUN_0001b200 */

void FUN_0001b200(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_isSeparator_00028a70);
  return;
}


/* Address: 0001b220 | FUN_0001b220 */

void FUN_0001b220(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_presentApsdRegistrationErr_00028a78);
  return;
}


/* Address: 0001b240 | FUN_0001b240 */

void FUN_0001b240(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_presentDaemonErrorWithBrok_00028a80);
  return;
}


/* Address: 0001b260 | FUN_0001b260 */

void FUN_0001b260(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_presentLibSandyNotWorkingE_00028a88);
  return;
}


/* Address: 0001b280 | FUN_0001b280 */

void FUN_0001b280(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_presentMainDylibNotLoadedE_00028a90);
  return;
}


/* Address: 0001b2a0 | FUN_0001b2a0 */

void FUN_0001b2a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_presentPkdRegistrationErro_00028a98);
  return;
}


/* Address: 0001b2c0 | FUN_0001b2c0 */

void FUN_0001b2c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_provideContainerOptions_00028aa0);
  return;
}


/* Address: 0001b2e0 | FUN_0001b2e0 */

void FUN_0001b2e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_reappearsAfterUnlock_00028aa8);
  return;
}


/* Address: 0001b300 | FUN_0001b300 */

void FUN_0001b300(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_rebuildConstraints_00028ab0);
  return;
}


/* Address: 0001b320 | FUN_0001b320 */

void FUN_0001b320(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_registerInjectionCheckForP_00028ab8);
  return;
}


/* Address: 0001b340 | FUN_0001b340 */

void FUN_0001b340(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_trailingView_00028ac0);
  return;
}


/* Address: 0001b360 | FUN_0001b360 */

void FUN_0001b360(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_crane_updateConstraints_00028ac8);
  return;
}


/* Address: 0001b380 | FUN_0001b380 */

void FUN_0001b380(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_cranehelperdConnectionWorks_00028ad0);
  return;
}


/* Address: 0001b3a0 | FUN_0001b3a0 */

void FUN_0001b3a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_cranehelperdGlobalAsyncRemoteObj_00028ad8);
  return;
}


/* Address: 0001b3c0 | FUN_0001b3c0 */

void FUN_0001b3c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_cranehelperdGlobalSyncRemoteObje_00028ae0);
  return;
}


/* Address: 0001b3e0 | FUN_0001b3e0 */

void FUN_0001b3e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_createDirectoryAtPath_withInterm_00028ae8);
  return;
}


/* Address: 0001b400 | FUN_0001b400 */

void FUN_0001b400(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_createNewContainerWithName_forAp_00028af0);
  return;
}


/* Address: 0001b420 | FUN_0001b420 */

void FUN_0001b420(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_currentConnection_00028af8);
  return;
}


/* Address: 0001b440 | FUN_0001b440 */

void FUN_0001b440(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_currentThread_00028b00);
  return;
}


/* Address: 0001b460 | FUN_0001b460 */

void FUN_0001b460(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_customContentView_00028b08);
  return;
}


/* Address: 0001b480 | FUN_0001b480 */

void FUN_0001b480(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_dataProvider_00028b10);
  return;
}


/* Address: 0001b4a0 | FUN_0001b4a0 */

void FUN_0001b4a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_deactivateForButton_00028b18);
  return;
}


/* Address: 0001b4c0 | FUN_0001b4c0 */

void FUN_0001b4c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_defaultManager_00028b20);
  return;
}


/* Address: 0001b4e0 | FUN_0001b4e0 */

void FUN_0001b4e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_defaultWorkspace_00028b28);
  return;
}


/* Address: 0001b500 | FUN_0001b500 */

void FUN_0001b500(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_delegate_00028b30);
  return;
}


/* Address: 0001b520 | FUN_0001b520 */

void FUN_0001b520(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_dictionaryRepresentation_00028b38);
  return;
}


/* Address: 0001b540 | FUN_0001b540 */

void FUN_0001b540(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_dictionaryWithContentsOfFile__00028b40);
  return;
}


/* Address: 0001b560 | FUN_0001b560 */

void FUN_0001b560(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_dictionaryWithContentsOfURL_erro_00028b48);
  return;
}


/* Address: 0001b580 | FUN_0001b580 */

void FUN_0001b580(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_dictionaryWithObjects_forKeys_co_00028b50);
  return;
}


/* Address: 0001b5a0 | FUN_0001b5a0 */

void FUN_0001b5a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_displayNameForApplicationWithIde_00028b58);
  return;
}


/* Address: 0001b5c0 | FUN_0001b5c0 */

void FUN_0001b5c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_displayNameForContainerWithIdent_00028b60);
  return;
}


/* Address: 0001b5e0 | FUN_0001b5e0 */

void FUN_0001b5e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_displayNameForContainerWithName__00028b68);
  return;
}


/* Address: 0001b600 | FUN_0001b600 */

void FUN_0001b600(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_embeddedApplicationIdentifier_00028b70);
  return;
}


/* Address: 0001b620 | FUN_0001b620 */

void FUN_0001b620(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_enumerateKeysAndObjectsUsingBloc_00028b78);
  return;
}


/* Address: 0001b640 | FUN_0001b640 */

void FUN_0001b640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_enumerateObjectsUsingBlock__00028b80);
  return;
}


/* Address: 0001b660 | FUN_0001b660 */

void FUN_0001b660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_enumerateObjectsWithOptions_usin_00028b88);
  return;
}


/* Address: 0001b680 | FUN_0001b680 */

void FUN_0001b680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_environment_00028b90);
  return;
}


/* Address: 0001b6a0 | FUN_0001b6a0 */

void FUN_0001b6a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_errorMessage_00028b98);
  return;
}


/* Address: 0001b6c0 | FUN_0001b6c0 */

void FUN_0001b6c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_errorTitle_00028ba0);
  return;
}


/* Address: 0001b6e0 | FUN_0001b6e0 */

void FUN_0001b6e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_evaluatePolicy_localizedReason_r_00028ba8);
  return;
}


/* Address: 0001b700 | FUN_0001b700 */

void FUN_0001b700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_eventNameIsChangedToContainerEve_00028bb0);
  return;
}


/* Address: 0001b720 | FUN_0001b720 */

void FUN_0001b720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_executeBlockAfterLaunchCompletes_00028bb8);
  return;
}


/* Address: 0001b740 | FUN_0001b740 */

void FUN_0001b740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_exitAndRelaunch__00028bc0);
  return;
}


/* Address: 0001b760 | FUN_0001b760 */

void FUN_0001b760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_expectedIconForDisplayIdentifier_00028bc8);
  return;
}


/* Address: 0001b780 | FUN_0001b780 */

void FUN_0001b780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_extensionWithIdentifier_error__00028bd0);
  return;
}


/* Address: 0001b7a0 | FUN_0001b7a0 */

void FUN_0001b7a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_fetchActiveContainerIDForProcess_00028bd8);
  return;
}


/* Address: 0001b7c0 | FUN_0001b7c0 */

void FUN_0001b7c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_fileExistsAtPath__00028be0);
  return;
}


/* Address: 0001b7e0 | FUN_0001b7e0 */

void FUN_0001b7e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_fileSystemRepresentation_00028be8);
  return;
}


/* Address: 0001b800 | FUN_0001b800 */

void FUN_0001b800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_fileURLWithPath_isDirectory__00028bf0);
  return;
}


/* Address: 0001b820 | FUN_0001b820 */

void FUN_0001b820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_firstAnchor_00028bf8);
  return;
}


/* Address: 0001b840 | FUN_0001b840 */

void FUN_0001b840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_firstObject_00028c00);
  return;
}


/* Address: 0001b860 | FUN_0001b860 */

void FUN_0001b860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_gameCenter_setActiveAccount_andD_00028c08);
  return;
}


/* Address: 0001b880 | FUN_0001b880 */

void FUN_0001b880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_generateIconImageWithInfo__00028c10);
  return;
}


/* Address: 0001b8a0 | FUN_0001b8a0 */

void FUN_0001b8a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_gestureRecognizer_00028c18);
  return;
}


/* Address: 0001b8c0 | FUN_0001b8c0 */

void FUN_0001b8c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_getLastError_00028c20);
  return;
}


/* Address: 0001b8e0 | FUN_0001b8e0 */

void FUN_0001b8e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_getPendingNotificationRequestsFo_00028c28);
  return;
}


/* Address: 0001b900 | FUN_0001b900 */

void FUN_0001b900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_getValue__00028c30);
  return;
}


/* Address: 0001b920 | FUN_0001b920 */

void FUN_0001b920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_handler_00028c38);
  return;
}


/* Address: 0001b940 | FUN_0001b940 */

void FUN_0001b940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_hasPrefix__00028c40);
  return;
}


/* Address: 0001b960 | FUN_0001b960 */

void FUN_0001b960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_heightAnchor_00028c48);
  return;
}


/* Address: 0001b980 | FUN_0001b980 */

void FUN_0001b980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_icon_00028c50);
  return;
}


/* Address: 0001b9a0 | FUN_0001b9a0 */

void FUN_0001b9a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_iconImageView_00028c58);
  return;
}


/* Address: 0001b9c0 | FUN_0001b9c0 */

void FUN_0001b9c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_identfiersOfApplicationsThatHave_00028c60);
  return;
}


/* Address: 0001b9e0 | FUN_0001b9e0 */

void FUN_0001b9e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_identifier_00028c68);
  return;
}


/* Address: 0001ba00 | FUN_0001ba00 */

void FUN_0001ba00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_identity_00028c70);
  return;
}


/* Address: 0001ba20 | FUN_0001ba20 */

void FUN_0001ba20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_image_00028c78);
  return;
}


/* Address: 0001ba40 | FUN_0001ba40 */

void FUN_0001ba40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_imageForApplicationWithIdentifie_00028c80);
  return;
}


/* Address: 0001ba60 | FUN_0001ba60 */

void FUN_0001ba60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_imageNamed_inBundle_compatibleWi_00028c88);
  return;
}


/* Address: 0001ba80 | FUN_0001ba80 */

void FUN_0001ba80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_imageView_00028c90);
  return;
}


/* Address: 0001baa0 | FUN_0001baa0 */

void FUN_0001baa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_imageWithRenderingMode__00028c98);
  return;
}


/* Address: 0001bac0 | FUN_0001bac0 */

void FUN_0001bac0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_indexOfObject__00028ca0);
  return;
}


/* Address: 0001bae0 | FUN_0001bae0 */

void FUN_0001bae0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_initWithApplication__00028ca8);
  return;
}


/* Address: 0001bb00 | FUN_0001bb00 */

void FUN_0001bb00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_initWithBundleIdentifier__00028cb0);
  return;
}


/* Address: 0001bb20 | FUN_0001bb20 */

void FUN_0001bb20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_initWithDictionaryRepresentation_00028cb8);
  return;
}


/* Address: 0001bb40 | FUN_0001bb40 */

void FUN_0001bb40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_initWithFrame__00028cc0);
  return;
}


/* Address: 0001bb60 | FUN_0001bb60 */

void FUN_0001bb60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_initWithSuiteName__00028cc8);
  return;
}


/* Address: 0001bb80 | FUN_0001bb80 */

void FUN_0001bb80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_initWithTitle_subtitle_associate_00028cd0);
  return;
}


/* Address: 0001bba0 | FUN_0001bba0 */

void FUN_0001bba0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_initWithTitle_subtitle_image__00028cd8);
  return;
}


/* Address: 0001bbc0 | FUN_0001bbc0 */

void FUN_0001bbc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_instancesRespondToSelector__00028ce0);
  return;
}


/* Address: 0001bbe0 | FUN_0001bbe0 */

void FUN_0001bbe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_intValue_00028ce8);
  return;
}


/* Address: 0001bc00 | FUN_0001bc00 */

void FUN_0001bc00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_integerValue_00028cf0);
  return;
}


/* Address: 0001bc20 | FUN_0001bc20 */

void FUN_0001bc20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_intrinsicContentSize_00028cf8);
  return;
}


/* Address: 0001bc40 | FUN_0001bc40 */

void FUN_0001bc40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_invalidateTokenForRemoteNotifica_00028d00);
  return;
}


/* Address: 0001bc60 | FUN_0001bc60 */

void FUN_0001bc60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_isApplicationSupportedByCrane__00028d08);
  return;
}


/* Address: 0001bc80 | FUN_0001bc80 */

void FUN_0001bc80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_isEqual__00028d10);
  return;
}


/* Address: 0001bca0 | FUN_0001bca0 */

void FUN_0001bca0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_isEqualToString__00028d18);
  return;
}


/* Address: 0001bcc0 | FUN_0001bcc0 */

void FUN_0001bcc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_isInstalled_00028d20);
  return;
}


/* Address: 0001bce0 | FUN_0001bce0 */

void FUN_0001bce0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_isKeychainVersionUpToDate_00028d28);
  return;
}


/* Address: 0001bd00 | FUN_0001bd00 */

void FUN_0001bd00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_isMainThread_00028d30);
  return;
}


/* Address: 0001bd20 | FUN_0001bd20 */

void FUN_0001bd20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_isRunning_00028d38);
  return;
}


/* Address: 0001bd40 | FUN_0001bd40 */

void FUN_0001bd40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_labelStackView_00028d40);
  return;
}


/* Address: 0001bd60 | FUN_0001bd60 */

void FUN_0001bd60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_lastObject_00028d48);
  return;
}


/* Address: 0001bd80 | FUN_0001bd80 */

void FUN_0001bd80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_lastPathComponent_00028d50);
  return;
}


/* Address: 0001bda0 | FUN_0001bda0 */

void FUN_0001bda0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_launch_00028d58);
  return;
}


/* Address: 0001bdc0 | FUN_0001bdc0 */

void FUN_0001bdc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_listenerNameForSettingActiveCont_00028d60);
  return;
}


/* Address: 0001bde0 | FUN_0001bde0 */

void FUN_0001bde0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_listenerNameIsSetActiveContainer_00028d68);
  return;
}


/* Address: 0001be00 | FUN_0001be00 */

void FUN_0001be00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_localizedDescription_00028d70);
  return;
}


/* Address: 0001be20 | FUN_0001be20 */

void FUN_0001be20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_localizedStringForKey_value_tabl_00028d78);
  return;
}


/* Address: 0001be40 | FUN_0001be40 */

void FUN_0001be40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_menuWithTitle_image_identifier_o_00028d80);
  return;
}


/* Address: 0001be60 | FUN_0001be60 */

void FUN_0001be60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_menuWithTitle_subtitle_image_ide_00028d88);
  return;
}


/* Address: 0001be80 | FUN_0001be80 */

void FUN_0001be80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_model_00028d90);
  return;
}


/* Address: 0001bea0 | FUN_0001bea0 */

void FUN_0001bea0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_mutableCopy_00028d98);
  return;
}


/* Address: 0001bec0 | FUN_0001bec0 */

void FUN_0001bec0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_name_00028da0);
  return;
}


/* Address: 0001bee0 | FUN_0001bee0 */

void FUN_0001bee0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_needsConstraintRebuild_00028da8);
  return;
}


/* Address: 0001bf00 | FUN_0001bf00 */

void FUN_0001bf00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_notificationRequest_00028db0);
  return;
}


/* Address: 0001bf20 | FUN_0001bf20 */

void FUN_0001bf20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_numberWithBool__00028db8);
  return;
}


/* Address: 0001bf40 | FUN_0001bf40 */

void FUN_0001bf40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_numberWithInt__00028dc0);
  return;
}


/* Address: 0001bf60 | FUN_0001bf60 */

void FUN_0001bf60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_objectAtIndex__00028dc8);
  return;
}


/* Address: 0001bf80 | FUN_0001bf80 */

void FUN_0001bf80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_objectAtIndexedSubscript__00028dd0);
  return;
}


/* Address: 0001bfa0 | FUN_0001bfa0 */

void FUN_0001bfa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_objectForKey__00028dd8);
  return;
}


/* Address: 0001bfc0 | FUN_0001bfc0 */

void FUN_0001bfc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_objectForKeyedSubscript__00028de0);
  return;
}


/* Address: 0001bfe0 | FUN_0001bfe0 */

void FUN_0001bfe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_openApplication_withOptions_comp_00028de8);
  return;
}


/* Address: 0001c000 | FUN_0001c000 */

void FUN_0001c000(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_openURL__00028df0);
  return;
}


/* Address: 0001c020 | FUN_0001c020 */

void FUN_0001c020(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_pathForResource_ofType_inDirecto_00028df8);
  return;
}


/* Address: 0001c040 | FUN_0001c040 */

void FUN_0001c040(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_pid_00028e00);
  return;
}


/* Address: 0001c060 | FUN_0001c060 */

void FUN_0001c060(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_popoverPresentationController_00028e08);
  return;
}


/* Address: 0001c080 | FUN_0001c080 */

void FUN_0001c080(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_preferenceValueForKey__00028e10);
  return;
}


/* Address: 0001c0a0 | FUN_0001c0a0 */

void FUN_0001c0a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_presentViewController_animated_c_00028e18);
  return;
}


/* Address: 0001c0c0 | FUN_0001c0c0 */

void FUN_0001c0c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_processIdentifier_00028e20);
  return;
}


/* Address: 0001c0e0 | FUN_0001c0e0 */

void FUN_0001c0e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_processesForBundleIdentifier__00028e28);
  return;
}


/* Address: 0001c100 | FUN_0001c100 */

void FUN_0001c100(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_registerEventDataSource_forEvent_00028e30);
  return;
}


/* Address: 0001c120 | FUN_0001c120 */

void FUN_0001c120(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_registerListener_forName__00028e38);
  return;
}


/* Address: 0001c140 | FUN_0001c140 */

void FUN_0001c140(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_registerOverrideProvider__00028e40);
  return;
}


/* Address: 0001c160 | FUN_0001c160 */

void FUN_0001c160(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_reloadDaemons__00028e48);
  return;
}


/* Address: 0001c180 | FUN_0001c180 */

void FUN_0001c180(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_removeAllNotificationRecordsForB_00028e50);
  return;
}


/* Address: 0001c1a0 | FUN_0001c1a0 */

void FUN_0001c1a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_removeFromSuperview_00028e58);
  return;
}


/* Address: 0001c1c0 | FUN_0001c1c0 */

void FUN_0001c1c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_removeNotificationRecordsPassing_00028e60);
  return;
}


/* Address: 0001c1e0 | FUN_0001c1e0 */

void FUN_0001c1e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_removeObject__00028e68);
  return;
}


/* Address: 0001c200 | FUN_0001c200 */

void FUN_0001c200(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_removeObjectForKey__00028e70);
  return;
}


/* Address: 0001c220 | FUN_0001c220 */

void FUN_0001c220(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_removeObserver__00028e78);
  return;
}


/* Address: 0001c240 | FUN_0001c240 */

void FUN_0001c240(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_removePendingNotificationRequest_00028e80);
  return;
}


/* Address: 0001c260 | FUN_0001c260 */

void FUN_0001c260(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_removePendingNotificationRequest_00028e88);
  return;
}


/* Address: 0001c280 | FUN_0001c280 */

void FUN_0001c280(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_replaceObjectAtIndex_withObject__00028e90);
  return;
}


/* Address: 0001c2a0 | FUN_0001c2a0 */

void FUN_0001c2a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_request_00028e98);
  return;
}


/* Address: 0001c2c0 | FUN_0001c2c0 */

void FUN_0001c2c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_resetLastError_00028ea0);
  return;
}


/* Address: 0001c2e0 | FUN_0001c2e0 */

void FUN_0001c2e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_reverseObjectEnumerator_00028ea8);
  return;
}


/* Address: 0001c300 | FUN_0001c300 */

void FUN_0001c300(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_reversesActionOrder_00028eb0);
  return;
}


/* Address: 0001c320 | FUN_0001c320 */

void FUN_0001c320(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_runInjectionFixUpIfNeededAndRepl_00028eb8);
  return;
}


/* Address: 0001c340 | FUN_0001c340 */

void FUN_0001c340(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_runSafeXPCBlock__00028ec0);
  return;
}


/* Address: 0001c360 | FUN_0001c360 */

void FUN_0001c360(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_secondAnchor_00028ec8);
  return;
}


/* Address: 0001c380 | FUN_0001c380 */

void FUN_0001c380(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_sectionIdentifier_00028ed0);
  return;
}


/* Address: 0001c3a0 | FUN_0001c3a0 */

void FUN_0001c3a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setActions__00028ed8);
  return;
}


/* Address: 0001c3c0 | FUN_0001c3c0 */

void FUN_0001c3c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setActive__00028ee0);
  return;
}


/* Address: 0001c3e0 | FUN_0001c3e0 */

void FUN_0001c3e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setActiveContainerIdentifier_for_00028ee8);
  return;
}


/* Address: 0001c400 | FUN_0001c400 */

void FUN_0001c400(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setActiveContainerIdentifier_for_00028ef0);
  return;
}


/* Address: 0001c420 | FUN_0001c420 */

void FUN_0001c420(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setActiveContainerIdentifier_for_00028ef8);
  return;
}


/* Address: 0001c440 | FUN_0001c440 */

void FUN_0001c440(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setApplicationID__00028f00);
  return;
}


/* Address: 0001c460 | FUN_0001c460 */

void FUN_0001c460(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setAssociatedApplicationID__00028f08);
  return;
}


/* Address: 0001c480 | FUN_0001c480 */

void FUN_0001c480(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setBackgroundColor__00028f10);
  return;
}


/* Address: 0001c4a0 | FUN_0001c4a0 */

void FUN_0001c4a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setBadgeText__00028f18);
  return;
}


/* Address: 0001c4c0 | FUN_0001c4c0 */

void FUN_0001c4c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setBadgeValue__00028f20);
  return;
}


/* Address: 0001c4e0 | FUN_0001c4e0 */

void FUN_0001c4e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setBadgeValue_forBundleID__00028f28);
  return;
}


/* Address: 0001c500 | FUN_0001c500 */

void FUN_0001c500(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setBadgeView__00028f30);
  return;
}


/* Address: 0001c520 | FUN_0001c520 */

void FUN_0001c520(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setBundleIdentifierToLaunch__00028f38);
  return;
}


/* Address: 0001c540 | FUN_0001c540 */

void FUN_0001c540(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setConstant__00028f40);
  return;
}


/* Address: 0001c560 | FUN_0001c560 */

void FUN_0001c560(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setContext__00028f48);
  return;
}


/* Address: 0001c580 | FUN_0001c580 */

void FUN_0001c580(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setCrane_isSeparator__00028f50);
  return;
}


/* Address: 0001c5a0 | FUN_0001c5a0 */

void FUN_0001c5a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setCrane_provideContainerOptions_00028f58);
  return;
}


/* Address: 0001c5c0 | FUN_0001c5c0 */

void FUN_0001c5c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setCrane_reappearsAfterUnlock__00028f60);
  return;
}


/* Address: 0001c5e0 | FUN_0001c5e0 */

void FUN_0001c5e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setEnvironment__00028f68);
  return;
}


/* Address: 0001c600 | FUN_0001c600 */

void FUN_0001c600(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setErrorMessage__00028f70);
  return;
}


/* Address: 0001c620 | FUN_0001c620 */

void FUN_0001c620(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setErrorTitle__00028f78);
  return;
}


/* Address: 0001c640 | FUN_0001c640 */

void FUN_0001c640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setHandler__00028f80);
  return;
}


/* Address: 0001c660 | FUN_0001c660 */

void FUN_0001c660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setHeader__00028f88);
  return;
}


/* Address: 0001c680 | FUN_0001c680 */

void FUN_0001c680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setIgnoreIfAlreadyDisplaying__00028f90);
  return;
}


/* Address: 0001c6a0 | FUN_0001c6a0 */

void FUN_0001c6a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setLaunchPath__00028f98);
  return;
}


/* Address: 0001c6c0 | FUN_0001c6c0 */

void FUN_0001c6c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setLocalizedSubtitle__00028fa0);
  return;
}


/* Address: 0001c6e0 | FUN_0001c6e0 */

void FUN_0001c6e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setLocalizedTitle__00028fa8);
  return;
}


/* Address: 0001c700 | FUN_0001c700 */

void FUN_0001c700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setMessage__00028fb0);
  return;
}


/* Address: 0001c720 | FUN_0001c720 */

void FUN_0001c720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setNeedsConstraintRebuild__00028fb8);
  return;
}


/* Address: 0001c740 | FUN_0001c740 */

void FUN_0001c740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setNeedsLayout_00028fc0);
  return;
}


/* Address: 0001c760 | FUN_0001c760 */

void FUN_0001c760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setObject_forKey__00028fc8);
  return;
}


/* Address: 0001c780 | FUN_0001c780 */

void FUN_0001c780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setObject_forKeyedSubscript__00028fd0);
  return;
}


/* Address: 0001c7a0 | FUN_0001c7a0 */

void FUN_0001c7a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setPlaceholder__00028fd8);
  return;
}


/* Address: 0001c7c0 | FUN_0001c7c0 */

void FUN_0001c7c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setSourceRect__00028fe0);
  return;
}


/* Address: 0001c7e0 | FUN_0001c7e0 */

void FUN_0001c7e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setSourceView__00028fe8);
  return;
}


/* Address: 0001c800 | FUN_0001c800 */

void FUN_0001c800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setSubtitle__00028ff0);
  return;
}


/* Address: 0001c820 | FUN_0001c820 */

void FUN_0001c820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setText__00028ff8);
  return;
}


/* Address: 0001c840 | FUN_0001c840 */

void FUN_0001c840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setTitle__00029000);
  return;
}


/* Address: 0001c860 | FUN_0001c860 */

void FUN_0001c860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setTopic__00029008);
  return;
}


/* Address: 0001c880 | FUN_0001c880 */

void FUN_0001c880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setTranslatesAutoresizingMaskInt_00029010);
  return;
}


/* Address: 0001c8a0 | FUN_0001c8a0 */

void FUN_0001c8a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setType__00029018);
  return;
}


/* Address: 0001c8c0 | FUN_0001c8c0 */

void FUN_0001c8c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setUserInfo__00029020);
  return;
}


/* Address: 0001c8e0 | FUN_0001c8e0 */

void FUN_0001c8e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setValue_forKey__00029028);
  return;
}


/* Address: 0001c900 | FUN_0001c900 */

void FUN_0001c900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_setWithObjects__00029030);
  return;
}


/* Address: 0001c920 | FUN_0001c920 */

void FUN_0001c920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_sharedApplication_00029038);
  return;
}


/* Address: 0001c940 | FUN_0001c940 */

void FUN_0001c940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_sharedInstance_00029040);
  return;
}


/* Address: 0001c960 | FUN_0001c960 */

void FUN_0001c960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_sharedManager_00029048);
  return;
}


/* Address: 0001c980 | FUN_0001c980 */

void FUN_0001c980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_sharedService_00029050);
  return;
}


/* Address: 0001c9a0 | FUN_0001c9a0 */

void FUN_0001c9a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_startIfPossible_00029058);
  return;
}


/* Address: 0001c9c0 | FUN_0001c9c0 */

void FUN_0001c9c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_stringByAddingPercentEscapesUsin_00029060);
  return;
}


/* Address: 0001c9e0 | FUN_0001c9e0 */

void FUN_0001c9e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_stringByReplacingOccurrencesOfSt_00029068);
  return;
}


/* Address: 0001ca00 | FUN_0001ca00 */

void FUN_0001ca00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_stringForKey__00029070);
  return;
}


/* Address: 0001ca20 | FUN_0001ca20 */

void FUN_0001ca20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_stringWithFormat__00029078);
  return;
}


/* Address: 0001ca40 | FUN_0001ca40 */

void FUN_0001ca40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_stringWithUTF8String__00029080);
  return;
}


/* Address: 0001ca60 | FUN_0001ca60 */

void FUN_0001ca60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_subtitle_00029088);
  return;
}


/* Address: 0001ca80 | FUN_0001ca80 */

void FUN_0001ca80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_systemImageNamed__00029090);
  return;
}


/* Address: 0001caa0 | FUN_0001caa0 */

void FUN_0001caa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_text_00029098);
  return;
}


/* Address: 0001cac0 | FUN_0001cac0 */

void FUN_0001cac0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_textFields_000290a0);
  return;
}


/* Address: 0001cae0 | FUN_0001cae0 */

void FUN_0001cae0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_threadDictionary_000290a8);
  return;
}


/* Address: 0001cb00 | FUN_0001cb00 */

void FUN_0001cb00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_title_000290b0);
  return;
}


/* Address: 0001cb20 | FUN_0001cb20 */

void FUN_0001cb20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_titleLabel_000290b8);
  return;
}


/* Address: 0001cb40 | FUN_0001cb40 */

void FUN_0001cb40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_topic_000290c0);
  return;
}


/* Address: 0001cb60 | FUN_0001cb60 */

void FUN_0001cb60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_trailingAnchor_000290c8);
  return;
}


/* Address: 0001cb80 | FUN_0001cb80 */

void FUN_0001cb80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_trailingView_000290d0);
  return;
}


/* Address: 0001cba0 | FUN_0001cba0 */

void FUN_0001cba0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_type_000290d8);
  return;
}


/* Address: 0001cbc0 | FUN_0001cbc0 */

void FUN_0001cbc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_unregisterAllEvents_000290e0);
  return;
}


/* Address: 0001cbe0 | FUN_0001cbe0 */

void FUN_0001cbe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_unregisterAllListeners_000290e8);
  return;
}


/* Address: 0001cc00 | FUN_0001cc00 */

void FUN_0001cc00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_unregisterEventDataSourceWithEve_000290f0);
  return;
}


/* Address: 0001cc20 | FUN_0001cc20 */

void FUN_0001cc20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_unregisterFromNotificationsIfNee_000290f8);
  return;
}


/* Address: 0001cc40 | FUN_0001cc40 */

void FUN_0001cc40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_unregisterListenerWithName__00029100);
  return;
}


/* Address: 0001cc60 | FUN_0001cc60 */

void FUN_0001cc60(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_unregisterSetActiveContainerList_00029108);
  return;
}


/* Address: 0001cc80 | FUN_0001cc80 */

void FUN_0001cc80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_updateAvailableListeners_00029110);
  return;
}


/* Address: 0001cca0 | FUN_0001cca0 */

void FUN_0001cca0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_updateConstraints_00029118);
  return;
}


/* Address: 0001ccc0 | FUN_0001ccc0 */

void FUN_0001ccc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_updateProvidedEvents_00029120);
  return;
}


/* Address: 0001cce0 | FUN_0001cce0 */

void FUN_0001cce0(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_updateSetActiveContainerListener_00029128);
  return;
}


/* Address: 0001cd00 | FUN_0001cd00 */

void FUN_0001cd00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_uppercaseString_00029130);
  return;
}


/* Address: 0001cd20 | FUN_0001cd20 */

void FUN_0001cd20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_userInfo_00029138);
  return;
}


/* Address: 0001cd40 | FUN_0001cd40 */

void FUN_0001cd40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_userInterfaceLayoutDirection_00029140);
  return;
}


/* Address: 0001cd60 | FUN_0001cd60 */

void FUN_0001cd60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_userNotification_00029148);
  return;
}


/* Address: 0001cd80 | FUN_0001cd80 */

void FUN_0001cd80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_valueForKey__00029150);
  return;
}


/* Address: 0001cda0 | FUN_0001cda0 */

void FUN_0001cda0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_valueWithBytes_objCType__00029158);
  return;
}


/* Address: 0001cdc0 | FUN_0001cdc0 */

void FUN_0001cdc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_verifyCraneInsuranceAndReply__00029160);
  return;
}


/* Address: 0001cde0 | FUN_0001cde0 */

void FUN_0001cde0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_verifyCraneSupportLoadedIntoDaem_00029168);
  return;
}


/* Address: 0001ce00 | FUN_0001ce00 */

void FUN_0001ce00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_waitUntilExit_00029170);
  return;
}


/* Address: 0001ce20 | FUN_0001ce20 */

void FUN_0001ce20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_widthAnchor_00029178);
  return;
}


/* Address: 0001ce40 | FUN_0001ce40 */

void FUN_0001ce40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_000240a0)(param_1,PTR_s_writeToURL_error__00029180);
  return;
}

