/* Address: 00028914 | _mz_path_has_slash */

undefined4 _mz_path_has_slash(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  
  sVar1 = _strlen(param_1);
  uVar2 = 0;
  if (param_1[(int)sVar1 + -1] != '/' && param_1[(int)sVar1 + -1] != '\\') {
    uVar2 = 0xffffff95;
  }
  return uVar2;
}


