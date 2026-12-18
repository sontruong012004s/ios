/* Address: 0000da90 | FUN_0000da90 */

void FUN_0000da90(long param_1,undefined8 param_2)

{
  undefined uVar1;
  
  uVar1 = (*DAT_00024ca8)(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),
                          *(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
                          *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                          *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x60),
                          *(undefined8 *)(param_1 + 0x68));
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x48) + 8) + 0x18) = uVar1;
  return;
}


