/* Address: 0002958c | FUN_0002958c */

undefined8 FUN_0002958c(long param_1,uint param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  pvVar1 = _malloc((ulong)param_2);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0xfffffffb;
  }
  else {
    pvVar3 = *(void **)(param_1 + 0x18);
    if (pvVar3 != (void *)0x0) {
      _memcpy(pvVar1,pvVar3,(long)*(int *)(param_1 + 0x20));
      _free(pvVar3);
    }
    uVar2 = 0;
    *(void **)(param_1 + 0x18) = pvVar1;
    *(uint *)(param_1 + 0x20) = param_2;
  }
  return uVar2;
}


