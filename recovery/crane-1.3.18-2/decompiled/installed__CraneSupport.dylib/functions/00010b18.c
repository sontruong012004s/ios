/* Address: 00010b18 | FUN_00010b18 */

undefined8
FUN_00010b18(uint param_1,uint param_2,int param_3,uint param_4,undefined8 param_5,uint param_6,
            undefined8 param_7,uint param_8,ulong param_9,ulong param_10,uint *param_11,
            uint *param_12)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = (uint)((ulong)param_5 >> 0x20);
  if ((char)param_7 == '\x05') {
LAB_00010b24:
    uVar4 = 0xffffffff;
  }
  else {
    if ((char)param_5 != '\a') {
      if ((char)param_5 == '\x05') {
        param_2 = param_2 | 0x4000000;
        param_1 = param_1 | 0x4000000;
      }
      else {
        uVar8 = uVar5 & 0xfffffffe;
        if ((param_3 != 0) && ((uVar8 == 2 || uVar8 == 4) || uVar5 == 6)) goto LAB_00010b24;
        param_2 = param_2 | 0xc480001f;
        uVar7 = 0x4000000;
        if ((uVar8 != 2 && uVar8 != 4) && uVar5 != 6) {
          uVar7 = 0;
        }
        param_1 = uVar7 | param_6 & 0x1f | param_1;
        if (uVar5 == 6) {
          uVar7 = 0;
        }
        else if ((uVar8 == 4) || (uVar8 == 2)) {
          uVar8 = 0x40000000;
          if (uVar5 != 5) {
            uVar8 = 0;
          }
          uVar7 = 0x80000000;
          if (uVar5 != 4) {
            uVar7 = uVar8;
          }
          uVar8 = 0xc0000000;
          if (uVar5 != 3) {
            uVar8 = 0;
          }
          uVar1 = param_1 | 0x800000;
          uVar3 = 0;
          if (uVar5 != 2) {
            uVar1 = param_1;
            uVar3 = uVar8;
          }
          if ((int)uVar5 < 4) {
            param_1 = uVar1;
            uVar7 = uVar3;
          }
        }
        else {
          uVar8 = 0x40000000;
          if (param_3 != 0x68) {
            uVar8 = 0;
          }
          uVar1 = 0x80000000;
          if (uVar5 != 1) {
            uVar1 = uVar8;
          }
          uVar7 = 0xc0000000;
          if (uVar5 != 0) {
            uVar7 = uVar1;
          }
        }
        param_1 = param_1 | uVar7;
      }
    }
    uVar8 = param_1 | 0x1000000;
    if (param_4 != 3) {
      uVar8 = param_1;
    }
    uVar7 = 0xc00;
    if (param_4 != 2) {
      uVar7 = 0x400;
    }
    uVar1 = param_2 | 0x1000000;
    if (param_4 < 3) {
      uVar8 = param_1 | uVar7;
      uVar1 = param_2 | 0x1000c00;
    }
    if (param_4 != 0) {
      param_1 = uVar8;
      param_2 = uVar1;
    }
    if ((char)param_7 != '\a') {
      if ((int)((ulong)param_7 >> 0x20) != 0) goto LAB_00010b24;
      param_1 = param_1 | (param_8 & 0x1f) << 5;
      param_2 = param_2 | 0x3e0;
    }
    if ((param_9 & 1) != 0) {
      if (uVar5 - 1 < 6) {
        uVar6 = *(ulong *)(&DAT_0001c448 + (ulong)(uVar5 - 1) * 8);
      }
      else {
        uVar6 = 8;
      }
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = param_10 / uVar6;
      }
      if (0xfff < uVar2) goto LAB_00010b24;
      param_1 = param_1 | (int)uVar2 << 10;
      param_2 = param_2 | 0x3ffc00;
    }
    if (param_11 != (uint *)0x0) {
      *param_11 = param_1;
    }
    uVar4 = 0;
    if (param_12 != (uint *)0x0) {
      *param_12 = param_2;
      return uVar4;
    }
  }
  return uVar4;
}


