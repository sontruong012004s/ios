/* Address: 00031c00 | _mz_zip_entry_is_dir */

ulong _mz_zip_entry_is_dir(undefined2 *param_1)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  size_t sVar4;
  char *pcVar5;
  
  if (param_1 != (undefined2 *)0x0) {
    if (*(char *)(param_1 + 0xba) == '\0') {
      uVar3 = 0xffffff9a;
    }
    else {
      uVar3 = _mz_zip_attrib_is_dir(*(undefined4 *)(param_1 + 0x2a),*param_1);
      if ((int)uVar3 != 0) {
        pcVar5 = *(char **)(param_1 + 0x2c);
        sVar4 = _strlen(pcVar5);
        uVar3 = 0xffffff95;
        if (0 < (int)sVar4) {
          cVar1 = pcVar5[(int)sVar4 - 1];
          uVar2 = 0;
          if (cVar1 != '\\' && cVar1 != '/') {
            uVar2 = 0xffffff95;
          }
          uVar3 = (ulong)uVar2;
        }
      }
    }
    return uVar3;
  }
  return 0xffffff9a;
}


