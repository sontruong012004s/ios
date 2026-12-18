/* Address: 0000788c | gameCenter_reloadExceptApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::gameCenter_reloadExceptApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  ID IStack_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    FUN_0000f480(param_1);
    FUN_0000ee20(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_60 = PTR___NSConcreteStackBlock_00014198;
    local_58 = DAT_00010c50;
    local_50 = FUN_00007944;
    puStack_48 = &DAT_000145a0;
    auVar4 = _objc_retain(uVar2);
    local_40 = auVar4._0_8_;
    IStack_38 = param_1;
    FUN_0000ec40(uVar3,auVar4._8_8_,&local_60);
    _objc_release(local_40);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  return;
}


