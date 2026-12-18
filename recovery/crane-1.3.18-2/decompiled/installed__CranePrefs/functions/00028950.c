/* Address: 00028950 | _mz_path_convert_slashes */

undefined8 _mz_path_convert_slashes(char *param_1,char param_2)

{
  size_t sVar1;
  long lVar2;
  
  sVar1 = _strlen(param_1);
  if (0 < (int)sVar1) {
    lVar2 = 0;
    do {
      if ((param_1[lVar2] == '\\') || (param_1[lVar2] == '/')) {
        param_1[lVar2] = param_2;
      }
      lVar2 = lVar2 + 1;
      sVar1 = _strlen(param_1);
    } while (lVar2 < (int)sVar1);
  }
  return 0;
}


