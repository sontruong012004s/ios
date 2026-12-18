/* Address: 0001b4e4 | initNonExistantContainerWithName:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CRPBackupContainer::initNonExistantContainerWithName_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  ID local_50;
  undefined *puStack_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  puStack_48 = PTR_PTR_00055598;
  local_50 = param_1;
  IVar3 = _objc_msgSendSuper2(&local_50,PTR_s_init_00054050);
  if (IVar3 != 0) {
    _objc_storeStrong(IVar3 + 0x18,param_4);
    _objc_storeStrong(IVar3 + 0x10,param_3);
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  return IVar3;
}


