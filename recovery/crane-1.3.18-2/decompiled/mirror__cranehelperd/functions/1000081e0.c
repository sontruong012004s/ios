/* Address: 1000081e0 | listener:shouldAcceptNewConnection: */

/* Function Stack Size: 0x20 bytes */

bool CRHPreferencesServiceDelegate::listener_shouldAcceptNewConnection_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  if (lVar3 == 0) {
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
  }
  else {
    FUN_10000bb80(lVar3);
  }
  uVar4 = _SecTaskCreateWithAuditToken(0,&local_60);
  uVar5 = _SecTaskCopySigningIdentifier(uVar4,0);
  _CFRelease(uVar4);
  bVar1 = FUN_10000c040(uVar5,extraout_x1,&cf_com_apple_Preferences);
  if (bVar1 != 0) {
    FUN_10000c000(PTR__OBJC_CLASS___NSXPCInterface_100015048,extraout_x1_00,
                  PTR_CRHPreferencesServiceProtocol_100015010);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c3c0(lVar3,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    auVar6 = _objc_opt_new(PTR_PTR_100015080);
    FUN_10000c3e0(lVar3,auVar6._8_8_,auVar6._0_8_);
    FUN_10000c300(lVar3);
    _objc_release(auVar6._0_8_);
  }
  _objc_release(uVar5);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return bVar1;
}


