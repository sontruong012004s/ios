/* Address: 0001339c | _csd_superblob_find_best_code_directory */

long * _csd_superblob_find_best_code_directory(long param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  
  plVar2 = *(long **)(param_1 + 8);
  if (plVar2 == (long *)0x0) {
    plVar4 = (long *)0x0;
  }
  else {
    uVar5 = 0;
    plVar3 = (long *)0x0;
    do {
      plVar4 = plVar3;
      uVar1 = uVar5;
      if ((*(int *)(plVar2 + 1) - 0x1000U < 5 || *(int *)(plVar2 + 1) == 0) &&
         (uVar1 = _csd_code_directory_calculate_rank(plVar2), plVar4 = plVar2, uVar1 <= uVar5)) {
        plVar4 = plVar3;
        uVar1 = uVar5;
      }
      uVar5 = uVar1;
      plVar2 = (long *)*plVar2;
      plVar3 = plVar4;
    } while (plVar2 != (long *)0x0);
  }
  return plVar4;
}


