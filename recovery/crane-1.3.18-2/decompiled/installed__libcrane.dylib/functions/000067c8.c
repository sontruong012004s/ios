/* Address: 000067c8 | activator_activeContainerOfApplicationWithIdentifier:changedToContainerWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::
     activator_activeContainerOfApplicationWithIdentifier_changedToContainerWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  FUN_0000e5c0(param_1);
  if (DAT_00018c68 != 0) {
    FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,extraout_x1,
                 &cf_com_opa334_crane_activatorevent_ChangedToContainer_______);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar2 = DAT_00018c70;
    lVar1 = DAT_00018c68;
    FUN_0000e9a0(DAT_00018c68);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ece0(uVar2,auVar6._8_8_,uVar5,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f5e0(lVar1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


