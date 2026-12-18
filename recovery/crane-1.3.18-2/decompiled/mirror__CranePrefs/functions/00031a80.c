/* Address: 00031a80 | FUN_00031a80 */

void FUN_00031a80(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  
  iVar1 = _mz_stream_write_uint32(param_1,0x8074b50);
  if ((iVar1 == 0) && (iVar1 = _mz_stream_write_uint32(param_1,param_3), iVar1 == 0)) {
    if (param_2 == 0) {
      iVar1 = _mz_stream_write_uint32(param_1,param_4);
      if (iVar1 == 0) {
        _mz_stream_write_uint32(param_1,param_5);
        return;
      }
    }
    else {
      iVar1 = _mz_stream_write_int64(param_1,param_4);
      if (iVar1 == 0) {
        _mz_stream_write_int64(param_1,param_5);
        return;
      }
    }
  }
  return;
}


