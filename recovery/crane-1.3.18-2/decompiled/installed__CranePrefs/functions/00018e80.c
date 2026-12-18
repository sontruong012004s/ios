/* Address: 00018e80 | readPreferenceValue: */

/* Function Stack Size: 0x18 bytes */

ID CRPRootListController::readPreferenceValue_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  ID IVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00037ae0(uVar1,auVar4._8_8_,&cf_key);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_000378e0(auVar4._0_8_,auVar5._8_8_,auVar5._0_8_);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(auVar4._0_8_);
  if (lVar2 == 0) {
    FUN_00037ae0(uVar1,extraout_x1,&cf_default);
    lVar2 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(lVar2);
  return IVar3;
}


