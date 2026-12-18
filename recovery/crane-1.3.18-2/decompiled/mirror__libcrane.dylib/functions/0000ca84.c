/* Address: 0000ca84 | _initUserNotificationsServerConnection */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_initUserNotificationsServerConnection(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00014198;
  local_30 = DAT_00010c50;
  local_28 = FUN_0000caf0;
  puStack_20 = &DAT_000143c0;
  if (DAT_00019088 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_00019088,&local_38);
  }
  return;
}


