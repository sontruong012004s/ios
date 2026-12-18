/* Address: 00006420 | _containerIDForXPCConnection */

void _containerIDForXPCConnection(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  iVar1 = FUN_00019bbc(2,0x11,0,0);
  if (iVar1 == 0) {
    FUN_0001c940(PTR_PTR_000296a8);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    auVar11 = FUN_0001c0c0(uVar2);
    FUN_0001aa00(uVar9,auVar11._8_8_,auVar11._0_8_);
    uVar10 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    if (DAT_00029eb0 == 0) {
      DAT_00029eb0 = _objc_getClass("FBProcessManager");
    }
    _objc_retainAutorelease();
    FUN_0001c940();
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar11._0_8_;
    FUN_0001c0e0(uVar9,auVar11._8_8_,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar5 = FUN_0001b140();
    if (lVar5 == 1) {
      FUN_0001b840(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b1c0();
      auVar11 = _objc_retainAutoreleasedReturnValue();
      uVar7 = auVar11._0_8_;
      uVar8 = FUN_0001bca0(uVar7,auVar11._8_8_,&cf_DEFAULT);
      if ((uVar8 & 1) == 0) {
        uVar10 = _objc_retain(uVar7);
      }
      else {
        uVar10 = 0;
      }
      _objc_release(uVar7);
      _objc_release(uVar6);
    }
    else {
      uVar10 = 0;
    }
    _objc_release(uVar4);
  }
  _objc_release(uVar9);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar10);
  return;
}


