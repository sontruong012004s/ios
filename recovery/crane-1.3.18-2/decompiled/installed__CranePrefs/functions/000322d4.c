/* Address: 000322d4 | _mz_zip_extrafield_find */

undefined8 _mz_zip_extrafield_find(undefined8 param_1,uint param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  undefined4 local_34;
  
  local_34 = 0;
  if (3 < param_3) {
    while ((iVar1 = _mz_stream_read_uint16(param_1,(long)&local_34 + 2), iVar1 == 0 &&
           (iVar1 = _mz_stream_read_uint16(param_1,&local_34), iVar1 == 0))) {
      if (local_34 >> 0x10 == param_2) {
        if (param_4 != (undefined2 *)0x0) {
          *param_4 = (undefined2)local_34;
          return 0;
        }
        return 0;
      }
      param_3 = (param_3 - (local_34 & 0xffff)) + 4;
      if (param_3 < 0) {
        return 0xffffff95;
      }
      iVar1 = _mz_stream_seek(param_1,(undefined2)local_34,1);
      if (iVar1 != 0) {
        return 0xffffff95;
      }
    }
  }
  return 0xffffff95;
}


