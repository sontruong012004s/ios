/* Address: 0002b6a4 | FUN_0002b6a4 */

void FUN_0002b6a4(long *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  byte *pbVar7;
  byte abStack_40 [8];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  *param_2 = 0;
  uVar1 = _mz_stream_read(param_1,abStack_40);
  if (uVar1 == param_3) {
    if ((int)param_3 < 1) {
      uVar3 = 0;
    }
    else {
      uVar6 = 0;
      lVar4 = *param_2;
      pbVar7 = abStack_40;
      do {
        lVar4 = ((ulong)*pbVar7 << (uVar6 & 0x3f)) + lVar4;
        uVar6 = uVar6 + 8;
        pbVar7 = pbVar7 + 1;
      } while ((ulong)param_3 << 3 != uVar6);
      uVar3 = 0;
      *param_2 = lVar4;
    }
  }
  else if (((param_1 == (long *)0x0) || (*param_1 == 0)) ||
          (pcVar5 = *(code **)(*param_1 + 0x38), pcVar5 == (code *)0x0)) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = (*pcVar5)(param_1);
    uVar3 = 0xffffff9b;
    if (iVar2 != 0) {
      uVar3 = 0xffffffff;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00048360 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}


