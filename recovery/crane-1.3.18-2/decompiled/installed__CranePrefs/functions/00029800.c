/* Address: 00029800 | _mz_stream_mem_get_buffer_at */

undefined8 _mz_stream_mem_get_buffer_at(long param_1,long param_2,long *param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff8f;
  if ((((-1 < param_2) && (param_3 != (long *)0x0)) && (param_2 <= *(int *)(param_1 + 0x20))) &&
     (*(long *)(param_1 + 0x18) != 0)) {
    uVar1 = 0;
    *param_3 = *(long *)(param_1 + 0x18) + param_2;
  }
  return uVar1;
}


