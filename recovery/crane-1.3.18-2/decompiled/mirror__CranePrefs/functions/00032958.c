/* Address: 00032958 | _createDirectoryIfNotExists */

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
  
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  uVar1 = _objc_retain();
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_00036380(auVar4._0_8_,auVar4._8_8_,uVar1);
  _objc_release(auVar4._0_8_);
  if ((uVar2 & 1) == 0) {
    local_68 = *(undefined8 *)PTR__NSFilePosixPermissions_000481c8;
    uStack_60 = *(undefined8 *)PTR__NSFileOwnerAccountID_000481b8;
    local_50 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c898;
    ppuStack_48 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c8b0;
    local_58 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_00048188;
    local_40 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c8b0;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1,&local_50,&local_68,3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_70 = 0;
    FUN_00035c00(auVar4._0_8_,auVar4._8_8_,uVar1,1,uVar3,&local_70);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


