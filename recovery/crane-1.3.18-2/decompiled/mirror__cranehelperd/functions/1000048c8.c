/* Address: 1000048c8 | verifyCraneSupportLoadedIntoDaemon:reply: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::verifyCraneSupportLoadedIntoDaemon_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined8 local_38;
  
  local_38 = 0;
  auVar4 = _objc_retain(param_4);
  lVar1 = auVar4._0_8_;
  uVar2 = FUN_10000ba00(param_1,auVar4._8_8_,param_3,&local_38);
  uVar3 = _objc_retain(local_38);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar2,uVar3);
  _objc_release(lVar1);
  _objc_release(uVar3);
  return;
}


