/* Address: 0001750c | providedOverridesForApplication: */

/* Function Stack Size: 0x18 bytes */

unsigned_int
CraneChoicyOverwriteProvider::providedOverridesForApplication_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  unsigned_int uVar7;
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar8._0_8_,auVar8._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  uVar4 = FUN_0001bca0(uVar3,extraout_x1,&cf_DEFAULT);
  if ((uVar4 & 1) == 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b060(auVar8._0_8_,auVar8._8_8_,uVar3,uVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_0001bfc0(uVar5,extraout_x1_00,&cf_choicyConfigurationOverwriteEnabled);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    iVar1 = _parseNumberBool(uVar6,0);
    uVar7 = 7;
    if (iVar1 == 0) {
      uVar7 = 0;
    }
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  else {
    uVar7 = 0;
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar7;
}


