/* Address: 00017944 | FUN_00017944 */

void FUN_00017944(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined4 local_40;
  uint uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  if (DAT_00024de8 == -1) {
    if (DAT_00024df0 == 0) {
LAB_000179e8:
      if (DAT_00024de0 == -1) {
        iVar1 = DAT_00024dd0 - param_2;
      }
      else {
        FUN_00017e88();
        iVar1 = DAT_00024dd0 - param_2;
      }
      if (param_2 < DAT_00024dd0) {
LAB_00017a3c:
        uVar2 = 1;
        if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
          return;
        }
      }
      else {
        if (iVar1 < 0 == SBORROW4(DAT_00024dd0,param_2)) {
          if ((int)param_3 < DAT_00024dd4) goto LAB_00017a3c;
          if (DAT_00024dd4 < (int)param_3) goto LAB_00017a0c;
          uVar2 = (ulong)((int)param_4 <= DAT_00024dd8);
          lVar3 = *(long *)PTR____stack_chk_guard_000202f8;
        }
        else {
LAB_00017a0c:
          uVar2 = 0;
          lVar3 = *(long *)PTR____stack_chk_guard_000202f8;
        }
        if (lVar3 == local_38) {
          return;
        }
      }
      goto LAB_00017a98;
    }
  }
  else {
    FUN_00017e74();
    if (DAT_00024df0 == 0) goto LAB_000179e8;
  }
  uStack_3c = param_2 << 0x10 | (param_3 & 0xff) << 8 | param_4 & 0xff;
  local_40 = param_1;
  uVar2 = __availability_version_check(1,&local_40);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
LAB_00017a98:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


