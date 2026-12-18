/* Address: 00028cd0 | _mz_path_remove_extension */

undefined8 _mz_path_remove_extension(char *param_1)

{
  char cVar1;
  size_t sVar2;
  size_t sVar3;
  
  if (param_1 == (char *)0x0) {
    return 0xffffff9a;
  }
  sVar2 = _strlen(param_1);
  do {
    sVar3 = sVar2;
    if (((param_1 + (sVar3 - 1) <= param_1) || (cVar1 = param_1[sVar3 - 1], cVar1 == '\\')) ||
       (cVar1 == '/')) goto LAB_00028d20;
    sVar2 = sVar3 - 1;
  } while (cVar1 != '.');
  param_1[sVar3 - 1] = '\0';
LAB_00028d20:
  if (sVar3 == 1) {
    *param_1 = '\0';
  }
  return 0;
}


