/* Address: 0000db8c | FUN_0000db8c */

void FUN_0000db8c(long param_1,undefined8 param_2)

{
  undefined uVar1;
  
  uVar1 = (*DAT_00024cb0)(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),
                          *(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
                          *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x50),
                          *(undefined8 *)(param_1 + 0x58));
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x38) + 8) + 0x18) = uVar1;
  return;
}


