/* Address: 00016718 | FUN_00016718 */

undefined8 FUN_00016718(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  auVar3 = _objc_retain(param_3);
  FUN_00037060(uVar2,auVar3._8_8_,param_2);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00037060(*(undefined8 *)(param_1 + 0x20),auVar4._8_8_,auVar3._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  uVar1 = FUN_00037280(auVar4._0_8_,extraout_x1,uVar2);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  return uVar1;
}


