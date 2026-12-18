/* Address: 00006c4c | FUN_00006c4c */

void FUN_00006c4c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *local_470;
  undefined8 local_468;
  code *local_460;
  undefined *puStack_458;
  undefined8 *local_450;
  undefined8 local_448;
  undefined8 *local_440;
  undefined8 local_438;
  undefined local_430;
  long local_48;
  
  puVar2 = PTR__OBJC_CLASS___NSURL_000296c0;
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000296b8;
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  uVar4 = FUN_0001b7e0(&cf__var_mobile_Library_Crane_BadgeStore_plist);
  auVar7 = FUN_00004118(uVar4,&local_448);
  if (auVar7._0_8_ == 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar7._8_8_;
    auVar8 = auVar8 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar7._8_8_,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0001b800(puVar2,auVar8._8_8_,auVar8._0_8_,0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b560(puVar1,auVar7._8_8_,auVar7._0_8_,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  lVar5 = FUN_0001bea0();
  if (lVar5 == 0) {
    uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_000296c8);
  }
  else {
    uVar6 = _objc_retain(lVar5);
  }
  uVar3 = DAT_00029d00;
  DAT_00029d00 = uVar6;
  _objc_release(uVar3);
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(auVar7._0_8_);
  _objc_release(auVar8._0_8_);
  local_450 = &local_448;
  local_448 = 0;
  local_438 = DAT_0001f020;
  local_430 = 0;
  local_470 = PTR___NSConcreteStackBlock_000241d0;
  local_468 = DAT_0001f008;
  local_460 = FUN_00006e18;
  puStack_458 = &DAT_00024540;
  local_440 = local_450;
  FUN_0001b620(DAT_00029d00,extraout_x1,&local_470);
  if (*(char *)(local_440 + 3) == '\x01') {
    FUN_0000ce28();
  }
  __Block_object_dispose(&local_448,8);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


