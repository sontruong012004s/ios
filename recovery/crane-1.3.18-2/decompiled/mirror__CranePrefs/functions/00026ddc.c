/* Address: 00026ddc | _unzClose_MZ */

undefined8 _unzClose_MZ(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _mz_zip_close(*(undefined8 *)(param_1 + 8));
    _mz_zip_delete((undefined8 *)(param_1 + 8));
    return uVar1;
  }
  return 0xffffff9a;
}


