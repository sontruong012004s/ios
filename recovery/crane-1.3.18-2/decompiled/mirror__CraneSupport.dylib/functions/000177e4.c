/* Address: 000177e4 | _enumerate_range */

void _enumerate_range(ulong param_1,ulong param_2,uint param_3,ulong param_4,long param_5)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (((param_1 == param_2) || (param_3 == 0)) || (param_4 == 0)) {
    return;
  }
  uVar3 = (ulong)param_3;
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = param_4 / uVar3;
  }
  if (param_4 == uVar4 * uVar3) {
    if (param_1 < param_2) {
      uVar4 = param_1;
      uVar3 = param_2 - param_4;
      if (param_2 - param_4 <= param_1) {
        return;
      }
    }
    else {
      uVar4 = param_1 - param_4;
      uVar3 = param_2;
      if (uVar4 <= param_2) {
        return;
      }
    }
    uVar1 = -param_3;
    if (param_1 < param_2) {
      uVar1 = param_3;
    }
    do {
      if (uVar3 - (long)(int)uVar1 == uVar4) {
        return;
      }
      uVar2 = (**(code **)(param_5 + 0x10))(param_5,uVar4);
      uVar4 = uVar4 + (long)(int)uVar1;
    } while ((uVar2 & 1) != 0);
    return;
  }
  return;
}


