/* Address: 00006788 | _hex2int */

uint _hex2int(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x57;
  if (5 < param_1 - 0x61U) {
    uVar1 = 0xffffffff;
  }
  if (param_1 - 0x41U < 6) {
    uVar1 = param_1 - 0x37;
  }
  if (param_1 - 0x30U < 10) {
    uVar1 = param_1 - 0x30U;
  }
  return uVar1;
}


