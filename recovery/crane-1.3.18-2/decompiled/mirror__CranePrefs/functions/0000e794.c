/* Address: 0000e794 | FUN_0000e794 */

void FUN_0000e794(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(*(undefined8 *)(param_1 + 0x20));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(*(undefined8 *)(param_1 + 0x20));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039940(uVar1,auVar3._8_8_,uVar2,auVar3._0_8_,1);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  FUN_00039700(*(undefined8 *)(param_1 + 0x20));
  return;
}


