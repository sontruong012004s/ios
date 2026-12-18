/* Address: 00007944 | FUN_00007944 */

void FUN_00007944(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  auVar2 = _objc_retain(param_2);
  uVar1 = auVar2._0_8_;
  auVar2 = FUN_0000f0a0(*(undefined8 *)(param_1 + 0x20),auVar2._8_8_,uVar1);
  if ((auVar2 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0000f400(*(undefined8 *)(param_1 + 0x28),auVar2._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return;
}


