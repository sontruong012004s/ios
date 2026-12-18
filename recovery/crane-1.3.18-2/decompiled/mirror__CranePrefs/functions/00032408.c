/* Address: 00032408 | _mz_zip_dosdate_to_tm */

undefined8 _mz_zip_dosdate_to_tm(ulong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0xffffff9a;
  }
  uVar5 = (uint)param_1;
  uVar1 = (uVar5 >> 0x15 & 0xf) - 1 & 0xffff;
  *(uint *)(param_2 + 2) = uVar1;
  *(uint *)((long)param_2 + 0x14) = ((uint)(param_1 >> 0x19) & 0x7f) + 0x50;
  uVar2 = uVar5 >> 0x10 & 0x1f;
  uVar3 = uVar5 >> 0xb & 0x1f;
  *(uint *)(param_2 + 1) = uVar3;
  *(uint *)((long)param_2 + 0xc) = uVar2;
  uVar4 = uVar5 >> 5 & 0x3f;
  uVar5 = (uVar5 & 0x1f) << 1;
  *(uint *)param_2 = uVar5;
  *(uint *)((long)param_2 + 4) = uVar4;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  if ((((uVar5 < 0x3c) && (uVar4 < 0x3c)) && (uVar3 < 0x18)) &&
     ((uVar1 < 0xc && (uVar2 - 1 < 0x1f)))) {
    return 0;
  }
  param_2[6] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  return 0xffffff99;
}


