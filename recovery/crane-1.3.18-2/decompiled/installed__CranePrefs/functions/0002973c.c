/* Address: 0002973c | _mz_stream_mem_seek */

undefined8 _mz_stream_mem_seek(long param_1,long param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_3 != 0) {
    if (param_3 == 2) {
      iVar1 = *(int *)(param_1 + 0x24);
    }
    else {
      if (param_3 != 1) {
        return 0xffffff8f;
      }
      iVar1 = *(int *)(param_1 + 0x28);
    }
    param_2 = iVar1 + param_2;
  }
  if (*(int *)(param_1 + 0x20) < param_2) {
    if ((*(byte *)(param_1 + 0x10) >> 3 & 1) != 0) {
      uVar2 = FUN_0002958c(param_1,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
LAB_000297a0:
      *(int *)(param_1 + 0x28) = (int)param_2;
      return 0;
    }
  }
  else if (-1 < param_2) goto LAB_000297a0;
  return 0xffffff8f;
}


