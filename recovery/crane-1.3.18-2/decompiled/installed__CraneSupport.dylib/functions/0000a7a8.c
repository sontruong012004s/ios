/* Address: 0000a7a8 | FUN_0000a7a8 */

void FUN_0000a7a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                 undefined param_5,undefined param_6,undefined param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined local_58;
  undefined local_57;
  undefined local_56;
  undefined local_55;
  
  local_78 = _objc_retain(param_3);
  local_98 = PTR___NSConcreteStackBlock_000202c8;
  local_90 = DAT_0001c3e0;
  local_88 = FUN_0000ac98;
  puStack_80 = &DAT_00020990;
  uStack_70 = param_1;
  local_68 = param_2;
  uStack_60 = param_8;
  local_58 = param_4;
  local_57 = param_5;
  local_56 = param_6;
  local_55 = param_7;
  uVar1 = _objc_retain();
  _createOrLookupContainerWithContainerIdentityV2V3Hook(param_1,uVar1,&local_98);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_78);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


