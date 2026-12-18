/* Address: 0000b698 | FUN_0000b698 */

void FUN_0000b698(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_3);
  local_60 = _objc_retain(param_5);
  local_88 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = DAT_0001f008;
  local_78 = FUN_0000d4c0;
  puStack_70 = &DAT_00024810;
  local_68 = uVar1;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_4;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  __queue_saveNotificationRecordHook(uVar1,uVar1,uVar2,&local_88);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


