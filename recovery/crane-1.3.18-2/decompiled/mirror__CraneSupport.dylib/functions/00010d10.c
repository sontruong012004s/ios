/* Address: 00010d10 | FUN_00010d10 */

undefined8
FUN_00010d10(uint param_1,undefined *param_2,undefined *param_3,ulong *param_4,undefined *param_5,
            undefined4 *param_6)

{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined uVar4;
  int iVar5;
  
  if ((param_1 & 0x1000400) == 0) {
    return 0xffffffff;
  }
  uVar1 = param_1 >> 0x1e;
  if ((param_1 >> 0x1a & 1) == 0) {
    iVar5 = *(int *)(&DAT_0001c478 + (ulong)uVar1 * 4);
    uVar4 = (undefined)(0x6862 >> (ulong)(uVar1 << 3));
  }
  else {
    if (uVar1 < 2) {
      iVar5 = 6;
      if ((param_1 & 0x800000) != 0) {
        iVar5 = 2;
      }
      if (uVar1 != 0) {
        iVar5 = 5;
      }
    }
    else {
      if (uVar1 != 2) {
        uVar4 = 0;
        iVar5 = 3;
        goto joined_r0x00010dac;
      }
      iVar5 = 4;
    }
    uVar4 = 0;
  }
joined_r0x00010dac:
  if (param_2 != (undefined *)0x0) {
    *param_2 = 6;
    *(int *)(param_2 + 4) = iVar5;
    param_2[8] = (byte)param_1 & 0x1f;
  }
  if (param_5 != (undefined *)0x0) {
    *param_5 = uVar4;
  }
  if (param_3 != (undefined *)0x0) {
    *param_3 = 6;
    *(undefined4 *)(param_3 + 4) = 0;
    param_3[8] = (byte)(param_1 >> 5) & 0x1f;
  }
  if (param_4 == (ulong *)0x0) {
    if (param_6 == (undefined4 *)0x0) {
      return 0;
    }
    if ((param_1 >> 0x18 & 1) != 0) goto LAB_00010e5c;
  }
  else {
    if ((param_1 >> 0x18 & 1) != 0) {
      if (iVar5 - 1U < 6) {
        iVar5 = *(int *)(&DAT_0001c488 + (ulong)(iVar5 - 1U) * 4);
      }
      else {
        iVar5 = 8;
      }
      *param_4 = (ulong)(iVar5 * (param_1 >> 10 & 0xfff));
      if (param_6 == (undefined4 *)0x0) {
        return 0;
      }
LAB_00010e5c:
      uVar3 = 3;
      goto LAB_00010e60;
    }
    uVar2 = _sxt64(param_1 >> 0xc & 0x1ff,9);
    *param_4 = uVar2;
    if (param_6 == (undefined4 *)0x0) {
      return 0;
    }
  }
  uVar3 = 1;
  if ((param_1 & 0x800) != 0) {
    uVar3 = 2;
  }
LAB_00010e60:
  *param_6 = uVar3;
  return 0;
}


