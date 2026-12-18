/* Address: 100004438 | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID SetDefaultCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_10000d410;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_10000d060);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_100004740(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


