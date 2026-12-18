/* Address: 0000d098 | reloadApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::reloadApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_50;
  undefined8 local_48;
  code *local_40;
  undefined *puStack_38;
  ID local_30;
  undefined8 local_28;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    local_50 = PTR___NSConcreteStackBlock_00014198;
    local_48 = DAT_00010c50;
    local_40 = FUN_0000d12c;
    puStack_38 = &DAT_00014910;
    local_30 = param_1;
    auVar3 = _objc_retain(uVar2);
    local_28 = auVar3._0_8_;
    FUN_0000f5c0(param_1,auVar3._8_8_,&local_50);
    _objc_release(local_28);
  }
  _objc_release(uVar2);
  return;
}


