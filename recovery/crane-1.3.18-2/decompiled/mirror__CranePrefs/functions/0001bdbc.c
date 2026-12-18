/* Address: 0001bdbc | handleFreeSpaceCheck */

/* Function Stack Size: 0x10 bytes */

void CRPBackupOperation::handleFreeSpaceCheck(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined *local_4b0;
  undefined8 local_4a8;
  code *local_4a0;
  undefined *puStack_498;
  undefined8 *local_490;
  undefined8 local_488;
  undefined8 *local_480;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  local_490 = &local_488;
  local_488 = 0;
  local_478 = DAT_0003ddd0;
  local_470 = 0;
  local_4b0 = PTR___NSConcreteStackBlock_00048328;
  local_4a8 = DAT_0003ddc0;
  local_4a0 = FUN_0001c09c;
  puStack_498 = &DAT_00049070;
  local_480 = local_490;
  FUN_00036240(*(undefined8 *)(param_1 + (long)_containersToBackup),param_2,&local_4b0);
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_000363e0(&cf__var_mobile_Library_Crane);
  auVar5 = FUN_00004118(uVar3,auStack_458);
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
  FUN_00035520(uVar2,auVar5._8_8_,auVar5._0_8_,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  FUN_00037640(uVar3,extraout_x1,*(undefined8 *)PTR__NSFileSystemFreeSize_000481d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_000372c0();
  _objc_release(uVar2);
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  if (uVar4 < (ulong)local_480[3]) {
    _localize(&cf_BACKUP_NOT_ENOUGH_FREE_SPACE_ERROR);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00039280(PTR__OBJC_CLASS___NSByteCountFormatter_00055378,auVar5._8_8_,local_480[3],0);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar6._8_8_,auVar5._0_8_);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    _objc_release(auVar5._0_8_);
    puVar1 = PTR__OBJC_CLASS___NSError_00055470;
    local_468 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
    uStack_460 = uVar2;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_00,&uStack_460,&local_468,1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000362e0(puVar1,auVar5._8_8_,&cf_backupError,1,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00038680(param_1,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(auVar5._0_8_);
    FUN_00035740(param_1);
    _objc_release(uVar2);
  }
  _objc_release(uVar3);
  __Block_object_dispose(&local_488,8);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


