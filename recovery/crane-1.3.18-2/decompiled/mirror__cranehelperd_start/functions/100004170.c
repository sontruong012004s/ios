/* Address: 100004170 | FUN_100004170 */

void FUN_100004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_10000c030 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_10000c038 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_10000c040 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_10000c050 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_10000c048 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_10000c030 == (code *)0x0) {
    DAT_10000c030 = FUN_1000042ac;
  }
  if (DAT_10000c038 == (code *)0x0) {
    DAT_10000c038 = FUN_1000042b8;
  }
  if (DAT_10000c040 == (code *)0x0) {
    DAT_10000c040 = FUN_1000042c4;
  }
  if (DAT_10000c050 == (code *)0x0) {
    DAT_10000c050 = FUN_1000042d0;
  }
  if (DAT_10000c048 == (code *)0x0) {
    DAT_10000c048 = FUN_100004384;
  }
  DAT_10000c030 = DAT_10000c030;
  DAT_10000c038 = DAT_10000c038;
  DAT_10000c040 = DAT_10000c040;
  return;
}


