/* Address: 00027598 | _unzGetFilePos64 */

long _unzGetFilePos64(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0xffffff9a;
  if (((param_1 != 0) && (param_2 != (long *)0x0)) &&
     (lVar1 = _mz_zip_get_entry(*(undefined8 *)(param_1 + 8)), -1 < lVar1)) {
    lVar2 = *(long *)(param_1 + 0x10);
    *param_2 = lVar1;
    param_2[1] = lVar2;
    lVar1 = 0;
  }
  return lVar1;
}


