/* Address: 00029688 | _mz_stream_mem_write */

ulong _mz_stream_mem_write(long param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_3;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x28);
    uVar1 = *(int *)(param_1 + 0x20) - iVar4;
    uVar2 = param_3;
    if (((int)uVar1 < iVar3) && (uVar2 = (ulong)uVar1, (*(byte *)(param_1 + 0x10) >> 3 & 1) != 0)) {
      iVar4 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x2c) <= iVar3) {
        iVar4 = iVar3;
      }
      uVar2 = FUN_0002958c(param_1,iVar4 + *(int *)(param_1 + 0x20));
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      iVar4 = *(int *)(param_1 + 0x28);
      uVar2 = param_3;
    }
    _memcpy((void *)(*(long *)(param_1 + 0x18) + (long)iVar4),param_2,(long)(int)uVar2);
    iVar3 = *(int *)(param_1 + 0x28) + (int)uVar2;
    *(int *)(param_1 + 0x28) = iVar3;
    if (*(int *)(param_1 + 0x24) < iVar3) {
      *(int *)(param_1 + 0x24) = iVar3;
    }
  }
  return uVar2;
}


