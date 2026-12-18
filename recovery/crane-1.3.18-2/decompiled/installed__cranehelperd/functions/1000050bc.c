/* Address: 1000050bc | moveKeychainItemsFromContainerWithIdentifier:toContainerWithIdentifier:forApplicationWithIdentifier:reply: */

/* Function Stack Size: 0x30 bytes */

void CRHGlobalService::
     moveKeychainItemsFromContainerWithIdentifier_toContainerWithIdentifier_forApplicationWithIdentifier_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR_PTR_100015040;
  auVar4 = _objc_retain(param_6);
  lVar2 = auVar4._0_8_;
  uVar3 = FUN_10000c1a0(puVar1,auVar4._8_8_,param_3,param_4,param_5);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
  _objc_release(lVar2);
  return;
}


