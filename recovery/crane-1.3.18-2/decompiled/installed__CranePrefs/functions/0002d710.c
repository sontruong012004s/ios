/* Address: 0002d710 | _mz_zip_reader_create */

void _mz_zip_reader_create(void **param_1)

{
  void *pvVar1;
  
  pvVar1 = _calloc(1,0x100b0);
  if (pvVar1 != (void *)0x0) {
    *(undefined *)((long)pvVar1 + 0x100a8) = 1;
    *(undefined4 *)((long)pvVar1 + 0x88) = 1000;
  }
  if (param_1 != (void **)0x0) {
    *param_1 = pvVar1;
  }
  return;
}


