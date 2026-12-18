/* Address: 0001e7d8 | dismissProgressAlertWithCompletion: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreController::dismissProgressAlertWithCompletion_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  uVar1 = _objc_retain(param_3,param_2,param_3,param_4);
  if (*(char *)(param_1 + 0x28) == '\x01') {
    *(undefined *)(param_1 + 0x28) = 0;
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    local_48 = PTR___NSConcreteStackBlock_00048328;
    local_40 = DAT_0003ddc0;
    local_38 = FUN_0001e874;
    puStack_30 = &DAT_00049250;
    auVar3 = _objc_retain(uVar1);
    local_28 = auVar3._0_8_;
    FUN_000360a0(uVar2,auVar3._8_8_,1,&local_48);
    _objc_release(local_28);
  }
  _objc_release(uVar1);
  return;
}


