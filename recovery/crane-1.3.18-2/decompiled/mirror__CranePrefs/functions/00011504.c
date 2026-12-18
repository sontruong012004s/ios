/* Address: 00011504 | init */

/* Function Stack Size: 0x10 bytes */

ID CRPMultiBackupContainerSelectionListController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00055558;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableSet_000553c8);
  uVar3 = *(undefined8 *)(IVar1 + (long)_selectedContainers);
  *(undefined8 *)(IVar1 + (long)_selectedContainers) = uVar2;
  _objc_release(uVar3);
  return IVar1;
}


