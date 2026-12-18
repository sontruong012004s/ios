/* Address: 000297d8 | _mz_stream_mem_get_buffer */

undefined8 _mz_stream_mem_get_buffer(long param_1,long *param_2)

{
  if (((param_2 != (long *)0x0) && (-1 < *(int *)(param_1 + 0x20))) &&
     (*(long *)(param_1 + 0x18) != 0)) {
    *param_2 = *(long *)(param_1 + 0x18);
    return 0;
  }
  return 0xffffff8f;
}


