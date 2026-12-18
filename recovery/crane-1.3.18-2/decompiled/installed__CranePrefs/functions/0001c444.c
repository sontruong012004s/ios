/* Address: 0001c444 | FUN_0001c444 */

void FUN_0001c444(long param_1,undefined8 param_2,undefined *param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  auVar4 = FUN_00039500(uVar3);
  FUN_00038d20(uVar3,auVar4._8_8_,auVar4._0_8_ + 1);
  iVar1 = FUN_00036ea0(*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    puVar2 = *(undefined **)(param_1 + 0x30);
    **(undefined **)(param_1 + 0x28) = 1;
    *puVar2 = 1;
    *param_3 = 1;
  }
  return;
}


