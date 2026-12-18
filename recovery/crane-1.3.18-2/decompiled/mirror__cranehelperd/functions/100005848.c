/* Address: 100005848 | _updateIdentifiersOfMutableKeychainItem */

byte _updateIdentifiersOfMutableKeychainItem(long param_1,undefined8 param_2)

{
  long lVar1;
  byte bVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 *local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined local_38;
  
  lVar1 = _objc_retain(param_2);
  bVar2 = 0;
  if ((param_1 != 0) && (lVar1 != 0)) {
    local_50 = 0;
    local_40 = DAT_10000d658;
    local_38 = 0;
    local_88 = PTR___NSConcreteStackBlock_100010208;
    local_80 = DAT_10000d650;
    local_78 = FUN_10000592c;
    puStack_70 = &DAT_1000104e0;
    local_48 = &local_50;
    local_68 = _objc_retain(lVar1);
    local_60 = &local_50;
    lStack_58 = param_1;
    _accessIdentifiersOfKeychainItem(param_1,&local_88);
    bVar2 = *(byte *)(local_48 + 3);
    _objc_release(local_68);
    __Block_object_dispose(&local_50,8);
  }
  _objc_release(lVar1);
  return bVar2 & 1;
}


