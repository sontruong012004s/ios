/* Address: 00032050 | _mz_zip_locate_first_entry */

undefined8 _mz_zip_locate_first_entry(long param_1,undefined8 param_2,code *param_3)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffff9a;
  }
  else {
    *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x150);
    uVar1 = FUN_00031e30();
    if (((int)uVar1 == 0) && (uVar1 = (*param_3)(param_1,param_2,param_1), (int)uVar1 != 0)) {
      uVar1 = _mz_zip_locate_next_entry(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return uVar1;
}


