/* Address: 0000ae58 | FUN_0000ae58 */

void FUN_0000ae58(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  
  uVar2 = _objc_retain(param_2);
  puVar3 = (undefined *)_xpc_get_type();
  if (puVar3 == PTR___xpc_type_dictionary_00020330) {
    pvVar4 = (void *)_xpc_copy_description(uVar2);
    if (pvVar4 != (void *)0x0) {
      _free(pvVar4);
    }
    iVar1 = _xpc_dictionary_get_bool(uVar2,"crane_isProxyMessage");
    if (iVar1 != 0) {
      _xpc_dictionary_get_remote_connection(uVar2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      iVar1 = _isCraneSupportDaemon();
      if (iVar1 != 0) {
        uVar6 = _xpc_dictionary_get_int64(uVar2,"crane_checkPid");
        FUN_00019aa0(PTR_PTR_00024928);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_000187c0(auVar9._0_8_,auVar9._8_8_,uVar6);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar9._0_8_);
        uVar6 = _xpc_dictionary_create_reply(uVar2);
        if (lVar7 != 0) {
          _objc_retainAutorelease(lVar7);
          uVar8 = FUN_00018680();
          _xpc_dictionary_set_string(uVar6,"crane_containerID",uVar8);
        }
        _xpc_connection_send_message(uVar5,uVar6);
        _objc_release(uVar6);
        _objc_release(lVar7);
        _objc_release(uVar5);
        goto LAB_0000af84;
      }
      _objc_release(uVar5);
    }
  }
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),uVar2);
LAB_0000af84:
  _objc_release(uVar2);
  return;
}


