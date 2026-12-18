/* Address: 0000d9f4 | FUN_0000d9f4 */

void FUN_0000d9f4(void)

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
  
  puVar1 = PTR__OBJC_CLASS___NSBundle_00018a80;
  local_38 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = FUN_0000ed40(&cf__Library_Frameworks_AltList_framework);
  auVar4 = FUN_00004118(uVar2,auStack_438);
  if (auVar4._0_8_ == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar4._8_8_;
    auVar5 = auVar5 << 0x40;
  }
  else {
    FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar4._8_8_,auVar4._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_0000e700(puVar1,auVar5._8_8_,auVar5._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  local_440 = 0;
  FUN_0000f140(uVar2,extraout_x1,&local_440);
  lVar3 = _objc_retain(local_440);
  if (lVar3 == 0) {
    _objc_release(uVar2);
    if (*(long *)PTR____stack_chk_guard_000141b8 == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar4 = _objc_alloc(PTR__OBJC_CLASS___NSException_00018ac8);
  FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,auVar4._8_8_,&cf_ErrorloadingAltList___);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0000efa0(auVar4._0_8_,auVar5._8_8_,&cf_LoadingException,auVar5._0_8_,0);
  _objc_autorelease();
  _objc_release(auVar5._0_8_);
                    /* WARNING: Subroutine does not return */
  _objc_exception_throw(uVar2);
}


