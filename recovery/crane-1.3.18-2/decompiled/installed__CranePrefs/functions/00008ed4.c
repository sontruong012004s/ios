/* Address: 00008ed4 | previewStringForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPApplicationListSubcontrollerController::previewStringForApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined auVar7 [16];
  
  uVar1 = _objc_retain(param_3);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a00(auVar7._0_8_,auVar7._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035140(auVar7._0_8_,auVar7._8_8_,uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  uVar4 = FUN_00035b80(uVar2);
  if (uVar4 < 2) {
    uVar5 = 0;
  }
  else {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_000360e0(auVar7._0_8_,auVar7._8_8_,uVar3,uVar1,1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  IVar6 = _objc_autoreleaseReturnValue(uVar5);
  return IVar6;
}


