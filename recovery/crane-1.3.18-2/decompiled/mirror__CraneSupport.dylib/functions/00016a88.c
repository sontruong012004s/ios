/* Address: 00016a88 | _pfsec_init_from_macho */

long * _pfsec_init_from_macho(long param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char **ppcVar7;
  long *plVar8;
  char *pcVar9;
  long lVar10;
  
  lVar3 = param_1;
  if (param_2 == (char *)0x0) {
LAB_00016afc:
    if ((lVar3 != 0) && (uVar6 = (ulong)*(uint *)(lVar3 + 0x58), *(uint *)(lVar3 + 0x58) != 0)) {
      plVar8 = *(long **)(lVar3 + 0x60);
      do {
        lVar3 = *plVar8;
        iVar1 = _strcmp((char *)(lVar3 + 8),param_3);
        if (iVar1 == 0) {
          if (lVar3 == 0) {
            return (long *)0x0;
          }
          if (param_4 == (char *)0x0) {
            plVar2 = (long *)_malloc(0x60);
            plVar2[5] = *(long *)(lVar3 + 0x28);
            lVar10 = *(long *)(lVar3 + 0x18);
            plVar2[7] = *(long *)(lVar3 + 0x20);
            plVar2[6] = lVar10;
            lVar10 = NEON_rev64(*(undefined8 *)(lVar3 + 0x38),4);
            plVar2[9] = lVar10;
            plVar8 = plVar2 + 3;
            pcVar9 = (char *)(lVar3 + 8);
          }
          else {
            uVar6 = (ulong)*(uint *)(lVar3 + 0x40);
            if (*(uint *)(lVar3 + 0x40) == 0) {
              return (long *)0x0;
            }
            pcVar5 = (char *)(lVar3 + 0x48);
            pcVar4 = (char *)0x0;
            do {
              iVar1 = _strcmp(pcVar5,param_4);
              pcVar9 = pcVar5;
              if (iVar1 != 0) {
                pcVar9 = pcVar4;
              }
              pcVar5 = pcVar5 + 0x50;
              uVar6 = uVar6 - 1;
              pcVar4 = pcVar9;
            } while (uVar6 != 0);
            if (pcVar9 == (char *)0x0) {
              return (long *)0x0;
            }
            plVar2 = (long *)_malloc(0x60);
            plVar2[5] = (ulong)*(uint *)(pcVar9 + 0x30);
            lVar10 = *(long *)(pcVar9 + 0x20);
            plVar2[7] = *(long *)(pcVar9 + 0x28);
            plVar2[6] = lVar10;
            lVar10 = NEON_rev64(*(undefined8 *)(lVar3 + 0x38),4);
            plVar2[9] = lVar10;
            _strncpy((char *)(plVar2 + 3),(char *)(lVar3 + 8),0x10);
            plVar8 = plVar2 + 1;
          }
          _strncpy((char *)plVar8,pcVar9,0x10);
          plVar2[8] = 0;
          *(undefined *)(plVar2 + 10) = 0;
          *plVar2 = param_1;
          return plVar2;
        }
        plVar8 = plVar8 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else {
    uVar6 = (ulong)*(uint *)(param_1 + 0x48);
    if (*(uint *)(param_1 + 0x48) != 0) {
      ppcVar7 = *(char ***)(param_1 + 0x50);
      do {
        pcVar9 = ppcVar7[3];
        if ((*(int *)(pcVar9 + 0x10) == 1) && (iVar1 = _strcmp(*ppcVar7,param_2), iVar1 == 0)) {
          lVar3 = **(long **)(pcVar9 + 8);
          goto LAB_00016afc;
        }
        ppcVar7 = ppcVar7 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return (long *)0x0;
}


