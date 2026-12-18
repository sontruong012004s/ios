/* Address: 00006c04 | cranehelperdConnectionWorks */

/* Function Stack Size: 0x10 bytes */

bool CraneManager::cranehelperdConnectionWorks(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  uint uVar2;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined local_28;
  
  uVar1 = _g_errorStore;
  _g_errorStore = 0;
  _objc_release(uVar1);
  puStack_48 = &local_40;
  local_40 = 0;
  local_30 = DAT_00010c58;
  local_28 = 0;
  local_70 = PTR___NSConcreteStackBlock_00014198;
  local_68 = DAT_00010c50;
  local_60 = FUN_00006cd4;
  puStack_58 = &DAT_00014480;
  local_50 = param_1;
  local_38 = puStack_48;
  FUN_0000f5c0(param_1,extraout_x1,&local_70);
  if (_g_errorStore == 0) {
    uVar2 = (uint)*(byte *)(local_38 + 3);
  }
  else {
    uVar2 = 0;
    *(undefined *)(local_38 + 3) = 0;
  }
  __Block_object_dispose(&local_40,8);
  return uVar2 & 1;
}


