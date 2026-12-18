/* Address: 00007920 | performDeletionActionForSpecifier: */

/* Function Stack Size: 0x18 bytes */

bool CRPApplicationConfigurationListController::performDeletionActionForSpecifier_
               (ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  ID local_40;
  undefined *puStack_38;
  
  auVar5 = _objc_retain(param_3);
  uVar2 = auVar5._0_8_;
  FUN_000359e0(param_1,auVar5._8_8_,uVar2);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar5._0_8_;
  uVar4 = FUN_00036f40(uVar3,auVar5._8_8_,&cf_DEFAULT);
  if ((uVar4 & 1) == 0) {
    puStack_38 = PTR_PTR_00055520;
    local_40 = param_1;
    bVar1 = _objc_msgSendSuper2(&local_40,PTR_s_performDeletionActionForSpecifie_00055110,uVar2);
    FUN_00037e00(param_1,extraout_x1,uVar3);
    FUN_00037be0(param_1);
  }
  else {
    bVar1 = 1;
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return bVar1;
}


