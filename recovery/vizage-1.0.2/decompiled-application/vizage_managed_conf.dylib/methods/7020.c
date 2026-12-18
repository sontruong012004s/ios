// Metadata identity: -[VZPrefsManager savePrefs:]
/* Address: 00007020 | savePrefs: */

/* Function Stack Size: 0x18 bytes */

bool VZPrefsManager::savePrefs_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  bool bVar2;
  undefined auVar3 [16];
  
  iVar1 = FUN_000074c0();
  if (iVar1 != 0) {
    auVar3 = FUN_000077a0(PTR__OBJC_CLASS___NSUserDefaults_0000c550);
    FUN_00007700(auVar3._0_8_,auVar3._8_8_,param_3,&cf_com_foxfort_vizagesettings);
  }
  auVar3 = FUN_000075e0(param_1);
  bVar2 = FUN_000077e0(param_3,auVar3._8_8_,auVar3._0_8_,1);
  return bVar2;
}


