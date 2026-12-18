/* Address: 0001037c | FUN_0001037c */

void FUN_0001037c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auStack_48 [8];
  
  uVar1 = _objc_retain(param_2);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  _objc_initWeak(auStack_48,uVar5);
  _objc_retainAutoreleasedReturnValue();
  FUN_000394a0(uVar5);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036440();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039460();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar5);
  FUN_00035180(*(undefined8 *)(param_1 + 0x28),extraout_x1,uVar4);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  auVar7 = FUN_00037480(uVar2,auVar6._8_8_,auVar6._0_8_,uVar4);
  FUN_00036d20(uVar2,auVar7._8_8_,auVar7._0_8_,0,1);
  _objc_release(auVar7._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar4);
  _objc_destroyWeak(auStack_48);
  _objc_release(uVar1);
  return;
}


