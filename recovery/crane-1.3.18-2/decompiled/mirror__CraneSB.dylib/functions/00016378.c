/* Address: 00016378 | FUN_00016378 */

void FUN_00016378(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  FUN_0001bdc0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),param_2);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  auVar2 = FUN_0001b080(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),auVar2._8_8_,uVar1);
  if ((auVar2 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001aa40(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),auVar2._8_8_,uVar1);
    FUN_0001c120(DAT_0002a848,extraout_x1,*(undefined8 *)(param_1 + 0x20),uVar1);
  }
  _objc_release(uVar1);
  return;
}


