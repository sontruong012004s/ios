/* Address: 00017760 | overwriteGlobalConfigurationOverrideForApplication: */

/* Function Stack Size: 0x18 bytes */

bool CraneChoicyOverwriteProvider::overwriteGlobalConfigurationOverrideForApplication_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar3 = _objc_retain(param_3);
  FUN_0001c960(puVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar6._0_8_,auVar6._8_8_,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b060(auVar6._0_8_,auVar6._8_8_,uVar4,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar6._0_8_);
  FUN_0001bfc0(uVar5,extraout_x1,&cf_choicyConfigurationOverwrite);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(auVar6._0_8_,auVar6._8_8_,&cf_overwriteGlobalTweakConfiguration);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  bVar2 = _parseNumberBool(uVar3,0);
  _objc_release(uVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  return bVar2;
}


