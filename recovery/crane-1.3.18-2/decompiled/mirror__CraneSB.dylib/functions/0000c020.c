/* Address: 0000c020 | FUN_0000c020 */

void FUN_0000c020(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (((param_3 != 0) && (param_4 != 0)) && (param_5 != 0)) {
    uVar1 = _objc_retain(param_5);
    uVar2 = _objc_retain(param_4);
    uVar3 = _objc_retain(param_3);
    uVar4 = _badgeCountStoreGetContainerCount(uVar1,uVar3,0);
    uVar5 = _badgeCountStoreGetContainerCount(uVar1,uVar2,0);
    _badgeCountStoreSetContainerCount(uVar1,uVar2,uVar4);
    _objc_release(uVar2);
    _badgeCountStoreSetContainerCount(uVar1,uVar3,uVar5);
    _objc_release(uVar3);
    _badgeCountStoreUpdateBadge(uVar1,0);
    _objc_release(uVar1);
    return;
  }
  return;
}


