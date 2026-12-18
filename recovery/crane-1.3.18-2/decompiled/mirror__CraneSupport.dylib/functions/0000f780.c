/* Address: 0000f780 | FUN_0000f780 */

void FUN_0000f780(long param_1,undefined8 param_2,undefined *param_3)

{
  undefined8 uVar1;
  
  uVar1 = _pfsec_find_function_start(*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = uVar1;
  *param_3 = 1;
  return;
}


