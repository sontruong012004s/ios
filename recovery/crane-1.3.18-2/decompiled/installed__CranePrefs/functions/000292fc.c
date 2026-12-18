/* Address: 000292fc | _mz_stream_buffered_write */

ulong _mz_stream_buffered_write(long param_1,long param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int local_54;
  
  piVar2 = (int *)(param_1 + 0x10024);
  local_54 = 0;
  uVar6 = *(uint *)(&DAT_00008014 + param_1);
  if (0 < (int)uVar6) {
    lVar3 = (*(long *)(param_1 + 0x10038) - (ulong)uVar6) + (long)*(int *)(&LAB_00008018 + param_1);
    *(long *)(param_1 + 0x10038) = lVar3;
    *(undefined8 *)(&DAT_00008014 + param_1) = 0;
    uVar7 = _mz_stream_seek(*(undefined8 *)(param_1 + 8),lVar3,0);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  iVar9 = param_3;
  if (0 < param_3) {
    iVar8 = param_3;
    do {
      while( true ) {
        iVar5 = *(int *)(param_1 + 0x10028);
        iVar9 = *piVar2;
        if (iVar5 <= *piVar2) {
          iVar9 = iVar5;
        }
        if (iVar9 != 0x7fff) break;
        uVar7 = FUN_000290e0(param_1,&local_54);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        if (local_54 == 0) {
          return 0;
        }
      }
      iVar4 = 0x7fff - iVar9;
      if (iVar8 <= 0x7fff - iVar9) {
        iVar4 = iVar8;
      }
      _memcpy(_pathForSlice + iVar5 + param_1,(void *)(param_2 + (param_3 - iVar8)),(long)iVar4);
      iVar9 = (int)*(undefined8 *)(param_1 + 0x10028) + iVar4;
      *(ulong *)(param_1 + 0x10028) =
           CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x10028) >> 0x20) + 1,iVar9);
      if (*piVar2 < iVar9) {
        *piVar2 = iVar9;
      }
      iVar9 = iVar8 - iVar4;
      bVar1 = iVar4 <= iVar8;
      iVar8 = iVar9;
    } while (iVar9 != 0 && bVar1);
  }
  return (ulong)(uint)(param_3 - iVar9);
}


