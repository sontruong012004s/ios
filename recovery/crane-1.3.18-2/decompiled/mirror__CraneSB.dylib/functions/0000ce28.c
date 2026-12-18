/* Address: 0000ce28 | FUN_0000ce28 */

void FUN_0000ce28(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined auStack_438 [1024];
  long local_38;
  
  uVar2 = DAT_00029d00;
  puVar1 = PTR__OBJC_CLASS___NSURL_000296c0;
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = FUN_0001b7e0(&cf__var_mobile_Library_Crane_BadgeStore_plist);
  auVar4 = FUN_00004118(uVar3,auStack_438);
  if (auVar4._0_8_ == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar4._8_8_;
    auVar5 = auVar5 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar4._8_8_,auVar4._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0001b800(puVar1,auVar5._8_8_,auVar5._0_8_,0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ce40(uVar2,auVar4._8_8_,auVar4._0_8_,0);
  _objc_release(auVar4._0_8_);
  _objc_release(auVar5._0_8_);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


