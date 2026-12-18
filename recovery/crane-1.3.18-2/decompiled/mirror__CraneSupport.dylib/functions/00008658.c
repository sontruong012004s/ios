/* Address: 00008658 | _handleSourceMessageHook */

void _handleSourceMessageHook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  
  uVar1 = _objc_retain();
  lVar2 = _objc_retain(param_2);
  lVar3 = _objc_retain(param_4);
  if ((lVar2 != 0) &&
     (puVar4 = (undefined *)_xpc_get_type(lVar2), puVar4 == PTR___xpc_type_dictionary_00020330)) {
    _xpc_dictionary_get_value(lVar2,"connection");
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if ((lVar5 != 0) &&
       (puVar4 = (undefined *)_xpc_get_type(lVar5), puVar4 == PTR___xpc_type_connection_00020328)) {
      lVar6 = _xpc_dictionary_get_string(lVar2,"CFPreferencesHostBundleIdentifier");
      uVar7 = _xpc_connection_get_pid(lVar5);
      _objc_release(lVar5);
      if (lVar6 == 0) goto LAB_000087fc;
      FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00019cc0();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar9._8_8_,lVar6);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_00019960(auVar9._0_8_,auVar10._8_8_,auVar10._0_8_,&cf_hostIdentifier);
      _objc_release(auVar10._0_8_);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar8);
      FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00019cc0();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_000194a0(PTR__OBJC_CLASS___NSNumber_00024960,auVar9._8_8_,uVar7);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_00019960(auVar9._0_8_,auVar10._8_8_,auVar10._0_8_,&cf_hostPid);
      _objc_release(auVar10._0_8_);
      _objc_release(auVar9._0_8_);
    }
    _objc_release(lVar5);
  }
LAB_000087fc:
  (**(code **)(lVar3 + 0x10))(lVar3,lVar2,param_3);
  _objc_release(lVar3);
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


