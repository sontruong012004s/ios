/* Address: 0002882c | _mz_path_append_slash */

undefined8 _mz_path_append_slash(char *param_1,int param_2,char param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  
  sVar1 = _strlen(param_1);
  if ((int)sVar1 + 2 < param_2) {
    uVar2 = 0;
    if ((param_1[(long)((sVar1 << 0x20) + -0x100000000) >> 0x20] != '/') &&
       (param_1[(long)((sVar1 << 0x20) + -0x100000000) >> 0x20] != '\\')) {
      uVar2 = 0;
      param_1[(long)(sVar1 << 0x20) >> 0x20] = param_3;
      param_1[(long)((sVar1 << 0x20) + 0x100000000) >> 0x20] = '\0';
    }
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}


