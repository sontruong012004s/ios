/* Address: 0001c1b8 | FUN_0001c1b8 */

void FUN_0001c1b8(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + param_2;
  _dispatch_semaphore_signal(*(dispatch_semaphore_t *)(param_1 + 0x20));
  return;
}


