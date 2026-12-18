/* Address: 000299d0 | _mz_stream_os_seek */

int _mz_stream_os_seek(long param_1,off_t param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 < 3) {
    iVar1 = _fseeko(*(FILE **)(param_1 + 0x18),param_2,param_3);
    if (iVar1 != 0) {
      piVar2 = ___error();
      *(int *)(param_1 + 0x10) = *piVar2;
      iVar1 = -0x71;
    }
    return iVar1;
  }
  return -0x71;
}


