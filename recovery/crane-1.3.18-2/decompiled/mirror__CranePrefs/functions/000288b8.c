/* Address: 000288b8 | _mz_path_remove_slash */

undefined8 _mz_path_remove_slash(char *param_1)

{
  bool bVar1;
  size_t sVar2;
  ulong uVar3;
  
  sVar2 = _strlen(param_1);
  if (0 < (int)sVar2) {
    uVar3 = sVar2 & 0x7fffffff;
    do {
      if ((param_1[uVar3 - 1] != '\\') && (param_1[uVar3 - 1] != '/')) {
        return 0;
      }
      param_1[uVar3 - 1] = '\0';
      bVar1 = 1 < uVar3;
      uVar3 = uVar3 - 1;
    } while (bVar1);
  }
  return 0;
}


