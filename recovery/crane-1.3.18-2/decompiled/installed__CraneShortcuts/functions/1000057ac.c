/* Address: 1000057ac | handleSetDefaultCraneContainer:completion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::handleSetDefaultCraneContainer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar3 = _CraneManagerClass;
  lVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_3);
  FUN_1000069e0(uVar3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_100006680(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006800();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_100006800(uVar6);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_100006900(uVar3,auVar7._8_8_,uVar5,auVar7._0_8_);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  auVar7 = _objc_alloc(PTR_PTR_1000116d8);
  uVar3 = FUN_100006860(auVar7._0_8_,auVar7._8_8_,4,0);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar3);
  _objc_release(lVar1);
  _objc_release(uVar3);
  return;
}


