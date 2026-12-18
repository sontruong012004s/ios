/* Address: 0000d168 | reloadApplicationWithIdentifier:ifContainerIsActive: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::reloadApplicationWithIdentifier_ifContainerIsActive_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000e5e0(param_1,extraout_x1,uVar2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000f0a0(uVar3,auVar4._8_8_,auVar4._0_8_);
    if (iVar1 != 0) {
      FUN_0000f400(param_1,extraout_x1_00,uVar2);
      FUN_0000eda0(param_1,extraout_x1_01,uVar2);
    }
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


