/* Address: 0000691c | FUN_0000691c */

void FUN_0000691c(void)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,_cranehelperd_started,&cf_com_opa334_cranehelperd_Started,0,4);
  return;
}


