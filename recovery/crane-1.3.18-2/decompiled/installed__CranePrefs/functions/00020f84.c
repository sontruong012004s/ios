/* Address: 00020f84 | FUN_00020f84 */

void FUN_00020f84(long param_1)

{
  long in_x4;
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  if (*(char *)(lVar1 + 0x18) == '\x01') {
    *(undefined *)(lVar1 + 0x18) = 0;
    uVar2 = *(undefined8 *)(param_1 + 0x20);
    auVar3 = FUN_00039500(uVar2);
    FUN_00038d20(uVar2,auVar3._8_8_,auVar3._0_8_ + in_x4);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  auVar3 = FUN_00035da0(uVar2);
  FUN_000384e0(uVar2,auVar3._8_8_,auVar3._0_8_ + 1);
  return;
}


