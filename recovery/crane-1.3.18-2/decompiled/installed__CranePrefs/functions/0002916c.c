/* Address: 0002916c | _mz_stream_buffered_seek */

undefined8 _mz_stream_buffered_seek(long param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined auStack_44 [4];
  
  puVar1 = (undefined8 *)(param_1 + 0x10024);
  puVar2 = (undefined8 *)(&DAT_00008014 + param_1);
  iVar5 = (int)param_3;
  lVar8 = param_2;
  if (iVar5 == 2) {
    iVar5 = *(int *)puVar1;
    if (0 < iVar5) {
LAB_000292d0:
      *(int *)(param_1 + 0x10028) = iVar5;
      return 0;
    }
  }
  else if (iVar5 == 1) {
    if (0 < (int)*(uint *)puVar2) {
      iVar5 = *(int *)(&LAB_00008018 + param_1);
      lVar6 = (ulong)*(uint *)puVar2 - (long)iVar5;
      lVar8 = param_2 - lVar6;
      if (lVar8 == 0 || param_2 < lVar6) {
LAB_000292e0:
        *(int *)(&LAB_00008018 + param_1) = (int)param_2 + iVar5;
        return 0;
      }
      *(long *)(param_1 + 0x10038) = *(long *)(param_1 + 0x10038) + lVar8;
    }
    if ((0 < (int)*(uint *)puVar1) &&
       (lVar8 <= (long)((ulong)*(uint *)puVar1 - (long)*(int *)(param_1 + 0x10028)))) {
      iVar5 = *(int *)(param_1 + 0x10028) + (int)lVar8;
      goto LAB_000292d0;
    }
    uVar4 = FUN_000290e0(param_1,auStack_44);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  else if (iVar5 == 0) {
    if (((0 < (int)*(uint *)puVar2) && (param_2 < *(long *)(param_1 + 0x10038))) &&
       (lVar6 = *(long *)(param_1 + 0x10038) - (ulong)*(uint *)puVar2, lVar6 <= param_2)) {
      iVar5 = -(int)lVar6;
      goto LAB_000292e0;
    }
    if (0 < (int)*(uint *)puVar1) {
      lVar7 = *(long *)(param_1 + 0x10038);
      lVar6 = lVar7 + (ulong)*(uint *)puVar1;
      bVar3 = true;
      if (lVar7 <= param_2) {
        bVar3 = lVar6 - param_2 < 0;
      }
      if (bVar3 == (lVar7 <= param_2 && SBORROW8(lVar6,param_2))) {
        iVar5 = (int)param_2 - (int)lVar7;
        goto LAB_000292d0;
      }
    }
    uVar4 = FUN_000290e0(param_1,auStack_44);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    *(long *)(param_1 + 0x10038) = param_2;
  }
  *puVar2 = 0;
  *puVar1 = 0;
  uVar4 = _mz_stream_seek(*(undefined8 *)(param_1 + 8),lVar8,param_3);
  return uVar4;
}


