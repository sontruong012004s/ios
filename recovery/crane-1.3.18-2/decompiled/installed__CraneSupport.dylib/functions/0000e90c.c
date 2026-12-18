/* Address: 0000e90c | _getCodeFromErrorPointer */

void _getCodeFromErrorPointer(long *param_1)

{
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    _CFErrorGetCode();
  }
  return;
}


