/* Address: 00011ac4 | FUN_00011ac4 */

void FUN_00011ac4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  FUN_00038220(*(undefined8 *)(param_1 + 0x28));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00039460();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = *(undefined8 *)
           (*(long *)(param_1 + 0x20) +
           (long)CRPMultiBackupContainerSelectionListController::_searchKey);
  *(undefined8 *)
   (*(long *)(param_1 + 0x20) + (long)CRPMultiBackupContainerSelectionListController::_searchKey) =
       uVar2;
  _objc_release(uVar3);
  _objc_release(uVar1);
  local_48 = PTR___NSConcreteStackBlock_00048328;
  local_40 = DAT_0003ddc0;
  local_38 = FUN_00011b70;
  puStack_30 = &DAT_00048640;
  local_28 = *(undefined8 *)(param_1 + 0x20);
  _dispatch_async(PTR___dispatch_main_q_00048370,&local_48);
  return;
}


