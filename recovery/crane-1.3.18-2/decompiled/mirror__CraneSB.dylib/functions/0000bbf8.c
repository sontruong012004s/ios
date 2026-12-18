/* Address: 0000bbf8 | FUN_0000bbf8 */

void FUN_0000bbf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined auVar10 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_5);
  uVar4 = _objc_retain(param_6);
  iVar1 = FUN_000072f0(uVar3);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _containerIDForXPCConnection(uVar5,uVar3);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      FUN_0001b0c0(uVar2);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b0c0(uVar2);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cd20();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0000d4dc(uVar9,lVar6);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c8e0(uVar7,auVar10._8_8_,auVar10._0_8_,&cf__userInfo);
      _objc_release(auVar10._0_8_);
      param_4 = param_4 & 0xffffffff;
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
    }
    _objc_release(lVar6);
    _objc_release(uVar5);
  }
  (*DAT_00029e50)(param_1,param_2,uVar2,param_4,uVar3,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


