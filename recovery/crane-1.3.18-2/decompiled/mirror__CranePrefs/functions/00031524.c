/* Address: 00031524 | _mz_zip_extrafield_contains */

undefined8
_mz_zip_extrafield_contains(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_48;
  
  local_48 = 0;
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && ((int)param_2 != 0)) {
    _mz_stream_mem_create(&local_48);
    _mz_stream_mem_set_buffer(local_48,param_1,param_2);
    uVar1 = _mz_zip_extrafield_find(local_48,param_3,param_2,param_4);
    _mz_stream_mem_delete(&local_48);
  }
  return uVar1;
}


