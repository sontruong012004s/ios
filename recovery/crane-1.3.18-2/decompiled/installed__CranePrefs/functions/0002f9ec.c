/* Address: 0002f9ec | _mz_zip_get_cd_mem_stream */

undefined4 _mz_zip_get_cd_mem_stream(long param_1,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (long *)0x0)) {
    lVar2 = *(long *)(param_1 + 0x110);
    *param_2 = lVar2;
    uVar1 = 0xffffff95;
    if (lVar2 != 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


