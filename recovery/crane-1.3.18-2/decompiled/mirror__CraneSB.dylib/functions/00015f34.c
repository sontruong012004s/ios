/* Address: 00015f34 | applicationIdentifierForSetActiveContainerListenerName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::applicationIdentifierForSetActiveContainerListenerName_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  auVar6 = _objc_retain(param_3);
  uVar2 = auVar6._0_8_;
  iVar1 = FUN_0001bde0(param_1,auVar6._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0001af20(uVar2,extraout_x1,&cf__);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0001b140();
    if (auVar6._0_8_ < 3) {
      uVar5 = 0;
    }
    else {
      FUN_0001bf80(uVar3,auVar6._8_8_,1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar5);
  return IVar4;
}


