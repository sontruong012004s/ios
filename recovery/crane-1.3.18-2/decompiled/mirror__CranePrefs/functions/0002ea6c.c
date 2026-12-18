/* Address: 0002ea6c | _mz_zip_writer_delete */

void _mz_zip_writer_delete(void **param_1)

{
  void *pvVar1;
  
  if (param_1 != (void **)0x0) {
    pvVar1 = *param_1;
    if (pvVar1 != (void *)0x0) {
      _mz_zip_writer_close(pvVar1);
      if (*(void **)((long)pvVar1 + 0x110) != (void *)0x0) {
        _free(*(void **)((long)pvVar1 + 0x110));
      }
      _free(pvVar1);
    }
    *param_1 = (void *)0x0;
  }
  return;
}


