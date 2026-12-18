/* Address: 100009ee0 | FUN_100009ee0 */

void FUN_100009ee0(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_x1;
  
  do {
    if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x38) + 8) + 0x18) & 1) != 0) {
      return;
    }
    iVar1 = FUN_10000b940(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
                          *(undefined4 *)(param_1 + 0x40));
    param_2 = extraout_x1;
  } while (iVar1 == 0);
  _dispatch_semaphore_signal(*(dispatch_semaphore_t *)(param_1 + 0x30));
  return;
}


