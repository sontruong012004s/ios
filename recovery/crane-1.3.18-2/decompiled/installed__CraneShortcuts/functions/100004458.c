/* Address: 100004458 | handleCreateCraneContainer:completion: */

/* Function Stack Size: 0x20 bytes */

void CreateCraneContainerIntentHandler::handleCreateCraneContainer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  lVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_3);
  FUN_1000066e0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_1000069e0(_CraneManagerClass);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_100006800(uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_100006720(uVar4,auVar6._8_8_,uVar3,auVar6._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  auVar6 = _objc_alloc(PTR_PTR_100011640);
  uVar4 = FUN_100006880(auVar6._0_8_,auVar6._8_8_,uVar2,uVar3);
  auVar6 = _objc_alloc(PTR_PTR_100011648);
  auVar6 = FUN_100006860(auVar6._0_8_,auVar6._8_8_,4,0);
  uVar5 = auVar6._0_8_;
  FUN_1000069a0(uVar5,auVar6._8_8_,uVar4);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar5);
  _objc_release(lVar1);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar3);
  return;
}


