/* Address: 00010ed8 | _arm64_dec_ldrs_imm */

undefined8 _arm64_dec_ldrs_imm(uint param_1)

{
  undefined8 uVar1;
  
  if ((param_1 & 0x3ac00000) == 0x38800000) {
    uVar1 = FUN_00010d10();
    return uVar1;
  }
  return 0xffffffff;
}


