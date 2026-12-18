/* Address: 0002e874 | _mz_zip_writer_get_zip_handle */

undefined4 _mz_zip_writer_get_zip_handle(long *param_1,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (param_2 != (long *)0x0) {
    lVar2 = *param_1;
    *param_2 = lVar2;
    uVar1 = 0xffffff95;
    if (lVar2 != 0) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffff9a;
}


