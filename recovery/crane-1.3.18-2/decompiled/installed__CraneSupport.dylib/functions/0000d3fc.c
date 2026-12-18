/* Address: 0000d3fc | FUN_0000d3fc */

void FUN_0000d3fc(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined auVar7 [16];
  
  FUN_00019700();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _xpc_dictionary_get_dictionary(uVar2,"rules");
  uVar3 = _objc_retainAutoreleasedReturnValue();
  puVar4 = (undefined *)_xpc_get_type();
  if ((puVar4 == PTR___xpc_type_dictionary_00020330) &&
     (auVar7 = _xpc_dictionary_get_string(uVar3,"crane_containerID"), auVar7._0_8_ != 0)) {
    FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar7._8_8_,auVar7._0_8_);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar1 = _g_craneContainerID;
    _g_craneContainerID = uVar5;
    _objc_release(uVar1);
    _xpc_dictionary_set_value(uVar3,"crane_containerID",0);
    _xpc_dictionary_set_value(uVar2,"rules",uVar3);
    pvVar6 = (void *)_xpc_copy_description(uVar3);
    if (pvVar6 != (void *)0x0) {
      _free(pvVar6);
    }
    pvVar6 = (void *)_xpc_copy_description(uVar2);
    if (pvVar6 != (void *)0x0) {
      _free(pvVar6);
    }
  }
  (*DAT_00024cc8)(param_1,param_2);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


