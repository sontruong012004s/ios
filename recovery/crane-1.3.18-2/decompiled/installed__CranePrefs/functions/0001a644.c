/* Address: 0001a644 | _initPreferencesXPCConnection */

void _initPreferencesXPCConnection(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  auVar3 = _objc_alloc(PTR__OBJC_CLASS___NSXPCConnection_00055460);
  uVar2 = FUN_00036b80(auVar3._0_8_,auVar3._8_8_,&cf_com_opa334_cranehelperd_preferences_xpc);
  uVar1 = DAT_00056da8;
  DAT_00056da8 = uVar2;
  _objc_release(uVar1);
  FUN_00036de0(PTR__OBJC_CLASS___NSXPCInterface_00055468,extraout_x1,
               PTR_CRHPreferencesServiceProtocol_000552a8);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00038aa0(DAT_00056da8,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  FUN_00038100(DAT_00056da8);
  return;
}


