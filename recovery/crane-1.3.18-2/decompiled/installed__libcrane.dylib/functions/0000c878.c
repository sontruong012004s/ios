/* Address: 0000c878 | FUN_0000c878 */

void FUN_0000c878(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = _objc_retain(param_2);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar5 = *(undefined8 *)PTR__kCFPreferencesCurrentUser_00014160;
  uVar3 = _objc_retain(param_3);
  _CFXPreferences_flushCachesForAppIdentifier_user(uVar4,uVar2,uVar5);
  FUN_0000f760(uVar3,extraout_x1,&cf_Library_Preferences);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000ed00(auVar6._0_8_,auVar6._8_8_,uVar4);
  _objc_release(auVar6._0_8_);
  if (iVar1 != 0) {
    FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e800(auVar6._0_8_,auVar6._8_8_,uVar4,0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    local_70 = PTR___NSConcreteStackBlock_00014198;
    local_68 = DAT_00010c50;
    local_60 = FUN_0000c9e4;
    puStack_58 = &DAT_000145a0;
    local_50 = _objc_retain(uVar2);
    auVar6 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
    local_48 = auVar6._0_8_;
    FUN_0000ec40(uVar3,auVar6._8_8_,&local_70);
    _objc_release(local_48);
    _objc_release(local_50);
    _objc_release(uVar3);
  }
  _objc_release(uVar4);
  _objc_release(uVar2);
  return;
}


