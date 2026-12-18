/* Address: 000194a0 | openShareMenuWithFile: */

/* Function Stack Size: 0x18 bytes */

void CRPRootListController::openShareMenuWithFile_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  auVar5 = _objc_retain(param_3);
  FUN_00036dc0(PTR__OBJC_CLASS___UIDocumentInteractionController_000553b8,auVar5._8_8_,
               *(undefined8 *)(param_1 + (long)_fileInInteractionController));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar4 = (long)_interactionController;
  uVar3 = *(undefined8 *)(param_1 + lVar4);
  *(undefined8 *)(param_1 + lVar4) = uVar1;
  _objc_release(uVar3);
  FUN_00038560(*(undefined8 *)(param_1 + lVar4),extraout_x1,param_1);
  local_68 = &local_60;
  local_60 = 0;
  local_50 = DAT_0003ddc8;
  local_48 = FUN_0001964c;
  pcStack_40 = FUN_0001965c;
  local_38 = 0;
  local_88 = PTR___NSConcreteStackBlock_00048328;
  local_80 = DAT_0003ddc0;
  local_78 = FUN_00019664;
  puStack_70 = &DAT_00048f30;
  local_58 = local_68;
  FUN_00036240(*(undefined8 *)
                (param_1 + (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0),
               extraout_x1_00,&local_88);
  FUN_000356c0(param_1,extraout_x1_01,local_58[5]);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = *(undefined8 *)(param_1 + lVar4);
  if (lVar2 == 0) {
    FUN_00039900(param_1);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00037920(*(undefined8 *)PTR__CGRectZero_000485c8,
                 *(undefined8 *)(PTR__CGRectZero_000485c8 + 8),
                 *(undefined8 *)(PTR__CGRectZero_000485c8 + 0x10),
                 *(undefined8 *)(PTR__CGRectZero_000485c8 + 0x18),uVar1,auVar6._8_8_,auVar6._0_8_,1)
    ;
    _objc_release(auVar6._0_8_);
  }
  else {
    FUN_00035600(lVar2);
    FUN_00037920(uVar1,extraout_x1_02,lVar2,1);
  }
  _objc_release(lVar2);
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(auVar5._0_8_);
  return;
}


