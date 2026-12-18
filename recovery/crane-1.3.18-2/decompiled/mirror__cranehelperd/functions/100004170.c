/* Address: 100004170 | FUN_100004170 */

void FUN_100004170(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_100015490 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_100015498 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_1000154a0 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_1000154b0 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_1000154a8 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_100015490 == (code *)0x0) {
    DAT_100015490 = FUN_1000042ac;
  }
  if (DAT_100015498 == (code *)0x0) {
    DAT_100015498 = FUN_1000042b8;
  }
  if (DAT_1000154a0 == (code *)0x0) {
    DAT_1000154a0 = FUN_1000042c4;
  }
  if (DAT_1000154b0 == (code *)0x0) {
    DAT_1000154b0 = FUN_1000042d0;
  }
  if (DAT_1000154a8 == (code *)0x0) {
    DAT_1000154a8 = FUN_100004384;
  }
  DAT_100015490 = DAT_100015490;
  DAT_100015498 = DAT_100015498;
  DAT_1000154a0 = DAT_1000154a0;
  return;
}


