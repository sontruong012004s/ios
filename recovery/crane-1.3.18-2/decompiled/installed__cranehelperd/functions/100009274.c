/* Address: 100009274 | _pingDaemon: */

/* Function Stack Size: 0x18 bytes */

bool CRHServiceShared::_pingDaemon_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  
  FUN_10000b9e0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_retainAutorelease();
  uVar4 = FUN_10000b820();
  uVar4 = _xpc_connection_create_mach_service(uVar4,0,2);
  _xpc_connection_set_event_handler(uVar4,&PTR___NSConcreteGlobalBlock_100010650);
  _xpc_connection_resume(uVar4);
  uVar5 = _xpc_dictionary_create(0,0,0);
  puVar6 = (undefined *)_xpc_connection_send_message_with_reply_sync(uVar4,uVar5);
  bVar2 = puVar6 != PTR___xpc_error_connection_invalid_100010248;
  bVar1 = puVar6 != PTR___xpc_error_connection_interrupted_100010240;
  _objc_release();
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return (bool)(bVar2 && bVar1);
}


