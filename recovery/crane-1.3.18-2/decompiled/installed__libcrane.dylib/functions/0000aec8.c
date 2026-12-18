/* Address: 0000aec8 | applicationHasDeviceIdentifier: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::applicationHasDeviceIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined auVar3 [16];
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
  
  uVar1 = _objc_retain(param_3);
  local_60 = 0;
  local_50 = DAT_00010c48;
  local_48 = FUN_00005324;
  pcStack_40 = FUN_00005334;
  local_38 = 0;
  local_58 = &local_60;
  FUN_0000e940(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  local_88 = PTR___NSConcreteStackBlock_00014198;
  local_80 = DAT_00010c50;
  local_78 = FUN_0000afcc;
  puStack_70 = &DAT_000144e0;
  local_68 = &local_60;
  FUN_0000f3a0(auVar3._0_8_,auVar3._8_8_,uVar1,&local_88);
  _objc_release(auVar3._0_8_);
  lVar2 = local_58[5];
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(uVar1);
  return (bool)(lVar2 != 0);
}


