/* Address: 00028da0 | _mz_dir_make */

undefined8 _mz_dir_make(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  
  sVar4 = _strlen(param_1);
  if ((short)sVar4 < 1) {
    uVar6 = 0;
  }
  else {
    pcVar5 = (char *)_malloc((sVar4 & 0x7fff) + 1);
    if (pcVar5 == (char *)0x0) {
      uVar6 = 0xfffffffc;
    }
    else {
      _strcpy(pcVar5,param_1);
      _mz_path_remove_slash();
      iVar3 = _mz_os_make_dir(pcVar5);
      if (iVar3 != 0) {
        lVar7 = 1;
        do {
          cVar1 = pcVar5[lVar7];
          if (((cVar1 == '\0') || (cVar1 == '/')) || (cVar1 == '\\')) {
            pcVar5[lVar7] = '\0';
            uVar6 = _mz_os_make_dir(pcVar5);
            bVar2 = false;
            if (cVar1 != '\0') {
              bVar2 = (int)uVar6 == 0;
            }
            if (!bVar2) goto LAB_00028e4c;
            pcVar5[lVar7] = cVar1;
          }
          lVar7 = lVar7 + 1;
        } while( true );
      }
      uVar6 = 0;
LAB_00028e4c:
      _free(pcVar5);
    }
  }
  return uVar6;
}


