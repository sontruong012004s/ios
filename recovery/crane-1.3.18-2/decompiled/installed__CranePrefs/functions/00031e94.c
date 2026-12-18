/* Address: 00031e94 | _mz_zip_goto_first_entry */

undefined8 _mz_zip_goto_first_entry(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x150);
    uVar1 = FUN_00031e30();
    return uVar1;
  }
  return 0xffffff9a;
}


