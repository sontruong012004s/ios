/* Address: 00016494 | initWithContainersInBackup: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::initWithContainersInBackup_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  long local_68;
  ID local_60;
  undefined *puStack_58;
  
  uVar1 = _objc_retain(param_3);
  puStack_58 = PTR_PTR_00055580;
  local_60 = param_1;
  IVar2 = _objc_msgSendSuper2(&local_60,PTR_s_init_00054050);
  if (IVar2 != 0) {
    FUN_00035340(uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_88 = PTR___NSConcreteStackBlock_00048328;
    local_80 = DAT_0003ddc0;
    local_78 = FUN_00016718;
    puStack_70 = &DAT_00048dc0;
    auVar7 = _objc_retain(IVar2);
    lVar4 = auVar7._0_8_;
    local_68 = lVar4;
    FUN_00038fc0(uVar3,auVar7._8_8_,&local_88);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = *(undefined8 *)(lVar4 + _containersInBackup);
    *(undefined8 *)(lVar4 + _containersInBackup) = uVar5;
    _objc_release(uVar6);
    _objc_release(uVar3);
    FUN_00038860(lVar4,extraout_x1,1);
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
    uVar5 = *(undefined8 *)(lVar4 + _backupsToRestore);
    *(undefined8 *)(lVar4 + _backupsToRestore) = uVar3;
    _objc_release(uVar5);
    *(undefined *)(lVar4 + _performedInitialMatching) = 0;
    uVar3 = _objc_alloc_init(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    _localize(&cf_CONFIGURE_RESTORE);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_000388a0(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    FUN_00038c40(lVar4,extraout_x1_00,uVar3);
    uVar5 = _objc_alloc(PTR__OBJC_CLASS___UIBarButtonItem_000553e0);
    _localize(&cf_CANCEL);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_00036c60(uVar5,auVar7._8_8_,auVar7._0_8_,0,lVar4,PTR_s_cancelButtonPressed_000551e0)
    ;
    FUN_00037460(lVar4);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_000387e0(auVar8._0_8_,auVar8._8_8_,uVar5);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
    uVar5 = _objc_alloc(PTR__OBJC_CLASS___UIBarButtonItem_000553e0);
    _localize(&cf_CONTINUE);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_00036c60(uVar5,auVar7._8_8_,auVar7._0_8_,2,lVar4,
                         PTR_s_continueButtonPressed_00055240);
    FUN_00037460(lVar4);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00038ac0(auVar8._0_8_,auVar8._8_8_,uVar5);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar3);
    _objc_release(local_68);
  }
  _objc_release(uVar1);
  return IVar2;
}


