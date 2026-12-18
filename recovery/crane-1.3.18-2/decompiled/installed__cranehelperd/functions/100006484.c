/* Address: 100006484 | _containerIdentifierForLegacyKeychainItem */

void _containerIdentifierForLegacyKeychainItem(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  cfstringStruct *local_28;
  
  uVar1 = _objc_retain();
  puStack_78 = &local_50;
  local_50 = 0;
  local_40 = DAT_10000d648;
  local_38 = FUN_100006590;
  pcStack_30 = FUN_1000065a0;
  local_28 = &cf_DEFAULT;
  local_80 = &local_70;
  local_70 = 0;
  local_60 = DAT_10000d658;
  local_58 = 0;
  local_a0 = PTR___NSConcreteStackBlock_100010208;
  local_98 = DAT_10000d650;
  local_90 = FUN_1000065a8;
  puStack_88 = &DAT_100010540;
  puStack_68 = local_80;
  local_48 = puStack_78;
  _accessIdentifiersOfKeychainItem(uVar1,&local_a0);
  uVar2 = _objc_retain(local_48[5]);
  __Block_object_dispose(&local_70,8);
  __Block_object_dispose(&local_50,8);
  _objc_release(local_28);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


