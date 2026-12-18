/* Address: 00010a40 | _arm64_dec_add_imm */

undefined8 _arm64_dec_add_imm(uint param_1,undefined *param_2,undefined *param_3,ushort *param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  
  if ((param_1 & 0x7f800000) == 0x11000000) {
    if (param_2 != (undefined *)0x0) {
      *param_2 = 6;
      *(uint *)(param_2 + 4) = ~param_1 >> 0x1f;
      param_2[8] = (byte)param_1 & 0x1f;
    }
    if (param_3 != (undefined *)0x0) {
      *param_3 = 6;
      *(uint *)(param_3 + 4) = ~param_1 >> 0x1f;
      param_3[8] = (byte)(param_1 >> 5) & 0x1f;
    }
    uVar2 = 0;
    if (param_4 != (ushort *)0x0) {
      uVar1 = (ushort)(param_1 >> 10) & 0xfff;
      if ((param_1 & 0x400000) != 0) {
        uVar1 = (ushort)((param_1 >> 10) << 0xc);
      }
      *param_4 = uVar1;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


