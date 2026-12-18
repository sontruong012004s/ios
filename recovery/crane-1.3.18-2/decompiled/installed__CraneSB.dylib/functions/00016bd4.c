/* Address: 00016bd4 | eventNameIsChangedToContainerEvent: */

/* Function Stack Size: 0x18 bytes */

bool CraneActivatorManager::eventNameIsChangedToContainerEvent_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSString_00029690;
  auVar3 = _objc_retain(param_3);
  FUN_0001ca20(puVar1,auVar3._8_8_,&cf____ChangedToContainer);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  bVar2 = FUN_0001b940(auVar3._0_8_,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar4._0_8_);
  return bVar2;
}


