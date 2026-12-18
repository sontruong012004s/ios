/* Address: 100005a84 | _trimmedItemForKeychainItem */

void _trimmedItemForKeychainItem(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puVar1 = PTR__OBJC_CLASS___NSMutableDictionary_100015060;
  uVar2 = _objc_retain();
  uVar3 = _objc_opt_new(puVar1);
  _copyKey(uVar2,uVar3,*(undefined8 *)PTR__kSecClass_100010418);
  local_48 = PTR___NSConcreteStackBlock_100010208;
  local_40 = DAT_10000d650;
  local_38 = FUN_100005b7c;
  puStack_30 = &DAT_100010510;
  uVar3 = _objc_retain(uVar3);
  local_28 = uVar3;
  _accessIdentifiersOfKeychainItem(uVar2,&local_48);
  _copyKey(uVar2,uVar3,*(undefined8 *)PTR__kSecValueData_100010468);
  _copyKey(uVar2,uVar3,*(undefined8 *)PTR__kSecAttrAccessGroup_1000103d0);
  _copyKey(uVar2,uVar3,*(undefined8 *)PTR__kSecAttrSynchronizable_1000103f8);
  _objc_release(uVar2);
  _objc_release(local_28);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


