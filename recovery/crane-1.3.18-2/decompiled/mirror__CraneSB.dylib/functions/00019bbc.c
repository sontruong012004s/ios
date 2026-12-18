/* Address: 00019bbc | FUN_00019bbc */

void FUN_00019bbc(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined4 local_40;
  uint uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  if (DAT_0002a8b0 == -1) {
    if (DAT_0002a8b8 == 0) {
LAB_00019c60:
      if (DAT_0002a8a8 == -1) {
        iVar1 = DAT_0002a898 - param_2;
      }
      else {
        FUN_0001a14c();
        iVar1 = DAT_0002a898 - param_2;
      }
      if (param_2 < DAT_0002a898) {
LAB_00019cb4:
        uVar2 = 1;
        if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
          return;
        }
      }
      else {
        if (iVar1 < 0 == SBORROW4(DAT_0002a898,param_2)) {
          if ((int)param_3 < DAT_0002a89c) goto LAB_00019cb4;
          if (DAT_0002a89c < (int)param_3) goto LAB_00019c84;
          uVar2 = (ulong)((int)param_4 <= DAT_0002a8a0);
          lVar3 = *(long *)PTR____stack_chk_guard_00024200;
        }
        else {
LAB_00019c84:
          uVar2 = 0;
          lVar3 = *(long *)PTR____stack_chk_guard_00024200;
        }
        if (lVar3 == local_38) {
          return;
        }
      }
      goto LAB_00019d10;
    }
  }
  else {
    FUN_0001a138();
    if (DAT_0002a8b8 == 0) goto LAB_00019c60;
  }
  uStack_3c = param_2 << 0x10 | (param_3 & 0xff) << 8 | param_4 & 0xff;
  local_40 = param_1;
  uVar2 = __availability_version_check(1,&local_40);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
LAB_00019d10:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


