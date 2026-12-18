/* Address: 0001e228 | configureAndStartSingleRestoreForContainer:completion: */

/* Function Stack Size: 0x20 bytes */

void CRPBackupRestoreController::configureAndStartSingleRestoreForContainer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  ID IStack_40;
  undefined8 local_38;
  
  lVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  if (lVar1 != 0) {
    local_68 = PTR___NSConcreteStackBlock_00048328;
    local_60 = DAT_0003ddc0;
    local_58 = FUN_0001e2ec;
    puStack_50 = &DAT_000491c0;
    local_48 = _objc_retain(lVar1);
    IStack_40 = param_1;
    auVar3 = _objc_retain(uVar2);
    local_38 = auVar3._0_8_;
    FUN_00035000(param_1,auVar3._8_8_,&cf_cranect,&local_68);
    _objc_release(local_38);
    _objc_release(local_48);
  }
  _objc_release(uVar2);
  _objc_release(lVar1);
  return;
}


