/* Address: 00028298 | _mz_os_utf8_string_delete */

void _mz_os_utf8_string_delete(void **param_1)

{
  if (param_1 != (void **)0x0) {
    _free(*param_1);
    *param_1 = (void *)0x0;
  }
  return;
}


