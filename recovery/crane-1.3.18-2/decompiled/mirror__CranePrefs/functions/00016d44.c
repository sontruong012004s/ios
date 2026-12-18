/* Address: 00016d44 | FUN_00016d44 */

void FUN_00016d44(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  auVar3 = _objc_retain(param_2);
  uVar1 = auVar3._0_8_;
  FUN_00039440(uVar2,auVar3._8_8_,uVar1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_000388e0(*(undefined8 *)
                (*(long *)(param_1 + 0x20) +
                (long)CRPRestoreContainerMatchController::_backupsToRestore),auVar3._8_8_,
               auVar3._0_8_,uVar1);
  _objc_release(uVar1);
  _objc_release(auVar3._0_8_);
  return;
}


