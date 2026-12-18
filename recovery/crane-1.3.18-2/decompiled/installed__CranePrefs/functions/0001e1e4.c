/* Address: 0001e1e4 | documentPicker:didPickDocumentsAtURLs: */

/* Function Stack Size: 0x20 bytes */

void CRPBackupRestoreController::documentPicker_didPickDocumentsAtURLs_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x38);
  FUN_00036440(param_4);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  (**(code **)(lVar2 + 0x10))(lVar2,uVar1);
  _objc_release(uVar1);
  return;
}


