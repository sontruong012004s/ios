/* Address: 00026b2c | _zipClose2_64 */

undefined8 _zipClose2_64(long *param_1)

{
  undefined8 uVar1;
  
  if (param_1[1] == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = _zipClose2_MZ(param_1);
  }
  if (*param_1 != 0) {
    _mz_stream_close();
    _mz_stream_delete(param_1);
  }
  _free(param_1);
  return uVar1;
}


