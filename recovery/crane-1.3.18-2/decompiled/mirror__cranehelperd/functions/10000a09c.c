/* Address: 10000a09c | _open_xpc_client */

void _open_xpc_client(void)

{
  long lVar1;
  dispatch_queue_t pdVar2;
  long lVar3;
  dispatch_queue_t local_28;
  
  if (_connection == 0) {
    pdVar2 = _dispatch_queue_create
                       ("org.xina.jailbreakd.client",
                        (dispatch_queue_attr_t)PTR___dispatch_queue_attr_concurrent_100010228);
    local_28 = pdVar2;
    lVar3 = _xpc_connection_create_mach_service("jailbreakd",pdVar2,0);
    lVar1 = _connection;
    _connection = lVar3;
    _objc_release(lVar1);
    if (_connection != 0) {
      _xpc_connection_set_context(_connection,&local_28);
      _xpc_connection_set_event_handler(_connection,&PTR___NSConcreteGlobalBlock_100010700);
      _xpc_connection_resume(_connection);
      pdVar2 = local_28;
    }
    _objc_release(pdVar2);
  }
  return;
}


