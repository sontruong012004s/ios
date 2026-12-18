/* Address: 0000c4f8 | FUN_0000c4f8 */

void FUN_0000c4f8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_38 = _objc_retain(param_3);
  local_58 = PTR___NSConcreteStackBlock_000241d0;
  local_50 = DAT_0001f008;
  local_48 = FUN_0000d7a8;
  puStack_40 = &DAT_000248d0;
  local_30 = param_1;
  uStack_28 = param_2;
  uVar1 = _objc_retain();
  _removeAllPendingNotificationRequestsForBundleIdentifier_hook(param_1,uVar1,&local_58);
  _objc_release(local_38);
  _objc_release(uVar1);
  return;
}


