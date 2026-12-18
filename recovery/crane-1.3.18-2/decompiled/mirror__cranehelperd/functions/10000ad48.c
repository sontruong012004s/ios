/* Address: 10000ad48 | _initLSDProtocol */

void _initLSDProtocol(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _objc_allocateProtocol("_LSDDeviceIdentifierProtocolPlusCraneAdditions");
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar1,PTR__LSDDeviceIdentifierProtocolCraneAdditions_100015018);
  _objc_getProtocol("_LSDDeviceIdentifierProtocol");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _protocol_addProtocol(uVar1,uVar2);
  _objc_release(uVar2);
  _objc_registerProtocol(uVar1);
  _objc_release(uVar1);
  return;
}


