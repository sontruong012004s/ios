/* Address: 00015a90 | _crane_initChoicyIntegration */

void _crane_initChoicyIntegration(void)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  pcVar2 = (char *)FUN_00004118("/Library/MobileSubstrate/DynamicLibraries/ChoicySB.dylib",
                                &DAT_0002a020);
  iVar1 = _access(pcVar2,0);
  if (iVar1 == 0) {
    _dlopen(pcVar2,2);
    lVar3 = _NSClassFromString(&cf_ChoicyOverrideManager);
    if (lVar3 != 0) {
      FUN_0001c960();
      uVar4 = _objc_retainAutoreleasedReturnValue();
      auVar5 = _objc_alloc_init(PTR_PTR_00029768);
      FUN_0001c140(uVar4,auVar5._8_8_,auVar5._0_8_);
      _objc_release(auVar5._0_8_);
      _objc_release(uVar4);
      return;
    }
  }
  return;
}


