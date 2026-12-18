/* Address: 00021168 | handleGroupIdentifierCheckForBackupContainer:targetContainer: */

/* Function Stack Size: 0x20 bytes */

void CRPRestoreOperation::handleGroupIdentifierCheckForBackupContainer_targetContainer_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  undefined8 local_c8;
  undefined8 *puStack_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined local_a0;
  cfstringStruct *local_98;
  cfstringStruct *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = _objc_retain(param_3);
  auVar11 = _objc_retain(param_4);
  FUN_000377c0(param_1,auVar11._8_8_,uVar2);
  auVar12 = _objc_retainAutoreleasedReturnValue();
  FUN_00039180(auVar12._0_8_,auVar12._8_8_,&cf_Info_plist);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000553d8;
  FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar13._8_8_,auVar13._0_8_,0);
  auVar14 = _objc_retainAutoreleasedReturnValue();
  FUN_00035fe0(puVar1,auVar14._8_8_,auVar14._0_8_,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar14._0_8_);
  FUN_00037660(uVar3,extraout_x1,&cf_originalPaths);
  auVar14 = _objc_retainAutoreleasedReturnValue();
  lVar10 = auVar14._0_8_;
  if (lVar10 == 0) {
    FUN_00037660(uVar3,auVar14._8_8_,&cf_applicationGroups);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    auVar14 = FUN_00037400();
    uVar6 = auVar14._0_8_;
    FUN_00037660(uVar3,auVar14._8_8_,&cf_originalPath);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    lVar10 = 0;
    if ((lVar4 != 0) && (lVar5 != 0)) {
      FUN_00035400(uVar2);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_000388e0(uVar6,auVar14._8_8_,lVar5,auVar14._0_8_);
      _objc_release(auVar14._0_8_);
      lVar10 = FUN_00035b60(uVar6);
    }
    _objc_release(lVar5);
    _objc_release(uVar6);
    _objc_release(lVar4);
    if (lVar10 == 0) {
      _localize(&cf_BACKUP_INVALID);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR__OBJC_CLASS___NSError_00055470;
      local_78 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
      uStack_70 = auVar14._0_8_;
      FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar14._8_8_,&uStack_70,&local_78,1);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_000362e0(puVar1,auVar15._8_8_,&cf_restoreError,2,auVar15._0_8_);
      auVar16 = _objc_retainAutoreleasedReturnValue();
      FUN_00038680(param_1,auVar16._8_8_,auVar16._0_8_);
      _objc_release(auVar16._0_8_);
      _objc_release(auVar15._0_8_);
      FUN_00035740(param_1);
      _objc_release(auVar14._0_8_);
      lVar10 = 0;
    }
  }
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(auVar11._0_8_);
  auVar14 = _objc_retainAutoreleasedReturnValue();
  FUN_000377e0(uVar6,auVar14._8_8_,&cf_DEFAULT,auVar14._0_8_);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar14._0_8_);
  _objc_release(uVar6);
  local_b8 = 0;
  local_a8 = DAT_0003ddd0;
  local_a0 = 0;
  local_e8 = PTR___NSConcreteStackBlock_00048328;
  local_e0 = DAT_0003ddc0;
  local_d8 = FUN_000215cc;
  puStack_d0 = &DAT_00049420;
  local_b0 = &local_b8;
  auVar14 = _objc_retain(uVar7);
  uVar6 = auVar14._0_8_;
  local_c8 = uVar6;
  puStack_c0 = &local_b8;
  FUN_00036220(lVar10,auVar14._8_8_,&local_e8);
  if (*(char *)(local_b0 + 3) == '\x01') {
    local_98 = &cf_backupIdentifiers;
    FUN_00035320(lVar10);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    local_90 = &cf_currentIdentifiers;
    uStack_88 = uVar7;
    FUN_00035320(uVar6);
    auVar14 = _objc_retainAutoreleasedReturnValue();
    local_80 = auVar14._0_8_;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar14._8_8_,&uStack_88,&local_98,2);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar14._0_8_);
    _objc_release(uVar7);
    FUN_00037840(param_1,extraout_x1_00,3,uVar8);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    uVar9 = FUN_000355e0();
    if ((uVar9 & 1) == 0) {
      FUN_00035740(param_1);
    }
    _objc_release(uVar7);
    _objc_release(uVar8);
  }
  _objc_release(local_c8);
  __Block_object_dispose(&local_b8,8);
  _objc_release(uVar6);
  _objc_release(lVar10);
  _objc_release(uVar3);
  _objc_release(auVar13._0_8_);
  _objc_release(auVar12._0_8_);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


