/* Address: 0000fb90 | _registerForClearMessages */

/* Function Stack Size: 0x10 bytes */

void ClientContainerCache::_registerForClearMessages(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,::_clearActiveContainerCache,&cf_com_opa334_cranesb_Loaded,0,4);
  return;
}


