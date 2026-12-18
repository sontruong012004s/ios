/* Address: 0001107c | _arm64_gen_cb_n_z */

undefined8
_arm64_gen_cb_n_z(ulong param_1,undefined8 param_2,uint param_3,uint param_4,ulong param_5,
                 uint *param_6,uint *param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  if ((char)param_2 == '\x05') {
    return 0xffffffff;
  }
  uVar2 = 0x34000000;
  if ((param_1 & 0x100) != 0) {
    uVar2 = 0x35000000;
  }
  bVar1 = (param_1 & 1) == 0;
  if (bVar1) {
    uVar2 = 0x34000000;
  }
  uVar3 = 0x7f000000;
  if (bVar1) {
    uVar3 = 0x7e000000;
  }
  if ((char)param_2 != '\a') {
    uVar3 = uVar3 | 0x8000001f;
    uVar2 = param_3 & 0x1f | (uint)((int)((ulong)param_2 >> 0x20) == 0) << 0x1f | uVar2;
  }
  if ((param_4 & 1) != 0) {
    if (param_5 >> 0x15 != 0) {
      return 0xffffffff;
    }
    uVar3 = uVar3 | 0xffffe0;
    uVar2 = uVar2 | ((uint)param_5 & 0x1ffffc) << 3;
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = uVar2;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar3;
  }
  return 0;
}


