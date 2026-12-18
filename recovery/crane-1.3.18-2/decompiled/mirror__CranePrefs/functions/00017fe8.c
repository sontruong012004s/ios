/* Address: 00017fe8 | FUN_00017fe8 */

void FUN_00017fe8(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_000363e0(&cf__var_mobile_Library_Crane);
  auVar5 = FUN_00004118(uVar4,auStack_458);
  if (auVar5._0_8_ == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar5._8_8_;
    auVar6 = auVar6 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00039180(auVar6._0_8_,auVar6._8_8_,&cf_tmp);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_00036380(uVar3,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  if (iVar2 != 0) {
    FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_000363e0(&cf__var_mobile_Library_Crane);
    auVar5 = FUN_00004118(uVar4,auStack_458);
    if (auVar5._0_8_ == 0) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar5._8_8_;
      auVar7 = auVar7 << 0x40;
    }
    else {
      FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,auVar5._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_00039180(auVar7._0_8_,auVar7._8_8_,&cf_tmp);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00037e60(uVar3,auVar5._8_8_,auVar5._0_8_,0);
    _objc_release(auVar5._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar3);
  }
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSURL_00055320;
  uVar4 = FUN_000363e0(&cf__var_mobile_Library_Crane);
  auVar5 = FUN_00004118(uVar4,auStack_458);
  if (auVar5._0_8_ == 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar5._8_8_;
    auVar8 = auVar8 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,auVar5._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00039180(auVar8._0_8_,auVar8._8_8_,&cf_tmp);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00036420(puVar1,auVar5._8_8_,auVar5._0_8_,1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035c20(uVar3,auVar6._8_8_,auVar6._0_8_,0,0,0);
  _objc_release(auVar6._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


