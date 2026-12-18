/* Address: 00011738 | FUN_00011738 */

undefined8 FUN_00011738(undefined8 *param_1,long param_2,long param_3)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  void **ppvVar6;
  
  ppvVar6 = (void **)*param_1;
  pvVar5 = ppvVar6[3];
  pvVar1 = (void *)(param_3 + param_2 + (long)pvVar5);
  pvVar2 = _malloc((size_t)pvVar1);
  _bzero(pvVar2,(size_t)pvVar1);
  pvVar4 = *ppvVar6;
  _memcpy((void *)((long)pvVar2 + param_2),(void *)((long)pvVar4 + (ulong)*(uint *)(ppvVar6 + 2)),
          (size_t)pvVar5);
  uVar3 = *(uint *)(param_1 + 1);
  if ((uVar3 & 1) != 0) {
    _free(pvVar4);
    uVar3 = *(uint *)(param_1 + 1);
  }
  *ppvVar6 = pvVar2;
  ppvVar6[1] = pvVar1;
  *(undefined4 *)(ppvVar6 + 2) = 0;
  ppvVar6[3] = pvVar1;
  *(uint *)(param_1 + 1) = uVar3 | 1;
  return 0;
}


