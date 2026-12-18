/* Address: 0002eab4 | _mz_zip_create */

void _mz_zip_create(void **param_1)

{
  void *pvVar1;
  
  pvVar1 = _calloc(1,0x198);
  if (pvVar1 != (void *)0x0) {
    *(undefined *)((long)pvVar1 + 0x13d) = 1;
  }
  if (param_1 != (void **)0x0) {
    *param_1 = pvVar1;
  }
  return;
}


