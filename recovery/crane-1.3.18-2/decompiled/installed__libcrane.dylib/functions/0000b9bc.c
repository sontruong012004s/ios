/* Address: 0000b9bc | pathsAssociatedToContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::pathsAssociatedToContainerWithIdentifier_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined auVar6 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    uVar4 = 0;
  }
  else {
    local_60 = 0;
    local_50 = DAT_00010c48;
    local_48 = FUN_00005324;
    pcStack_40 = FUN_00005334;
    local_58 = &local_60;
    auVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00018a60);
    local_38 = auVar6._0_8_;
    local_88 = PTR___NSConcreteStackBlock_00014198;
    local_80 = DAT_00010c50;
    local_78 = FUN_0000baf8;
    puStack_70 = &DAT_00014800;
    local_68 = &local_60;
    FUN_0000ebe0(param_1,auVar6._8_8_,&local_88,uVar2,uVar3);
    uVar4 = _objc_retain(local_58[5]);
    __Block_object_dispose(&local_60,8);
    _objc_release(local_38);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}


