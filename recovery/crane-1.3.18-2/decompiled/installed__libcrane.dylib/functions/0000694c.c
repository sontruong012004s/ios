/* Address: 0000694c | _initCranehelperdGlobalConnection */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_initCranehelperdGlobalConnection(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = _objc_alloc(PTR__OBJC_CLASS___NSXPCConnection_00018aa0);
  uVar1 = FUN_0000ef80(auVar3._0_8_,auVar3._8_8_,&cf_com_opa334_cranehelperd_xpc);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  _objc_release(uVar2);
  FUN_0000f020(PTR__OBJC_CLASS___NSXPCInterface_00018aa8,extraout_x1,
               PTR_CRHGlobalServiceProtocol_00018a20);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f700(*(undefined8 *)(param_1 + 0x10),auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  FUN_0000f5a0(*(undefined8 *)(param_1 + 0x10));
  return;
}


