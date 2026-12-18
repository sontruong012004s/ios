/* Address: 00028d4c | _mz_path_get_filename */

undefined4 _mz_path_get_filename(char *param_1,char **param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffff9a;
  if ((param_1 != (char *)0x0) && (param_2 != (char **)0x0)) {
    *param_2 = (char *)0x0;
    pcVar4 = (char *)0x0;
    do {
      while( true ) {
        pcVar1 = param_1 + 1;
        cVar2 = *param_1;
        param_1 = pcVar1;
        if ((cVar2 != '/') && (cVar2 != '\\')) break;
        *param_2 = pcVar1;
        pcVar4 = pcVar1;
      }
    } while (cVar2 != '\0');
    uVar3 = 0xffffff95;
    if (pcVar4 != (char *)0x0) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


