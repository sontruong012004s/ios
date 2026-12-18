/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_00056958 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_00056960 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_00056968 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_00056978 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_00056970 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_00056958 == (code *)0x0) {
    DAT_00056958 = FUN_000042ac;
  }
  if (DAT_00056960 == (code *)0x0) {
    DAT_00056960 = FUN_000042b8;
  }
  if (DAT_00056968 == (code *)0x0) {
    DAT_00056968 = FUN_000042c4;
  }
  if (DAT_00056978 == (code *)0x0) {
    DAT_00056978 = FUN_000042d0;
  }
  if (DAT_00056970 == (code *)0x0) {
    DAT_00056970 = FUN_00004384;
  }
  DAT_00056958 = DAT_00056958;
  DAT_00056960 = DAT_00056960;
  DAT_00056968 = DAT_00056968;
  return;
}


