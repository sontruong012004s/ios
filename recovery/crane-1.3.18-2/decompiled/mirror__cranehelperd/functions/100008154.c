/* Address: 100008154 | dumpKeychainItemsFromContainerWithIdentifier:forApplicationIdentifier:reply: */

/* Function Stack Size: 0x28 bytes */

void CRHPreferencesService::
     dumpKeychainItemsFromContainerWithIdentifier_forApplicationIdentifier_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR_PTR_100015040;
  auVar4 = _objc_retain(param_5);
  lVar2 = auVar4._0_8_;
  FUN_10000be60(puVar1,auVar4._8_8_,param_3,param_4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


