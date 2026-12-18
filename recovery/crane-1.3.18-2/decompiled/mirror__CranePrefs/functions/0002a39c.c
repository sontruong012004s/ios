/* Address: 0002a39c | _mz_stream_split_read */

ulong _mz_stream_split_read(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = FUN_0002a300(param_1,*(undefined4 *)(param_1 + 100));
  if ((int)uVar3 == 0) {
    iVar5 = (int)param_3;
    if (0 < iVar5) {
      do {
        uVar3 = _mz_stream_read(*(undefined8 *)(param_1 + 8),param_2,param_3);
        iVar2 = (int)uVar3;
        if (iVar2 < 0) {
          return uVar3;
        }
        if (iVar2 == 0) {
          if (*(int *)(param_1 + 0x68) < 0) break;
          uVar4 = FUN_0002a300(param_1,*(int *)(param_1 + 0x68) + 1);
          if ((int)uVar4 != 0) {
            if ((int)uVar4 != -0x6b) {
              return uVar4;
            }
            *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
            break;
          }
        }
        param_2 = param_2 + (uVar3 & 0xffffffff);
        *(ulong *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + (uVar3 & 0xffffffff);
        *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + (uVar3 & 0xffffffff);
        iVar6 = (int)param_3;
        uVar1 = iVar6 - iVar2;
        param_3 = (ulong)uVar1;
      } while (uVar1 != 0 && iVar2 <= iVar6);
    }
    uVar3 = (ulong)(uint)(iVar5 - (int)param_3);
  }
  return uVar3;
}


