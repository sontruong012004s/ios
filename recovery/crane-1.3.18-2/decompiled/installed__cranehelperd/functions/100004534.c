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


