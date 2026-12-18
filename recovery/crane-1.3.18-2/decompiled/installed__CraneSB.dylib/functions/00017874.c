/* Address: 00017874 | customTweakConfigurationAllowDenyModeOverrideForApplication: */

/* Function Stack Size: 0x18 bytes */

bool CraneChoicyOverwriteProvider::customTweakConfigurationAllowDenyModeOverrideForApplication_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 extraout_x1;
  bool bVar8;
  undefined auVar9 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar2 = _objc_retain(param_3);
  FUN_0001c960(puVar1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar9._0_8_,auVar9._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar9._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar9._0_8_,auVar9._8_8_,uVar3,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar9._0_8_);
  FUN_0001bfc0(uVar4,extraout_x1,&cf_choicyConfigurationOverwrite);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar9._0_8_;
  FUN_0001bfc0(uVar2,auVar9._8_8_,&cf_tweakInjectionDisabled);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(uVar2,auVar9._8_8_,&cf_allowDenyMode);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _parseNumberBool(auVar9._0_8_,0);
  bVar8 = 0;
  if ((uVar6 & 1) == 0) {
    lVar7 = _parseNumberInteger(uVar5,1);
    bVar8 = (bool)(lVar7 != 1);
  }
  _objc_release(uVar5);
  _objc_release(auVar9._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return bVar8;
}


