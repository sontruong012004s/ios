/* Address: 00013544 | _csd_superblob_free */

void _csd_superblob_free(void *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)((long)param_1 + 8);
  while (plVar1 != (long *)0x0) {
    plVar1 = (long *)*plVar1;
    _csd_blob_free();
  }
  _free(param_1);
  return;
}


