/* Address: 00013c08 | FUN_00013c08 */

undefined8 FUN_00013c08(int **param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  
  piVar4 = *param_1;
  iVar2 = piVar4[4];
  if ((*(byte *)(param_1 + 1) >> 1 & 1) == 0) {
    lVar1 = *(long *)(piVar4 + 6);
  }
  else {
    lVar1 = *(long *)(piVar4 + 6);
    if (iVar2 == 0) {
      if (lVar1 == *(long *)(piVar4 + 2)) {
        uVar3 = (ulong)(uint)((int)lVar1 - (int)(param_3 + param_2));
        _memory_stream_copy_data(param_1,param_2,param_1,0,uVar3);
        _ftruncate(*piVar4,uVar3);
        return 0;
      }
      iVar2 = 0;
    }
  }
  piVar4[4] = iVar2 + (int)param_2;
  *(long *)(piVar4 + 6) = lVar1 - (param_3 + param_2);
  return 0;
}


