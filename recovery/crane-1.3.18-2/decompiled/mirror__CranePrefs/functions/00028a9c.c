/* Address: 00028a9c | _mz_path_resolve */

undefined4 _mz_path_resolve(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (param_3 < 1) {
    return 0xffffff9a;
  }
  cVar6 = *param_1;
  pcVar4 = param_2;
  pcVar7 = param_1;
  pcVar3 = param_2;
  if (cVar6 == '\0' || param_3 == 1) {
LAB_00028ab8:
    *pcVar4 = '\0';
    uVar2 = 0xffffff98;
    if (*param_1 != '\0') {
      uVar2 = 0;
    }
    return uVar2;
  }
LAB_00028ae4:
  do {
    if ((cVar6 == '\\') || (cVar6 == '/')) {
      pcVar5 = pcVar7 + 1;
LAB_00028b00:
      cVar1 = *pcVar5;
      if (cVar1 != '.') {
        if ((cVar1 != '\\') && (cVar1 != '/')) goto LAB_00028c00;
        pcVar8 = pcVar7 + 1;
LAB_00028b84:
        cVar6 = *pcVar8;
        pcVar4 = pcVar3;
        pcVar7 = pcVar8;
        if (cVar6 == '\0') goto LAB_00028ab8;
        goto LAB_00028ae4;
      }
      pcVar8 = pcVar5 + 1;
      cVar1 = *pcVar8;
      if ((cVar1 != '\0' || pcVar7 == param_1) || (pcVar3 == param_2)) {
        if ((cVar1 == '/') || (cVar1 == '\\')) {
          if ((pcVar3 == param_2) && (*pcVar8 != '\0')) {
            pcVar8 = pcVar5 + 2;
          }
          goto LAB_00028b84;
        }
        if (cVar1 == '.') {
          pcVar8 = pcVar5 + 2;
          cVar1 = *pcVar8;
          if (((cVar1 == '\0') || (cVar1 == '\\')) || (cVar1 == '/')) {
            pcVar4 = param_2;
            if (pcVar3 == param_2) {
LAB_00028c24:
              if (*pcVar8 != '\0') {
                pcVar8 = pcVar5 + 3;
              }
            }
            else {
              pcVar4 = pcVar3 + -1;
              do {
                if ((*pcVar4 == '/') || (*pcVar4 == '\\')) break;
                pcVar4 = pcVar4 + -1;
                param_3 = param_3 + 1;
              } while (param_2 < pcVar4);
              if (pcVar4 == param_2) goto LAB_00028c24;
            }
            if (((*pcVar4 == '\\') || (*pcVar4 == '/')) && (*pcVar8 == '\0')) {
              pcVar4 = pcVar4 + 1;
            }
            *pcVar4 = '\0';
            goto LAB_00028c0c;
          }
        }
        goto LAB_00028c00;
      }
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar6;
      param_3 = param_3 + -1;
    }
    else {
      pcVar5 = pcVar7;
      if ((pcVar7 == param_1) || (pcVar3 == param_2)) goto LAB_00028b00;
LAB_00028c00:
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar6;
      pcVar8 = pcVar7 + 1;
      param_3 = param_3 + -1;
    }
LAB_00028c0c:
    cVar6 = *pcVar8;
    if ((cVar6 == '\0') || (pcVar7 = pcVar8, pcVar3 = pcVar4, param_3 < 2)) goto LAB_00028ab8;
  } while( true );
}


