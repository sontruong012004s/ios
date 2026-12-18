/* Address: 0001397c | _fat_add_macho */

undefined8 _fat_add_macho(long param_1,undefined8 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  uVar1 = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0x10) = uVar1;
  pvVar2 = _realloc(*(void **)(param_1 + 8),(ulong)uVar1 << 3);
  *(void **)(param_1 + 8) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    *(undefined8 *)((long)pvVar2 + (ulong)(*(int *)(param_1 + 0x10) - 1) * 8) = param_2;
  }
  return uVar3;
}


