/* Address: 00033d2c | FUN_00033d2c */

void FUN_00033d2c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_2);
  puVar2 = (undefined *)_xpc_get_type();
  if ((puVar2 == PTR___xpc_type_dictionary_00048388) &&
     (auVar6 = _xpc_dictionary_get_string(uVar1,"crane_containerID"), auVar6._0_8_ != 0)) {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar6._8_8_,auVar6._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 8);
    uVar4 = *(undefined8 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar5 + 0x28) = uVar3;
    _objc_release(uVar4);
  }
  _dispatch_semaphore_signal(*(dispatch_semaphore_t *)(param_1 + 0x20));
  _objc_release(uVar1);
  return;
}


