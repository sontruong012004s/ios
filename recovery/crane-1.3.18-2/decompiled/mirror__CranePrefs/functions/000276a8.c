/* Address: 000276a8 | _unzTell */

undefined4 _unzTell(long param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0x20);
  }
  return 0xffffff9a;
}


