/* Address: 0000b4b4 | FUN_0000b4b4 */

void FUN_0000b4b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined local_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_78 = _objc_retain(param_7);
  local_a8 = PTR___NSConcreteStackBlock_000241d0;
  local_a0 = DAT_0001f008;
  local_98 = FUN_0000d480;
  puStack_90 = &DAT_000247b0;
  local_88 = uVar1;
  local_80 = uVar2;
  uStack_70 = param_1;
  local_68 = param_2;
  uStack_60 = param_6;
  local_58 = param_5;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  __queue_saveNotificationRecordHook(uVar1,uVar1,uVar3,&local_a8);
  _objc_release(local_78);
  _objc_release(local_80);
  _objc_release(local_88);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


