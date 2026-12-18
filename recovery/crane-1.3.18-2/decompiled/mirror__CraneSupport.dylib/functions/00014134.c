/* Address: 00014134 | _macho_translate_vmaddr_to_fileoff */

int _macho_translate_vmaddr_to_fileoff(long param_1,ulong param_2,long *param_3,long *param_4)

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
      uVar7 = *(ulong *)(lVar6 + 0x18);
      if ((uVar7 <= param_2) && (param_2 < *(long *)(lVar6 + 0x20) + uVar7)) {
        *param_3 = (param_2 - uVar7) + *(long *)(lVar6 + 0x28);
        if (param_4 != (long *)0x0) {
          *param_4 = lVar6;
        }
        goto LAB_00014188;
      }
      uVar2 = (uint)(uVar1 <= uVar4);
      plVar3 = plVar3 + 1;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar2 = 1;
LAB_00014188:
  return -uVar2;
}


