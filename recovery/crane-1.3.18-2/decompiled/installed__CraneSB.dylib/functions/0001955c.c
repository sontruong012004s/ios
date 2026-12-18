/* Address: 0001955c | _clearActiveContainerCache */

/* Function Stack Size: 0x10 bytes */

void ClientContainerCache::_clearActiveContainerCache(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000241d0;
  local_30 = DAT_0001f008;
  local_28 = FUN_000195b4;
  puStack_20 = &DAT_000243e0;
  local_18 = param_1;
  _dispatch_sync(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}


