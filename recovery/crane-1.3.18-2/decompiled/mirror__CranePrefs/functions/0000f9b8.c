/* Address: 0000f9b8 | renameAccountWithIdentifier:toName: */

/* Function Stack Size: 0x20 bytes */

void CRPGameCenterAccountsController::renameAccountWithIdentifier_toName_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  ID local_38;
  
  uVar1 = _objc_retain(param_3);
  local_40 = _objc_retain(param_4);
  uVar3 = *(undefined8 *)(param_1 + (long)_gameCenterAccounts);
  local_68 = PTR___NSConcreteStackBlock_00048328;
  local_60 = DAT_0003ddc0;
  local_58 = FUN_0000fa84;
  puStack_50 = &DAT_00048ac0;
  local_48 = uVar1;
  local_38 = param_1;
  uVar2 = _objc_retain();
  auVar4 = _objc_retain(uVar1);
  FUN_00036260(uVar3,auVar4._8_8_,2,&local_68);
  FUN_000381e0(param_1);
  _objc_release(local_40);
  _objc_release(local_48);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  return;
}


