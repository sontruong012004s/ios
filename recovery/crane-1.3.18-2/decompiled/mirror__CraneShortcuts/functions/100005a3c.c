/* Address: 100005a3c | resolveAppForSetDefaultCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::resolveAppForSetDefaultCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011630);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011630;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_1000065e0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a40(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


