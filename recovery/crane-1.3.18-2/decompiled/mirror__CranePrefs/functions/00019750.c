/* Address: 00019750 | FUN_00019750 */

void FUN_00019750(long param_1,int param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 extraout_w1;
  undefined4 extraout_w1_00;
  undefined4 extraout_w1_01;
  undefined auVar7 [12];
  
  puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  if (param_2 != 0) {
    uVar3 = _objc_retain(param_3);
    _localize(&cf_SUCCESS);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
    _localize(&cf_MULTI_RESTORE_SUCCESS_MESSAGE);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000355a0(uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    FUN_00035b80(uVar6);
    FUN_00039300(puVar1,extraout_w1,uVar5);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar2,auVar7._8_4_,uVar4,auVar7._0_8_,1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CLOSE);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar2,auVar7._8_4_,auVar7._0_8_,0,0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    FUN_000351a0(uVar3,extraout_w1_00,uVar4);
    FUN_00037980(*(undefined8 *)(param_1 + 0x20),extraout_w1_01,uVar3,1,0);
    _objc_release(uVar4);
    _objc_release(uVar3);
    return;
  }
  return;
}


