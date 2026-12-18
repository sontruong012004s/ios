/* Address: 0000bd84 | FUN_0000bd84 */

void FUN_0000bd84(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_5);
  uVar4 = _objc_retain(param_6);
  uVar5 = _objc_retain(param_7);
  iVar1 = FUN_000072f0(uVar4);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _containerIDForXPCConnection(uVar6,uVar4);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    if (lVar7 != 0) {
      FUN_0001b0c0(uVar2);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b0c0(uVar2);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cd20();
      uVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0000d4dc(uVar10,lVar7);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c8e0(uVar8,auVar11._8_8_,auVar11._0_8_,&cf__userInfo);
      _objc_release(auVar11._0_8_);
      _objc_release(uVar10);
      param_4 = param_4 & 0xffffffff;
      _objc_release(uVar9);
      _objc_release(uVar8);
    }
    _objc_release(lVar7);
    _objc_release(uVar6);
  }
  (*DAT_00029e58)(param_1,param_2,uVar2,param_4,uVar3,uVar4,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


