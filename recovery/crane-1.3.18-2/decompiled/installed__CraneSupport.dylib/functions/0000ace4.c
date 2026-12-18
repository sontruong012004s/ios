/* Address: 0000ace4 | _isCraneSupportDaemon */

undefined8 _isCraneSupportDaemon(undefined8 param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  _xpc_connection_get_audit_token(param_1,&local_40);
  uStack_58 = uStack_38;
  local_60 = local_40;
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  uVar1 = _SecTaskCreateWithAuditToken(0,&local_60);
  auVar2 = _SecTaskCopySigningIdentifier(uVar1,0);
  uVar1 = FUN_00018c00(&PTR__OBJC_CLASS___NSConstantArray_00022178,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  return uVar1;
}


