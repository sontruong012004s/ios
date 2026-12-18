/* Address: 00009d40 | _xpc_connection_set_event_handler_hook_11_12 */

void _xpc_connection_set_event_handler_hook_11_12(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  local_38 = _objc_retain(param_2);
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_00009dfc;
  puStack_40 = &DAT_00020900;
  uVar1 = _objc_retain();
  uVar2 = _objc_retain(param_1);
  uVar3 = _objc_retainBlock(&local_58);
  (*_xpc_connection_set_event_handler_orig)(uVar2,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar3);
  _objc_release(local_38);
  _objc_release(uVar1);
  return;
}


