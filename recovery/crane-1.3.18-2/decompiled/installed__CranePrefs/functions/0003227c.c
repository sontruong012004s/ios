/* Address: 0003227c | _mz_zip_attrib_posix_to_win32 */

undefined8 _mz_zip_attrib_posix_to_win32(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != (uint *)0x0) {
    uVar2 = 0;
    if ((param_1 & 0x124) != 0) {
      uVar2 = (uint)((param_1 & 0xdb) == 0);
    }
    uVar3 = 0x10;
    if ((param_1 & 0xf000) != 0x4000) {
      uVar3 = 0x80;
    }
    uVar1 = 0x400;
    if ((param_1 & 0xf000) != 0xa000) {
      uVar1 = uVar3;
    }
    *param_2 = uVar1 | uVar2;
    return 0;
  }
  return 0xffffff9a;
}


