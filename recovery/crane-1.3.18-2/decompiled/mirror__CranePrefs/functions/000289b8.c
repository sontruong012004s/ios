/* Address: 000289b8 | _mz_path_compare_wc */

ulong _mz_path_compare_wc(char *param_1,char *param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  __darwin_ct_rune_t _Var3;
  __darwin_ct_rune_t _Var4;
  ulong uVar5;
  uint uVar6;
  
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      uVar6 = 0;
      if (*param_2 != '*' && *param_2 != '\0') {
        uVar6 = 0xffffff95;
      }
      return (ulong)uVar6;
    }
    cVar2 = *param_2;
    if (cVar2 == '*') break;
    if (((cVar1 != '\\') || (cVar2 != '/')) && ((cVar1 != '/' || (cVar2 != '\\')))) {
      if ((int)param_3 == 0) {
        if (cVar2 != cVar1) {
          return 0xffffff95;
        }
      }
      else {
        _Var3 = ___tolower((int)cVar1);
        _Var4 = ___tolower((int)*param_2);
        if (_Var3 != _Var4) {
          return 0xffffff95;
        }
      }
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    param_2 = param_2 + 1;
  }
  if (param_2[1] == '\0') {
    return 0;
  }
  do {
    uVar5 = _mz_path_compare_wc(param_1,param_2 + 1,param_3);
    if ((int)uVar5 == 0) {
      return uVar5;
    }
    param_1 = param_1 + 1;
  } while (*param_1 != '\0');
  return 0xffffff95;
}


