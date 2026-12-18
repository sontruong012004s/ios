/* Address: 10000542c | listener:shouldAcceptNewConnection: */

/* Function Stack Size: 0x20 bytes */

bool CRHGlobalServiceDelegate::listener_shouldAcceptNewConnection_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar2 = PTR__OBJC_CLASS___NSXPCInterface_100015048;
  puVar1 = PTR_CRHGlobalServiceProtocol_100015008;
  auVar4 = _objc_retain(param_4);
  uVar3 = auVar4._0_8_;
  FUN_10000c000(puVar2,auVar4._8_8_,puVar1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c3c0(uVar3,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  auVar4 = _objc_opt_new(PTR_PTR_100015050);
  FUN_10000c3e0(uVar3,auVar4._8_8_,auVar4._0_8_);
  FUN_10000c300(uVar3);
  _objc_release(uVar3);
  _objc_release(auVar4._0_8_);
  return 1;
}


