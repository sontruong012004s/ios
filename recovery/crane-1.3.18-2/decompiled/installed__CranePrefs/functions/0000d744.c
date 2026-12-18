/* Address: 0000d744 | setRequiresBiometricAuthentication:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPContainerConfigurationListController::setRequiresBiometricAuthentication_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_3);
  uVar2 = auVar5._0_8_;
  FUN_00038980(param_1,auVar5._8_8_,uVar2,param_4);
  uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSNumber_000553a8);
  uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
  if (((uVar4 & 1) != 0) && (iVar1 = FUN_000355e0(uVar2), iVar1 != 0)) {
    *(undefined *)(param_1 + (long)_authenticatedWithBiometrics) = 1;
  }
  _objc_release(uVar2);
  return;
}


