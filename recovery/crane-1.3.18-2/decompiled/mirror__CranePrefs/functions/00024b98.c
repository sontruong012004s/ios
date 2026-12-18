/* Address: 00024b98 | __fileIsSymbolicLink */

bool __fileIsSymbolicLink(long param_1)

{
  if (*(char *)(param_1 + 1) == '\x03') {
    return *(uint *)(param_1 + 0x24) >> 0x1c == 10;
  }
  return false;
}


