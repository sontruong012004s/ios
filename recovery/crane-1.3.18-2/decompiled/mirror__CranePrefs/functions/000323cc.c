/* Address: 000323cc | _mz_zip_extrafield_write */

void _mz_zip_extrafield_write(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = _mz_stream_write_uint16();
  if (iVar1 != 0) {
    return;
  }
  _mz_stream_write_uint16(param_1,param_3);
  return;
}


