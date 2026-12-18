/* Address: 10000504c | checkIsApplicationWithIdentifier:supportedByCraneAndReply: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::checkIsApplicationWithIdentifier_supportedByCraneAndReply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___LSApplicationProxy_100015038;
  auVar5 = _objc_retain(param_4);
  lVar2 = auVar5._0_8_;
  FUN_10000bae0(puVar1,auVar5._8_8_,param_3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _shared_isApplicationProxySupportedByCrane();
  (**(code **)(lVar2 + 0x10))(lVar2,uVar4);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


