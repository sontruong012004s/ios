/* Address: 0000b0d8 | useContainerIdentifierAsDeviceIdentifier */

/* Function Stack Size: 0x10 bytes */

bool CRPContainerConfigurationListController::useContainerIdentifierAsDeviceIdentifier
               (ID param_1,SEL param_2)

{
  bool bVar1;
  long lVar2;
  
  FUN_00037b80(param_1,param_2,&cf_useContainerIdentifierAsDeviceIdentifier);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 == 0) {
    bVar1 = 1;
  }
  else {
    bVar1 = FUN_000355e0(lVar2);
  }
  _objc_release(lVar2);
  return bVar1;
}


