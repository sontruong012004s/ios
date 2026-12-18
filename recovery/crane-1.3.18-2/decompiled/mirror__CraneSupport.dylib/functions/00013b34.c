/* Address: 00013b34 | FUN_00013b34 */

ssize_t FUN_00013b34(int **param_1,long param_2,size_t param_3,void *param_4)

{
  ulong uVar1;
  ssize_t sVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  
  if (((*(uint *)(param_1 + 1) ^ 0xffffffff) & 3) != 0) {
    return 0xffffffff;
  }
  piVar5 = *param_1;
  uVar1 = (ulong)(uint)piVar5[4] + param_2;
  uVar3 = *(ulong *)(piVar5 + 2);
  lVar4 = (uVar1 + param_3) - uVar3;
  if (uVar1 + param_3 < uVar3 || lVar4 == 0) {
    lVar4 = 0;
  }
  else if ((piVar5[4] != 0) || (*(ulong *)(piVar5 + 6) != uVar3)) {
    _puts("Error: file_stream_write failed, file is not auto expandable.");
    return 0xffffffff;
  }
  if (uVar3 < uVar1) {
    return 0xffffffff;
  }
  *(ulong *)(piVar5 + 2) = lVar4 + uVar3;
  *(long *)(piVar5 + 6) = *(long *)(piVar5 + 6) + lVar4;
  _lseek(*piVar5,uVar1,0);
  sVar2 = _write(*piVar5,param_4,param_3);
  return sVar2;
}


