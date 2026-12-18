/* Address: 00029b38 | _mz_stream_os_close */

FILE * _mz_stream_os_close(long param_1)

{
  uint uVar1;
  FILE *pFVar2;
  int *piVar3;
  
  pFVar2 = *(FILE **)(param_1 + 0x18);
  if (pFVar2 != (FILE *)0x0) {
    uVar1 = _fclose(pFVar2);
    pFVar2 = (FILE *)(ulong)uVar1;
    *(undefined8 *)(param_1 + 0x18) = 0;
    if (uVar1 != 0) {
      piVar3 = ___error();
      *(int *)(param_1 + 0x10) = *piVar3;
      pFVar2 = (FILE *)0xffffff90;
    }
  }
  return pFVar2;
}


