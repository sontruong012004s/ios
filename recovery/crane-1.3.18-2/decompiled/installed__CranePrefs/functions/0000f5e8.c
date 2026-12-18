/* Address: 0000f5e8 | dictionaryForAccountWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPGameCenterAccountsController::dictionaryForAccountWithIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  lVar1 = _objc_retain(param_3);
  if (lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_60 = 0;
    local_50 = DAT_0003ddc8;
    local_48 = FUN_0000f6f8;
    pcStack_40 = FUN_0000f708;
    local_38 = 0;
    uVar3 = *(undefined8 *)(param_1 + (long)_gameCenterAccounts);
    local_90 = PTR___NSConcreteStackBlock_00048328;
    local_88 = DAT_0003ddc0;
    local_80 = FUN_0000f710;
    puStack_78 = &DAT_00048a90;
    local_58 = &local_60;
    auVar4 = _objc_retain(lVar1);
    local_70 = auVar4._0_8_;
    puStack_68 = &local_60;
    FUN_00036240(uVar3,auVar4._8_8_,&local_90);
    uVar3 = _objc_retain(local_58[5]);
    _objc_release(local_70);
    __Block_object_dispose(&local_60,8);
    _objc_release(local_38);
  }
  _objc_release(lVar1);
  IVar2 = _objc_autoreleaseReturnValue(uVar3);
  return IVar2;
}


