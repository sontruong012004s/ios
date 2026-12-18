/* Address: 0002b994 | _mz_stream_copy */

void _mz_stream_copy(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined auVar6 [16];
  undefined auStack_4048 [16384];
  long local_48;
  
  auVar6 = (*(code *)PTR____chkstk_darwin_00048340)();
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  uVar4 = (uint)param_3;
  do {
    if ((int)uVar4 < 1) {
      uVar3 = 0;
LAB_0002ba38:
      if (*(long *)PTR____stack_chk_guard_00048360 == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail(uVar3);
    }
    uVar4 = (uint)param_3;
    uVar5 = uVar4;
    if (0x3fff < uVar4) {
      uVar5 = 0x4000;
    }
    uVar3 = _mz_stream_read(auVar6._8_8_,auStack_4048,uVar5);
    iVar1 = (int)uVar3;
    if ((iVar1 < 1) || (iVar2 = _mz_stream_write(auVar6._0_8_,auStack_4048,uVar3), iVar2 != iVar1))
    {
      uVar3 = 0xffffffff;
      goto LAB_0002ba38;
    }
    uVar4 = uVar4 - iVar1;
    param_3 = (ulong)uVar4;
  } while( true );
}


