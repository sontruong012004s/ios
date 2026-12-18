/* Address: 100006100 | FUN_100006100 */

void FUN_100006100(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_100012808 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_100012810 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_100012818 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_100012828 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_100012820 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_100012808 == (code *)0x0) {
    DAT_100012808 = FUN_10000623c;
  }
  if (DAT_100012810 == (code *)0x0) {
    DAT_100012810 = FUN_100006248;
  }
  if (DAT_100012818 == (code *)0x0) {
    DAT_100012818 = FUN_100006254;
  }
  if (DAT_100012828 == (code *)0x0) {
    DAT_100012828 = FUN_100006260;
  }
  if (DAT_100012820 == (code *)0x0) {
    DAT_100012820 = FUN_100006314;
  }
  DAT_100012808 = DAT_100012808;
  DAT_100012810 = DAT_100012810;
  DAT_100012818 = DAT_100012818;
  return;
}


