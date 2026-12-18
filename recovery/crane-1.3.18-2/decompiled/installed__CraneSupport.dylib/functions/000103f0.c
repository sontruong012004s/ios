/* Address: 000103f0 | _arm64_reg_type_get_width */

uint _arm64_reg_type_get_width(ulong param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(0x1020408100408 >> ((param_1 & 7) << 3));
  if (6 < (uint)param_1) {
    uVar1 = 8;
  }
  return uVar1 & 0x1f;
}


