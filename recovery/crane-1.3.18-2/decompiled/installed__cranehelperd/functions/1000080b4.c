/* Address: 1000080b4 | FUN_1000080b4 */

void FUN_1000080b4(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  FUN_10000c420(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_2);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  auVar2 = _stripCraneContainerFromLegacyIdentifier(param_3);
  FUN_10000c420(uVar1,auVar2._8_8_,auVar2._0_8_,param_2);
  return;
}


