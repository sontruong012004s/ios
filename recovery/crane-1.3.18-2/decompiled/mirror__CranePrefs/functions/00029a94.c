/* Address: 00029a94 | _mz_stream_os_write */

size_t _mz_stream_os_write(long param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  
  sVar2 = _fwrite(param_2,1,(long)param_3,*(FILE **)(param_1 + 0x18));
  if (((int)sVar2 < param_3) && (iVar1 = _ferror(*(FILE **)(param_1 + 0x18)), iVar1 != 0)) {
    piVar3 = ___error();
    *(int *)(param_1 + 0x10) = *piVar3;
    sVar2 = 0xffffff8c;
  }
  return sVar2;
}


