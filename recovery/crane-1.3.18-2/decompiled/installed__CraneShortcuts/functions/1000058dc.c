/* Address: 1000058dc | provideAppOptionsCollectionForSetDefaultCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::
     provideAppOptionsCollectionForSetDefaultCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_alloc(puVar1);
  FUN_100006600(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar3,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


