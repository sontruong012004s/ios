/* Address: 10000a7e0 | FUN_10000a7e0 */

void FUN_10000a7e0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = _objc_retain(param_3);
  _objc_getProtocol("_LSDDeviceIdentifierProtocol");
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = _protocol_isEqual(uVar3,uVar4);
  _objc_release(uVar4);
  pcVar1 = DAT_1000154e0;
  if (iVar2 == 0) {
    (*DAT_1000154e0)(param_1,param_2,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _objc_getProtocol("_LSDDeviceIdentifierProtocolPlusCraneAdditions");
    uVar5 = _objc_retainAutoreleasedReturnValue();
    (*pcVar1)(param_1,param_2,uVar5);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


