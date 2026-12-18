/* Address: 0000b348 | FUN_0000b348 */

void FUN_0000b348(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = _objc_retain(param_3);
  _objc_getProtocol("_LSDDeviceIdentifierProtocol");
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = _protocol_isEqual(uVar3,uVar4);
  _objc_release(uVar4);
  pcVar1 = DAT_00024c78;
  if (iVar2 == 0) {
    (*DAT_00024c78)(param_1,param_2,uVar3);
  }
  else {
    _objc_getProtocol("_LSDDeviceIdentifierProtocolPlusCraneAdditions");
    uVar4 = _objc_retainAutoreleasedReturnValue();
    (*pcVar1)(param_1,param_2,uVar4);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  return;
}


