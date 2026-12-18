/* Address: 00006150 | removePreferenceValueForKey: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::removePreferenceValueForKey_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    auVar3 = FUN_0000e840(*(undefined8 *)(param_1 + 0x28));
    FUN_0000f540(*(undefined8 *)(param_1 + 0x28),auVar3._8_8_,uVar2);
    FUN_0000e280(param_1,extraout_x1,auVar3._0_8_);
    FUN_0000e4c0(param_1);
    _objc_release(auVar3._0_8_);
  }
  _objc_release(uVar2);
  return;
}


