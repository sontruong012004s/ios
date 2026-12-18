/* Address: 0000c0fc | FUN_0000c0fc */

void FUN_0000c0fc(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = _objc_retain(param_4);
    _badgeCountStoreSetContainerCount(uVar1,param_3,0);
    _badgeCountStoreUpdateBadge(uVar1,1);
    _objc_release(uVar1);
    return;
  }
  return;
}


