/* Address: 10000ae64 | FUN_10000ae64 */

void FUN_10000ae64(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined8 local_440;
  undefined auStack_438 [1024];
  long local_38;
  
  puVar1 = PTR__OBJC_CLASS___NSBundle_1000150c0;
  local_38 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = FUN_10000bf00(&cf__Library_Frameworks_AltList_framework);
  auVar4 = FUN_100004118(uVar2,auStack_438);
  if (auVar4._0_8_ == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar4._8_8_;
    auVar5 = auVar5 << 0x40;
  }
  else {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar4._8_8_,auVar4._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_10000bbe0(puVar1,auVar5._8_8_,auVar5._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  local_440 = 0;
  FUN_10000c0e0(uVar2,extraout_x1,&local_440);
  lVar3 = _objc_retain(local_440);
  if (lVar3 == 0) {
    _objc_release(uVar2);
    if (*(long *)PTR____stack_chk_guard_100010220 == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar4 = _objc_alloc(PTR__OBJC_CLASS___NSException_1000150c8);
  FUN_10000c500(PTR__OBJC_CLASS___NSString_100015020,auVar4._8_8_,&cf_ErrorloadingAltList___);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_10000bfc0(auVar4._0_8_,auVar5._8_8_,&cf_LoadingException,auVar5._0_8_,0);
  _objc_autorelease();
  _objc_release(auVar5._0_8_);
                    /* WARNING: Subroutine does not return */
  _objc_exception_throw(uVar2);
}


