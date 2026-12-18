/* Address: 0002ca30 | _mz_zip_reader_entry_get_info */

undefined4 _mz_zip_reader_entry_get_info(long *param_1,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = 0xffffff9a;
  if (((param_1 != (long *)0x0) && (param_2 != (long *)0x0)) && (*param_1 != 0)) {
    lVar2 = param_1[7];
    *param_2 = lVar2;
    uVar1 = 0xffffff95;
    if (lVar2 != 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


