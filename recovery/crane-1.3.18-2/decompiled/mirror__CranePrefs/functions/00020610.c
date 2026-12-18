/* Address: 00020610 | loadBackupInfo */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreOperation::loadBackupInfo(ID param_1,SEL param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  lVar9 = (long)_tempExtractionPath;
  FUN_00039180(*(undefined8 *)(param_1 + lVar9),param_2,&cf_Info_plist);
  auVar12 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar12._0_8_;
  local_80 = 0;
  uVar4 = FUN_000395c0(PTR_PTR_00055478,auVar12._8_8_,&cf_Info_plist,
                       *(undefined8 *)(param_1 + (long)_backupPath),*(undefined8 *)(param_1 + lVar9)
                       ,0,*(undefined8 *)(param_1 + (long)_password),&local_80);
  auVar12 = _objc_retain(local_80);
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000553d8;
  if ((uVar4 & 1) == 0) {
    FUN_00038680(param_1,auVar12._8_8_,auVar12._0_8_);
    FUN_00035740(param_1);
  }
  else {
    FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar12._8_8_,uVar3,0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_00035fe0(puVar1,auVar13._8_8_,auVar13._0_8_,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_00037e60(auVar13._0_8_,auVar13._8_8_,uVar3,0);
    _objc_release(auVar13._0_8_);
    iVar2 = FUN_00036fe0(param_1);
    puVar1 = PTR__OBJC_CLASS___NSSet_000553f0;
    if (iVar2 == 0) {
      auVar13 = _objc_alloc(PTR_PTR_000553c0);
      auVar13 = FUN_00036a20(auVar13._0_8_,auVar13._8_8_,uVar5);
      uVar6 = auVar13._0_8_;
      FUN_00038d80(puVar1,auVar13._8_8_,uVar6);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      uVar10 = *(undefined8 *)(param_1 + (long)_containedBackups);
      *(undefined8 *)(param_1 + (long)_containedBackups) = uVar7;
    }
    else {
      uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
      auVar13 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableSet_000553c8);
      FUN_00037660(uVar5,auVar13._8_8_,&cf_containedContainers);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      local_b8 = PTR___NSConcreteStackBlock_00048328;
      local_b0 = DAT_0003ddc0;
      local_a8 = FUN_000209ec;
      puStack_a0 = &DAT_00048ac0;
      local_98 = param_1;
      uVar6 = _objc_retain(uVar6);
      local_90 = uVar6;
      auVar13 = _objc_retain(auVar13._0_8_);
      uVar10 = auVar13._0_8_;
      local_88 = uVar10;
      FUN_00036240(uVar7,auVar13._8_8_,&local_b8);
      lVar9 = FUN_00035b80(uVar6);
      puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
      if (lVar9 == 0) {
        _localize(&cf_NO_APPS_INSTALLED_ERROR);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_00035340(uVar10);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_000358a0(auVar13._0_8_,auVar13._8_8_,&cf__);
        auVar14 = _objc_retainAutoreleasedReturnValue();
        FUN_00039300(puVar1,auVar14._8_8_,uVar8);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar14._0_8_);
        _objc_release(auVar13._0_8_);
        _objc_release(uVar8);
        puVar1 = PTR__OBJC_CLASS___NSError_00055470;
        local_78 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
        uStack_70 = uVar11;
        FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1,&uStack_70,&local_78,1);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_000362e0(puVar1,auVar13._8_8_,&cf_restoreError,4,auVar13._0_8_);
        auVar14 = _objc_retainAutoreleasedReturnValue();
        FUN_00038680(param_1,auVar14._8_8_,auVar14._0_8_);
        _objc_release(auVar14._0_8_);
        _objc_release(auVar13._0_8_);
        FUN_00035740(param_1);
      }
      else {
        uVar8 = FUN_00035b60(uVar6);
        uVar11 = *(undefined8 *)(param_1 + (long)_containedBackups);
        *(undefined8 *)(param_1 + (long)_containedBackups) = uVar8;
      }
      _objc_release(uVar11);
      _objc_release(local_88);
      _objc_release(local_90);
      _objc_release(uVar7);
    }
    _objc_release(uVar10);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(auVar12._0_8_);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


