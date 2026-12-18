/* Address: 0000ed54 | sharedManager */

/* Function Stack Size: 0x10 bytes */

ID CRPContainerManager::sharedManager(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_000569a0 != -1) {
    FUN_00034470();
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_00056998,param_2);
  return IVar1;
}


