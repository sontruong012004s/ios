/* Address: 00013edc | _host_supported_arm64e_abi */

void _host_supported_arm64e_abi(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  utsname uStack_528;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000202f8;
  iVar1 = _uname(&uStack_528);
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
    goto LAB_00013f68;
  }
  uVar2 = 0x32302e30;
  uVar4 = (uStack_528.release._0_4_ & 0xff00ff00) >> 8 | (uStack_528.release._0_4_ & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  if (uVar4 == 0x32302e30) {
    uVar2 = 0x302e3000;
    uVar4 = uStack_528.release._4_4_ & 0xff00ff |
            (CONCAT31(uStack_528.release._4_3_,uStack_528.release[3]) & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    if (uVar4 != 0x302e3000) goto LAB_00013f50;
    iVar1 = 0;
  }
  else {
LAB_00013f50:
    iVar1 = 1;
    if (uVar4 < uVar2) {
      iVar1 = -1;
    }
  }
  uVar3 = 1;
  if (-1 < iVar1) {
    uVar3 = 2;
  }
LAB_00013f68:
  if (*(long *)PTR____stack_chk_guard_000202f8 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}


