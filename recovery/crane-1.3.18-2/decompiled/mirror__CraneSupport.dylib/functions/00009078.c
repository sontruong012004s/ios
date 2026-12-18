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


