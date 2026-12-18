/* Address: 000297cc | _mz_stream_mem_set_buffer */

void _mz_stream_mem_set_buffer(long param_1,undefined8 param_2,undefined4 param_3)

{
  *(undefined8 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  return;
}


