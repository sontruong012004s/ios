/* Address: 00027554 | _unzGoToFilePos64 */

undefined8 _unzGoToFilePos64(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if (((param_1 != 0) && (param_2 != (undefined8 *)0x0)) &&
     (uVar1 = _mz_zip_goto_entry(*(undefined8 *)(param_1 + 8),*param_2), (int)uVar1 == 0)) {
    *(undefined8 *)(param_1 + 0x10) = param_2[1];
  }
  return uVar1;
}


