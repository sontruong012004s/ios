/* Address: 00006380 | FUN_00006380 */

uint FUN_00006380(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar9 [16];
  
  auVar9 = _objc_retain(param_3);
  uVar2 = auVar9._0_8_;
  FUN_00019de0(param_1,auVar9._8_8_,&cf__database);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  if (lVar3 == 0) {
    uVar1 = 0;
  }
  else {
    if (DAT_00024b88 == 0) {
      FUN_00019540(lVar3);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_00019b40();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00019b00(auVar9._0_8_,auVar9._8_8_,&cf_Crane);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      lVar7 = DAT_00024b88;
      DAT_00024b88 = lVar5;
      _objc_release(lVar7);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar4);
    }
    FUN_00018cc0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _normalizedContainerID();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _normalizedContainerID(uVar2);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar9._0_8_;
    uVar1 = FUN_00019360(uVar6,auVar9._8_8_,uVar4);
    if ((uVar1 & 1) == 0) {
      FUN_00018d40(param_1);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00019980(auVar9._0_8_,auVar9._8_8_,lVar3,uVar6);
      _objc_release(auVar9._0_8_);
      FUN_00018d40(param_1);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00019520(auVar9._0_8_,auVar9._8_8_,uVar4);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      uVar8 = extraout_x1;
      if (lVar7 == 0) {
        _createDirectoryIfNotExists(DAT_00024b88);
        lVar7 = DAT_00024b88;
        FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,extraout_x1_00,&cf____sqlite);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_00019b00(lVar7,auVar9._8_8_,auVar9._0_8_);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar9._0_8_);
        if (DAT_00024b90 == 0) {
          DAT_00024b90 = _objc_getClass("ACDDatabase");
        }
        _objc_retainAutorelease();
        auVar9 = _objc_alloc();
        lVar7 = FUN_00019280(auVar9._0_8_,auVar9._8_8_,uVar8);
        FUN_00018d40(param_1);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_00019980(auVar9._0_8_,auVar9._8_8_,lVar7,uVar4);
        _objc_release(auVar9._0_8_);
        _objc_release(uVar8);
        uVar8 = extraout_x1_01;
      }
      FUN_00019a40(param_1,uVar8,lVar7,&cf__database);
      FUN_00019820(param_1,extraout_x1_02,uVar2);
      _objc_release(lVar7);
    }
    uVar1 = uVar1 ^ 1;
    _objc_release(uVar4);
    _objc_release(uVar6);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  return uVar1;
}


