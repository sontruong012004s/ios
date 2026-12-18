/* Address: 0001161c | FUN_0001161c */

size_t FUN_0001161c(long **param_1,long param_2,size_t param_3,void *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  
  plVar2 = *param_1;
  uVar1 = param_3 + param_2;
  uVar3 = plVar2[3];
  if (uVar3 < uVar1 && (*(uint *)(param_1 + 1) & 4) == 0) {
    _printf("Error: cannot write %zx bytes at %llx, maximum is %zx.\n");
    param_3 = 0xffffffff;
  }
  else {
    if ((*(uint *)(param_1 + 1) & 1) == 0) {
      FUN_00011878(param_1);
    }
    if (uVar3 < uVar1) {
      FUN_00011738(param_1,0,uVar1 - plVar2[3]);
    }
    _memcpy((void *)(*plVar2 + (ulong)*(uint *)(plVar2 + 2) + param_2),param_4,param_3);
  }
  return param_3;
}


