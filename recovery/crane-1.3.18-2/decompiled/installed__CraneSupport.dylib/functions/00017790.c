/* Address: 00017790 | _print_hash */

ulong _print_hash(ulong param_1,long param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    do {
      uVar1 = _printf("%02x");
      param_1 = (ulong)uVar1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_1;
}


