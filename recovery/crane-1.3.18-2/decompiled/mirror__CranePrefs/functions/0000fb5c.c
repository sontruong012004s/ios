/* Address: 0000fb5c | addAccountWithIdentifier:name: */

/* Function Stack Size: 0x20 bytes */

void CRPGameCenterAccountsController::addAccountWithIdentifier_name_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  ID local_48;
  ID IStack_40;
  long local_38;
  
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000553d8;
  auVar4._8_8_ = param_2;
  auVar4._0_8_ = param_1;
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = param_1;
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  if ((param_3 != 0) && (auVar3 = auVar4, param_4 != 0)) {
    local_58 = &cf_name;
    pcStack_50 = &cf_identifier;
    local_48 = param_4;
    IStack_40 = param_3;
    uVar2 = _objc_retain(param_4);
    auVar3 = _objc_retain(param_3);
    FUN_00036000(puVar1,auVar3._8_8_,&local_48,&local_58,2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035200(*(undefined8 *)(param_1 + (long)_gameCenterAccounts),auVar4._8_8_,auVar4._0_8_);
    _objc_release(uVar2);
    _objc_release(auVar3._0_8_);
    FUN_000381e0(param_1);
    auVar3 = _objc_release(auVar4._0_8_);
  }
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(auVar3._0_8_,auVar3._8_8_);
}


