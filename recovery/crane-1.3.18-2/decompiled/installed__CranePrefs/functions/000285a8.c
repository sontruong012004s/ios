/* Address: 000285a8 | _mz_os_make_dir */

undefined8 _mz_os_make_dir(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  iVar1 = _mkdir(param_1,0x1ed);
  if ((iVar1 == 0) || (piVar2 = ___error(), *piVar2 == 0x11)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffff98;
  }
  return uVar3;
}


