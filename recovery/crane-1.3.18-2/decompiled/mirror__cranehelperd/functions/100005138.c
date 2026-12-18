/* Address: 100005138 | readDeviceVendorIdentifierFromApplicationWithIdentifier:reply: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::readDeviceVendorIdentifierFromApplicationWithIdentifier_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  code *local_58;
  code *pcStack_50;
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_3);
  auVar5 = _objc_retain(param_4);
  lVar2 = auVar5._0_8_;
  FUN_10000bae0(PTR__OBJC_CLASS___LSApplicationProxy_100015038,auVar5._8_8_,uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_68 = &local_70;
  local_70 = 0;
  local_60 = DAT_10000d648;
  local_58 = FUN_1000052d0;
  pcStack_50 = FUN_1000052e0;
  local_48 = 0;
  uVar4 = _NSClassFromString(&cf__LSDDeviceIdentifierService);
  _LSDService_synchronousXPCProxyWithErrorHandler(uVar4,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  local_98 = PTR___NSConcreteStackBlock_100010208;
  local_90 = DAT_10000d650;
  local_88 = FUN_1000052e8;
  puStack_80 = &DAT_1000104b0;
  local_78 = &local_70;
  FUN_10000c5c0(uVar3);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_10000bd20(uVar4,auVar5._8_8_,&local_98,0,auVar5._0_8_,uVar1);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar4);
  (**(code **)(lVar2 + 0x10))(lVar2,local_68[5]);
  __Block_object_dispose(&local_70,8);
  _objc_release(local_48);
  _objc_release(uVar3);
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


