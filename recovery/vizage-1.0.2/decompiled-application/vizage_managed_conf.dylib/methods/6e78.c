// Metadata identity: -[VZPrefsManager isTweak]
/* Address: 00006e78 | isTweak */

/* Function Stack Size: 0x10 bytes */

bool VZPrefsManager::isTweak(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined auVar2 [16];
  
  FUN_00007540(PTR__OBJC_CLASS___NSBundle_0000c518);
  auVar2 = FUN_000071e0();
  uVar1 = FUN_00007440(auVar2._0_8_,auVar2._8_8_,&cf_com_foxfort_vizage_app);
  return uVar1 ^ 1;
}


