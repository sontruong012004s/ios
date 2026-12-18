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


