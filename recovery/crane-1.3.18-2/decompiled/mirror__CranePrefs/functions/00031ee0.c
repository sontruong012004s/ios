/* Address: 00031ee0 | _mz_zip_locate_entry */

undefined8 _mz_zip_locate_entry(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xffffff9a;
  if (((param_1 != 0) && (param_2 != 0)) &&
     ((*(char *)(param_1 + 0x174) == '\0' ||
      ((*(long *)(param_1 + 0x58) == 0 ||
       (uVar2 = _mz_zip_path_compare(*(long *)(param_1 + 0x58),param_2,param_3), (int)uVar2 != 0))))
     )) {
    *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x150);
    uVar2 = FUN_00031e30(param_1);
    iVar1 = (int)uVar2;
    while ((iVar1 == 0 &&
           (uVar2 = _mz_zip_path_compare(*(undefined8 *)(param_1 + 0x58),param_2,param_3),
           (int)uVar2 != 0))) {
      uVar2 = _mz_zip_goto_next_entry(param_1);
      iVar1 = (int)uVar2;
    }
  }
  return uVar2;
}


