/* Address: 0002bd7c | _mz_stream_find */

void _mz_stream_find(long param_1,void *param_2,uint param_3,long param_4,long *param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  undefined *puVar15;
  undefined auStack_470 [1024];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar6 = 0xffffff9a;
  if ((((param_3 < 0x400) && (param_1 != 0)) && (param_2 != (void *)0x0)) &&
     (param_5 != (long *)0x0)) {
    *param_5 = -1;
    lVar7 = _mz_stream_tell(param_1);
    if (param_4 < 1) {
LAB_0002bf18:
      uVar6 = 0xffffff95;
    }
    else {
      bVar2 = false;
      lVar12 = 0;
      uVar14 = 0;
      iVar5 = 0x400;
      do {
        lVar9 = param_4 - (lVar12 + uVar14);
        iVar8 = (int)lVar9;
        iVar1 = iVar5;
        if (iVar8 <= iVar5) {
          iVar1 = iVar8;
        }
        if (0x3ff < lVar9) {
          iVar1 = iVar5;
        }
        uVar4 = _mz_stream_read(param_1,auStack_470 + uVar14,iVar1);
        uVar13 = (uint)uVar14;
        bVar3 = true;
        if (0 < (int)uVar4) {
          bVar3 = (int)((uVar4 + uVar13) - param_3) < 0;
        }
        if (bVar3 != (0 < (int)uVar4 && SBORROW4(uVar4 + uVar13,param_3))) goto LAB_0002bf18;
        uVar11 = (ulong)((uVar4 - param_3) + uVar13 + 1);
        lVar9 = uVar14 + uVar4;
        lVar10 = lVar7 + lVar12;
        puVar15 = auStack_470;
        do {
          iVar5 = _memcmp(puVar15,param_2,(ulong)param_3);
          if (iVar5 == 0) {
            lVar7 = _mz_stream_tell(param_1);
            uVar6 = _mz_stream_seek(param_1,lVar7 - lVar9,0);
            if ((int)uVar6 != 0) goto LAB_0002bf18;
            *param_5 = lVar10;
            goto LAB_0002bf28;
          }
          lVar9 = lVar9 + -1;
          lVar10 = lVar10 + 1;
          puVar15 = puVar15 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        if (!bVar2) {
          uVar13 = param_3;
        }
        uVar14 = (ulong)uVar13;
        uVar13 = 0;
        if (!bVar2) {
          uVar13 = param_3;
        }
        iVar5 = iVar1 - uVar13;
        ___memmove_chk(auStack_470,auStack_470 + (int)(uVar4 - uVar13),(ulong)param_3,0x400);
        lVar12 = lVar12 + (int)(uVar4 - uVar13);
        uVar6 = 0xffffff95;
        bVar2 = true;
      } while (lVar12 < param_4);
    }
  }
LAB_0002bf28:
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar6);
  }
  return;
}


