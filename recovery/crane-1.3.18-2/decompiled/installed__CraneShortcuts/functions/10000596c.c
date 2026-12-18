/* Address: 10000596c | provideContainerOptionsCollectionForSetDefaultCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::
     provideContainerOptionsCollectionForSetDefaultCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_alloc(puVar1);
  FUN_1000065e0(uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_100006620(param_1,extraout_x1,uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar4,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


