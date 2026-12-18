/* Address: 000201bc | handleFreeSpaceCheck */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreOperation::handleFreeSpaceCheck(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  double dVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined8 local_468;
  undefined8 uStack_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_000363e0(&cf__var_mobile_Library_Crane);
  auVar7 = FUN_00004118(uVar3,auStack_458);
  if (auVar7._0_8_ == 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar7._8_8_;
    auVar8 = auVar8 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar7._8_8_,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00039180(auVar8._0_8_,auVar8._8_8_,&cf_tmp);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035520(uVar2,auVar7._8_8_,auVar7._0_8_,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  FUN_00037640(uVar3,extraout_x1,*(undefined8 *)PTR__NSFileSystemFreeSize_000481d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_000372c0();
  _objc_release(uVar2);
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035540(auVar7._0_8_,auVar7._8_8_,*(undefined8 *)(param_1 + (long)_backupPath),0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar5 = FUN_000363c0();
  _objc_release(uVar2);
  _objc_release(auVar7._0_8_);
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  dVar6 = (double)(unkuint9)uVar5 * DAT_0003ddd8;
  if (uVar4 < (ulong)(long)dVar6) {
    _localize(&cf_RESTORE_NOT_ENOUGH_FREE_SPACE_ERROR);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00039280(PTR__OBJC_CLASS___NSByteCountFormatter_00055378,auVar7._8_8_,(long)dVar6,0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar8._8_8_,auVar7._0_8_);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    _objc_release(auVar7._0_8_);
    puVar1 = PTR__OBJC_CLASS___NSError_00055470;
    local_468 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
    uStack_460 = uVar2;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_00,&uStack_460,&local_468,1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_000362e0(puVar1,auVar7._8_8_,&cf_restoreError,5,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00038680(param_1,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(auVar7._0_8_);
    FUN_00035740(param_1);
    _objc_release(uVar2);
  }
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


