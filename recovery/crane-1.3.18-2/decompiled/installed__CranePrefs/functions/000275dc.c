/* Address: 000275dc | _unzGetOffset64 */

undefined8 _unzGetOffset64(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _mz_zip_get_entry(*(undefined8 *)(param_1 + 8));
    return uVar1;
  }
  return 0xffffffffffffff9a;
}


