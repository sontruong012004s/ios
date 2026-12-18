// Metadata identity: -[VZPrefsManager isTweak]
/* Address: 00657fb8 | isTweak */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZPrefsManager::isTweak(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0065d100(PTR__OBJC_CLASS___NSBundle_007171a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0065bc00();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_0065cd60(auVar3._0_8_,auVar3._8_8_,&cf_com_foxfort_vizage_app);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return uVar1 ^ 1;
}


