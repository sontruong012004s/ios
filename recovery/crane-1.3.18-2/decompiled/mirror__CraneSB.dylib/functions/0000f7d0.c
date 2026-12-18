/* Address: 0000f7d0 | _cranehelperd_start */

void _cranehelperd_start(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_alloc_init(PTR__OBJC_CLASS___NSTask_00029740);
  uVar2 = FUN_0001b7e0(&cf__usr_local_bin_cranehelperd_start);
  auVar3 = FUN_00004118(uVar2,auStack_438);
  if (auVar3._0_8_ == 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar3._8_8_;
    auVar4 = auVar4 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar3._8_8_,auVar3._0_8_);
    auVar4 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0001c6a0(uVar1,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  FUN_0001bda0(uVar1);
  FUN_0001ce00(uVar1);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


