/* Address: 0002d664 | _mz_zip_reader_get_comment */

undefined8 _mz_zip_reader_get_comment(long *param_1,long param_2)

{
  undefined8 uVar1;
  
  if (((param_1 != (long *)0x0) && (param_2 != 0)) && (*param_1 != 0)) {
    uVar1 = _mz_zip_get_comment();
    return uVar1;
  }
  return 0xffffff9a;
}


