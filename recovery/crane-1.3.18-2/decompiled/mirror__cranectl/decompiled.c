/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 100004000 | _printUsage */

void _printUsage(void)

{
  _puts(
       "Usage: cranectl\n\t--list <optional:app-id>\n\t--switch <app-id> (name:<container-name> / <container-id>)\n\t--create <app-id> <container-name>\n\t--wipe <app-id> (name:<container-name> / <container-id>)\n\t--delete <app-id> (name:<container-name> / <container-id>)"
       );
                    /* WARNING: Subroutine does not return */
  _exit(1);
}


/* Address: 10000401c | _resolveContainer */

void _resolveContainer(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100008050;
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  auVar12 = _objc_retain(param_3);
  uVar4 = auVar12._0_8_;
  iVar1 = FUN_100004980(uVar4,auVar12._8_8_,&cf_name_);
  if (iVar1 == 0) {
    uVar8 = _objc_retain(uVar4);
  }
  else {
    FUN_100004a40(uVar4,extraout_x1,5);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    FUN_1000048e0(uVar2,auVar13._8_8_,uVar3);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar12._0_8_;
    auVar12 = FUN_100004900(uVar5,auVar12._8_8_,&local_130,auStack_f0,0x10);
    if (auVar12._0_8_ == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      lVar11 = *local_120;
      do {
        uVar6 = auVar12._8_8_;
        lVar7 = 0;
        uVar9 = uVar8;
        do {
          if (*local_120 != lVar11) {
            _objc_enumerationMutation(uVar5);
            uVar6 = extraout_x1_00;
          }
          uVar10 = *(undefined8 *)(lStack_128 + lVar7 * 8);
          FUN_100004960(uVar2,uVar6,uVar10,uVar3,1);
          auVar14 = _objc_retainAutoreleasedReturnValue();
          iVar1 = FUN_1000049c0(auVar14._0_8_,auVar14._8_8_,auVar13._0_8_);
          uVar8 = uVar9;
          if (iVar1 != 0) {
            uVar8 = _objc_retain(uVar10);
            _objc_release(uVar9);
          }
          _objc_release(auVar14._0_8_);
          lVar7 = lVar7 + 1;
          uVar6 = extraout_x1_01;
          uVar9 = uVar8;
        } while (auVar12._0_8_ != lVar7);
        auVar12 = FUN_100004900(uVar5,extraout_x1_01,&local_130,auStack_f0,0x10);
      } while (auVar12._0_8_ != 0);
    }
    _objc_release(uVar5);
    _objc_release(auVar13._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100008050 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  _objc_autoreleaseReturnValue(uVar8);
  return;
}


/* Address: 100004204 | entry */

undefined8 entry(uint param_1,long param_2)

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
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined auVar15 [16];
  long local_2c8;
  undefined8 local_2b0;
  long lStack_2a8;
  long *local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  long lStack_268;
  long *local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  long lStack_228;
  long *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined auStack_1f0 [128];
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100008050;
  uVar2 = _objc_autoreleasePoolPush();
  FUN_100004a00(PTR__OBJC_CLASS___CraneManager_10000c070);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  if ((int)param_1 < 2) goto LAB_1000047f0;
  pcVar12 = *(char **)(param_2 + 8);
  iVar1 = _strcmp(pcVar12,"--list");
  if (iVar1 == 0) {
    if (param_1 != 2) {
      FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      if (lVar6 != 0) {
        uStack_208 = 0;
        local_210 = 0;
        uStack_1f8 = 0;
        uStack_200 = 0;
        lStack_228 = 0;
        local_230 = 0;
        uStack_218 = 0;
        local_220 = (long *)0x0;
        FUN_1000048e0(uVar3);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        uVar4 = auVar15._0_8_;
        auVar15 = FUN_100004900(uVar4,auVar15._8_8_,&local_230,auStack_f0,0x10);
        if (auVar15._0_8_ != 0) {
          lVar8 = *local_220;
          do {
            uVar5 = auVar15._8_8_;
            lVar9 = 0;
            do {
              if (*local_220 != lVar8) {
                _objc_enumerationMutation(uVar4);
                uVar5 = extraout_x1_00;
              }
              uVar13 = *(undefined8 *)(lStack_228 + lVar9 * 8);
              FUN_100004960(uVar3,uVar5,uVar13,lVar6,1);
              uVar5 = _objc_retainAutoreleasedReturnValue();
              _objc_retainAutorelease();
              FUN_1000048c0();
              _objc_retainAutorelease(uVar13);
              FUN_1000048c0();
              _printf("%s (%s)\n");
              _objc_release(uVar5);
              lVar9 = lVar9 + 1;
              uVar5 = extraout_x1_01;
            } while (auVar15._0_8_ != lVar9);
            auVar15 = FUN_100004900(uVar4,extraout_x1_01,&local_230,auStack_f0,0x10);
          } while (auVar15._0_8_ != 0);
        }
        _objc_release(uVar4);
        goto LAB_1000047a0;
      }
    }
    uStack_248 = 0;
    local_250 = 0;
    uStack_238 = 0;
    uStack_240 = 0;
    lStack_268 = 0;
    local_270 = 0;
    uStack_258 = 0;
    local_260 = (long *)0x0;
    FUN_1000049a0(uVar3);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    lVar6 = auVar15._0_8_;
    auVar15 = FUN_100004900(lVar6,auVar15._8_8_,&local_270,auStack_170,0x10);
    if (auVar15._0_8_ != 0) {
      lVar8 = *local_260;
      do {
        uVar4 = auVar15._8_8_;
        local_2c8 = auVar15._0_8_;
        lVar9 = 0;
        do {
          if (*local_260 != lVar8) {
            _objc_enumerationMutation(lVar6);
            uVar4 = extraout_x1_02;
          }
          uVar5 = *(undefined8 *)(lStack_268 + lVar9 * 8);
          lStack_2a8 = 0;
          local_2b0 = 0;
          uStack_298 = 0;
          local_2a0 = (long *)0x0;
          uStack_288 = 0;
          local_290 = 0;
          uStack_278 = 0;
          uStack_280 = 0;
          FUN_1000048e0(uVar3,uVar4,uVar5);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          uVar4 = auVar15._0_8_;
          lVar7 = FUN_100004900(uVar4,auVar15._8_8_,&local_2b0,auStack_1f0,0x10);
          if (lVar7 != 0) {
            lVar11 = *local_2a0;
            do {
              lVar10 = 0;
              do {
                if (*local_2a0 != lVar11) {
                  _objc_enumerationMutation(uVar4);
                }
                uVar14 = *(undefined8 *)(lStack_2a8 + lVar10 * 8);
                _objc_retainAutorelease(uVar5);
                FUN_1000048c0();
                FUN_100004960(uVar3,extraout_x1_03,uVar14,uVar5,1);
                uVar13 = _objc_retainAutoreleasedReturnValue();
                _objc_retainAutorelease();
                FUN_1000048c0();
                _objc_retainAutorelease(uVar14);
                FUN_1000048c0();
                _printf("%s - %s (%s)\n");
                _objc_release(uVar13);
                lVar10 = lVar10 + 1;
              } while (lVar7 != lVar10);
              lVar7 = FUN_100004900(uVar4,extraout_x1_04,&local_2b0,auStack_1f0,0x10);
            } while (lVar7 != 0);
          }
          _objc_release(uVar4);
          lVar9 = lVar9 + 1;
          uVar4 = extraout_x1_05;
        } while (lVar9 != local_2c8);
        auVar15 = FUN_100004900(lVar6,extraout_x1_05,&local_270,auStack_170,0x10);
      } while (auVar15._0_8_ != 0);
    }
  }
  else {
    iVar1 = _strcmp(pcVar12,"--switch");
    if (iVar1 == 0) {
      if (param_1 < 4) goto LAB_1000047f0;
      FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      lVar6 = auVar15._0_8_;
      FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078,auVar15._8_8_,
                    *(undefined8 *)(param_2 + 0x18));
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _resolveContainer(uVar3,lVar6,uVar4);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar4);
      FUN_1000049e0(uVar3,extraout_x1_06,uVar5,lVar6);
    }
    else {
      iVar1 = _strcmp(pcVar12,"--create");
      if (iVar1 == 0) {
        if (param_1 < 4) goto LAB_1000047f0;
        FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        lVar6 = auVar15._0_8_;
        FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078,auVar15._8_8_,
                      *(undefined8 *)(param_2 + 0x18));
        auVar15 = _objc_retainAutoreleasedReturnValue();
        uVar5 = auVar15._0_8_;
        FUN_100004920(uVar3,auVar15._8_8_,uVar5,lVar6);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_retainAutorelease();
        pcVar12 = (char *)FUN_1000048c0();
        _puts(pcVar12);
        _objc_release(uVar4);
      }
      else {
        iVar1 = _strcmp(pcVar12,"--wipe");
        if (iVar1 == 0) {
          if (param_1 < 4) goto LAB_1000047f0;
          FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          lVar6 = auVar15._0_8_;
          FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078,auVar15._8_8_,
                        *(undefined8 *)(param_2 + 0x18));
          uVar4 = _objc_retainAutoreleasedReturnValue();
          _resolveContainer(uVar3,lVar6,uVar4);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar4);
          FUN_100004a60(uVar3,extraout_x1_07,uVar5,lVar6,1);
        }
        else {
          iVar1 = _strcmp(pcVar12,"--delete");
          if ((iVar1 != 0) || (param_1 < 4)) {
LAB_1000047f0:
            _puts(
                 "Usage: cranectl\n\t--list <optional:app-id>\n\t--switch <app-id> (name:<container-name> / <container-id>)\n\t--create <app-id> <container-name>\n\t--wipe <app-id> (name:<container-name> / <container-id>)\n\t--delete <app-id> (name:<container-name> / <container-id>)"
                 );
                    /* WARNING: Subroutine does not return */
            _exit(1);
          }
          FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          lVar6 = auVar15._0_8_;
          FUN_100004a20(PTR__OBJC_CLASS___NSString_10000c078,auVar15._8_8_,
                        *(undefined8 *)(param_2 + 0x18));
          uVar4 = _objc_retainAutoreleasedReturnValue();
          _resolveContainer(uVar3,lVar6,uVar4);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar4);
          FUN_100004940(uVar3,extraout_x1,uVar5,lVar6);
        }
      }
    }
    _objc_release(uVar5);
  }
