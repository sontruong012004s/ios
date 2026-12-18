/* Address: 00015844 | _memory_stream_get_size */

undefined8 _memory_stream_get_size(long param_1)

{
  int iVar1;
  undefined8 local_18;
  
  if ((*(code **)(param_1 + 0x20) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_1 + 0x20))(param_1,&local_18), iVar1 != 0)) {
    local_18 = 0xffffffffffffffff;
  }
  return local_18;
}


