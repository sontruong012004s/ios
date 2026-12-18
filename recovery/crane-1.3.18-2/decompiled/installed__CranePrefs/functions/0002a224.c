/* Address: 0002a224 | _mz_stream_split_open */

undefined8 _mz_stream_split_open(long param_1,char *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  *(uint *)(param_1 + 0x40) = param_3;
  sVar3 = _strlen(param_2);
  uVar1 = (int)sVar3 + 1;
  *(uint *)(param_1 + 0x50) = uVar1;
  pcVar4 = (char *)_malloc((ulong)uVar1);
  *(char **)(param_1 + 0x48) = pcVar4;
  if (pcVar4 != (char *)0x0) {
    _strncpy(pcVar4,param_2,sVar3 & 0xffffffff);
    *(undefined *)(*(long *)(param_1 + 0x48) + (ulong)(*(int *)(param_1 + 0x50) - 1)) = 0;
    sVar3 = _strlen(param_2);
    uVar1 = (int)sVar3 + 10;
    *(uint *)(param_1 + 0x60) = uVar1;
    pcVar4 = (char *)_malloc((ulong)uVar1);
    *(char **)(param_1 + 0x58) = pcVar4;
    if (pcVar4 != (char *)0x0) {
      _strncpy(pcVar4,param_2,(ulong)((int)sVar3 + 9));
      *(undefined *)(*(long *)(param_1 + 0x58) + (ulong)(*(int *)(param_1 + 0x60) - 1)) = 0;
      bVar2 = (param_3 & 6) == 2;
      *(uint *)(param_1 + 0x68) = -(uint)bVar2;
      uVar5 = FUN_0002a300(param_1,-(uint)!bVar2);
      return uVar5;
    }
    _free(*(void **)(param_1 + 0x48));
  }
  return 0xfffffffc;
}


