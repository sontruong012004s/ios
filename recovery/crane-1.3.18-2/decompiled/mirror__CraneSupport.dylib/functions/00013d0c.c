/* Address: 00013d0c | FUN_00013d0c */

void FUN_00013d0c(int **param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *param_1;
  iVar1 = *piVar2;
  if (((0 < iVar1) && ((*(byte *)(param_1 + 1) & 1) != 0)) && (iVar1 = _close(iVar1), iVar1 != 0)) {
    _perror("close");
  }
  _free(piVar2);
  return;
}


