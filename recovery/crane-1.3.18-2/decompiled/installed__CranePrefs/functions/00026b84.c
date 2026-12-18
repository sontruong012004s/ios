/* Address: 00026b84 | _zipClose2_MZ */

long _zipClose2_MZ(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 0) {
    lVar1 = 0xffffff9a;
  }
  else {
    plVar2 = (long *)(param_1 + 8);
    lVar1 = *plVar2;
    if (lVar1 != 0) {
      if (param_2 != 0) {
        _mz_zip_set_comment();
        lVar1 = *plVar2;
      }
      _mz_zip_set_version_madeby(lVar1,param_3);
      lVar1 = _mz_zip_close(*plVar2);
      _mz_zip_delete(plVar2);
    }
  }
  return lVar1;
}


