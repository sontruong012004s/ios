/* Address: 0000a690 | FUN_0000a690 */

void FUN_0000a690(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined local_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_60 = _objc_retain(param_5);
  local_90 = PTR___NSConcreteStackBlock_000241d0;
  local_88 = DAT_0001f008;
  local_80 = FUN_0000d130;
  puStack_78 = &DAT_00024690;
  local_70 = uVar1;
  local_68 = uVar2;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_6;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  _tryToModifyNotificationRequestHook(param_1,uVar1,uVar2,&local_90);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


