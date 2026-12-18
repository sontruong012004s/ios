/* Address: 00008df0 | subtitleForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPApplicationListSubcontrollerController::subtitleForApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ID IVar5;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_3);
  FUN_00038e20(puVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a00(auVar6._0_8_,auVar6._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar6._0_8_);
  lVar4 = FUN_00035b80(uVar3);
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  if (lVar4 < 2) {
    uVar2 = 0;
  }
  else {
    _localize(&cf_CONTAINERS);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar6._8_8_,&cf__zd__);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
  }
  _objc_release(uVar3);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}


