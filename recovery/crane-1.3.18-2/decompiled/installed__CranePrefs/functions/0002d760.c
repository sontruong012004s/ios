/* Address: 0002d760 | _mz_zip_reader_delete */

void _mz_zip_reader_delete(void **param_1)

{
  void *pvVar1;
  
  if (param_1 != (void **)0x0) {
    pvVar1 = *param_1;
    if (pvVar1 != (void *)0x0) {
      _mz_zip_reader_close(pvVar1);
      _free(pvVar1);
    }
    *param_1 = (void *)0x0;
  }
  return;
}


