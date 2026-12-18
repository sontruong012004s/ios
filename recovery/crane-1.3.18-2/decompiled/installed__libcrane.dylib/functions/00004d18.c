/* Address: 00004d18 | sharedManager */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::sharedManager(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_00018c58 != -1) {
    FUN_0000de28();
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_00018c50,param_2);
  return IVar1;
}


