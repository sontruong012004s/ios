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


