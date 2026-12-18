/* Address: 000334f0 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID ClientContainerCache::sharedInstance(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_00056e08 != -1) {
    FUN_000346f8();
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_00056e00,param_2);
  return IVar1;
}


