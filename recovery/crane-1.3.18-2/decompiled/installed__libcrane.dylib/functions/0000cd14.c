/* Address: 0000cd14 | switchBadgesOfContainerWithIdentifier:andContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::
     switchBadgesOfContainerWithIdentifier_andContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) &&
     (iVar1 = __sanityCheckString(uVar4,0), iVar1 != 0)) {
    FUN_0000e580(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e900(auVar5._0_8_,auVar5._8_8_,uVar2,uVar3,uVar4);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


