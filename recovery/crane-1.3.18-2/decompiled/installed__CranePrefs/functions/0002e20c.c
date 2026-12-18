/* Address: 0002e20c | _mz_zip_writer_add_buffer */

undefined8
_mz_zip_writer_add_buffer(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_48;
  
  local_48 = 0;
  if (param_1 == (long *)0x0) {
    uVar1 = 0xffffff9a;
  }
  else {
    uVar1 = 0xffffff9a;
    if ((param_2 != 0) && (*param_1 != 0)) {
      _mz_stream_mem_create(&local_48);
      _mz_stream_mem_set_buffer(local_48,param_2,param_3);
      uVar1 = _mz_stream_mem_open(local_48,0,1);
      if ((int)uVar1 == 0) {
        uVar1 = _mz_zip_writer_add_info(param_1,local_48,_mz_stream_mem_read,param_4);
      }
      _mz_stream_mem_delete(&local_48);
    }
  }
  return uVar1;
}


