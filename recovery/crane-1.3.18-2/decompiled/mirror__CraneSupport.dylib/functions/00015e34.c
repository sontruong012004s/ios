/* Address: 00015e34 | FUN_00015e34 */

void FUN_00015e34(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined auStack_40 [8];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  lVar3 = *(long *)(param_1 + 0x28);
  lVar2 = (*(code *)PTR____chkstk_darwin_000202e0)();
  pcVar4 = *(code **)(*(long *)(lVar2 + 0x30) + 0x10);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(*(long *)(lVar2 + 0x30),param_2,lVar3,
              auStack_40 + -(lVar3 + 0xfU & 0xfffffffffffffff0));
  }
  iVar1 = _memcmp_masked(auStack_40 + -(lVar3 + 0xfU & 0xfffffffffffffff0),
                         *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    **(undefined8 **)(param_1 + 0x48) = param_2;
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1 != 0);
}


