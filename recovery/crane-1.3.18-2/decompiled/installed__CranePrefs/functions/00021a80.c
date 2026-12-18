/* Address: 00021a80 | restoreBackupContainer:intoContainer: */

/* Function Stack Size: 0x20 bytes */

void CRPRestoreOperation::restoreBackupContainer_intoContainer_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  
  auVar9 = _objc_retain(param_4);
  uVar2 = auVar9._0_8_;
  FUN_000377c0(param_1,auVar9._8_8_,param_3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00037c00(uVar2);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035980(uVar2);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar2);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_00039940(uVar4,auVar9._8_8_,uVar5,auVar9._0_8_,0);
  _objc_release(auVar9._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  local_88 = PTR___NSConcreteStackBlock_00048328;
  local_80 = DAT_0003ddc0;
  local_78 = FUN_00021dfc;
  puStack_70 = &DAT_000487d0;
  uVar5 = _objc_retain(uVar3);
  local_68 = uVar5;
  FUN_00035980(uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar2);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_00036200(uVar4,auVar9._8_8_,&local_88,uVar3,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar4);
  FUN_00039180(uVar5,extraout_x1,&cf_Keychain_plist);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000553d8;
  FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar9._8_8_,auVar9._0_8_,0);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00035fe0(puVar1,auVar10._8_8_,auVar10._0_8_,0);
  lVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar10._0_8_);
  uVar3 = extraout_x1_00;
  if (lVar6 != 0) {
    _cranehelperdPreferencesRemoteObjectProxy();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00035980(uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035400(uVar2);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_000380c0(uVar3,auVar10._8_8_,uVar4,auVar10._0_8_,lVar6);
    _objc_release(auVar10._0_8_);
    _objc_release(uVar4);
    _objc_release(uVar3);
    uVar3 = extraout_x1_01;
  }
  FUN_00039180(uVar5,uVar3,&cf_Info_plist);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000553d8;
  FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar10._8_8_,auVar10._0_8_,0);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00035fe0(puVar1,auVar11._8_8_,auVar11._0_8_,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar11._0_8_);
  FUN_00037660(uVar3,extraout_x1_02,&cf_deviceIdentifierForVendor);
  lVar7 = _objc_retainAutoreleasedReturnValue();
  if (lVar7 != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035980(uVar2);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035400(uVar2);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_000385c0(uVar4,auVar11._8_8_,lVar7,uVar8,auVar11._0_8_);
    _objc_release(auVar11._0_8_);
    _objc_release(uVar8);
    _objc_release(uVar4);
  }
  _objc_release(lVar7);
  _objc_release(uVar3);
  _objc_release(auVar10._0_8_);
  _objc_release(lVar6);
  _objc_release(auVar9._0_8_);
  _objc_release(local_68);
  _objc_release(uVar5);
  _objc_release(uVar2);
  return;
}


