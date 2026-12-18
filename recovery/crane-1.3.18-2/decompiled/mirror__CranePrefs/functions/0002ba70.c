/* Address: 0002ba70 | _mz_stream_copy_stream */

void _mz_stream_copy_stream
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,code *param_4,uint param_5)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined auVar7 [16];
  undefined auStack_4058 [16384];
  long local_58;
  
  auVar7 = (*(code *)PTR____chkstk_darwin_00048340)();
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  pcVar1 = _mz_stream_write;
  if (auVar7._8_8_ != (code *)0x0) {
    pcVar1 = auVar7._8_8_;
  }
  pcVar2 = _mz_stream_read;
  if (param_4 != (code *)0x0) {
    pcVar2 = param_4;
  }
  do {
    if ((int)param_5 < 1) {
      uVar5 = 0;
LAB_0002bb38:
      if (*(long *)PTR____stack_chk_guard_00048360 != local_58) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail(uVar5);
      }
      return;
    }
    uVar6 = param_5;
    if (0x3fff < param_5) {
      uVar6 = 0x4000;
    }
    uVar5 = (*pcVar2)(param_3,auStack_4058,uVar6);
    iVar3 = (int)uVar5;
    if ((iVar3 < 1) || (iVar4 = (*pcVar1)(auVar7._0_8_,auStack_4058,uVar5), iVar4 != iVar3)) {
      uVar5 = 0xffffffff;
      goto LAB_0002bb38;
    }
    param_5 = param_5 - iVar3;
  } while( true );
}


