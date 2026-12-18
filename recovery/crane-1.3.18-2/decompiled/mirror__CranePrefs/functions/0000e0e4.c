/* Address: 0000e0e4 | openShareMenuWithFile: */

/* Function Stack Size: 0x18 bytes */

void CRPContainerConfigurationListController::openShareMenuWithFile_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  
  FUN_00036dc0(PTR__OBJC_CLASS___UIDocumentInteractionController_000553b8,param_2,
               *(undefined8 *)(param_1 + (long)_fileInInteractionController));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar4 = (long)_interactionController;
  uVar3 = *(undefined8 *)(param_1 + lVar4);
  *(undefined8 *)(param_1 + lVar4) = uVar1;
  _objc_release(uVar3);
  FUN_00038560(*(undefined8 *)(param_1 + lVar4),extraout_x1,param_1);
  FUN_000356c0(param_1,extraout_x1_00,*(undefined8 *)(param_1 + (long)_backupSpecifier));
  lVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = *(undefined8 *)(param_1 + lVar4);
  if (lVar2 == 0) {
    FUN_00039900(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00037920(*(undefined8 *)PTR__CGRectZero_000485c8,
                 *(undefined8 *)(PTR__CGRectZero_000485c8 + 8),
                 *(undefined8 *)(PTR__CGRectZero_000485c8 + 0x10),
                 *(undefined8 *)(PTR__CGRectZero_000485c8 + 0x18),uVar1,auVar5._8_8_,auVar5._0_8_,1)
    ;
    _objc_release(auVar5._0_8_);
  }
  else {
    FUN_00035600(lVar2);
    FUN_00037920(uVar1,extraout_x1_01,lVar2,1);
  }
  _objc_release(lVar2);
  return;
}


