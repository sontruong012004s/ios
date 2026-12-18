/* Address: 000179c0 | customTweakConfigurationAllowOrDenyListOverrideForApplication: */

/* Function Stack Size: 0x18 bytes */

ID CraneChoicyOverwriteProvider::customTweakConfigurationAllowOrDenyListOverrideForApplication_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined **ppuVar8;
  ID IVar9;
  undefined8 extraout_x1;
  undefined auVar10 [16];
  undefined auVar11 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar2 = _objc_retain(param_3);
  FUN_0001c960(puVar1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar10._0_8_,auVar10._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar10._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar10._0_8_,auVar10._8_8_,uVar3,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar10._0_8_);
  FUN_0001bfc0(uVar4,extraout_x1,&cf_choicyConfigurationOverwrite);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar10._0_8_;
  FUN_0001bfc0(uVar2,auVar10._8_8_,&cf_tweakInjectionDisabled);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(uVar2,auVar10._8_8_,&cf_allowDenyMode);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _parseNumberBool(auVar10._0_8_,0);
  if ((uVar6 & 1) == 0) {
    auVar11 = _parseNumberInteger(uVar5,1);
    if (auVar11._0_8_ == 1) {
      FUN_0001bfc0(uVar2,auVar11._8_8_,&cf_allowedTweaks);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      lVar7 = auVar11._0_8_;
      if (lVar7 == 0) {
        ppuVar8 = &PTR__OBJC_CLASS___NSConstantArray_00026940;
      }
      else {
        FUN_0001acc0(lVar7,auVar11._8_8_,&PTR__OBJC_CLASS___NSConstantArray_00026940);
        ppuVar8 = (undefined **)_objc_retainAutoreleasedReturnValue();
      }
      _objc_release(lVar7);
    }
    else {
      FUN_0001bfc0(uVar2,auVar11._8_8_,&cf_deniedTweaks);
      ppuVar8 = (undefined **)_objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    ppuVar8 = &PTR__OBJC_CLASS___NSConstantArray_00026940;
  }
  _objc_release(uVar5);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar4);
  _objc_release(uVar3);
  IVar9 = _objc_autoreleaseReturnValue(ppuVar8);
  return IVar9;
}


