/* Address: 0002960c | _mz_stream_mem_read */

ulong _mz_stream_mem_read(long param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  iVar2 = *(int *)(param_1 + 0x28);
  uVar3 = *(int *)(param_1 + 0x20) - iVar2;
  if ((int)param_3 <= (int)uVar3) {
    uVar3 = param_3;
  }
  uVar1 = *(int *)(param_1 + 0x24) - iVar2;
  if ((int)(uVar3 + iVar2) <= *(int *)(param_1 + 0x24)) {
    uVar1 = uVar3;
  }
  uVar4 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    uVar4 = 0;
  }
  else {
    _memcpy(param_2,(void *)(*(long *)(param_1 + 0x18) + (long)iVar2),uVar4);
    *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + uVar1;
  }
  return uVar4;
}


