/* Address: 000191a0 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID ClientContainerCache::sharedInstance(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_0002a890 != -1) {
    FUN_0001a110();
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_0002a888,param_2);
  return IVar1;
}


