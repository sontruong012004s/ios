/* Address: 0001434c | handleEncryptionWarning */

/* Function Stack Size: 0x10 bytes */

void CRPNewBackupListController::handleEncryptionWarning(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar5 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  if ((*(char *)(param_1 + (long)_includeKeychain) == '\x01') &&
     ((*(byte *)(param_1 + (long)_encryptBackup) & 1) == 0)) {
    _localize(&cf_WARNING);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_INCLUDE_KEYCHAIN_UNSAFE_WARNING);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar1,auVar5._8_8_,uVar2,auVar5._0_8_,1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_ENABLE_ENCRYPTION);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    local_68 = PTR___NSConcreteStackBlock_00048328;
    local_60 = DAT_0003ddc0;
    local_58 = FUN_0001450c;
    puStack_50 = &DAT_00048770;
    local_48 = param_1;
    FUN_00035120(puVar1,auVar5._8_8_,auVar5._0_8_,0,&local_68);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_IGNORE);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar5._8_8_,auVar5._0_8_,1,0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
    FUN_000351a0(uVar3,extraout_x1,uVar2);
    FUN_000351a0(uVar3,extraout_x1_00,uVar4);
    FUN_00037980(param_1,extraout_x1_01,uVar3,1,0);
    _objc_release(uVar4);
    _objc_release(uVar2);
    _objc_release(uVar3);
  }
  return;
}


