/* Address: 000137dc | _fat_find_slice */

long _fat_find_slice(long param_1,int param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x10) != 0) {
    plVar3 = *(long **)(param_1 + 8);
    do {
      lVar1 = *plVar3;
      if (((lVar1 != 0) && (*(int *)(lVar1 + 0x10) == param_2)) &&
         (*(int *)(lVar1 + 0x14) == param_3)) {
        return lVar1;
      }
      plVar3 = plVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return 0;
}


