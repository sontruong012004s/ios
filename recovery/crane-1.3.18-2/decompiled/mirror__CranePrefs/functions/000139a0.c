/* Address: 000139a0 | tableView:targetIndexPathForMoveFromRowAtIndexPath:toProposedIndexPath: */

/* Function Stack Size: 0x28 bytes */

ID CRPMultiBackupPresetListController::
   tableView_targetIndexPathForMoveFromRowAtIndexPath_toProposedIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  
  IVar2 = _objc_retain(param_4);
  IVar3 = _objc_retain(param_5);
  lVar4 = FUN_00038260();
  IVar1 = IVar3;
  if (lVar4 != 0) {
    IVar1 = IVar2;
  }
  _objc_retainAutoreleaseReturnValue(IVar1);
  _objc_release(IVar3);
  _objc_release(IVar2);
  return IVar1;
}


