/* Address: 000278f4 | _fill_memory_filefunc */

void _fill_memory_filefunc(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = _mz_stream_mem_get_interface();
    *param_1 = uVar1;
  }
  return;
}


