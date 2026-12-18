/* Address: 00005644 | _handlePreferenceChangeWithOldPreferences: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_handlePreferenceChangeWithOldPreferences_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  ID IStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined local_38;
  
  uVar1 = _objc_retain(param_3);
  lVar2 = FUN_0000e8a0(*(undefined8 *)(param_1 + 0x38));
  if (lVar2 != 0) {
    local_50 = 0;
    local_40 = DAT_00010c58;
    local_38 = 0;
    uVar3 = *(undefined8 *)(param_1 + 0x28);
    local_88 = PTR___NSConcreteStackBlock_00014198;
    local_80 = DAT_00010c50;
    local_78 = FUN_00005720;
    puStack_70 = &DAT_00014350;
    puStack_48 = &local_50;
    auVar4 = _objc_retain(uVar1);
    local_68 = auVar4._0_8_;
    IStack_60 = param_1;
    local_58 = &local_50;
    FUN_0000ec20(uVar3,auVar4._8_8_,&local_88);
    _objc_release(local_68);
    __Block_object_dispose(&local_50,8);
  }
  _objc_release(uVar1);
  return;
}


