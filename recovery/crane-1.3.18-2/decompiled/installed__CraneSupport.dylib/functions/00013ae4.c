/* Address: 00013ae4 | FUN_00013ae4 */

void FUN_00013ae4(int **param_1,long param_2,size_t param_3,void *param_4)

{
  int *piVar1;
  
  piVar1 = *param_1;
  _lseek(*piVar1,(ulong)(uint)piVar1[4] + param_2,0);
  _read(*piVar1,param_4,param_3);
  return;
}


