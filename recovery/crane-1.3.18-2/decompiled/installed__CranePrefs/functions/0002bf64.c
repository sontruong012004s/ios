/* Address: 0002bf64 | _mz_stream_find_reverse */

void _mz_stream_find_reverse(long param_1,void *param_2,uint param_3,long param_4,long *param_5)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint local_474;
  undefined auStack_470 [1024];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar7 = 0xffffff9a;
  if ((((param_3 < 0x400) && (param_1 != 0)) && (param_2 != (void *)0x0)) &&
     (param_5 != (long *)0x0)) {
    *param_5 = -1;
    lVar8 = _mz_stream_tell(param_1);
    if (param_4 < 1) {
LAB_0002c150:
      uVar7 = 0xffffff95;
    }
    else {
      lVar9 = 0;
      bVar3 = false;
      local_474 = 0;
      iVar4 = 0x400;
      lVar11 = 0;
      do {
        iVar6 = (int)(param_4 - lVar11);
        iVar2 = iVar4;
        if (iVar6 <= iVar4) {
          iVar2 = iVar6;
        }
        if (0x3ff < param_4 - lVar11) {
          iVar2 = iVar4;
        }
        iVar4 = _mz_stream_seek(param_1,(lVar9 + lVar8) - (long)iVar2,0);
        if (((iVar4 != 0) || (uVar5 = _mz_stream_read(param_1,auStack_470,iVar2), (int)uVar5 < 1))
           || (uVar1 = uVar5 + local_474, (int)uVar1 < (int)param_3)) goto LAB_0002c150;
        if ((int)uVar1 < 0x400) {
          _memmove((void *)((long)&local_70 - (ulong)uVar1),auStack_470,(ulong)uVar5);
        }
        iVar4 = (1 - param_3) + uVar5 + local_474;
        lVar10 = -(ulong)param_3;
        do {
          iVar6 = _memcmp((void *)((long)&local_70 + lVar10),param_2,(ulong)param_3);
          if (iVar6 == 0) {
            lVar11 = _mz_stream_tell(param_1);
            uVar7 = _mz_stream_seek(param_1,((ulong)local_474 - (ulong)(uint)-(int)lVar10) + lVar11,
                                    0);
            if ((int)uVar7 != 0) goto LAB_0002c150;
            *param_5 = (lVar8 + (ulong)local_474 + lVar9) - (ulong)(uint)-(int)lVar10;
            goto LAB_0002c154;
          }
          lVar10 = lVar10 + -1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        uVar1 = 0;
        if (!bVar3) {
          uVar1 = param_3;
        }
        if (uVar5 - uVar1 == 0) goto LAB_0002c150;
        iVar4 = iVar2 - uVar1;
        if (!bVar3) {
          local_474 = param_3;
        }
        _memmove(auStack_470 + iVar4,auStack_470,(ulong)param_3);
        lVar11 = lVar11 + (int)(uVar5 - uVar1);
        lVar9 = -lVar11;
        uVar7 = 0xffffff95;
        bVar3 = true;
      } while (lVar11 < param_4);
    }
  }
LAB_0002c154:
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar7);
  }
  return;
}


