/* Address: 10000a180 | _xpc_fixProc */

void _xpc_fixProc(void)

{
  pid_t pVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  _open_xpc_client();
  if (_connection != 0) {
    uVar2 = _xpc_dictionary_create(0,0,0);
    pVar1 = _getpid();
    _xpc_dictionary_set_uint64(uVar2,"pid",(long)pVar1);
    _xpc_dictionary_set_bool(uVar2,"fixproc",1);
    uVar3 = _xpc_connection_send_message_with_reply_sync(_connection,uVar2);
    _xpc_dictionary_get_uint64(uVar3,"ok");
    _objc_release(uVar3);
    _objc_release(uVar2);
    return;
  }
  return;
}


