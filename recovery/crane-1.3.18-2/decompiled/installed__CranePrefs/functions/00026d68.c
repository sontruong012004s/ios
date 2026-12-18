/* Address: 00026d68 | _unzClose */

undefined8 _unzClose(long *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (long *)0x0) {
    uVar1 = 0xffffff9a;
  }
  else {
    if (param_1[1] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = _mz_zip_close();
      _mz_zip_delete(param_1 + 1);
    }
    if (*param_1 != 0) {
      _mz_stream_close();
      _mz_stream_delete(param_1);
    }
    _free(param_1);
  }
  return uVar1;
}


