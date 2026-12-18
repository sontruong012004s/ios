/* Address: 00014d88 | _macho_array_create_for_paths */

void * _macho_array_create_for_paths(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  
  plVar3 = (long *)_malloc(-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3
                          );
  if ((int)param_2 < 1) {
    pvVar5 = _malloc(0);
    return pvVar5;
  }
  uVar6 = 0;
  uVar7 = param_2 & 0xffffffff;
  plVar8 = plVar3;
  do {
    lVar4 = _fat_init_from_path(*param_1);
    if (lVar4 == 0) {
      _printf("Error: failed to create FAT from file: %s\n");
      return (void *)0x0;
    }
    uVar1 = *(int *)(lVar4 + 0x10) + (int)uVar6;
    uVar6 = (ulong)uVar1;
    *plVar8 = lVar4;
    param_1 = param_1 + 1;
    uVar7 = uVar7 - 1;
    plVar8 = plVar8 + 1;
  } while (uVar7 != 0);
  pvVar5 = _malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3);
  lVar4 = 0;
  do {
    iVar2 = *(int *)(*(long *)((long)plVar3 + lVar4) + 0x10);
    if (iVar2 != 0) {
      *(undefined8 *)((long)pvVar5 + lVar4) =
           *(undefined8 *)(*(long *)(*(long *)((long)plVar3 + lVar4) + 8) + (ulong)(iVar2 - 1) * 8);
    }
    lVar4 = lVar4 + 8;
  } while ((param_2 & 0xffffffff) * 8 - lVar4 != 0);
  return pvVar5;
}


