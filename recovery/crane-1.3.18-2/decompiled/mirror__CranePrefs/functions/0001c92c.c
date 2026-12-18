/* Address: 0001c92c | processBackupOfContainer: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupOperation::processBackupOfContainer_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined auVar15 [16];
  undefined auVar16 [16];
  cfstringStruct *local_100;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  ID local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 local_88;
  code *local_80;
  code *pcStack_78;
  undefined8 local_70;
  
  auVar15 = _objc_retain(param_3);
  uVar3 = auVar15._0_8_;
  FUN_00038a00(param_1,auVar15._8_8_,uVar3);
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  if (*(char *)(param_1 + (long)_isMultiContainerBackup) == '\x01') {
    FUN_00035400(uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035980(uVar3);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar15._8_8_,&cf_______);
    local_100 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar15._0_8_);
    _objc_release(uVar4);
  }
  else {
    local_100 = &cf___;
  }
  uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
  uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
  FUN_00035400(uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_000388e0(uVar5,auVar15._8_8_,auVar15._0_8_,&cf_applicationIdentifier);
  _objc_release(auVar15._0_8_);
  FUN_00035980(uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_000388e0(uVar5,auVar15._8_8_,auVar15._0_8_,&cf_containerIdentifier);
  _objc_release(auVar15._0_8_);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035980(uVar3);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_000360e0(uVar6,auVar15._8_8_,uVar7,auVar15._0_8_,1);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  FUN_000388e0(uVar5,auVar16._8_8_,auVar16._0_8_,&cf_containerName);
  _objc_release(auVar16._0_8_);
  _objc_release(auVar15._0_8_);
  _objc_release(uVar7);
  _objc_release(uVar6);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035980(uVar3);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_00035f60(uVar6,auVar15._8_8_,uVar7,auVar15._0_8_);
  lVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar15._0_8_);
  _objc_release(uVar7);
  _objc_release(uVar6);
  if (lVar8 != 0) {
    FUN_000388e0(uVar5,extraout_x1,lVar8,&cf_deviceIdentifierForVendor);
  }
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035980(uVar3);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_000377e0(uVar6,auVar15._8_8_,uVar7,auVar15._0_8_);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar15._0_8_);
  _objc_release(uVar7);
  _objc_release(uVar6);
  FUN_000388e0(uVar5,extraout_x1_00,uVar9,&cf_originalPaths);
  auVar15 = FUN_00035da0(param_1);
  FUN_000384e0(param_1,auVar15._8_8_,auVar15._0_8_ + 1);
  FUN_00036400(PTR__OBJC_CLASS___NSURL_00055320,extraout_x1_01,&cf__virtual_Info_plist);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_00038a20(param_1,auVar15._8_8_,auVar15._0_8_);
  _objc_release(auVar15._0_8_);
  FUN_00035e00(PTR__OBJC_CLASS___NSPropertyListSerialization_00055488,extraout_x1_02,uVar5,200,0,0);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  lVar10 = auVar15._0_8_;
  if (lVar10 != 0) {
    FUN_00039180(local_100,auVar15._8_8_,&cf_Info_plist);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_00039960(*(undefined8 *)(param_1 + (long)_zipArchive),auVar15._8_8_,lVar10,auVar15._0_8_,
                 0xffffffff,*(undefined8 *)(param_1 + (long)_passwordToUse),0);
    _objc_release(auVar15._0_8_);
  }
  puVar1 = PTR___NSConcreteStackBlock_00048328;
  if (*(char *)(param_1 + (long)_shouldIncludeKeychain) == '\x01') {
    local_90 = &local_98;
    local_98 = 0;
    local_88 = DAT_0003ddc8;
    local_80 = FUN_0001bd54;
    pcStack_78 = FUN_0001bd64;
    local_70 = 0;
    _cranehelperdPreferencesRemoteObjectProxy();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00035980(uVar3);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00035400(uVar3);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    local_c0 = puVar1;
    local_b8 = DAT_0003ddc0;
    local_b0 = FUN_0001d148;
    puStack_a8 = &DAT_000487a0;
    local_a0 = &local_98;
    FUN_00036160(uVar6,auVar15._8_8_,uVar7,auVar15._0_8_,&local_c0);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
    if (local_90[5] != 0) {
      FUN_00037660(local_90[5],extraout_x1_03,&cf_SEPItemsOmitted);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      iVar2 = FUN_000355e0();
      uVar6 = extraout_x1_04;
      if (iVar2 != 0) {
        FUN_00037800(param_1,extraout_x1_04,0);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        uVar11 = FUN_000355e0();
        if ((uVar11 & 1) == 0) {
          FUN_00035740(param_1);
          _objc_release(uVar6);
          _objc_release(uVar7);
          __Block_object_dispose(&local_98,8);
          _objc_release(local_70);
          goto LAB_0001d094;
        }
        _objc_release(uVar6);
        uVar6 = extraout_x1_05;
      }
      FUN_00035e00(PTR__OBJC_CLASS___NSPropertyListSerialization_00055488,uVar6,local_90[5],200,0,0)
      ;
      lVar12 = _objc_retainAutoreleasedReturnValue();
      if (lVar12 != 0) {
        auVar15 = FUN_00035da0(param_1);
        FUN_000384e0(param_1,auVar15._8_8_,auVar15._0_8_ + 1);
        FUN_00036400(PTR__OBJC_CLASS___NSURL_00055320,extraout_x1_06,&cf__virtual_Keychain_plist);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        FUN_00038a20(param_1,auVar15._8_8_,auVar15._0_8_);
        _objc_release(auVar15._0_8_);
        FUN_00039180(local_100,extraout_x1_07,&cf_Keychain_plist);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        FUN_00039960(*(undefined8 *)(param_1 + (long)_zipArchive),auVar15._8_8_,lVar12,auVar15._0_8_
                     ,0xffffffff,*(undefined8 *)(param_1 + (long)_passwordToUse),0);
        _objc_release(auVar15._0_8_);
      }
      _objc_release(lVar12);
      _objc_release(uVar7);
    }
    __Block_object_dispose(&local_98,8);
    _objc_release(local_70);
  }
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  local_f8 = puVar1;
  local_f0 = DAT_0003ddc0;
  local_e8 = FUN_0001d158;
  puStack_e0 = &DAT_00048860;
  local_d8 = param_1;
  uVar7 = _objc_retain(local_100);
  local_d0 = uVar7;
  uVar13 = _objc_retain(uVar4);
  local_c8 = uVar13;
  FUN_00035980(uVar3);
  uVar14 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_00036200(uVar6,auVar15._8_8_,&local_f8,uVar14,auVar15._0_8_);
  _objc_release(auVar15._0_8_);
  _objc_release(uVar14);
  _objc_release(uVar6);
  auVar15 = FUN_00035b80(uVar13);
  uVar6 = auVar15._8_8_;
  if (auVar15._0_8_ != 0) {
    FUN_00035e00(PTR__OBJC_CLASS___NSPropertyListSerialization_00055488,uVar6,uVar13,200,0,0);
    lVar12 = _objc_retainAutoreleasedReturnValue();
    if (lVar12 != 0) {
      auVar15 = FUN_00035da0(param_1);
      FUN_000384e0(param_1,auVar15._8_8_,auVar15._0_8_ + 1);
      FUN_00036400(PTR__OBJC_CLASS___NSURL_00055320,extraout_x1_08,&cf__virtual_Metadata_plist);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_00038a20(param_1,auVar15._8_8_,auVar15._0_8_);
      _objc_release(auVar15._0_8_);
      FUN_00039180(uVar7,extraout_x1_09,&cf_Metadata_plist);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_00039960(*(undefined8 *)(param_1 + (long)_zipArchive),auVar15._8_8_,lVar12,auVar15._0_8_,
                   0xffffffff,*(undefined8 *)(param_1 + (long)_passwordToUse),0);
      _objc_release(auVar15._0_8_);
    }
    _objc_release(lVar12);
    uVar6 = extraout_x1_10;
  }
  FUN_00038a00(param_1,uVar6,0);
  _objc_release(local_c8);
  _objc_release(local_d0);
LAB_0001d094:
  _objc_release(lVar10);
  _objc_release(uVar9);
  _objc_release(lVar8);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(local_100);
  _objc_release(uVar3);
  return;
}


