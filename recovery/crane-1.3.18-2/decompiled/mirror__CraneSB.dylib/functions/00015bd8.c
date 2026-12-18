/* Address: 00015bd8 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID CraneActivatorManager::sharedInstance(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000241d0;
  local_30 = DAT_0001f018;
  local_28 = FUN_00015c4c;
  puStack_20 = &DAT_00024e00;
  local_18 = param_1;
  if (DAT_0002a440 != -1) {
    _dispatch_once(&DAT_0002a440,&local_38);
    param_2 = extraout_x1;
  }
  IVar1 = _objc_retainAutoreleaseReturnValue(DAT_0002a438,param_2);
  return IVar1;
}


