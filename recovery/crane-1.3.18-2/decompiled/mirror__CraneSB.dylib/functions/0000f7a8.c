/* Address: 0000f7a8 | _resetContainerByPidCache */

void _resetContainerByPidCache(void)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterPostNotification(uVar1,&cf_com_opa334_cranesb_Loaded,0,0,1);
  return;
}


