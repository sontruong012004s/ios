/* Address: 0002a464 | _mz_stream_split_write */

ulong _mz_stream_split_write(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar3 = _mz_stream_tell(*(undefined8 *)(param_1 + 8));
  uVar8 = (uint)param_3;
  uVar10 = uVar8;
  if (0 < (int)uVar8) {
    iVar6 = -1;
    do {
      uVar9 = (uint)param_3;
      if (0 < *(long *)(param_1 + 0x18)) {
        if ((*(long *)(param_1 + 0x38) == *(long *)(param_1 + 0x18)) &&
           (0 < *(long *)(param_1 + 0x30))) {
          if (*(int *)(param_1 + 100) != -1) {
            iVar6 = *(int *)(param_1 + 0x68) + 1;
          }
LAB_0002a500:
          uVar4 = FUN_0002a300(param_1,iVar6);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (*(int *)(param_1 + 100) == -1) goto LAB_0002a53c;
        }
        else if (*(int *)(param_1 + 100) == -1) {
          if (*(int *)(param_1 + 0x68) == -1) goto LAB_0002a53c;
          goto LAB_0002a500;
        }
        uVar1 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x38);
        uVar10 = uVar9;
        if ((int)uVar1 <= (int)uVar9) {
          uVar10 = uVar1;
        }
        param_3 = (ulong)uVar10;
      }
LAB_0002a53c:
      iVar2 = _mz_stream_write(*(undefined8 *)(param_1 + 8),param_2,param_3);
      iVar7 = (int)param_3;
      if (iVar2 != iVar7) {
        return 0xffffff8c;
      }
      lVar5 = (long)iVar7;
      *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + lVar5;
      *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + lVar5;
      if (lVar3 == *(long *)(param_1 + 0x70)) {
        lVar3 = lVar3 + lVar5;
        *(long *)(param_1 + 0x70) = lVar3;
      }
      param_2 = param_2 + iVar7;
      uVar10 = uVar9 - iVar7;
      param_3 = (ulong)uVar10;
    } while (uVar10 != 0 && iVar7 <= (int)uVar9);
  }
  return (ulong)(uVar8 - uVar10);
}


