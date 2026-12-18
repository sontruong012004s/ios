/* Address: 00012c30 | FUN_00012c30 */

void FUN_00012c30(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  FUN_00037660(param_2,param_2,&cf_identifier);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar2._0_8_);
  if (iVar1 != 0) {
    if (*(long *)(param_1 + 0x28) == 0) {
      FUN_00037f00(*(undefined8 *)
                    (*(long *)(param_1 + 0x30) + (long)CRPMultiBackupPresetListController::_presets)
                   ,extraout_x1,param_3);
    }
    else {
      FUN_00038040();
    }
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x38) + 8) + 0x18) = 1;
    *param_4 = 1;
  }
  return;
}


