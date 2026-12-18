/* Address: 0001e434 | configureAndStartMultiRestoreWithCompletion: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreController::configureAndStartMultiRestoreWithCompletion_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined auVar1 [16];
  undefined *local_50;
  undefined8 local_48;
  code *local_40;
  undefined *puStack_38;
  ID local_30;
  undefined8 local_28;
  
  local_28 = _objc_retain(param_3,param_2,param_3,param_4);
  local_50 = PTR___NSConcreteStackBlock_00048328;
  local_48 = DAT_0003ddc0;
  local_40 = FUN_0001e4bc;
  puStack_38 = &DAT_00049220;
  local_30 = param_1;
  auVar1 = _objc_retain();
  FUN_00035000(param_1,auVar1._8_8_,&cf_cranebk,&local_50);
  _objc_release(local_28);
  _objc_release(auVar1._0_8_);
  return;
}


