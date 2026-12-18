/* Address: 0000fa9c | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID ClientContainerCache::sharedInstance(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_00024dc8 != -1) {
    FUN_00017e4c();
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_00024dc0,param_2);
  return IVar1;
}


