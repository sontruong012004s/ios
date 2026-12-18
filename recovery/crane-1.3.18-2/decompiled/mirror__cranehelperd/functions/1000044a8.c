/* Address: 1000044a8 | _LSDService_synchronousXPCProxyWithErrorHandler */

void _LSDService_synchronousXPCProxyWithErrorHandler(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR_s_synchronousXPCProxyWithErrorHand_100014eb8;
  uVar2 = _objc_retain(param_2);
  auVar4 = _objc_opt_respondsToSelector(param_1,puVar1);
  if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    (*_LSDService_synchronousXPCProxyWithErrorHandler_sym)(param_1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    FUN_10000c580(param_1,auVar4._8_8_,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


