/* Address: 00032380 | _mz_zip_extrafield_read */

undefined8 _mz_zip_extrafield_read(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if (((param_2 != 0) && (param_3 != 0)) &&
     (uVar1 = _mz_stream_read_uint16(param_1), (int)uVar1 == 0)) {
    uVar1 = _mz_stream_read_uint16(param_1,param_3);
    return uVar1;
  }
  return uVar1;
}


