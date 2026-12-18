/* Address: 0000c634 | containerNameToDisplayInNotificationWithUserInfoOrContext:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::
   containerNameToDisplayInNotificationWithUserInfoOrContext_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  cfstringStruct *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = _sanityCheckDictionary(uVar3);
  if ((iVar2 == 0) || (iVar2 = __sanityCheckString(uVar4,0), iVar2 == 0)) {
    uVar7 = 0;
  }
  else {
    FUN_0000f2a0(uVar3,extraout_x1,&cf_crane_sourceContainerID);
    pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    pcVar1 = &cf_DEFAULT;
    if (pcVar5 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar5;
    }
    uVar6 = _objc_retain(pcVar1);
    _objc_release(pcVar5);
    FUN_0000eb80(param_1,extraout_x1_00,uVar6,uVar4);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  IVar8 = _objc_autoreleaseReturnValue(uVar7);
  return IVar8;
}


