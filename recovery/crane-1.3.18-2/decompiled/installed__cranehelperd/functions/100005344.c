/* Address: 100005344 | writeDeviceVendorIdentifier:toApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::writeDeviceVendorIdentifier_toApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  auVar5 = _objc_retain(param_4);
  uVar2 = auVar5._0_8_;
  FUN_10000bae0(PTR__OBJC_CLASS___LSApplicationProxy_100015038,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _NSClassFromString(&cf__LSDDeviceIdentifierService);
  _LSDService_synchronousXPCProxyWithErrorHandler(uVar4,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c5c0(uVar3);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_10000bd40(uVar4,auVar5._8_8_,uVar1,0,auVar5._0_8_,uVar2);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


