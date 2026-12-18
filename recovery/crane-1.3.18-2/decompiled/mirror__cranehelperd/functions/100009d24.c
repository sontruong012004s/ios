/* Address: 100009d24 | FUN_100009d24 */

void FUN_100009d24(long param_1,undefined8 param_2)

{
  undefined uVar1;
  
  uVar1 = FUN_10000b940(*(undefined8 *)(param_1 + 0x20),param_2,&cf_CraneSupport_dylib,param_2);
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = uVar1;
  return;
}


