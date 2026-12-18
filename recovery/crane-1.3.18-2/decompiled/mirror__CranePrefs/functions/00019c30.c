/* Address: 00019c30 | shouldShowShortcutsInfoSuggestion */

/* Function Stack Size: 0x10 bytes */

bool CRPRootPageSuggestionProvider::shouldShowShortcutsInfoSuggestion(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  FUN_00035460(PTR__OBJC_CLASS___LSApplicationProxy_00055318,param_2,&cf_com_apple_shortcuts);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_00036f80();
  _objc_release(uVar2);
  return bVar1;
}


