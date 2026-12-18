/* Address: 00008840 | _handleSourceMessageHook_v2 */

void _handleSourceMessageHook_v2(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  local_38 = _objc_retain();
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_000088cc;
  puStack_40 = &DAT_00020820;
  uVar1 = _objc_retain();
  _handleSourceMessageHook(uVar1,param_2,param_3,&local_58);
  _objc_release(local_38);
  _objc_release(uVar1);
  return;
}


