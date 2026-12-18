/* Address: 000313ac | _mz_zip_entry_read_close */

ulong _mz_zip_entry_read_close
                (long param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long local_48;
  
  local_48 = 0;
  if ((param_1 == 0) || (*(char *)(param_1 + 0x175) == '\0')) {
    return 0xffffff9a;
  }
  _mz_stream_close(*(undefined8 *)(param_1 + 0x118));
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x20);
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = *(undefined8 *)(param_1 + 0x28);
  }
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = *(undefined8 *)(param_1 + 0x30);
  }
  _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x118),1,&local_48);
  uVar3 = 0;
  if ((((ulong)param_2 | (ulong)param_3 | (ulong)param_4) != 0) &&
     ((*(ushort *)(param_1 + 4) & 0x2008) == 8)) {
    iVar1 = _mz_zip_extrafield_contains
                      (*(undefined8 *)(param_1 + 0xe0),*(undefined2 *)(param_1 + 0xba),1,0);
    uVar3 = _mz_zip_entry_seek_local_header(param_1);
    if (((int)uVar3 != 0) ||
       (uVar3 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),
                                (ulong)*(ushort *)(param_1 + 0xb8) +
                                (ulong)*(ushort *)(param_1 + 0xba) + local_48 + 0x1e,1),
       (int)uVar3 != 0)) goto LAB_00031500;
    uVar3 = FUN_000315b0(*(undefined8 *)(param_1 + 0x100),iVar1 == 0,param_2,param_3,param_4);
  }
  if (((int)uVar3 == 0) && (0 < local_48)) {
    if ((*(char *)(param_1 + 0x176) == '\0') && (*(ushort *)(param_1 + 0x7a) < 2)) {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x178) != *(int *)(param_1 + 0x20)) {
        uVar2 = 0xffffff97;
      }
      uVar3 = (ulong)uVar2;
    }
    else {
      uVar3 = 0;
    }
  }
LAB_00031500:
  FUN_000316dc(param_1);
  return uVar3;
}


