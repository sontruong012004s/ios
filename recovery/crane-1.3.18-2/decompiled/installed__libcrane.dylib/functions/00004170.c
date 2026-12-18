/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_00018c20 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_00018c28 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_00018c30 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_00018c40 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_00018c38 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_00018c20 == (code *)0x0) {
    DAT_00018c20 = FUN_000042ac;
  }
  if (DAT_00018c28 == (code *)0x0) {
    DAT_00018c28 = FUN_000042b8;
  }
  if (DAT_00018c30 == (code *)0x0) {
    DAT_00018c30 = FUN_000042c4;
  }
  if (DAT_00018c40 == (code *)0x0) {
    DAT_00018c40 = FUN_000042d0;
  }
  if (DAT_00018c38 == (code *)0x0) {
    DAT_00018c38 = FUN_00004384;
  }
  DAT_00018c20 = DAT_00018c20;
  DAT_00018c28 = DAT_00018c28;
  DAT_00018c30 = DAT_00018c30;
  return;
}


