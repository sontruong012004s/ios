/* Address: 00005218 | _containerWithIdentifierInArray */

void _containerWithIdentifierInArray(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain();
  uVar2 = _objc_retain(param_2);
  local_60 = 0;
  local_50 = DAT_00010c48;
  local_48 = FUN_00005324;
  pcStack_40 = FUN_00005334;
  local_38 = 0;
  local_90 = PTR___NSConcreteStackBlock_00014198;
  local_88 = DAT_00010c50;
  local_80 = FUN_0000533c;
  puStack_78 = &DAT_000142c0;
  local_58 = &local_60;
  auVar3 = _objc_retain(uVar1);
  local_70 = auVar3._0_8_;
  puStack_68 = &local_60;
  FUN_0000ec40(uVar2,auVar3._8_8_,&local_90);
  uVar1 = _objc_retain(local_58[5]);
  _objc_release(local_70);
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


