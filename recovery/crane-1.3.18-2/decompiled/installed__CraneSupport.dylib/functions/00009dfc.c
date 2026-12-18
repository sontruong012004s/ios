/* Address: 00009dfc | FUN_00009dfc */

void FUN_00009dfc(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined *puVar2;
  void *pvVar3;
  
  lVar1 = _objc_retain(param_2);
  if ((lVar1 != 0) &&
     (puVar2 = (undefined *)_xpc_get_type(lVar1), puVar2 == PTR___xpc_type_connection_00020328)) {
    _currentPid = _xpc_connection_get_pid(lVar1);
    pvVar3 = (void *)_xpc_copy_description(lVar1);
    if (pvVar3 != (void *)0x0) {
      _free(pvVar3);
    }
  }
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),lVar1);
  _objc_release(lVar1);
  return;
}


