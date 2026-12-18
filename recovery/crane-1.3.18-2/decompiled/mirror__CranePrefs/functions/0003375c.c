/* Address: 0003375c | _setActiveContainer:toCacheForPid: */

/* Function Stack Size: 0x1c bytes */

void ClientContainerCache::_setActiveContainer_toCacheForPid_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  undefined8 local_40;
  int local_38;
  
  local_40 = _objc_retain(param_3);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  local_68 = PTR___NSConcreteStackBlock_00048328;
  local_60 = DAT_0003ddc0;
  local_58 = FUN_000337f0;
  puStack_50 = &DAT_00049598;
  local_48 = param_1;
  local_38 = param_4;
  uVar1 = _objc_retain();
  _dispatch_async(uVar2,&local_68);
  _objc_release(local_40);
  _objc_release(uVar1);
  return;
}


