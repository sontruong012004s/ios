/* Address: 0000d50c | FUN_0000d50c */

void FUN_0000d50c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_38 = _objc_retain(param_3);
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_0000dd7c;
  puStack_40 = &DAT_00020bc0;
  local_30 = param_1;
  uStack_28 = param_2;
  uVar1 = _objc_retain();
  _findPlugInsHook(uVar1,&local_58);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_38);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


