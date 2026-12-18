// Metadata identity: -[VZPrefsManager prefsPath]
/* Address: 00006ea8 | prefsPath */

/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::prefsPath(ID param_1,SEL param_2)

{
  ulong uVar1;
  ID IVar2;
  undefined auVar3 [16];
  
  uVar1 = FUN_000074c0();
  if ((uVar1 & 1) != 0) {
    return 0x8258;
  }
  _NSSearchPathForDirectoriesInDomains(9,1,1);
  auVar3 = FUN_00007380();
  IVar2 = FUN_000077c0(auVar3._0_8_,auVar3._8_8_,&cf_com_foxfort_vizagesettings_plist);
  return IVar2;
}


