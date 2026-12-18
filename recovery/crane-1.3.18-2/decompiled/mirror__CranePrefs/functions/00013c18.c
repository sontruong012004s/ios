/* Address: 00013c18 | init */

/* Function Stack Size: 0x10 bytes */

ID CRPNewBackupListController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  ID local_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_PTR_00055568;
  local_50 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_50,PTR_s_init_00054050);
  if (IVar1 != 0) {
    *(undefined *)(IVar1 + (long)_isMultiSelection) = 0;
    uVar2 = _objc_alloc(PTR__OBJC_CLASS___UIBarButtonItem_000553e0);
    _localize(&cf_CANCEL);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    uVar2 = FUN_00036c60(uVar2,auVar3._8_8_,auVar3._0_8_,0,IVar1,PTR_s_cancelButtonPressed_000551e0)
    ;
    FUN_00037460(IVar1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_000387e0(auVar4._0_8_,auVar4._8_8_,uVar2);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
    _objc_release(auVar3._0_8_);
    uVar2 = _objc_alloc(PTR__OBJC_CLASS___UIBarButtonItem_000553e0);
    _localize(&cf_CREATE);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    uVar2 = FUN_00036c60(uVar2,auVar3._8_8_,auVar3._0_8_,2,IVar1,PTR_s_createButtonPressed_000551e8)
    ;
    FUN_00037460(IVar1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00038ac0(auVar4._0_8_,auVar4._8_8_,uVar2);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
    _objc_release(auVar3._0_8_);
  }
  return IVar1;
}


