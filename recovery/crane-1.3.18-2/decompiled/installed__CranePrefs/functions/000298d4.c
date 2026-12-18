/* Address: 000298d4 | _mz_stream_mem_delete */

void _mz_stream_mem_delete(void **param_1)

{
  void *pvVar1;
  
  if (param_1 != (void **)0x0) {
    pvVar1 = *param_1;
    if (pvVar1 != (void *)0x0) {
      if (((*(byte *)((long)pvVar1 + 0x10) >> 3 & 1) != 0) &&
         (*(void **)((long)pvVar1 + 0x18) != (void *)0x0)) {
        _free(*(void **)((long)pvVar1 + 0x18));
      }
      _free(pvVar1);
    }
    *param_1 = (void *)0x0;
  }
  return;
}


