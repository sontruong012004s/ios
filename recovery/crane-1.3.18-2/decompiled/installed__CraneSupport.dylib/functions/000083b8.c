/* Address: 000083b8 | FUN_000083b8 */

void FUN_000083b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined param_6,undefined param_7)

{
  undefined8 uVar1;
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
  
  local_68 = _objc_retain(param_4);
  local_88 = PTR___NSConcreteStackBlock_000202c8;
  local_80 = DAT_0001c3e0;
  local_78 = FUN_000085d0;
  puStack_70 = &DAT_000207b0;
  uStack_60 = param_1;
  local_58 = param_2;
  uStack_50 = param_5;
  local_48 = param_6;
  local_47 = param_7;
  uVar1 = _objc_retain();
  _handleMessageMessageHook(param_1,param_3,&local_88);
  _objc_release(local_68);
  _objc_release(uVar1);
  return;
}


