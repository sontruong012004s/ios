/* Address: 00027608 | _unzSetOffset64 */

undefined8 _unzSetOffset64(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _mz_zip_goto_entry(*(undefined8 *)(param_1 + 8));
    return uVar1;
  }
  return 0xffffff9a;
}


