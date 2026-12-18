/* Address: 000184e4 | _initLibraryPath */

void _initLibraryPath(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_000363e0(&cf__var_mobile_Library_Crane);
  auVar5 = FUN_00004118(uVar3,auStack_448);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  uVar4 = FUN_00036380(uVar2,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  if ((uVar4 & 1) == 0) {
    FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR__OBJC_CLASS___NSURL_00055320;
    uVar3 = FUN_000363e0(&cf__var_mobile_Library_Crane);
    auVar5 = FUN_00004118(uVar3,auStack_448);
    if (auVar5._0_8_ == 0) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar5._8_8_;
      auVar7 = auVar7 << 0x40;
    }
    else {
      FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,auVar5._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_00036420(puVar1,auVar7._8_8_,auVar7._0_8_,1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00035c20(uVar2,auVar5._8_8_,auVar5._0_8_,1,0,0);
    _objc_release(auVar5._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar2);
  }
  if (*(long *)PTR____stack_chk_guard_00048360 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


