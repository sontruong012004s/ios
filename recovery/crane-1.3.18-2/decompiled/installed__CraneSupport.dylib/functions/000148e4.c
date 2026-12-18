/* Address: 000148e4 | FUN_000148e4 */

void FUN_000148e4(long param_1,ulong param_2,undefined8 param_3,void *param_4)

{
  uint uVar1;
  size_t sVar2;
  void *pvVar3;
  long lVar4;
  
  if ((int)param_2 == 0x19) {
    lVar4 = *(long *)(param_1 + 0x20);
    uVar1 = *(int *)(lVar4 + 0x58) + 1;
    *(uint *)(lVar4 + 0x58) = uVar1;
    sVar2 = (ulong)uVar1 << 3;
    if (*(void **)(lVar4 + 0x60) == (void *)0x0) {
      pvVar3 = _malloc(sVar2);
      *(void **)(lVar4 + 0x60) = pvVar3;
    }
    else {
      pvVar3 = _realloc(*(void **)(lVar4 + 0x60),sVar2);
      *(void **)(*(long *)(param_1 + 0x20) + 0x60) = pvVar3;
    }
    pvVar3 = _malloc(param_2 >> 0x20);
    *(void **)(*(long *)(*(long *)(param_1 + 0x20) + 0x60) +
              (ulong)(*(int *)(*(long *)(param_1 + 0x20) + 0x58) - 1) * 8) = pvVar3;
    _memcpy(*(void **)(*(long *)(*(long *)(param_1 + 0x20) + 0x60) +
                      (ulong)(*(int *)(*(long *)(param_1 + 0x20) + 0x58) - 1) * 8),param_4,
            param_2 >> 0x20);
    return;
  }
  return;
}


