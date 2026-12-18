/* Address: 00032230 | _mz_zip_attrib_win32_to_posix */

undefined8 _mz_zip_attrib_win32_to_posix(ulong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 != (uint *)0x0) {
    uVar1 = 0x1b6;
    if ((param_1 & 1) != 0) {
      uVar1 = 0x124;
    }
    uVar2 = 0x8000;
    if ((param_1 & 0x10) != 0) {
      uVar2 = 0x4049;
    }
    if ((param_1 & 0x400) != 0) {
      uVar2 = 0xa000;
    }
    *param_2 = uVar1 | uVar2;
    return 0;
  }
  return 0xffffff9a;
}


