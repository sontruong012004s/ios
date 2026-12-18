/* Address: 000140c8 | _macho_translate_fileoff_to_vmaddr */

int _macho_translate_fileoff_to_vmaddr(long param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x58);
  if (uVar1 != 0) {
    uVar2 = 0;
    plVar3 = *(long **)(param_1 + 0x60);
    uVar4 = 1;
    uVar5 = (ulong)uVar1;
    do {
      lVar6 = *plVar3;
      uVar7 = *(ulong *)(lVar6 + 0x28);
      if ((uVar7 <= param_2) && (param_2 < *(long *)(lVar6 + 0x30) + uVar7)) {
        *param_3 = (param_2 - uVar7) + *(long *)(lVar6 + 0x18);
        return -uVar2;
      }
      uVar2 = (uint)(uVar1 <= uVar4);
      plVar3 = plVar3 + 1;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return -1;
}


