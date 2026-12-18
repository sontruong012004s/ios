/* Address: 0001709c | FUN_0001709c */

void FUN_0001709c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  FUN_0001aee0(*(undefined8 *)(param_1 + 0x20),param_2,param_2,*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  auVar2 = FUN_0001b080(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10),auVar2._8_8_,uVar1);
  if ((auVar2 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001aa40(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10),auVar2._8_8_,uVar1);
    FUN_0001c100(DAT_0002a848,extraout_x1,*(undefined8 *)(param_1 + 0x20),uVar1);
  }
  _objc_release(uVar1);
  return;
}


