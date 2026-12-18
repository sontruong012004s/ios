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