LAB_1000047a0:
  _objc_release(lVar6);
  _objc_release(uVar3);
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100008050 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}


/* Address: 100004808 | ___stack_chk_fail */

void ___stack_chk_fail(void)

{
  (*(code *)PTR____stack_chk_fail_100008048)();
  return;
}


/* Address: 100004814 | _exit */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int param_1)

{
  (*(code *)PTR__exit_100008058)(param_1);
  return;
}


/* Address: 100004820 | _objc_autoreleasePoolPop */

void _objc_autoreleasePoolPop(void)

{
  (*(code *)PTR__objc_autoreleasePoolPop_100008000)();
  return;
}


/* Address: 10000482c | _objc_autoreleasePoolPush */

void _objc_autoreleasePoolPush(void)

{
  (*(code *)PTR__objc_autoreleasePoolPush_100008008)();
  return;
}


/* Address: 100004838 | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_100008010)();
  return;
}


/* Address: 100004844 | _objc_enumerationMutation */

void _objc_enumerationMutation(void)

{
  (*(code *)PTR__objc_enumerationMutation_100008018)();
  return;
}


/* Address: 100004850 | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_100008028)();
  return;
}


/* Address: 10000485c | _objc_retain */

void _objc_retain(void)

{
  (*(code *)PTR__objc_retain_100008030)();
  return;
}


