/* Address: 000149f0 | FUN_000149f0 */

void FUN_000149f0(long param_1,int param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  char **ppcVar2;
  uint uVar3;
  size_t sVar4;
  void *pvVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  
  if (param_2 == -0x7fffffcb) {
    lVar8 = *(long *)(param_1 + 0x20);
    uVar3 = *(uint *)(lVar8 + 0x48);
    uVar1 = uVar3 + 1;
    *(uint *)(lVar8 + 0x48) = uVar1;
    sVar4 = (ulong)uVar1 << 5;
    if (*(void **)(lVar8 + 0x50) == (void *)0x0) {
      pvVar5 = _malloc(sVar4);
      *(void **)(lVar8 + 0x50) = pvVar5;
    }
    else {
      pvVar5 = _realloc(*(void **)(lVar8 + 0x50),sVar4);
      *(void **)(*(long *)(param_1 + 0x20) + 0x50) = pvVar5;
    }
    ppcVar2 = (char **)(*(long *)(*(long *)(param_1 + 0x20) + 0x50) + (ulong)uVar3 * 0x20);
    pcVar6 = _strdup((char *)(param_4 + (ulong)*(uint *)(param_4 + 0x18)));
    *ppcVar2 = pcVar6;
    pcVar6 = *(char **)(param_4 + 8);
    ppcVar2[2] = *(char **)(param_4 + 0x10);
    ppcVar2[1] = pcVar6;
    uVar7 = _memory_stream_softclone(**(undefined8 **)(param_1 + 0x20));
    _memory_stream_trim(uVar7,*(undefined8 *)(param_4 + 0x10),0);
    pcVar6 = (char *)_fat_init_from_memory_stream(uVar7);
    ppcVar2[3] = pcVar6;
  }
  return;
}


