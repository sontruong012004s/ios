/* Address: 000092c8 | setShowsCancelButton: */

/* Function Stack Size: 0x14 bytes */

void CRPBackupRestoreProgressAlertController::setShowsCancelButton_
               (ID param_1,SEL param_2,bool param_3)

{
  undefined *local_40;
  undefined8 local_38;
  code *local_30;
  undefined *puStack_28;
  ID local_20;
  undefined local_18;
  
  local_18 = *(undefined *)(param_1 + (long)_showsCancelButton);
  *(char *)(param_1 + (long)_showsCancelButton) = (char)param_3;
  local_40 = PTR___NSConcreteStackBlock_00048328;
  local_38 = DAT_0003ddc0;
  local_30 = FUN_00009334;
  puStack_28 = &DAT_00048830;
  local_20 = param_1;
  _dispatch_async(PTR___dispatch_main_q_00048370,&local_40);
  return;
}


