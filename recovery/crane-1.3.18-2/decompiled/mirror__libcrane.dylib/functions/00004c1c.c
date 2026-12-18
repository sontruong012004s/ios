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


