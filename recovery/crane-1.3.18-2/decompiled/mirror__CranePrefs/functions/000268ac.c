/* Address: 000268ac | _zipOpen_MZ */

undefined8 * _zipOpen_MZ(undefined8 param_1,uint param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 local_38;
  
  if (param_2 < 3) {
    uVar3 = *(undefined4 *)(&DAT_0003dde0 + (ulong)param_2 * 4);
  }
  else {
    uVar3 = 2;
  }
  local_38 = 0;
  _mz_zip_create(&local_38);
  iVar1 = _mz_zip_open(local_38,param_1,uVar3);
  if (iVar1 == 0) {
    if (param_3 != 0) {
      _mz_zip_get_comment(local_38,param_3);
    }
    puVar2 = (undefined8 *)_malloc(0x28);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = param_1;
      puVar2[1] = local_38;
      return puVar2;
    }
  }
  _mz_zip_delete(&local_38);
  return (undefined8 *)0x0;
}


