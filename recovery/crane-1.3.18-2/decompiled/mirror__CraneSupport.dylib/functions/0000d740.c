/* Address: 0000d740 | FUN_0000d740 */

void FUN_0000d740(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined local_48;
  
  uVar1 = _objc_retain(param_3);
  local_60 = _objc_retain(param_4);
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_0000ddc8;
  puStack_70 = &DAT_00020c20;
  local_68 = uVar1;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_5;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _findPlugInsHook(uVar1,&local_88);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


