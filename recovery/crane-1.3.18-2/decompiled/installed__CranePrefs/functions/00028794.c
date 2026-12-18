/* Address: 00028794 | _mz_path_combine */

undefined8 _mz_path_combine(char *param_1,char *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = 0xffffff9a;
  if (((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (iVar3 = (int)param_3, iVar3 != 0))
  {
    sVar2 = _strlen(param_1);
    if ((int)sVar2 == 0) {
      _strncpy(param_1,param_2,(long)iVar3 - 1U);
      uVar1 = 0;
      param_1[(long)iVar3 - 1U] = '\0';
    }
    else {
      _mz_path_append_slash(param_1,param_3,0x2f);
      _strncat(param_1,param_2,(long)(iVar3 - (int)sVar2));
      uVar1 = 0;
    }
  }
  return uVar1;
}


