/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_00024ac8 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_00024ad0 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_00024ad8 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_00024ae8 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_00024ae0 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_00024ac8 == (code *)0x0) {
    DAT_00024ac8 = FUN_000042ac;
  }
  if (DAT_00024ad0 == (code *)0x0) {
    DAT_00024ad0 = FUN_000042b8;
  }
  if (DAT_00024ad8 == (code *)0x0) {
    DAT_00024ad8 = FUN_000042c4;
  }
  if (DAT_00024ae8 == (code *)0x0) {
    DAT_00024ae8 = FUN_000042d0;
  }
  if (DAT_00024ae0 == (code *)0x0) {
    DAT_00024ae0 = FUN_00004384;
  }
  DAT_00024ac8 = DAT_00024ac8;
  DAT_00024ad0 = DAT_00024ad0;
  DAT_00024ad8 = DAT_00024ad8;
  return;
}


