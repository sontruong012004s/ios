/* Address: 0000ad4c | __xpc_connection_set_event_handler */

void __xpc_connection_set_event_handler(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  lVar1 = _objc_retain();
  uVar2 = _objc_retain(param_2);
  if ((lVar1 != 0) && (pcVar3 = (char *)_xpc_copy_description(lVar1), pcVar3 != (char *)0x0)) {
    pcVar4 = _strstr(pcVar3," name = com.apple.containermanagerd");
    if (pcVar4 != (char *)0x0) {
      local_58 = PTR___NSConcreteStackBlock_000202c8;
      local_50 = DAT_0001c3e0;
      local_48 = FUN_0000ae58;
      puStack_40 = &DAT_00020900;
      local_38 = _objc_retain(uVar2);
      uVar5 = _objc_retainBlock(&local_58);
      (*___xpc_connection_set_event_handler)(lVar1,uVar5);
      _free(pcVar3);
      _objc_release(uVar5);
      _objc_release(local_38);
      goto LAB_0000ae34;
    }
    _free(pcVar3);
  }
  (*___xpc_connection_set_event_handler)(lVar1,uVar2);
LAB_0000ae34:
  _objc_release(uVar2);
  _objc_release(lVar1);
  return;
}


