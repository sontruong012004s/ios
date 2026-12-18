/* Address: 0000e3b8 | FUN_0000e3b8 */

void FUN_0000e3b8(long param_1,int param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 extraout_w1;
  undefined4 extraout_w1_00;
  undefined auVar4 [12];
  
  if (param_2 != 0) {
    FUN_00039700(*(undefined8 *)(param_1 + 0x20));
    FUN_00037da0(*(undefined8 *)(param_1 + 0x20));
    puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
    _localize(&cf_SUCCESS);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_RESTORE_SUCCESS_MESSAGE);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar1,auVar4._8_4_,uVar2,auVar4._0_8_,1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CLOSE);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar4._8_4_,auVar4._0_8_,0,0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar4._0_8_);
    FUN_000351a0(uVar3,extraout_w1,uVar2);
    FUN_00037980(*(undefined8 *)(param_1 + 0x20),extraout_w1_00,uVar3,1,0);
    _objc_release(uVar2);
    _objc_release(uVar3);
    return;
  }
  return;
}


