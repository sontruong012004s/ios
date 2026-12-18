/* Address: 0000e7ac | _securityd_xpc_dictionary_handler_hook */

void _securityd_xpc_dictionary_handler_hook(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  lVar1 = _objc_retain();
  uVar2 = _objc_retain(param_2);
  if (lVar1 == 0) {
    (*_securityd_xpc_dictionary_handler_orig)(0,uVar2);
  }
  else {
    puVar3 = (undefined *)_xpc_get_type(lVar1);
    if (puVar3 == PTR___xpc_type_connection_00020328) {
      uVar4 = _xpc_connection_get_pid(lVar1);
      FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00019cc0();
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000194a0(PTR__OBJC_CLASS___NSNumber_00024960,auVar6._8_8_,uVar4);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_00019960(auVar6._0_8_,auVar7._8_8_,auVar7._0_8_,&cf_hostPid);
      _objc_release(auVar7._0_8_);
      _objc_release(auVar6._0_8_);
      _objc_release(uVar5);
      (*_securityd_xpc_dictionary_handler_orig)(lVar1,uVar2);
      FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_00019cc0();
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000196e0(auVar6._0_8_,auVar6._8_8_,&cf_hostPid);
      _objc_release(auVar6._0_8_);
      _objc_release(uVar4);
    }
  }
  _objc_release(uVar2);
  _objc_release(lVar1);
  return;
}


