/* Address: 000189ac | handleLiteMigration */

/* Function Stack Size: 0x10 bytes */

void CRPRootListController::handleLiteMigration(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  FUN_000370e0(PTR_PTR_00055458);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  lVar3 = auVar13._0_8_;
  if (lVar3 != 0) {
    FUN_00037640(lVar3,auVar13._8_8_,&cf_selectedApplication);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    lVar4 = auVar13._0_8_;
    FUN_00037640(lVar3,auVar13._8_8_,&cf_appSettings);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    lVar5 = auVar13._0_8_;
    if (lVar4 != 0 && lVar5 != 0) {
      FUN_00037640(lVar5,auVar13._8_8_,&cf_Containers);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      auVar13 = FUN_00035b80();
      if (1 < auVar13._0_8_) {
        FUN_00035460(PTR__OBJC_CLASS___LSApplicationProxy_00055318,auVar13._8_8_,lVar4);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_000354e0();
        uVar8 = _objc_retainAutoreleasedReturnValue();
        puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
        _localize(&cf_LITE_IMPORT_TITLE);
        uVar9 = _objc_retainAutoreleasedReturnValue();
        puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
        _localize(&cf_LITE_IMPORT_MESSAGE);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_00039300(puVar1,auVar13._8_8_,auVar13._0_8_);
        auVar14 = _objc_retainAutoreleasedReturnValue();
        FUN_00035300(puVar2,auVar14._8_8_,uVar9,auVar14._0_8_,1);
        uVar10 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar14._0_8_);
        _objc_release(auVar13._0_8_);
        _objc_release(uVar9);
        puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
        _localize(&cf_IMPORT_CRANE_LITE_CONTAINERS_TO_CRANE);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_00035120(puVar1,auVar13._8_8_,auVar13._0_8_,0,&PTR___NSConcreteGlobalBlock_00048f10);
        uVar9 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar13._0_8_);
        puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
        _localize(&cf_DELETE_CRANE_LITE_CONTAINERS);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        local_90 = PTR___NSConcreteStackBlock_00048328;
        local_88 = DAT_0003ddc0;
        local_80 = FUN_00018d14;
        puStack_78 = &DAT_000486e0;
        local_70 = _objc_retain(uVar6);
        auVar13 = _objc_retain(lVar4);
        local_68 = auVar13._0_8_;
        FUN_00035120(puVar1,auVar13._8_8_,uVar11,2,&local_90);
        uVar12 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar11);
        puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
        _localize(&cf_REMIND_ME_LATER);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_00035120(puVar1,auVar13._8_8_,auVar13._0_8_,1,0);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar13._0_8_);
        FUN_000351a0(uVar10,extraout_x1,uVar9);
        FUN_000351a0(uVar10,extraout_x1_00,uVar12);
        FUN_000351a0(uVar10,extraout_x1_01,uVar11);
        FUN_00037980(param_1,extraout_x1_02,uVar10,1,0);
        _objc_release(uVar11);
        _objc_release(uVar12);
        _objc_release(local_68);
        _objc_release(local_70);
        _objc_release(uVar9);
        _objc_release(uVar10);
        _objc_release(uVar8);
        _objc_release(uVar7);
      }
      _objc_release(uVar6);
    }
    _objc_release(lVar5);
    _objc_release(lVar4);
  }
  _objc_release(lVar3);
  return;
}


