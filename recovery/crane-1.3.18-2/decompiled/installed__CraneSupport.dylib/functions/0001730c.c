/* Address: 0001730c | _pfsec_free */

void _pfsec_free(void *param_1)

{
  if ((*(void **)((long)param_1 + 0x40) != (void *)0x0) &&
     (*(char *)((long)param_1 + 0x50) == '\x01')) {
    _free(*(void **)((long)param_1 + 0x40));
  }
  _free(param_1);
  return;
}


