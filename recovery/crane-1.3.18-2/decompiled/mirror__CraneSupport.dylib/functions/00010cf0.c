/* Address: 00010cf0 | _arm64_dec_ldr_imm */

undefined8 _arm64_dec_ldr_imm(uint param_1)

{
  undefined8 uVar1;
  
  if ((param_1 & 0x3a400000) == 0x38400000) {
    uVar1 = FUN_00010d10();
    return uVar1;
  }
  return 0xffffffff;
}


