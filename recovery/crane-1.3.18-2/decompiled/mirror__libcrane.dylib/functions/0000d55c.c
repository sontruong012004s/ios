/* Address: 0000d55c | _createDirectoryIfNotExists */

void _createDirectoryIfNotExists(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined **local_50;
  undefined **ppuStack_48;
  undefined **local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar1 = _objc_retain();
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0000ed00(auVar4._0_8_,auVar4._8_8_,uVar1);
  _objc_release(auVar4._0_8_);
  if ((uVar2 & 1) == 0) {
    local_68 = *(undefined8 *)PTR__NSFilePosixPermissions_000140e0;
    uStack_60 = *(undefined8 *)PTR__NSFileOwnerAccountID_000140d8;
    local_50 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_000156a8;
    ppuStack_48 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_000156c0;
    local_58 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_000140d0;
    local_40 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_000156c0;
    FUN_0000eae0(PTR__OBJC_CLASS___NSDictionary_00018a58,extraout_x1,&local_50,&local_68,3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_70 = 0;
    FUN_0000e960(auVar4._0_8_,auVar4._8_8_,uVar1,1,uVar3,&local_70);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


