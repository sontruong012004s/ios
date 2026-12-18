/* Address: 0000dc58 | FUN_0000dc58 */

void FUN_0000dc58(long param_1,undefined8 param_2)

{
  undefined uVar1;
  
  uVar1 = (*DAT_00024cb8)(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                          *(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
                          *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50));
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18) = uVar1;
  return;
}


