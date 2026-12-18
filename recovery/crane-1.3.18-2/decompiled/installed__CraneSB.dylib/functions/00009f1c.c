/* Address: 00009f1c | FUN_00009f1c */

void FUN_00009f1c(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined auVar9 [16];
  
  (*DAT_00029d90)();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bf00(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd60();
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  if (lVar4 != 0) {
    FUN_0001bf00(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c380();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c2a0(lVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b0c0();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cd20();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b040(uVar3,auVar9._8_8_,auVar9._0_8_,uVar5);
    lVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar3);
    puVar1 = PTR__OBJC_CLASS___NSString_00029690;
    if (lVar8 != 0) {
      FUN_0001cd00(lVar8);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ca20(puVar1,auVar9._8_8_,&cf_______);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      _objc_release(lVar8);
      _objc_release(uVar5);
      goto LAB_0000a0a8;
    }
    _objc_release(uVar5);
  }
  uVar3 = _objc_retain(uVar2);
LAB_0000a0a8:
  _objc_release(lVar4);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


