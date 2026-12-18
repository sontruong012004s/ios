/* Address: 00032114 | _mz_zip_attrib_convert */

undefined8 _mz_zip_attrib_convert(uint param_1,ulong param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_2;
  if (param_4 == (uint *)0x0) {
    return 0xffffff9a;
  }
  *param_4 = 0;
  if (0x13 < param_1) {
    return 0xffffff93;
  }
  uVar2 = 1 << (ulong)(param_1 & 0x1f);
  if ((uVar2 & 0x82008) == 0) {
    if ((uVar2 & 0x401) == 0) {
      return 0xffffff93;
    }
    if (0x13 < param_3) {
      return 0xffffff93;
    }
    uVar2 = 1 << (ulong)(param_3 & 0x1f);
    if ((uVar2 & 0x82008) == 0) {
      if ((uVar2 & 0x401) == 0) {
        return 0xffffff93;
      }
      goto LAB_00032224;
    }
    uVar2 = 0x1b6;
    if ((param_2 & 1) != 0) {
      uVar2 = 0x124;
    }
    uVar3 = 0x8000;
    if ((param_2 & 0x10) != 0) {
      uVar3 = 0x4049;
    }
    bVar1 = (param_2 & 0x400) == 0;
    uVar4 = 0xa000;
  }
  else {
    if (0x13 < param_3) {
      return 0xffffff93;
    }
    uVar2 = 1 << (ulong)(param_3 & 0x1f);
    if ((uVar2 & 0x82008) != 0) {
      if (0xffff < uVar3) {
        uVar3 = (uint)(param_2 >> 0x10) & 0xffff;
      }
      goto LAB_00032224;
    }
    if ((uVar2 & 0x401) == 0) {
      return 0xffffff93;
    }
    uVar2 = 0;
    if ((param_2 & 0x124) != 0) {
      uVar2 = (uint)((param_2 & 0xdb) == 0);
    }
    uVar4 = 0x10;
    if ((uVar3 & 0xf000) != 0x4000) {
      uVar4 = 0x80;
    }
    bVar1 = (uVar3 & 0xf000) == 0xa000;
    uVar3 = 0x400;
  }
  if (!bVar1) {
    uVar3 = uVar4;
  }
  uVar3 = uVar3 | uVar2;
LAB_00032224:
  *param_4 = uVar3;
  return 0;
}


