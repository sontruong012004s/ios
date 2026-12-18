/* Address: 0000b5c0 | FUN_0000b5c0 */

void FUN_0000b5c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined local_48;
  
  uVar1 = _objc_retain(param_3);
  local_68 = _objc_retain(param_6);
  local_90 = PTR___NSConcreteStackBlock_000241d0;
  local_88 = DAT_0001f008;
  local_80 = FUN_0000d4a0;
  puStack_78 = &DAT_000247e0;
  local_70 = uVar1;
  local_60 = param_1;
  uStack_58 = param_2;
  local_50 = param_5;
  local_48 = param_4;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  __queue_saveNotificationRecordHook(uVar1,uVar1,uVar2,&local_90);
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


