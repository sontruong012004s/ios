/* Address: 00028f78 | _mz_stream_buffered_read */

ulong _mz_stream_buffered_read(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  undefined auStack_64 [4];
  
  if (0 < *(int *)(param_1 + 0x10024)) {
    lVar5 = *(long *)(param_1 + 0x10038);
    iVar8 = *(int *)(param_1 + 0x10028);
    FUN_000290e0(param_1,auStack_64);
    _mz_stream_buffered_seek(param_1,lVar5 + iVar8,0);
  }
  uVar7 = param_3;
  if (0 < (int)param_3) {
    uVar6 = 0;
    puVar1 = (undefined8 *)(&DAT_00008014 + param_1);
    iVar8 = *(int *)(&LAB_00008018 + param_1);
    do {
      iVar4 = *(int *)puVar1;
      if (iVar4 == 0) {
LAB_0002902c:
        uVar3 = _mz_stream_read(*(undefined8 *)(param_1 + 8),param_1 + 0x14 + (long)iVar8,
                                (iVar8 - iVar4) + 0x7fff);
        iVar8 = (int)uVar3;
        if (iVar8 < 0) {
          return uVar3;
        }
        *(int *)(&DAT_00008020 + param_1) = *(int *)(&DAT_00008020 + param_1) + 1;
        iVar4 = *(int *)puVar1 + iVar8;
        *(int *)puVar1 = iVar4;
        *(ulong *)(param_1 + 0x10038) = *(long *)(param_1 + 0x10038) + (uVar3 & 0xffffffff);
        if (iVar8 == 0) break;
        iVar8 = *(int *)(&LAB_00008018 + param_1);
      }
      else if (iVar8 == iVar4) {
        iVar4 = iVar8;
        if (iVar8 == 0x7fff) {
          iVar8 = 0;
          iVar4 = 0;
          *puVar1 = 0;
        }
        goto LAB_0002902c;
      }
      uVar2 = iVar4 - iVar8;
      if (0 < (int)uVar2) {
        if (uVar7 <= uVar2) {
          uVar2 = uVar7;
        }
        _memcpy((void *)(param_2 + uVar6),(void *)(param_1 + 0x14 + (long)iVar8),(ulong)uVar2);
        uVar6 = (ulong)(uVar2 + (int)uVar6);
        uVar7 = uVar7 - uVar2;
        iVar8 = (int)*(undefined8 *)(&LAB_00008018 + param_1) + uVar2;
        *(ulong *)(&LAB_00008018 + param_1) =
             CONCAT44((int)((ulong)*(undefined8 *)(&LAB_00008018 + param_1) >> 0x20) + 1,iVar8);
      }
    } while (0 < (int)uVar7);
  }
  return (ulong)(param_3 - uVar7);
}


