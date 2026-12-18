/* Address: 00010f50 | _arm64_dec_str_imm */

undefined8 _arm64_dec_str_imm(uint param_1)

{
  undefined8 uVar1;
  
  if ((param_1 & 0x3a400000) == 0x38000000) {
    uVar1 = FUN_00010d10();
    return uVar1;
  }
  return 0xffffffff;
}


