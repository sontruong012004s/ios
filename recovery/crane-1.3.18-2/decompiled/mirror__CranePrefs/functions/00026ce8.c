/* Address: 00026ce8 | _unzOpen_MZ */

undefined8 * _unzOpen_MZ(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  
  local_28 = 0;
  _mz_zip_create(&local_28);
  iVar1 = _mz_zip_open(local_28,param_1,1);
  if (iVar1 == 0) {
    puVar2 = (undefined8 *)_malloc(0x28);
    if (puVar2 == (undefined8 *)0x0) {
      _mz_zip_delete(&local_28);
    }
    else {
      *puVar2 = param_1;
      puVar2[1] = local_28;
      _mz_zip_goto_first_entry();
    }
  }
  else {
    _mz_zip_delete(&local_28);
    puVar2 = (undefined8 *)0x0;
  }
  return puVar2;
}


