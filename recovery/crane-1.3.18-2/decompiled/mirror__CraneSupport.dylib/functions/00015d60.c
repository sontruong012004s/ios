/* Address: 00015d60 | _memory_stream_free */

void _memory_stream_free(void *param_1)

{
  if (*(code **)((long)param_1 + 0x50) != (code *)0x0) {
    (**(code **)((long)param_1 + 0x50))(param_1);
  }
  _free(param_1);
  return;
}