/* Address: 100004868 | _objc_retainAutorelease */

void _objc_retainAutorelease(void)

{
  (*(code *)PTR__objc_retainAutorelease_100008038)();
  return;
}


/* Address: 100004874 | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_100008040)();
  return;
}


/* Address: 100004880 | _printf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _printf(char *param_1,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__printf_100008060)((int)param_1);
  return iVar1;
}


/* Address: 10000488c | _puts */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _puts(char *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__puts_100008068)((int)param_1);
  return iVar1;
}


/* Address: 100004898 | _strcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcmp(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strcmp_100008070)((int)param_1);
  return iVar1;
}


/* Address: 1000048c0 | FUN_1000048c0 */

void FUN_1000048c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_UTF8String_10000c000);
  return;
}


/* Address: 1000048e0 | FUN_1000048e0 */

void FUN_1000048e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_containerIdentifiersOfApplicatio_10000c008);
  return;
}


/* Address: 100004900 | FUN_100004900 */

void FUN_100004900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_countByEnumeratingWithState_obje_10000c010);
  return;
}


/* Address: 100004920 | FUN_100004920 */

void FUN_100004920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_createNewContainerWithName_forAp_10000c018);
  return;
}


/* Address: 100004940 | FUN_100004940 */

void FUN_100004940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_deleteContainerWithIdentifier_fo_10000c020);
  return;
}


/* Address: 100004960 | FUN_100004960 */

void FUN_100004960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_displayNameForContainerWithIdent_10000c028);
  return;
}


/* Address: 100004980 | FUN_100004980 */

void FUN_100004980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_hasPrefix__10000c030);
  return;
}


/* Address: 1000049a0 | FUN_1000049a0 */

void FUN_1000049a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_identfiersOfApplicationsThatHave_10000c038);
  return;
}


/* Address: 1000049c0 | FUN_1000049c0 */

void FUN_1000049c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_isEqualToString__10000c040);
  return;
}


/* Address: 1000049e0 | FUN_1000049e0 */

void FUN_1000049e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_setActiveContainerIdentifier_for_10000c048);
  return;
}


/* Address: 100004a00 | FUN_100004a00 */

void FUN_100004a00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_sharedManager_10000c050);
  return;
}


/* Address: 100004a20 | FUN_100004a20 */

void FUN_100004a20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_stringWithUTF8String__10000c058);
  return;
}


/* Address: 100004a40 | FUN_100004a40 */

void FUN_100004a40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_substringFromIndex__10000c060);
  return;
}


/* Address: 100004a60 | FUN_100004a60 */

void FUN_100004a60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008020)(param_1,PTR_s_wipeContainerWithIdentifier_forA_10000c068);
  return;
}

