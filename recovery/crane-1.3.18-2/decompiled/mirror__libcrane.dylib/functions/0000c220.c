/* Address: 0000c220 | FUN_0000c220 */

void FUN_0000c220(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_0000e4e0(*(undefined8 *)(param_1 + 0x20));
  lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + lVar1;
  return;
}


