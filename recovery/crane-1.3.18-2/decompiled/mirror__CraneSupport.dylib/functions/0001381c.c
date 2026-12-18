/* Address: 0001381c | _fat_free */

void _fat_free(undefined8 *param_1)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    uVar2 = (ulong)*(uint *)(param_1 + 2);
    if (*(uint *)(param_1 + 2) != 0) {
      uVar3 = 0;
      do {
        if (*(long *)(param_1[1] + uVar3 * 8) != 0) {
          _macho_free();
          uVar2 = (ulong)*(uint *)(param_1 + 2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
      pvVar1 = (void *)param_1[1];
    }
    _free(pvVar1);
  }
  _memory_stream_free(*param_1);
  _free(param_1);
  return;
}


