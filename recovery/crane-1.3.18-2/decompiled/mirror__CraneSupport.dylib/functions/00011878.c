/* Address: 00011878 | FUN_00011878 */

void FUN_00011878(undefined8 *param_1)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  void **ppvVar4;
  
  uVar1 = *(uint *)(param_1 + 1);
  if ((uVar1 & 1) == 0) {
    ppvVar4 = (void **)*param_1;
    pvVar3 = ppvVar4[3];
    pvVar2 = _malloc((size_t)pvVar3);
    _memcpy(pvVar2,(void *)((long)*ppvVar4 + (ulong)*(uint *)(ppvVar4 + 2)),(size_t)pvVar3);
    *ppvVar4 = pvVar2;
    *(uint *)(param_1 + 1) = uVar1 | 1;
  }
  return;
}


