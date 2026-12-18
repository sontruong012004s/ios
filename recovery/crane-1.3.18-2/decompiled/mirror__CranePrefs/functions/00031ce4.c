/* Address: 00031ce4 | _mz_zip_attrib_is_symlink */

undefined8 _mz_zip_attrib_is_symlink(ulong param_1,uint param_2)

{
  uint uVar1;
  
  if ((param_2 >> 8 & 0xff) < 0x14) {
    uVar1 = 1 << (ulong)(param_2 >> 8 & 0x1f);
    if ((uVar1 & 0x82008) == 0) {
      if ((uVar1 & 0x401) == 0) {
        return 0xffffff95;
      }
      uVar1 = 0x8000;
      if ((param_1 & 0x10) != 0) {
        uVar1 = 0x4049;
      }
      if ((param_1 & 0x400) != 0) {
        uVar1 = 0xa000;
      }
    }
    else {
      uVar1 = (uint)param_1;
      if (0xffff < (uint)param_1) {
        uVar1 = (uint)(param_1 >> 0x10) & 0xffff;
      }
    }
    if ((uVar1 & 0xf000) == 0xa000) {
      return 0;
    }
  }
  return 0xffffff95;
}


