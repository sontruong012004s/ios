/* Address: 0002bb84 | _mz_stream_copy_stream_to_end */

void _mz_stream_copy_stream_to_end
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,code *param_4)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined auStack_4048 [16384];
  long local_48;
  
  auVar5 = (*(code *)PTR____chkstk_darwin_00048340)();
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  pcVar1 = _mz_stream_write;
  if (auVar5._8_8_ != (code *)0x0) {
    pcVar1 = auVar5._8_8_;
  }
  pcVar2 = _mz_stream_read;
  if (param_4 != (code *)0x0) {
    pcVar2 = param_4;
  }
  uVar4 = (*pcVar2)(param_3,auStack_4048,0x4000);
  iVar3 = (int)uVar4;
  do {
    if (iVar3 < 1) {
      iVar3 = -(uint)((int)uVar4 != 0);
LAB_0002bc48:
      if (*(long *)PTR____stack_chk_guard_00048360 != local_48) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail(iVar3);
      }
      return;
    }
    iVar3 = (*pcVar1)(auVar5._0_8_,auStack_4048,uVar4);
    if (iVar3 != (int)uVar4) {
      iVar3 = -1;
      goto LAB_0002bc48;
    }
    uVar4 = (*pcVar2)(param_3,auStack_4048,0x4000);
    iVar3 = (int)uVar4;
  } while( true );
}


