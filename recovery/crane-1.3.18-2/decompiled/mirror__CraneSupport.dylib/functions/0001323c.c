/* Address: 0001323c | _csd_superblob_find_blob */

void _csd_superblob_find_blob(long param_1,int param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  
  plVar1 = *(long **)(param_1 + 8);
  if (plVar1 != (long *)0x0) {
    iVar2 = 0;
    do {
      if (*(int *)(plVar1 + 1) == param_2) {
        if (param_3 == (int *)0x0) {
          return;
        }
        *param_3 = iVar2;
        return;
      }
      iVar2 = iVar2 + 1;
      plVar1 = (long *)*plVar1;
    } while (plVar1 != (long *)0x0);
  }
  return;
}


