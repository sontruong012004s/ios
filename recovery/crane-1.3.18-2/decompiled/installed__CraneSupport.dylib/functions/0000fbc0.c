/* Address: 0000fbc0 | _getActiveContainerFromCacheForPid: */

/* Function Stack Size: 0x14 bytes */

ID ClientContainerCache::_getActiveContainerFromCacheForPid_(ID param_1,SEL param_2,int param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  undefined8 *puStack_60;
  int local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  puStack_60 = &local_50;
  local_50 = 0;
  local_40 = DAT_0001c420;
  local_38 = FUN_0000fc78;
  pcStack_30 = FUN_0000fc88;
  local_28 = 0;
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_0000fc90;
  puStack_70 = &DAT_00020d30;
  local_68 = param_1;
  local_58 = param_3;
  local_48 = puStack_60;
  _dispatch_sync(*(undefined8 *)(param_1 + 0x18),&local_88);
  uVar1 = _objc_retain(local_48[5]);
  __Block_object_dispose(&local_50,8);
  _objc_release(local_28);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


