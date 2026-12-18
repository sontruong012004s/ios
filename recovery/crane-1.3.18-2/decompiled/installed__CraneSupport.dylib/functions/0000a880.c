/* Address: 0000a880 | FUN_0000a880 */

void FUN_0000a880(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                 undefined param_5,undefined param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined local_48;
  undefined local_47;
  undefined local_46;
  
  local_68 = _objc_retain(param_3);
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_0000acc0;
  puStack_70 = &DAT_000209c0;
  uStack_60 = param_1;
  local_58 = param_2;
  uStack_50 = param_7;
  local_48 = param_4;
  local_47 = param_5;
  local_46 = param_6;
  uVar1 = _objc_retain();
  _createOrLookupContainerWithContainerIdentityV2V3Hook(param_1,uVar1,&local_88);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_68);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


