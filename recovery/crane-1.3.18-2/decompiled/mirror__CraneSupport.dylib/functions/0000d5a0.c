/* Address: 0000d5a0 | FUN_0000d5a0 */

void FUN_0000d5a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar1 = _objc_retain(param_3);
  local_48 = _objc_retain(param_4);
  local_70 = PTR___NSConcreteStackBlock_000202c8;
  local_68 = DAT_0001c3e0;
  local_60 = FUN_0000dd94;
  puStack_58 = &DAT_00020bf0;
  local_50 = uVar1;
  local_40 = param_1;
  uStack_38 = param_2;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _findPlugInsHook(uVar1,&local_70);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_48);
  _objc_release(local_50);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


