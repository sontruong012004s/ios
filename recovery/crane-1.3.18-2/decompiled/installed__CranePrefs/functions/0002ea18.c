/* Address: 0002ea18 | _mz_zip_writer_create */

void _mz_zip_writer_create(void **param_1)

{
  void *pvVar1;
  
  pvVar1 = _calloc(1,0x10130);
  if (pvVar1 != (void *)0x0) {
    *(undefined *)((long)pvVar1 + 0x12f) = 1;
    *(undefined4 *)((long)pvVar1 + 0x128) = 0x90008;
    *(undefined4 *)((long)pvVar1 + 0xe8) = 1000;
  }
  if (param_1 != (void **)0x0) {
    *param_1 = pvVar1;
  }
  return;
}


