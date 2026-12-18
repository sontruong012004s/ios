/* Address: 000273c4 | _unzGoToNextFile */

undefined8 _unzGoToNextFile(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _mz_zip_goto_next_entry(*(undefined8 *)(param_1 + 8));
    if ((int)uVar1 != -100) {
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
    }
    return uVar1;
  }
  return 0xffffff9a;
}


