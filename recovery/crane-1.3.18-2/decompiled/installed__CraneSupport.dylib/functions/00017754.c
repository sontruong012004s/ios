/* Address: 00017754 | _count_digits */

ulong _count_digits(ulong param_1)

{
  bool bVar1;
  ulong uVar2;
  
  if (param_1 != 0) {
    uVar2 = -param_1;
    if (-1 < (long)param_1) {
      uVar2 = param_1;
    }
    param_1 = param_1 >> 0x3f;
    do {
      param_1 = (ulong)((int)param_1 + 1);
      bVar1 = 9 < uVar2;
      uVar2 = uVar2 / 10;
    } while (bVar1);
    return param_1;
  }
  return 1;
}


