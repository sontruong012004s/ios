/* Address: 00031f70 | _mz_zip_path_compare */

int _mz_zip_path_compare(char *param_1,long param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  __darwin_ct_rune_t _Var3;
  __darwin_ct_rune_t _Var4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar7 = param_1 + 1;
  cVar5 = *param_1;
  pcVar2 = (char *)(param_2 + 1);
  do {
    pcVar8 = pcVar2;
    cVar6 = pcVar8[-1];
    if (cVar5 == '\\') {
      if (cVar6 != '/') goto LAB_00031fc8;
    }
    else {
      if (cVar6 == '\\') {
        if (cVar5 == '/') goto LAB_00031ff4;
        cVar6 = '\\';
      }
LAB_00031fc8:
      if (param_3 == 0) {
        if (cVar6 != cVar5) goto LAB_00032014;
      }
      else {
        _Var3 = ___tolower((int)cVar5);
        _Var4 = ___tolower((uint)(byte)pcVar8[-1]);
        if (_Var3 != _Var4) {
          cVar5 = pcVar7[-1];
          pcVar8 = pcVar8 + -1;
          goto LAB_00032028;
        }
      }
    }
LAB_00031ff4:
    cVar5 = *pcVar7;
    if (cVar5 == '\0') break;
    pcVar7 = pcVar7 + 1;
    pcVar2 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  if (param_3 == 0) {
    cVar6 = *pcVar8;
LAB_00032014:
    iVar1 = (int)cVar5 - (int)cVar6;
  }
  else {
LAB_00032028:
    _Var3 = ___tolower((int)cVar5);
    _Var4 = ___tolower((int)*pcVar8);
    iVar1 = _Var3 - _Var4;
  }
  return iVar1;
}


