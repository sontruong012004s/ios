/* Address: 00018948 | FUN_00018948 */

void FUN_00018948(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  _objc_getProtocol("UNUserNotificationServerProtocolPlusCraneAdditions");
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 != 0) {
    return;
  }
  _objc_allocateProtocol("UNUserNotificationServerProtocolPlusCraneAdditions");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar2,PTR_UNUserNotificationProtocolCraneAdditions_00029678);
  _objc_getProtocol("UNUserNotificationServerProtocol");
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar2,uVar3);
  _objc_release(uVar3);
  _objc_registerProtocol(uVar2);
  _objc_release(uVar2);
  return;
}


