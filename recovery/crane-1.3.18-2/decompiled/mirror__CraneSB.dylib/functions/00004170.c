/* Address: 00004170 | FUN_00004170 */

void FUN_00004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_00029c60 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_00029c68 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_00029c70 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_00029c80 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_00029c78 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_00029c60 == (code *)0x0) {
    DAT_00029c60 = FUN_000042ac;
  }
  if (DAT_00029c68 == (code *)0x0) {
    DAT_00029c68 = FUN_000042b8;
  }
  if (DAT_00029c70 == (code *)0x0) {
    DAT_00029c70 = FUN_000042c4;
  }
  if (DAT_00029c80 == (code *)0x0) {
    DAT_00029c80 = FUN_000042d0;
  }
  if (DAT_00029c78 == (code *)0x0) {
    DAT_00029c78 = FUN_00004384;
  }
  DAT_00029c60 = DAT_00029c60;
  DAT_00029c68 = DAT_00029c68;
  DAT_00029c70 = DAT_00029c70;
  return;
}


