/* Address: 00010780 | FUN_00010780 */

void FUN_00010780(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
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
  FUN_00037fe0(*(undefined8 *)(param_1 + 0x28),extraout_x1,*(undefined8 *)(param_1 + 0x30),uVar4);
  FUN_000388a0(*(undefined8 *)(param_1 + 0x38),extraout_x1_00,uVar4);
  FUN_00037d60(*(undefined8 *)(param_1 + 0x28),extraout_x1_01,*(undefined8 *)(param_1 + 0x38),1);
  _objc_release(uVar4);
  _objc_destroyWeak(auStack_48);
  _objc_release(uVar1);
  return;
}


