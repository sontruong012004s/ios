/* Address: 0000d4dc | FUN_0000d4dc */

void FUN_0000d4dc(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  lVar2 = _objc_retain();
  auVar6 = _objc_retain(param_2);
  lVar3 = auVar6._0_8_;
  if (((lVar2 == 0) || (lVar3 == 0)) ||
     (iVar1 = FUN_0001bca0(lVar3,auVar6._8_8_,&cf_DEFAULT), iVar1 != 0)) {
    uVar4 = _objc_retain(lVar2);
  }
  else {
    auVar6 = FUN_0001bea0(lVar2);
    uVar5 = auVar6._0_8_;
    FUN_0001c780(uVar5,auVar6._8_8_,lVar3,&cf_crane_sourceContainerID);
    uVar4 = FUN_0001b120(uVar5);
    _objc_release(uVar5);
  }
  _objc_release(lVar3);
  _objc_release(lVar2);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


