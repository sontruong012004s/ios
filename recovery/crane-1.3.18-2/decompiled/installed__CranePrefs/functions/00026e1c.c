/* Address: 00026e1c | _unzGetGlobalInfo */

undefined8 _unzGetGlobalInfo(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 local_30 [2];
  undefined4 local_28;
  undefined2 local_24;
  
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0;
  if (param_1 != 0) {
    uVar1 = _unzGetGlobalInfo64(param_1,local_30);
    if ((int)uVar1 == 0) {
      *(undefined2 *)(param_2 + 1) = local_24;
      *(undefined4 *)param_2 = local_30[0];
      *(undefined4 *)((long)param_2 + 4) = local_28;
    }
    return uVar1;
  }
  return 0xffffff9a;
}


