/* Address: 10000a140 | FUN_10000a140 */

void FUN_10000a140(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)_xpc_get_type(param_2);
  uVar1 = _connection;
  if (puVar2 != PTR___xpc_type_error_100010250) {
    return;
  }
  _connection = 0;
  _objc_release(uVar1);
  return;
}


