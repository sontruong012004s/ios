/* Address: 00008520 | _populateContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_populateContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    local_58 = PTR___NSConcreteStackBlock_00014198;
    local_50 = DAT_00010c50;
    local_48 = FUN_000085dc;
    puStack_40 = &DAT_00014630;
    local_38 = param_1;
    FUN_0000ebe0(param_1,extraout_x1,&local_58,uVar2,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


