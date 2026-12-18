/* Address: 00029afc | _mz_stream_os_tell */

off_t _mz_stream_os_tell(long param_1)

{
  off_t oVar1;
  int *piVar2;
  
  oVar1 = _ftello(*(FILE **)(param_1 + 0x18));
  if (oVar1 == -1) {
    piVar2 = ___error();
    *(int *)(param_1 + 0x10) = *piVar2;
    oVar1 = -0x72;
  }
  return oVar1;
}


