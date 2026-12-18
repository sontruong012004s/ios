/* Address: 0002a7a8 | _mz_stream_split_delete */

void _mz_stream_split_delete(void **param_1)

{
  void *pvVar1;
  
  if (param_1 != (void **)0x0) {
    pvVar1 = *param_1;
    if (pvVar1 != (void *)0x0) {
      if (*(void **)((long)pvVar1 + 0x48) != (void *)0x0) {
        _free(*(void **)((long)pvVar1 + 0x48));
      }
      if (*(void **)((long)pvVar1 + 0x58) != (void *)0x0) {
        _free(*(void **)((long)pvVar1 + 0x58));
      }
      _free(pvVar1);
    }
    *param_1 = (void *)0x0;
  }
  return;
}


