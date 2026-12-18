/* Address: 00006f44 | displayNameForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::displayNameForApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else if ((((*(byte *)(param_1 + 9) & 1) == 0) && ((*(byte *)(param_1 + 10) & 1) == 0)) &&
          (*(char *)(param_1 + 0xb) != '\x01')) {
    local_60 = 0;
    local_50 = DAT_00010c48;
    local_48 = FUN_00005324;
    pcStack_40 = FUN_00005334;
    local_38 = 0;
    local_98 = PTR___NSConcreteStackBlock_00014198;
    local_90 = DAT_00010c50;
    local_88 = FUN_00007088;
    puStack_80 = &DAT_000144b0;
    local_78 = param_1;
    local_58 = &local_60;
    auVar5 = _objc_retain(uVar2);
    local_70 = auVar5._0_8_;
    puStack_68 = &local_60;
    FUN_0000f5c0(param_1,auVar5._8_8_,&local_98);
    uVar3 = _objc_retain(local_58[5]);
    _objc_release(local_70);
    __Block_object_dispose(&local_60,8);
    _objc_release(local_38);
  }
  else {
    _shared_displayNameForApplicationWithIdentifier(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


