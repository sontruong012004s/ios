/* Address: 00029bc0 | _mz_stream_os_delete */

void _mz_stream_os_delete(void **param_1)

{
  if (param_1 != (void **)0x0) {
    if (*param_1 != (void *)0x0) {
      _free(*param_1);
    }
    *param_1 = (void *)0x0;
  }
  return;
}


