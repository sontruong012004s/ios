/* Address: 00016af0 | activator:requiresSmallIconForListenerName:scale: */

/* Function Stack Size: 0x28 bytes */

ID CraneActivatorManager::activator_requiresSmallIconForListenerName_scale_
             (ID param_1,SEL param_2,ID param_3,ID param_4,double param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_4);
  uVar2 = auVar5._0_8_;
  iVar1 = FUN_0001bde0(param_1,auVar5._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0001ac00(param_1,extraout_x1,uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba40(param_5,param_1,auVar5._8_8_,auVar5._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


