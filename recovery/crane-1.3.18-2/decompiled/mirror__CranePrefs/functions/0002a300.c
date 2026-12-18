/* Address: 0002a300 | FUN_0002a300 */

undefined8 FUN_0002a300(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _mz_stream_is_open(*(undefined8 *)(param_1 + 8));
  if ((*(long *)(param_1 + 0x18) == 0) && ((*(byte *)(param_1 + 0x40) >> 1 & 1) != 0)) {
    if ((int)uVar1 != 0) {
      uVar1 = FUN_0002a800(param_1,param_2);
      return uVar1;
    }
  }
  else if (*(int *)(param_1 + 0x68) == (int)param_2 && (int)uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0002a6b0(param_1);
    if (((int)uVar1 == 0) && (uVar1 = FUN_0002a800(param_1,param_2), (int)uVar1 == 0)) {
      *(int *)(param_1 + 100) = (int)param_2;
    }
  }
  return uVar1;
}


