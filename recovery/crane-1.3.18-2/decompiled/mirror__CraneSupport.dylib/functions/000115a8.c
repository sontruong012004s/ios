/* Address: 000115a8 | FUN_000115a8 */

size_t FUN_000115a8(long **param_1,long param_2,size_t param_3,void *param_4)

{
  long *plVar1;
  
  plVar1 = *param_1;
  if ((ulong)plVar1[3] < param_3 + param_2) {
    _printf("Error: cannot read %zx bytes at %llx, maximum is %zx.\n");
    param_3 = 0xffffffff;
  }
  else {
    _memcpy(param_4,(void *)(*plVar1 + (ulong)*(uint *)(plVar1 + 2) + param_2),param_3);
  }
  return param_3;
}


