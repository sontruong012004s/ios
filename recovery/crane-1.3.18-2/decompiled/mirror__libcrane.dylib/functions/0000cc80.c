/* Address: 0000cc80 | unregisterFromNotificationsIfNeededForContainerIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::
     unregisterFromNotificationsIfNeededForContainerIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000e580(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e920(auVar4._0_8_,auVar4._8_8_,uVar2,uVar3);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


