/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_0000c1b0 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_0000c1b8 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_0000c1c0 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_0000c1d0 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_0000c1c8 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_0000c1b0 == (code *)0x0) {
    DAT_0000c1b0 = FUN_000042ac;
  }
  if (DAT_0000c1b8 == (code *)0x0) {
    DAT_0000c1b8 = FUN_000042b8;
  }
  if (DAT_0000c1c0 == (code *)0x0) {
    DAT_0000c1c0 = FUN_000042c4;
  }
  if (DAT_0000c1d0 == (code *)0x0) {
    DAT_0000c1d0 = FUN_000042d0;
  }
  if (DAT_0000c1c8 == (code *)0x0) {
    DAT_0000c1c8 = FUN_00004384;
  }
  DAT_0000c1b0 = DAT_0000c1b0;
  DAT_0000c1b8 = DAT_0000c1b8;
  DAT_0000c1c0 = DAT_0000c1c0;
  return;
}


