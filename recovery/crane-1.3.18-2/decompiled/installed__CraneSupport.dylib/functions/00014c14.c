/* Address: 00014c14 | _macho_free */

void _macho_free(long *param_1)

{
  long lVar1;
  ulong uVar2;
  
  if ((*(int *)(param_1 + 9) != 0) && (param_1[10] != 0)) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      _fat_free(*(undefined8 *)(param_1[10] + lVar1 + 0x18));
      _free(*(void **)(param_1[10] + lVar1));
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x20;
    } while (uVar2 < *(uint *)(param_1 + 9));
    _free((void *)param_1[10]);
  }
  if ((*(int *)(param_1 + 0xb) != 0) && (param_1[0xc] != 0)) {
    uVar2 = 0;
    do {
      _free(*(void **)(param_1[0xc] + uVar2 * 8));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xb));
    _free((void *)param_1[0xc]);
  }
  if (*param_1 != 0) {
    _memory_stream_free();
  }
  _free(param_1);
  return;
}


