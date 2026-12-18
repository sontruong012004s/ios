/* Address: 00006a9c | _badgeCountStoreUpdateBadge */

void _badgeCountStoreUpdateBadge(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain();
  uVar2 = _badgeCountStoreGetAppCount(uVar1,param_2);
  _setExistingBadgeCountForApplication(uVar1,uVar2);
  _objc_release(uVar1);
  return;
}


