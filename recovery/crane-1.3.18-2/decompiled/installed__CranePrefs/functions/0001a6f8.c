/* Address: 0001a6f8 | FUN_0001a6f8 */

void FUN_0001a6f8(void)

{
  undefined8 uVar1;
  
  _initPreferencesXPCConnection();
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,_initPreferencesXPCConnection,&cf_com_opa334_cranehelperd_Started,0,4);
  return;
}


