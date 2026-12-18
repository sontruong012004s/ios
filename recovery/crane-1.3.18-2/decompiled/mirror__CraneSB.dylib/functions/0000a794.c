/* Address: 0000a794 | FUN_0000a794 */

void FUN_0000a794(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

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
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_58 = _objc_retain(param_5);
  local_88 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = DAT_0001f008;
  local_78 = FUN_0000d1b0;
  puStack_70 = &DAT_000246c0;
  local_68 = uVar1;
  local_60 = uVar2;
  local_50 = param_1;
  uStack_48 = param_2;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  _tryToModifyNotificationRequestHook(param_1,uVar1,uVar2,&local_88);
  _objc_release(local_58);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


