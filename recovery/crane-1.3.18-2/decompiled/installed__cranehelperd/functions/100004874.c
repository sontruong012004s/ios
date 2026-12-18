/* Address: 100004874 | verifyCraneSBLoadedAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::verifyCraneSBLoadedAndReply_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = _objc_retain(param_3,param_2,param_3,param_4);
  lVar1 = auVar3._0_8_;
  uVar2 = FUN_10000b920(param_1,auVar3._8_8_,&cf_CraneSB_dylib,&cf_SpringBoard);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar2);
  _objc_release(lVar1);
  return;
}


