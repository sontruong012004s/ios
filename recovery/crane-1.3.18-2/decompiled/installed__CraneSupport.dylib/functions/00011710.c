/* Address: 00011710 | FUN_00011710 */

undefined8 FUN_00011710(long *param_1,long param_2,long param_3)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + (int)param_2;
  *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) - (param_3 + param_2);
  return 0;
}


