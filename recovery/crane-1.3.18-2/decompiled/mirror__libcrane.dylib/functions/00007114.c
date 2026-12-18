/* Address: 00007114 | identifiersOfAllSupportedApplications */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::identifiersOfAllSupportedApplications(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  if ((((*(byte *)(param_1 + 9) & 1) == 0) && ((*(byte *)(param_1 + 10) & 1) == 0)) &&
     (*(char *)(param_1 + 0xb) != '\x01')) {
    puStack_58 = &local_50;
    local_50 = 0;
    local_40 = DAT_00010c48;
    local_38 = FUN_00005324;
    pcStack_30 = FUN_00005334;
    local_28 = 0;
    local_80 = PTR___NSConcreteStackBlock_00014198;
    local_78 = DAT_00010c50;
    local_70 = FUN_00007208;
    puStack_68 = &DAT_00014480;
    local_60 = param_1;
    local_48 = puStack_58;
    FUN_0000f5c0(param_1,param_2,&local_80);
    uVar1 = _objc_retain(local_48[5]);
    __Block_object_dispose(&local_50,8);
    _objc_release(local_28);
  }
  else {
    _shared_identifiersOfAllSupportedApplications();
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


