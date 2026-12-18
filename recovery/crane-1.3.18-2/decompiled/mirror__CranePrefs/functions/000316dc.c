/* Address: 000316dc | FUN_000316dc */

void FUN_000316dc(long param_1)

{
  if (*(long *)(param_1 + 0x120) != 0) {
    _mz_stream_delete(param_1 + 0x120);
  }
  *(undefined8 *)(param_1 + 0x120) = 0;
  if (*(long *)(param_1 + 0x118) != 0) {
    _mz_stream_delete(param_1 + 0x118);
  }
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined *)(param_1 + 0x175) = 0;
  return;
}


