/* Address: 0002b8c0 | FUN_0002b8c0 */

void FUN_0002b8c0(undefined8 param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined local_30 [8];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00048360;
  if (0 < (int)param_3) {
    uVar3 = 0;
    do {
      uVar2 = param_2;
      local_30[uVar3] = (char)uVar2;
      uVar3 = uVar3 + 1;
      param_2 = uVar2 >> 8;
    } while ((param_3 & 0xffffffff) != uVar3);
    if (0xff < uVar2) {
      _memset(local_30,0xff,param_3 & 0xffffffff);
    }
  }
  iVar1 = _mz_stream_write(param_1,local_30,param_3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(-(uint)(iVar1 != (int)param_3));
}


