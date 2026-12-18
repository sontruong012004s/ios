/* Address: 0002c488 | _mz_stream_raw_delete */

void _mz_stream_raw_delete(void **param_1)

{
  if (param_1 != (void **)0x0) {
    if (*param_1 != (void *)0x0) {
      _free(*param_1);
    }
    *param_1 = (void *)0x0;
  }
  return;
}


