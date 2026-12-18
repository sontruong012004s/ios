/* Address: 0001e8d0 | dismissProgressAlertAndPresentViewController:completion: */

/* Function Stack Size: 0x20 bytes */

void CRPBackupRestoreController::dismissProgressAlertAndPresentViewController_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  local_38 = _objc_retain(param_4);
  local_68 = PTR___NSConcreteStackBlock_00048328;
  local_60 = DAT_0003ddc0;
  local_58 = FUN_0001e98c;
  puStack_50 = &DAT_00049280;
  local_48 = param_1;
  local_40 = uVar1;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _dispatch_async(PTR___dispatch_main_q_00048370,&local_68);
  _objc_release(local_38);
  _objc_release(local_40);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


