/* Address: 000099f8 | updateAlertContentOnMainThread */

/* Function Stack Size: 0x10 bytes */

void CRPBackupRestoreProgressAlertController::updateAlertContentOnMainThread(ID param_1,SEL param_2)

{
  int iVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  iVar1 = FUN_00036fc0(PTR__OBJC_CLASS___NSThread_00055330);
  if (iVar1 != 0) {
    FUN_00039660(param_1);
    return;
  }
  local_48 = PTR___NSConcreteStackBlock_00048328;
  local_40 = DAT_0003ddc0;
  local_38 = FUN_00009a80;
  puStack_30 = &DAT_00048640;
  local_28 = param_1;
  _dispatch_async(PTR___dispatch_main_q_00048370,&local_48);
  return;
}


