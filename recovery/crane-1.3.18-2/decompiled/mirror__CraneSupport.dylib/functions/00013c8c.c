/* Address: 00013c8c | FUN_00013c8c */

undefined8 FUN_00013c8c(int **param_1,long param_2)

{
  int *piVar1;
  
  if (((param_2 == 0) && (piVar1 = *param_1, piVar1[4] == 0)) &&
     (*(long *)(piVar1 + 6) == *(long *)(piVar1 + 2))) {
    _lseek(*piVar1,0,2);
    return 0;
  }
  return 0xffffffff;
}


